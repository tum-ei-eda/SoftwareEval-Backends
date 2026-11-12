/* VexRiscv decode-stage static predictor: backward conditional branches and
 * JAL are predicted taken; JALR is not predicted. */
#ifndef VEXRISCV_STATIC_BRANCH_PREDICT_MODEL_H
#define VEXRISCV_STATIC_BRANCH_PREDICT_MODEL_H

#include <cstdint>
#include <algorithm>
#include "PerformanceModel.h"

namespace vexriscv {

class VexStaticBranchPredictModel : public ConnectorModel {
public:
  explicit VexStaticBranchPredictModel(PerformanceModel *parent)
      : ConnectorModel("VexStaticBranchPredictModel", parent) {}

  uint64_t *pc_ptr;
  uint64_t *brTarget_ptr;
  uint64_t *branchKind_ptr;

  void setPc_p(uint64_t value) { pc_p = value; }
  void setPc_d(uint64_t value) { pc_d = value; }
  // The execute ALU completes one cycle after decode releases the branch.
  void setPc_e(uint64_t value) { pc_decode_ready = value > 0 ? value - 1 : 0; }
  void setPc_np(uint64_t value);
  uint64_t getPc();

private:
  uint64_t pc_p = 0;
  uint64_t pc_d = 0;
  uint64_t pc_decode_ready = 0;
  uint64_t pc_np = 0;
  uint64_t branch_pc = 0;
  uint64_t branch_target = 0;
  uint64_t branch_kind = 0;
  bool control_instruction = false;
};

}  // namespace vexriscv

#endif
