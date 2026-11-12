#ifndef VEXRISCV_D_CACHE_32768_MODEL_H
#define VEXRISCV_D_CACHE_32768_MODEL_H

#include "models/vexriscv/VexCacheModel.h"

namespace vexriscv {
class VexDCache32768Model : public VexCacheModel {
public:
  explicit VexDCache32768Model(PerformanceModel *parent) : VexCacheModel("VexDCache32768Model", parent, 32768) {}
  uint64_t *addr_ptr;
  int getDelay() { return access(addr_ptr[getInstrIndex()]); }
};
}  // namespace vexriscv

#endif
