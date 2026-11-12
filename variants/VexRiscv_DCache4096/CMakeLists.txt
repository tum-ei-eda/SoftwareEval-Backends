
TARGET_SOURCES(SWEVAL_BACKENDS_LIB PRIVATE
  	src/VexRiscv_DCache4096_Channel.cpp
	src/VexRiscv_DCache4096_InstructionPrinters.cpp
	src/VexRiscv_DCache4096_PerformanceModel.cpp
	src/VexRiscv_DCache4096_Printer.cpp
	src/VexRiscv_DCache4096_SchedulingFunction.cpp

)

TARGET_INCLUDE_DIRECTORIES(SWEVAL_BACKENDS_LIB PRIVATE
include
)
