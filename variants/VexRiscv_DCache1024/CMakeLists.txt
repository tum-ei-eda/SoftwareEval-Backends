
TARGET_SOURCES(SWEVAL_BACKENDS_LIB PRIVATE
  	src/VexRiscv_DCache1024_InstructionPrinters.cpp
	src/VexRiscv_DCache1024_PerformanceModel.cpp
	src/VexRiscv_DCache1024_SchedulingFunction.cpp
	src/VexRiscv_DCache1024_Printer.cpp
	src/VexRiscv_DCache1024_Channel.cpp

)

TARGET_INCLUDE_DIRECTORIES(SWEVAL_BACKENDS_LIB PRIVATE
include
)
