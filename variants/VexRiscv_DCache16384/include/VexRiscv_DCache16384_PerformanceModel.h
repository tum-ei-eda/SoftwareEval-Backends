/*
* Copyright 2026 Chair of EDA, Technical University of Munich
*
* Licensed under the Apache License, Version 2.0 (the "License");
* you may not use this file except in compliance with the License.
* You may obtain a copy of the License at
*
*	 http://www.apache.org/licenses/LICENSE-2.0
*
* Unless required by applicable law or agreed to in writing, software
* distributed under the License is distributed on an "AS IS" BASIS,
* WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
* See the License for the specific language governing permissions and
* limitations under the License.
*/

/********************* AUTO GENERATE FILE (create by M2-ISA-R-Perf) *********************/


#ifndef SWEVAL_BACKENDS_VEXRISCV_DCACHE16384_PERFORMANCE_MODEL_H
#define SWEVAL_BACKENDS_VEXRISCV_DCACHE16384_PERFORMANCE_MODEL_H

#include <stdbool.h>
#include <string>
#include <cstdint>

#include "PerformanceModel.h"
#include "Channel.h"

#include "models/common/StandardRegisterModel.h"
#include "models/vexriscv/VexStaticBranchPredictModel.h"
#include "models/vexriscv/VexICache4KModel.h"
#include "models/vexriscv/VexDCache16KModel.h"

namespace VexRiscv_DCache16384{

extern SchedulingFunctionSet* VexRiscv_DCache16384_SchedulingFunctionSet;

class VexRiscv_DCache16384_PerformanceModel : public PerformanceModel
{
public:

  VexRiscv_DCache16384_PerformanceModel() : PerformanceModel("VexRiscv_DCache16384", VexRiscv_DCache16384_SchedulingFunctionSet)
    ,regModel(this)
    ,vexStaticBranchPredModel(this)
    ,iCache4KModel(this)
    ,dCache16KModel(this)
  {};

  // Single-Element Timing Variables
  uint64_t IF_stage = 0;
  uint64_t ID_stage = 0;
  uint64_t EX_stage = 0;
  uint64_t MEM_stage = 0;
  uint64_t WB_stage = 0;


  // External Resource Models
  common::StandardRegisterModel regModel;
  vexriscv::VexStaticBranchPredictModel vexStaticBranchPredModel;
  vexriscv::VexICache4KModel iCache4KModel;
  vexriscv::VexDCache16KModel dCache16KModel;

  virtual void connectChannel(Channel*);
  virtual uint64_t getCycleCount(void);
  virtual std::string getPipelineStream(void);
  virtual std::string getPrintHeader(void);

};

} // namespace VexRiscv_DCache16384

#endif // SWEVAL_BACKENDS_VEXRISCV_DCACHE16384_PERFORMANCE_MODEL_H