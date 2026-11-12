
TARGET_SOURCES(SWEVAL_BACKENDS_LIB PRIVATE
  	src/VexRiscv_DCache16384_Channel.cpp
	src/VexRiscv_DCache16384_InstructionPrinters.cpp
	src/VexRiscv_DCache16384_Printer.cpp
	src/VexRiscv_DCache16384_SchedulingFunction.cpp
	src/VexRiscv_DCache16384_PerformanceModel.cpp

)

TARGET_INCLUDE_DIRECTORIES(SWEVAL_BACKENDS_LIB PRIVATE
include
)
