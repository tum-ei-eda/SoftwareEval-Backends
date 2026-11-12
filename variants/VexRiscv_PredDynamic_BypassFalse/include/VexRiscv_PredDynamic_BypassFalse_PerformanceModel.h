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


#ifndef SWEVAL_BACKENDS_VEXRISCV_PREDDYNAMIC_BYPASSFALSE_PERFORMANCE_MODEL_H
#define SWEVAL_BACKENDS_VEXRISCV_PREDDYNAMIC_BYPASSFALSE_PERFORMANCE_MODEL_H

#include <stdbool.h>
#include <string>
#include <cstdint>

#include "PerformanceModel.h"
#include "Channel.h"

#include "models/common/StandardRegisterModel.h"
#include "models/vexriscv/VexDynamicBranchPredictModel.h"
#include "models/vexriscv/VexICache4KModel.h"
#include "models/vexriscv/VexDCache8KModel.h"

namespace VexRiscv_PredDynamic_BypassFalse{

extern SchedulingFunctionSet* VexRiscv_PredDynamic_BypassFalse_SchedulingFunctionSet;

class VexRiscv_PredDynamic_BypassFalse_PerformanceModel : public PerformanceModel
{
public:

  VexRiscv_PredDynamic_BypassFalse_PerformanceModel() : PerformanceModel("VexRiscv_PredDynamic_BypassFalse", VexRiscv_PredDynamic_BypassFalse_SchedulingFunctionSet)
    ,regModel(this)
    ,vexDynamicBranchPredModel(this)
    ,iCache4KModel(this)
    ,dCache8KModel(this)
  {};

  // Single-Element Timing Variables
  uint64_t IF_stage = 0;
  uint64_t ID_stage = 0;
  uint64_t EX_stage = 0;
  uint64_t MEM_stage = 0;
  uint64_t WB_stage = 0;


  // External Resource Models
  common::StandardRegisterModel regModel;
  vexriscv::VexDynamicBranchPredictModel vexDynamicBranchPredModel;
  vexriscv::VexICache4KModel iCache4KModel;
  vexriscv::VexDCache8KModel dCache8KModel;

  virtual void connectChannel(Channel*);
  virtual uint64_t getCycleCount(void);
  virtual std::string getPipelineStream(void);
  virtual std::string getPrintHeader(void);

};

} // namespace VexRiscv_PredDynamic_BypassFalse

#endif // SWEVAL_BACKENDS_VEXRISCV_PREDDYNAMIC_BYPASSFALSE_PERFORMANCE_MODEL_H