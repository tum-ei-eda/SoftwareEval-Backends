#include "models/vexriscv/VexDynamicBranchPredictModel.h"

namespace vexriscv {

void VexDynamicBranchPredictModel::setPc_np(uint64_t value) {
  pc_np = value;
  control_instruction = true;
  branch_pc = pc_ptr[getInstrIndex()];
  branch_target = brTarget_ptr[getInstrIndex()];
  branch_kind = branchKind_ptr[getInstrIndex()];
  const auto index = (branch_pc >> 2) & kHistoryMask;
  // GenCoreDefault's DYNAMIC predictor stores a signed 2-bit history and
  // predicts a conditional branch from its sign bit (negative = taken).
  predicted_taken = branch_kind == 2 ||
      (branch_kind == 1 && static_cast<int8_t>(history[index]) < 0);
}

uint64_t VexDynamicBranchPredictModel::getPc() {
  if (!control_instruction) return pc_p;
  control_instruction = false;

  // setPc_np ran for the previous instruction; getPc runs during the next
  // instruction's fetch, including when that instruction starts a new block.
  const bool actual_taken = pc_ptr[getInstrIndex()] == branch_target;
  if (branch_kind == 1) {
    auto &counter = history[(branch_pc >> 2) & kHistoryMask];
    // Fetcher.scala's wasWrong XOR predictedTaken is actualTaken.
    // Taken decrements, not-taken increments, saturating at -2..+1.
    auto value = static_cast<int8_t>(counter);
    if (actual_taken && value > -2) --value;
    if (!actual_taken && value < 1) ++value;
    counter = static_cast<uint8_t>(value);
  }
  if (predicted_taken == actual_taken) return predicted_taken ? std::max(pc_d, pc_decode_ready) : pc_p;
  return pc_np;
}

}  // namespace vexriscv
