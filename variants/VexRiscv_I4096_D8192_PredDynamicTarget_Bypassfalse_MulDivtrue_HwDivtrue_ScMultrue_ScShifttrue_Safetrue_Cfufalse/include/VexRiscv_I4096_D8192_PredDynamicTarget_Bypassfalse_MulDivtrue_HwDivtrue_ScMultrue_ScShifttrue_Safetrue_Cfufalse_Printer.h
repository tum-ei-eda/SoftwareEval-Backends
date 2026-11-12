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

                   
#ifndef SWEVAL_BACKENDS_VEXRISCV_I4096_D8192_PREDDYNAMICTARGET_BYPASSFALSE_MULDIVTRUE_HWDIVTRUE_SCMULTRUE_SCSHIFTTRUE_SAFETRUE_CFUFALSE_PRINTER_H
#define SWEVAL_BACKENDS_VEXRISCV_I4096_D8192_PREDDYNAMICTARGET_BYPASSFALSE_MULDIVTRUE_HWDIVTRUE_SCMULTRUE_SCSHIFTTRUE_SAFETRUE_CFUFALSE_PRINTER_H

#include "Printer.h"

#include "Channel.h"

#include <string>
#include <cstdint>

class VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer : public Printer
{
public:

  VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer();

  virtual void connectChannel(Channel*);
  virtual std::string getPrintHeader(void);

  uint64_t get_rs1(void){ return rs1_ptr[instrIndex]; };
  uint64_t get_rs2(void){ return rs2_ptr[instrIndex]; };
  uint64_t get_rd(void){ return rd_ptr[instrIndex]; };
  uint64_t get_pc(void){ return pc_ptr[instrIndex]; };
  uint64_t get_brTarget(void){ return brTarget_ptr[instrIndex]; };
  uint64_t get_branchKind(void){ return branchKind_ptr[instrIndex]; };
  uint64_t get_addr(void){ return addr_ptr[instrIndex]; };

private:

  uint64_t* rs1_ptr;
  uint64_t* rs2_ptr;
  uint64_t* rd_ptr;
  uint64_t* pc_ptr;
  uint64_t* brTarget_ptr;
  uint64_t* branchKind_ptr;
  uint64_t* addr_ptr;
};

#endif // SWEVAL_BACKENDS_VEXRISCV_I4096_D8192_PREDDYNAMICTARGET_BYPASSFALSE_MULDIVTRUE_HWDIVTRUE_SCMULTRUE_SCSHIFTTRUE_SAFETRUE_CFUFALSE_PRINTER_H