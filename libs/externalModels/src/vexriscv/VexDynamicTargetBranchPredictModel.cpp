#include "models/vexriscv/VexDynamicTargetBranchPredictModel.h"

namespace vexriscv {

void VexDynamicTargetBranchPredictModel::setPc_np(uint64_t value) {
  pc_np = value;
  control_instruction = true;
  branch_pc = pc_ptr[getInstrIndex()];
  branch_target = brTarget_ptr[getInstrIndex()];
  branch_kind = branchKind_ptr[getInstrIndex()];
  const auto index = (branch_pc >> 2) & kHistoryMask;
  const auto &entry = history[index];
  const bool hit = entry.valid && entry.tag == (branch_pc >> 12);
  predicted_taken = hit && entry.counter >= 2;
  predicted_target = entry.target;
}

uint64_t VexDynamicTargetBranchPredictModel::getPc() {
  if (!control_instruction) return pc_p;
  control_instruction = false;

  const bool actual_taken = pc_ptr[getInstrIndex()] == branch_target;
  const bool correct = predicted_taken
      ? actual_taken && predicted_target == branch_target
      : !actual_taken;

  auto &entry = history[(branch_pc >> 2) & kHistoryMask];
  const bool hit = entry.valid && entry.tag == (branch_pc >> 12);
  // Fetcher.scala does not allocate a correctly predicted not-taken miss.
  // Allocating it with a taken counter changes subsequent alternating branches.
  if (!hit) {
    if (!correct) entry = {branch_pc >> 12, branch_target, 2, true};
  } else {
    entry.target = branch_target;
    // Train prediction correctness, including target mismatches, rather than
    // direction alone. Correct weak states become strong; wrong states move
    // one step towards the opposite prediction.
    if (correct) {
      if (entry.counter == 2) ++entry.counter;
      else if (entry.counter == 1) --entry.counter;
    } else {
      entry.counter += entry.counter >= 2 ? -1 : 1;
    }
  }
  if (correct) return pc_p;
  return pc_np;
}

}  // namespace vexriscv
