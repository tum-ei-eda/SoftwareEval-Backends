#ifndef VEXRISCV_D_CACHE_8192_MODEL_H
#define VEXRISCV_D_CACHE_8192_MODEL_H

#include "models/vexriscv/VexCacheModel.h"

namespace vexriscv {
class VexDCache8192Model : public VexCacheModel {
public:
  explicit VexDCache8192Model(PerformanceModel *parent) : VexCacheModel("VexDCache8192Model", parent, 8192) {}
  uint64_t *addr_ptr;
  int getDelay() { return access(addr_ptr[getInstrIndex()]); }
};
}  // namespace vexriscv

#endif
