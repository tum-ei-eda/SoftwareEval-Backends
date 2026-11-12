#ifndef VEXRISCV_D_CACHE_1024_MODEL_H
#define VEXRISCV_D_CACHE_1024_MODEL_H

#include "models/vexriscv/VexCacheModel.h"

namespace vexriscv {
class VexDCache1024Model : public VexCacheModel {
public:
  explicit VexDCache1024Model(PerformanceModel *parent) : VexCacheModel("VexDCache1024Model", parent, 1024) {}
  uint64_t *addr_ptr;
  int getDelay() { return access(addr_ptr[getInstrIndex()]); }
};
}  // namespace vexriscv

#endif
