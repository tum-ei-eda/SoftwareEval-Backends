
TARGET_SOURCES(SWEVAL_BACKENDS_LIB PRIVATE
  	src/VexRiscv_SchedulingFunction.cpp
	src/VexRiscv_Printer.cpp
	src/VexRiscv_InstructionPrinters.cpp
	src/VexRiscv_PerformanceModel.cpp
	src/VexRiscv_Channel.cpp

)

TARGET_INCLUDE_DIRECTORIES(SWEVAL_BACKENDS_LIB PRIVATE
include
)
