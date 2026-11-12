#include "models/vexriscv/VexStaticBranchPredictModel.h"

namespace vexriscv {

void VexStaticBranchPredictModel::setPc_np(uint64_t value) {
  pc_np = value;
  control_instruction = true;
  branch_pc = pc_ptr[getInstrIndex()];
  branch_target = brTarget_ptr[getInstrIndex()];
  branch_kind = branchKind_ptr[getInstrIndex()];
}

uint64_t VexStaticBranchPredictModel::getPc() {
  if (!control_instruction) return pc_p;
  control_instruction = false;

  const bool actual_taken = pc_ptr[getInstrIndex()] == branch_target;
  const bool predicted_taken = branch_kind == 2 ||
      (branch_kind == 1 && branch_target < branch_pc);
  if (predicted_taken == actual_taken) return predicted_taken ? std::max(pc_d, pc_decode_ready) : pc_p;
  return pc_np;
}

}  // namespace vexriscv
