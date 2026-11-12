/* VexRiscv fetch-stage dynamic target predictor: a 1024-entry direct-mapped
 * table with a tag, target, and two-bit taken counter. */
#ifndef VEXRISCV_DYNAMIC_TARGET_BRANCH_PREDICT_MODEL_H
#define VEXRISCV_DYNAMIC_TARGET_BRANCH_PREDICT_MODEL_H

#include <array>
#include <cstdint>
#include "PerformanceModel.h"

namespace vexriscv {

class VexDynamicTargetBranchPredictModel : public ConnectorModel {
public:
  explicit VexDynamicTargetBranchPredictModel(PerformanceModel *parent)
      : ConnectorModel("VexDynamicTargetBranchPredictModel", parent) {}

  uint64_t *pc_ptr;
  uint64_t *brTarget_ptr;
  uint64_t *branchKind_ptr;

  void setPc_p(uint64_t value) { pc_p = value; }
  void setPc_d(uint64_t) {}
  void setPc_e(uint64_t) {}
  void setPc_np(uint64_t value);
  uint64_t getPc();

private:
  static constexpr uint64_t kHistoryMask = 1023;
  struct Entry {
    uint64_t tag = 0;
    uint64_t target = 0;
    uint8_t counter = 0;
    bool valid = false;
  };

  std::array<Entry, kHistoryMask + 1> history{};
  uint64_t pc_p = 0;
  uint64_t pc_np = 0;
  uint64_t branch_pc = 0;
  uint64_t branch_target = 0;
  uint64_t branch_kind = 0;
  bool control_instruction = false;
  bool predicted_taken = false;
  uint64_t predicted_target = 0;
};

}  // namespace vexriscv

#endif
