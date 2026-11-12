/* VexRiscv decode-stage dynamic direction predictor.  The implementation
 * mirrors IBusSimplePlugin's 1024-entry, two-bit branch-history table. */
#ifndef VEXRISCV_DYNAMIC_BRANCH_PREDICT_MODEL_H
#define VEXRISCV_DYNAMIC_BRANCH_PREDICT_MODEL_H

#include <array>
#include <cstdint>
#include <algorithm>
#include "PerformanceModel.h"

namespace vexriscv {

class VexDynamicBranchPredictModel : public ConnectorModel {
public:
  explicit VexDynamicBranchPredictModel(PerformanceModel *parent)
      : ConnectorModel("VexDynamicBranchPredictModel", parent) {}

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
  static constexpr uint64_t kHistoryMask = 1023;
  std::array<uint8_t, kHistoryMask + 1> history{};
  uint64_t pc_p = 0;
  uint64_t pc_d = 0;
  uint64_t pc_decode_ready = 0;
  uint64_t pc_np = 0;
  uint64_t branch_pc = 0;
  uint64_t branch_target = 0;
  uint64_t branch_kind = 0;
  bool control_instruction = false;
  bool predicted_taken = false;
};

}  // namespace vexriscv

#endif
