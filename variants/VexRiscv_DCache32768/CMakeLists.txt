
TARGET_SOURCES(SWEVAL_BACKENDS_LIB PRIVATE
  	src/VexRiscv_DCache32768_SchedulingFunction.cpp
	src/VexRiscv_DCache32768_InstructionPrinters.cpp
	src/VexRiscv_DCache32768_PerformanceModel.cpp
	src/VexRiscv_DCache32768_Printer.cpp
	src/VexRiscv_DCache32768_Channel.cpp

)

TARGET_INCLUDE_DIRECTORIES(SWEVAL_BACKENDS_LIB PRIVATE
include
)
