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


#include "Printer.h"
#include "Channel.h"

#include "VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer.h"

#include <sstream>
#include <string>
#include <iomanip>

InstructionPrinterSet *VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_InstrPrinterSet = new InstructionPrinterSet("VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_InstrPrinterSet");

static InstructionPrinter *instrPrinter_add = new InstructionPrinter(
  VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_InstrPrinterSet,
  "add",
  0,
  [](Printer* printer_){
    std::stringstream ret_strs;
    VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer* printer = static_cast<VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer*>(printer_);
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rs1() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rs2() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rd() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_pc() << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    // ret_strs << std::endl;
    return ret_strs.str();
  }
);
static InstructionPrinter *instrPrinter_sub = new InstructionPrinter(
  VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_InstrPrinterSet,
  "sub",
  1,
  [](Printer* printer_){
    std::stringstream ret_strs;
    VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer* printer = static_cast<VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer*>(printer_);
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rs1() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rs2() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rd() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_pc() << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    // ret_strs << std::endl;
    return ret_strs.str();
  }
);
static InstructionPrinter *instrPrinter_slt = new InstructionPrinter(
  VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_InstrPrinterSet,
  "slt",
  2,
  [](Printer* printer_){
    std::stringstream ret_strs;
    VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer* printer = static_cast<VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer*>(printer_);
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rs1() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rs2() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rd() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_pc() << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    // ret_strs << std::endl;
    return ret_strs.str();
  }
);
static InstructionPrinter *instrPrinter_sltu = new InstructionPrinter(
  VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_InstrPrinterSet,
  "sltu",
  3,
  [](Printer* printer_){
    std::stringstream ret_strs;
    VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer* printer = static_cast<VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer*>(printer_);
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rs1() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rs2() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rd() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_pc() << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    // ret_strs << std::endl;
    return ret_strs.str();
  }
);
static InstructionPrinter *instrPrinter_xor = new InstructionPrinter(
  VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_InstrPrinterSet,
  "xor",
  4,
  [](Printer* printer_){
    std::stringstream ret_strs;
    VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer* printer = static_cast<VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer*>(printer_);
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rs1() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rs2() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rd() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_pc() << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    // ret_strs << std::endl;
    return ret_strs.str();
  }
);
static InstructionPrinter *instrPrinter_or = new InstructionPrinter(
  VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_InstrPrinterSet,
  "or",
  5,
  [](Printer* printer_){
    std::stringstream ret_strs;
    VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer* printer = static_cast<VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer*>(printer_);
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rs1() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rs2() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rd() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_pc() << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    // ret_strs << std::endl;
    return ret_strs.str();
  }
);
static InstructionPrinter *instrPrinter_and = new InstructionPrinter(
  VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_InstrPrinterSet,
  "and",
  6,
  [](Printer* printer_){
    std::stringstream ret_strs;
    VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer* printer = static_cast<VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer*>(printer_);
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rs1() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rs2() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rd() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_pc() << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    // ret_strs << std::endl;
    return ret_strs.str();
  }
);
static InstructionPrinter *instrPrinter_addi = new InstructionPrinter(
  VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_InstrPrinterSet,
  "addi",
  7,
  [](Printer* printer_){
    std::stringstream ret_strs;
    VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer* printer = static_cast<VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer*>(printer_);
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rs1() << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rd() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_pc() << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    // ret_strs << std::endl;
    return ret_strs.str();
  }
);
static InstructionPrinter *instrPrinter_slti = new InstructionPrinter(
  VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_InstrPrinterSet,
  "slti",
  8,
  [](Printer* printer_){
    std::stringstream ret_strs;
    VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer* printer = static_cast<VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer*>(printer_);
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rs1() << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rd() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_pc() << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    // ret_strs << std::endl;
    return ret_strs.str();
  }
);
static InstructionPrinter *instrPrinter_sltiu = new InstructionPrinter(
  VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_InstrPrinterSet,
  "sltiu",
  9,
  [](Printer* printer_){
    std::stringstream ret_strs;
    VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer* printer = static_cast<VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer*>(printer_);
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rs1() << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rd() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_pc() << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    // ret_strs << std::endl;
    return ret_strs.str();
  }
);
static InstructionPrinter *instrPrinter_xori = new InstructionPrinter(
  VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_InstrPrinterSet,
  "xori",
  10,
  [](Printer* printer_){
    std::stringstream ret_strs;
    VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer* printer = static_cast<VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer*>(printer_);
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rs1() << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rd() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_pc() << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    // ret_strs << std::endl;
    return ret_strs.str();
  }
);
static InstructionPrinter *instrPrinter_ori = new InstructionPrinter(
  VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_InstrPrinterSet,
  "ori",
  11,
  [](Printer* printer_){
    std::stringstream ret_strs;
    VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer* printer = static_cast<VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer*>(printer_);
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rs1() << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rd() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_pc() << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    // ret_strs << std::endl;
    return ret_strs.str();
  }
);
static InstructionPrinter *instrPrinter_andi = new InstructionPrinter(
  VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_InstrPrinterSet,
  "andi",
  12,
  [](Printer* printer_){
    std::stringstream ret_strs;
    VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer* printer = static_cast<VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer*>(printer_);
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rs1() << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rd() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_pc() << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    // ret_strs << std::endl;
    return ret_strs.str();
  }
);
static InstructionPrinter *instrPrinter_sll = new InstructionPrinter(
  VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_InstrPrinterSet,
  "sll",
  13,
  [](Printer* printer_){
    std::stringstream ret_strs;
    VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer* printer = static_cast<VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer*>(printer_);
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rs1() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rs2() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rd() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_pc() << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    // ret_strs << std::endl;
    return ret_strs.str();
  }
);
static InstructionPrinter *instrPrinter_srl = new InstructionPrinter(
  VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_InstrPrinterSet,
  "srl",
  14,
  [](Printer* printer_){
    std::stringstream ret_strs;
    VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer* printer = static_cast<VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer*>(printer_);
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rs1() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rs2() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rd() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_pc() << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    // ret_strs << std::endl;
    return ret_strs.str();
  }
);
static InstructionPrinter *instrPrinter_sra = new InstructionPrinter(
  VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_InstrPrinterSet,
  "sra",
  15,
  [](Printer* printer_){
    std::stringstream ret_strs;
    VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer* printer = static_cast<VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer*>(printer_);
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rs1() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rs2() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rd() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_pc() << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    // ret_strs << std::endl;
    return ret_strs.str();
  }
);
static InstructionPrinter *instrPrinter_slli = new InstructionPrinter(
  VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_InstrPrinterSet,
  "slli",
  16,
  [](Printer* printer_){
    std::stringstream ret_strs;
    VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer* printer = static_cast<VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer*>(printer_);
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rs1() << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rd() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_pc() << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    // ret_strs << std::endl;
    return ret_strs.str();
  }
);
static InstructionPrinter *instrPrinter_srli = new InstructionPrinter(
  VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_InstrPrinterSet,
  "srli",
  17,
  [](Printer* printer_){
    std::stringstream ret_strs;
    VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer* printer = static_cast<VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer*>(printer_);
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rs1() << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rd() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_pc() << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    // ret_strs << std::endl;
    return ret_strs.str();
  }
);
static InstructionPrinter *instrPrinter_srai = new InstructionPrinter(
  VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_InstrPrinterSet,
  "srai",
  18,
  [](Printer* printer_){
    std::stringstream ret_strs;
    VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer* printer = static_cast<VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer*>(printer_);
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rs1() << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rd() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_pc() << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    // ret_strs << std::endl;
    return ret_strs.str();
  }
);
static InstructionPrinter *instrPrinter_lui = new InstructionPrinter(
  VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_InstrPrinterSet,
  "lui",
  19,
  [](Printer* printer_){
    std::stringstream ret_strs;
    VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer* printer = static_cast<VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer*>(printer_);
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rd() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_pc() << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    // ret_strs << std::endl;
    return ret_strs.str();
  }
);
static InstructionPrinter *instrPrinter_auipc = new InstructionPrinter(
  VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_InstrPrinterSet,
  "auipc",
  20,
  [](Printer* printer_){
    std::stringstream ret_strs;
    VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer* printer = static_cast<VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer*>(printer_);
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rd() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_pc() << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    // ret_strs << std::endl;
    return ret_strs.str();
  }
);
static InstructionPrinter *instrPrinter_mul = new InstructionPrinter(
  VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_InstrPrinterSet,
  "mul",
  21,
  [](Printer* printer_){
    std::stringstream ret_strs;
    VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer* printer = static_cast<VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer*>(printer_);
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rs1() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rs2() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rd() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_pc() << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    // ret_strs << std::endl;
    return ret_strs.str();
  }
);
static InstructionPrinter *instrPrinter_mulh = new InstructionPrinter(
  VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_InstrPrinterSet,
  "mulh",
  22,
  [](Printer* printer_){
    std::stringstream ret_strs;
    VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer* printer = static_cast<VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer*>(printer_);
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rs1() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rs2() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rd() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_pc() << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    // ret_strs << std::endl;
    return ret_strs.str();
  }
);
static InstructionPrinter *instrPrinter_mulhsu = new InstructionPrinter(
  VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_InstrPrinterSet,
  "mulhsu",
  23,
  [](Printer* printer_){
    std::stringstream ret_strs;
    VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer* printer = static_cast<VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer*>(printer_);
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rs1() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rs2() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rd() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_pc() << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    // ret_strs << std::endl;
    return ret_strs.str();
  }
);
static InstructionPrinter *instrPrinter_mulhu = new InstructionPrinter(
  VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_InstrPrinterSet,
  "mulhu",
  24,
  [](Printer* printer_){
    std::stringstream ret_strs;
    VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer* printer = static_cast<VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer*>(printer_);
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rs1() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rs2() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rd() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_pc() << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    // ret_strs << std::endl;
    return ret_strs.str();
  }
);
static InstructionPrinter *instrPrinter_div = new InstructionPrinter(
  VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_InstrPrinterSet,
  "div",
  25,
  [](Printer* printer_){
    std::stringstream ret_strs;
    VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer* printer = static_cast<VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer*>(printer_);
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rs1() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rs2() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rd() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_pc() << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    // ret_strs << std::endl;
    return ret_strs.str();
  }
);
static InstructionPrinter *instrPrinter_divu = new InstructionPrinter(
  VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_InstrPrinterSet,
  "divu",
  26,
  [](Printer* printer_){
    std::stringstream ret_strs;
    VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer* printer = static_cast<VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer*>(printer_);
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rs1() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rs2() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rd() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_pc() << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    // ret_strs << std::endl;
    return ret_strs.str();
  }
);
static InstructionPrinter *instrPrinter_rem = new InstructionPrinter(
  VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_InstrPrinterSet,
  "rem",
  27,
  [](Printer* printer_){
    std::stringstream ret_strs;
    VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer* printer = static_cast<VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer*>(printer_);
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rs1() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rs2() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rd() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_pc() << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    // ret_strs << std::endl;
    return ret_strs.str();
  }
);
static InstructionPrinter *instrPrinter_remu = new InstructionPrinter(
  VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_InstrPrinterSet,
  "remu",
  28,
  [](Printer* printer_){
    std::stringstream ret_strs;
    VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer* printer = static_cast<VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer*>(printer_);
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rs1() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rs2() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rd() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_pc() << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    // ret_strs << std::endl;
    return ret_strs.str();
  }
);
static InstructionPrinter *instrPrinter_csrrw = new InstructionPrinter(
  VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_InstrPrinterSet,
  "csrrw",
  29,
  [](Printer* printer_){
    std::stringstream ret_strs;
    VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer* printer = static_cast<VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer*>(printer_);
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rs1() << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rd() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_pc() << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    // ret_strs << std::endl;
    return ret_strs.str();
  }
);
static InstructionPrinter *instrPrinter_csrrs = new InstructionPrinter(
  VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_InstrPrinterSet,
  "csrrs",
  30,
  [](Printer* printer_){
    std::stringstream ret_strs;
    VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer* printer = static_cast<VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer*>(printer_);
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rs1() << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rd() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_pc() << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    // ret_strs << std::endl;
    return ret_strs.str();
  }
);
static InstructionPrinter *instrPrinter_csrrc = new InstructionPrinter(
  VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_InstrPrinterSet,
  "csrrc",
  31,
  [](Printer* printer_){
    std::stringstream ret_strs;
    VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer* printer = static_cast<VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer*>(printer_);
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rs1() << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rd() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_pc() << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    // ret_strs << std::endl;
    return ret_strs.str();
  }
);
static InstructionPrinter *instrPrinter_csrrwi = new InstructionPrinter(
  VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_InstrPrinterSet,
  "csrrwi",
  32,
  [](Printer* printer_){
    std::stringstream ret_strs;
    VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer* printer = static_cast<VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer*>(printer_);
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rd() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_pc() << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    // ret_strs << std::endl;
    return ret_strs.str();
  }
);
static InstructionPrinter *instrPrinter_csrrsi = new InstructionPrinter(
  VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_InstrPrinterSet,
  "csrrsi",
  33,
  [](Printer* printer_){
    std::stringstream ret_strs;
    VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer* printer = static_cast<VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer*>(printer_);
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rd() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_pc() << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    // ret_strs << std::endl;
    return ret_strs.str();
  }
);
static InstructionPrinter *instrPrinter_csrrci = new InstructionPrinter(
  VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_InstrPrinterSet,
  "csrrci",
  34,
  [](Printer* printer_){
    std::stringstream ret_strs;
    VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer* printer = static_cast<VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer*>(printer_);
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rd() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_pc() << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    // ret_strs << std::endl;
    return ret_strs.str();
  }
);
static InstructionPrinter *instrPrinter_sb = new InstructionPrinter(
  VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_InstrPrinterSet,
  "sb",
  35,
  [](Printer* printer_){
    std::stringstream ret_strs;
    VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer* printer = static_cast<VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer*>(printer_);
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rs1() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rs2() << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_pc() << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_addr() << " | ";
    // ret_strs << std::endl;
    return ret_strs.str();
  }
);
static InstructionPrinter *instrPrinter_sh = new InstructionPrinter(
  VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_InstrPrinterSet,
  "sh",
  36,
  [](Printer* printer_){
    std::stringstream ret_strs;
    VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer* printer = static_cast<VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer*>(printer_);
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rs1() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rs2() << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_pc() << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_addr() << " | ";
    // ret_strs << std::endl;
    return ret_strs.str();
  }
);
static InstructionPrinter *instrPrinter_sw = new InstructionPrinter(
  VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_InstrPrinterSet,
  "sw",
  37,
  [](Printer* printer_){
    std::stringstream ret_strs;
    VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer* printer = static_cast<VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer*>(printer_);
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rs1() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rs2() << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_pc() << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_addr() << " | ";
    // ret_strs << std::endl;
    return ret_strs.str();
  }
);
static InstructionPrinter *instrPrinter_lb = new InstructionPrinter(
  VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_InstrPrinterSet,
  "lb",
  38,
  [](Printer* printer_){
    std::stringstream ret_strs;
    VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer* printer = static_cast<VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer*>(printer_);
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rs1() << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rd() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_pc() << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_addr() << " | ";
    // ret_strs << std::endl;
    return ret_strs.str();
  }
);
static InstructionPrinter *instrPrinter_lh = new InstructionPrinter(
  VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_InstrPrinterSet,
  "lh",
  39,
  [](Printer* printer_){
    std::stringstream ret_strs;
    VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer* printer = static_cast<VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer*>(printer_);
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rs1() << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rd() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_pc() << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_addr() << " | ";
    // ret_strs << std::endl;
    return ret_strs.str();
  }
);
static InstructionPrinter *instrPrinter_lw = new InstructionPrinter(
  VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_InstrPrinterSet,
  "lw",
  40,
  [](Printer* printer_){
    std::stringstream ret_strs;
    VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer* printer = static_cast<VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer*>(printer_);
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rs1() << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rd() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_pc() << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_addr() << " | ";
    // ret_strs << std::endl;
    return ret_strs.str();
  }
);
static InstructionPrinter *instrPrinter_lbu = new InstructionPrinter(
  VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_InstrPrinterSet,
  "lbu",
  41,
  [](Printer* printer_){
    std::stringstream ret_strs;
    VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer* printer = static_cast<VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer*>(printer_);
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rs1() << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rd() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_pc() << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_addr() << " | ";
    // ret_strs << std::endl;
    return ret_strs.str();
  }
);
static InstructionPrinter *instrPrinter_lhu = new InstructionPrinter(
  VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_InstrPrinterSet,
  "lhu",
  42,
  [](Printer* printer_){
    std::stringstream ret_strs;
    VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer* printer = static_cast<VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer*>(printer_);
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rs1() << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rd() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_pc() << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_addr() << " | ";
    // ret_strs << std::endl;
    return ret_strs.str();
  }
);
static InstructionPrinter *instrPrinter_beq = new InstructionPrinter(
  VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_InstrPrinterSet,
  "beq",
  43,
  [](Printer* printer_){
    std::stringstream ret_strs;
    VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer* printer = static_cast<VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer*>(printer_);
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rs1() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rs2() << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_pc() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_brTarget() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_branchKind() << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    // ret_strs << std::endl;
    return ret_strs.str();
  }
);
static InstructionPrinter *instrPrinter_bne = new InstructionPrinter(
  VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_InstrPrinterSet,
  "bne",
  44,
  [](Printer* printer_){
    std::stringstream ret_strs;
    VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer* printer = static_cast<VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer*>(printer_);
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rs1() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rs2() << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_pc() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_brTarget() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_branchKind() << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    // ret_strs << std::endl;
    return ret_strs.str();
  }
);
static InstructionPrinter *instrPrinter_blt = new InstructionPrinter(
  VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_InstrPrinterSet,
  "blt",
  45,
  [](Printer* printer_){
    std::stringstream ret_strs;
    VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer* printer = static_cast<VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer*>(printer_);
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rs1() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rs2() << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_pc() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_brTarget() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_branchKind() << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    // ret_strs << std::endl;
    return ret_strs.str();
  }
);
static InstructionPrinter *instrPrinter_bge = new InstructionPrinter(
  VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_InstrPrinterSet,
  "bge",
  46,
  [](Printer* printer_){
    std::stringstream ret_strs;
    VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer* printer = static_cast<VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer*>(printer_);
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rs1() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rs2() << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_pc() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_brTarget() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_branchKind() << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    // ret_strs << std::endl;
    return ret_strs.str();
  }
);
static InstructionPrinter *instrPrinter_bltu = new InstructionPrinter(
  VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_InstrPrinterSet,
  "bltu",
  47,
  [](Printer* printer_){
    std::stringstream ret_strs;
    VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer* printer = static_cast<VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer*>(printer_);
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rs1() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rs2() << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_pc() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_brTarget() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_branchKind() << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    // ret_strs << std::endl;
    return ret_strs.str();
  }
);
static InstructionPrinter *instrPrinter_bgeu = new InstructionPrinter(
  VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_InstrPrinterSet,
  "bgeu",
  48,
  [](Printer* printer_){
    std::stringstream ret_strs;
    VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer* printer = static_cast<VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer*>(printer_);
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rs1() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rs2() << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_pc() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_brTarget() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_branchKind() << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    // ret_strs << std::endl;
    return ret_strs.str();
  }
);
static InstructionPrinter *instrPrinter__def = new InstructionPrinter(
  VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_InstrPrinterSet,
  "_def",
  49,
  [](Printer* printer_){
    std::stringstream ret_strs;
    VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer* printer = static_cast<VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer*>(printer_);
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_pc() << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    // ret_strs << std::endl;
    return ret_strs.str();
  }
);
static InstructionPrinter *instrPrinter_jal = new InstructionPrinter(
  VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_InstrPrinterSet,
  "jal",
  50,
  [](Printer* printer_){
    std::stringstream ret_strs;
    VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer* printer = static_cast<VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer*>(printer_);
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rd() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_pc() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_brTarget() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_branchKind() << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    // ret_strs << std::endl;
    return ret_strs.str();
  }
);
static InstructionPrinter *instrPrinter_jalr = new InstructionPrinter(
  VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_InstrPrinterSet,
  "jalr",
  51,
  [](Printer* printer_){
    std::stringstream ret_strs;
    VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer* printer = static_cast<VexRiscv_I4096_D8192_PredDynamicTarget_Bypassfalse_MulDivtrue_HwDivtrue_ScMultrue_ScShifttrue_Safetrue_Cfufalse_Printer*>(printer_);
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rs1() << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_rd() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_pc() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_brTarget() << " | ";
    ret_strs << "0x" << std::setfill('0') << std::setw(16) << std::right << std::hex << printer->get_branchKind() << " | ";
    ret_strs << std::setfill('-') << std::setw(18) << "" << " | ";
    // ret_strs << std::endl;
    return ret_strs.str();
  }
);
