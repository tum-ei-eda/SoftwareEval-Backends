
TARGET_SOURCES(SWEVAL_BACKENDS_LIB PRIVATE
  	src/VexRiscv_DCache2048_Printer.cpp
	src/VexRiscv_DCache2048_PerformanceModel.cpp
	src/VexRiscv_DCache2048_InstructionPrinters.cpp
	src/VexRiscv_DCache2048_Channel.cpp
	src/VexRiscv_DCache2048_SchedulingFunction.cpp

)

TARGET_INCLUDE_DIRECTORIES(SWEVAL_BACKENDS_LIB PRIVATE
include
)
