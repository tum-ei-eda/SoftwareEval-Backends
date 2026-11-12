/* Direct-mapped cache timing model for the supplied non-Linux VexRiscv
 * configurations.  GenCoreDefault configures one way, 32-byte lines and a
 * 32-bit memory data path.  The hardware's two-cycle instruction-cache
 * lookup is pipelined, so hits retain one-fetch-per-cycle throughput.  A
 * line fill adds the eight 32-bit beats needed for one 32-byte line. */
#ifndef VEXRISCV_CACHE_MODEL_H
#define VEXRISCV_CACHE_MODEL_H

#include <cstddef>
#include <cstdint>
#include <vector>

#include "PerformanceModel.h"

namespace vexriscv {

class VexCacheModel : public ResourceModel {
public:
  VexCacheModel(const char *name, PerformanceModel *parent, std::size_t bytes)
      : ResourceModel(name, parent), lines_(bytes / kLineBytes) {}

protected:
  int access(uint64_t address) {
    // StaticMemoryTranslatorPlugin marks the upper half of the address space
    // as I/O.  These accesses bypass the caches, like VexRiscv does.
    if (address >= 0x80000000ULL)
      return kUncachedDelay;

    const uint64_t line_tag = address >> kLineBits;
    const std::size_t index = static_cast<std::size_t>(line_tag) & (lines_.size() - 1);
    CacheLine &line = lines_[index];
    if (line.valid && line.tag == line_tag)
      return kHitDelay;

    line.tag = line_tag;
    line.valid = true;
    return kMissDelay;
  }

private:
  struct CacheLine {
    uint64_t tag = 0;
    bool valid = false;
  };

  static constexpr unsigned kLineBits = 5;
  static constexpr std::size_t kLineBytes = 1U << kLineBits;
  // Pipelined hit throughput is one instruction per cycle. This is not the
  // two-cycle lookup latency; redirection and dependencies are modelled in
  // the pipeline. The fill cost is currently an ideal eight-beat estimate.
  static constexpr int kHitDelay = 1;
  static constexpr int kMissDelay = kHitDelay + (kLineBytes / 4);
  static constexpr int kUncachedDelay = 1;
  std::vector<CacheLine> lines_;
};

class VexICache4KModel : public VexCacheModel {
public:
  explicit VexICache4KModel(PerformanceModel *parent)
      : VexCacheModel("VexICache4KModel", parent, 4096) {}

  uint64_t *pc_ptr;
  int getDelay() { return access(pc_ptr[getInstrIndex()]); }
};

#define VEXRISCV_DCACHE_MODEL(name, bytes)                              \
  class name : public VexCacheModel {                                    \
  public:                                                                 \
    explicit name(PerformanceModel *parent) : VexCacheModel(#name, parent, bytes) {} \
    uint64_t *addr_ptr;                                                   \
    int getDelay() { return access(addr_ptr[getInstrIndex()]); }          \
  }

VEXRISCV_DCACHE_MODEL(VexDCache1KModel, 1024);
VEXRISCV_DCACHE_MODEL(VexDCache2KModel, 2048);
VEXRISCV_DCACHE_MODEL(VexDCache4KModel, 4096);
VEXRISCV_DCACHE_MODEL(VexDCache8KModel, 8192);
VEXRISCV_DCACHE_MODEL(VexDCache16KModel, 16384);
VEXRISCV_DCACHE_MODEL(VexDCache32KModel, 32768);

#undef VEXRISCV_DCACHE_MODEL

}  // namespace vexriscv

#endif
