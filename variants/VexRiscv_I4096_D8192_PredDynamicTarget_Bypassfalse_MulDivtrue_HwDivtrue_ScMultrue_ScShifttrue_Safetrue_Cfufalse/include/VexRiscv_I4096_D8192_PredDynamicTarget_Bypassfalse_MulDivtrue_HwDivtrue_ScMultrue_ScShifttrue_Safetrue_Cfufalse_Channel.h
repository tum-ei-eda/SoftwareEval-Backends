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

/********************* AUTO GENERATE FILE (create by M2-ISA-R::Trace-Generator) *********************/


#ifndef SWEVAL_BACKENDS_VEXRISCV_I4096_D8192_PREDDYNAMICTARGET_BYPASSFALSE_MULDIVTRUE_HWDIVTRUE_SCMULTRUE_SCSHIFTTRUE_SAFETRUE_CFUFALSE_CHANNEL_H
#define SWEVAL_BACKENDS_VEXRISCV_I4096_D8192_PREDDYNAMICTARGET_BYPASSFALSE_MULDIVTRUE_HWDIVTRUE_SCMULTRUE_SCSHIFTTRUE_SAFETRUE_CFUFALSE_CHANNEL_H

#include "Channel.h"

#include <string>
#include <stdbool.h>
#include <cstdint>

class VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Channel: public Channel
{
public:

  VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Channel() {};
  ~VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Channel() {};

  uint64_t rs1 [100];
  uint64_t rs2 [100];
  uint64_t rd [100];
  uint64_t pc [100];
  uint64_t brTarget [100];
  uint64_t branchKind [100];
  uint64_t addr [100];

  virtual void *getTraceValueHook(std::string);
};

#endif // SWEVAL_BACKENDS_VEXRISCV_I4096_D8192_PREDDYNAMICTARGET_BYPASSFALSE_MULDIVTRUE_HWDIVTRUE_SCMULTRUE_SCSHIFTTRUE_SAFETRUE_CFUFALSE_CHANNEL_H