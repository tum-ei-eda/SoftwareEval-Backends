#ifndef VEXRISCV_I_CACHE_4096_MODEL_H
#define VEXRISCV_I_CACHE_4096_MODEL_H

#include "models/vexriscv/VexCacheModel.h"

namespace vexriscv {
class VexICache4096Model : public VexCacheModel {
public:
  explicit VexICache4096Model(PerformanceModel *parent) : VexCacheModel("VexICache4096Model", parent, 4096) {}
  uint64_t *pc_ptr;
  int getDelay() { return access(pc_ptr[getInstrIndex()]); }
};
}  // namespace vexriscv

#endif
