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


#include "VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivfalse_ScMultrue_ScShifttrue_Safetrue_Cfutrue_Printer.h"

#include "Printer.h"

#include "VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivfalse_ScMultrue_ScShifttrue_Safetrue_Cfutrue_Channel.h"

#include <iostream>
#include <iomanip>

extern InstructionPrinterSet* VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivfalse_ScMultrue_ScShifttrue_Safetrue_Cfutrue_InstrPrinterSet;

VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivfalse_ScMultrue_ScShifttrue_Safetrue_Cfutrue_Printer::VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivfalse_ScMultrue_ScShifttrue_Safetrue_Cfutrue_Printer(): Printer("VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivfalse_ScMultrue_ScShifttrue_Safetrue_Cfutrue_Printer", VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivfalse_ScMultrue_ScShifttrue_Safetrue_Cfutrue_InstrPrinterSet)
{}

void VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivfalse_ScMultrue_ScShifttrue_Safetrue_Cfutrue_Printer::connectChannel(Channel* ch_)
{
  VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivfalse_ScMultrue_ScShifttrue_Safetrue_Cfutrue_Channel* channel = static_cast<VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivfalse_ScMultrue_ScShifttrue_Safetrue_Cfutrue_Channel*>(ch_);
  
  rs1_ptr = channel->rs1;
  rs2_ptr = channel->rs2;
  rd_ptr = channel->rd;
  pc_ptr = channel->pc;
  brTarget_ptr = channel->brTarget;
  branchKind_ptr = channel->branchKind;
  addr_ptr = channel->addr;
}

std::string VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivfalse_ScMultrue_ScShifttrue_Safetrue_Cfutrue_Printer::getPrintHeader(void)
{
  std::stringstream caption_strs;	
  caption_strs << std::setfill(' ') << std::setw(18) << std::left << "rs1" << " | ";
  caption_strs << std::setfill(' ') << std::setw(18) << std::left << "rs2" << " | ";
  caption_strs << std::setfill(' ') << std::setw(18) << std::left << "rd" << " | ";
  caption_strs << std::setfill(' ') << std::setw(18) << std::left << "pc" << " | ";
  caption_strs << std::setfill(' ') << std::setw(18) << std::left << "brTarget" << " | ";
  caption_strs << std::setfill(' ') << std::setw(18) << std::left << "branchKind" << " | ";
  caption_strs << std::setfill(' ') << std::setw(18) << std::left << "addr" << " | ";
  caption_strs << std::endl;

  return caption_strs.str();
}