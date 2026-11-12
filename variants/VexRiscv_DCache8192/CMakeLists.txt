
TARGET_SOURCES(SWEVAL_BACKENDS_LIB PRIVATE
  	src/VexRiscv_DCache8192_PerformanceModel.cpp
	src/VexRiscv_DCache8192_Printer.cpp
	src/VexRiscv_DCache8192_InstructionPrinters.cpp
	src/VexRiscv_DCache8192_SchedulingFunction.cpp
	src/VexRiscv_DCache8192_Channel.cpp

)

TARGET_INCLUDE_DIRECTORIES(SWEVAL_BACKENDS_LIB PRIVATE
include
)
