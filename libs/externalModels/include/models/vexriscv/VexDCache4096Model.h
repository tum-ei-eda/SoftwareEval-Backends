#ifndef VEXRISCV_D_CACHE_4096_MODEL_H
#define VEXRISCV_D_CACHE_4096_MODEL_H

#include "models/vexriscv/VexCacheModel.h"

namespace vexriscv {
class VexDCache4096Model : public VexCacheModel {
public:
  explicit VexDCache4096Model(PerformanceModel *parent) : VexCacheModel("VexDCache4096Model", parent, 4096) {}
  uint64_t *addr_ptr;
  int getDelay() { return access(addr_ptr[getInstrIndex()]); }
};
}  // namespace vexriscv

#endif
