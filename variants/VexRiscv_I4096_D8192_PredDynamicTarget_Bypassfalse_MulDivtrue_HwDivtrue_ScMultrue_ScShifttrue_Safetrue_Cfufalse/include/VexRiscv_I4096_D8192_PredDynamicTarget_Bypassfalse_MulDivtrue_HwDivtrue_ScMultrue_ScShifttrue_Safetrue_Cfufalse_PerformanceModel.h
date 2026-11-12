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


#ifndef SWEVAL_BACKENDS_VEXRISCV_I4096_D8192_PREDDYNAMICTARGET_BYPASSFALSE_MULDIVTRUE_HWDIVTRUE_SCMULTRUE_SCSHIFTTRUE_SAFETRUE_CFUFALSE_PERFORMANCE_MODEL_H
#define SWEVAL_BACKENDS_VEXRISCV_I4096_D8192_PREDDYNAMICTARGET_BYPASSFALSE_MULDIVTRUE_HWDIVTRUE_SCMULTRUE_SCSHIFTTRUE_SAFETRUE_CFUFALSE_PERFORMANCE_MODEL_H

#include <stdbool.h>
#include <string>
#include <cstdint>

#include "PerformanceModel.h"
#include "Channel.h"

#include "models/common/StandardRegisterModel.h"
#include "models/vexriscv/VexDynamicTargetBranchPredictModel.h"
#include "models/vexriscv/VexICache4096Model.h"
#include "models/vexriscv/VexDCache8192Model.h"

namespace VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse{

extern SchedulingFunctionSet* VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_SchedulingFunctionSet;

class VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_PerformanceModel : public PerformanceModel
{
public:

  VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_PerformanceModel() : PerformanceModel("VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse", VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_SchedulingFunctionSet)
    ,regModel(this)
    ,vexDynamicTargetBranchPredModel(this)
    ,iCache4096Model(this)
    ,dCache8192Model(this)
  {};

  // Single-Element Timing Variables
  uint64_t IF_stage = 0;
  uint64_t ID_stage = 0;
  uint64_t EX_stage = 0;
  uint64_t MEM_stage = 0;
  uint64_t WB_stage = 0;


  // External Resource Models
  common::StandardRegisterModel regModel;
  vexriscv::VexDynamicTargetBranchPredictModel vexDynamicTargetBranchPredModel;
  vexriscv::VexICache4096Model iCache4096Model;
  vexriscv::VexDCache8192Model dCache8192Model;

  virtual void connectChannel(Channel*);
  virtual uint64_t getCycleCount(void);
  virtual std::string getPipelineStream(void);
  virtual std::string getPrintHeader(void);

};

} // namespace VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse

#endif // SWEVAL_BACKENDS_VEXRISCV_I4096_D8192_PREDDYNAMICTARGET_BYPASSFALSE_MULDIVTRUE_HWDIVTRUE_SCMULTRUE_SCSHIFTTRUE_SAFETRUE_CFUFALSE_PERFORMANCE_MODEL_H