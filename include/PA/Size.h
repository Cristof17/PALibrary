#ifndef INCLUDE_PA_SIZE_H
#define INCLUDE_PA_SIZE_H 1
#include <defs.h>
#include <types.h>
#include <stdlib.h>

// PAMemory PASizePerformAllocate(size_t);
DllExport struct PASize PAInitialiseSize(PASize);
DllExport struct PASize PAAllocateSize(size_t standardSize);
DllExport size_t PASizePerformConvertToStandard(PASize);
DllExport struct PASize PASizePerformConvertStandardSize(size_t size);
DllExport int PADeleteSize(PASize PA);
DllExport struct PASize PASizeSize();
#endif