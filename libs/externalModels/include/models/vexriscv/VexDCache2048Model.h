#ifndef VEXRISCV_D_CACHE_2048_MODEL_H
#define VEXRISCV_D_CACHE_2048_MODEL_H

#include "models/vexriscv/VexCacheModel.h"

namespace vexriscv {
class VexDCache2048Model : public VexCacheModel {
public:
  explicit VexDCache2048Model(PerformanceModel *parent) : VexCacheModel("VexDCache2048Model", parent, 2048) {}
  uint64_t *addr_ptr;
  int getDelay() { return access(addr_ptr[getInstrIndex()]); }
};
}  // namespace vexriscv

#endif
