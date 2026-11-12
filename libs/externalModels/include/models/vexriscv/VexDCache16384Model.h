#ifndef VEXRISCV_D_CACHE_16384_MODEL_H
#define VEXRISCV_D_CACHE_16384_MODEL_H

#include "models/vexriscv/VexCacheModel.h"

namespace vexriscv {
class VexDCache16384Model : public VexCacheModel {
public:
  explicit VexDCache16384Model(PerformanceModel *parent) : VexCacheModel("VexDCache16384Model", parent, 16384) {}
  uint64_t *addr_ptr;
  int getDelay() { return access(addr_ptr[getInstrIndex()]); }
};
}  // namespace vexriscv

#endif
