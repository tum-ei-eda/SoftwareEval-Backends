/*
 * Copyright 2022 Chair of EDA, Technical University of Munich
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

#ifndef COMMON_STANDARD_REGISTER_MODEL_H
#define COMMON_STANDARD_REGISTER_MODEL_H

#include <cstdint>
#include <stdexcept>

#include "PerformanceModel.h"

namespace common{

class StandardRegisterModel : public ConnectorModel
{
public:
  StandardRegisterModel(PerformanceModel* parent_)
      : ConnectorModel("StandardRegisterModel", parent_),
        isVex_(parent_->name.rfind("VexRiscv_", 0) == 0),
        noBypassVex_(isVex_ &&
                     parent_->name.find("_Bypassfalse_") != std::string::npos) {};

  uint64_t* rs1_ptr;
  uint64_t* rs2_ptr;
  uint64_t* rd_ptr;

  // VexRiscv suppresses writes to x0 in RegFilePlugin.
  
  uint64_t getXa(void){ return operandReady(rs1_ptr[getInstrIndex()]); };
  uint64_t getXb(void){ return operandReady(rs2_ptr[getInstrIndex()]); };
  // Execute -> memory -> WB -> WB buffer -> synchronous register read.
  void setXd(uint64_t xd_) { publish(xd_, 4); };
  // WB already includes the two pipeline stages following execute.
  void setXdWB(uint64_t xd_) { publish(xd_, 2); }

private:
  void publish(uint64_t timestamp, uint64_t noBypassDelay) {
    const uint64_t rd = rd_ptr[getInstrIndex()];
    if (rd >= 64) throw std::out_of_range("destination register trace index");
    if (isVex_ && rd == 0) return;
    registerModel[rd] = timestamp + (noBypassVex_ ? noBypassDelay : 0);
  }

  uint64_t operandReady(uint64_t reg) const {
    if (reg >= 64) throw std::out_of_range("source register trace index");
    if (isVex_ && reg == 0) return 0;
    return registerModel[reg];
  };

  uint64_t registerModel [64] = {0};
  bool isVex_ = false;
  bool noBypassVex_ = false;
};

} // namespace common
  
#endif //COMMON_STANDARD_REGISTER_PREDICT_MODEL_H
