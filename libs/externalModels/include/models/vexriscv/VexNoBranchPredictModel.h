#ifndef VEXRISCV_NO_BRANCH_PREDICT_MODEL_H
#define VEXRISCV_NO_BRANCH_PREDICT_MODEL_H
#include "PerformanceModel.h"
namespace vexriscv {
class VexNoBranchPredictModel : public ConnectorModel {
 public:
  explicit VexNoBranchPredictModel(PerformanceModel *parent)
      : ConnectorModel("VexNoBranchPredictModel", parent) {}
  uint64_t *pc_ptr;
  uint64_t *brTarget_ptr;
  uint64_t *branchKind_ptr;
  void setPc_p(uint64_t value) { sequential = value; }
  void setPc_d(uint64_t) {}
  void setPc_e(uint64_t) {}
  void setPc_np(uint64_t value) {
    resolved = value;
    target = brTarget_ptr[getInstrIndex()];
    pending = true;
  }
  uint64_t getPc() {
    if (!pending) return sequential;
    pending = false;
    return pc_ptr[getInstrIndex()] == target ? resolved : sequential;
  }
 private:
  uint64_t sequential = 0, resolved = 0, target = 0;
  bool pending = false;
};
}
#endif
