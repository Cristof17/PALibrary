#ifndef PA_SIZE_H
#define PA_SIZE_H 1
#include <defs.h>
#include <types.h>
#include <stdlib.h>

// PAMemory PASizePerformAllocate(size_t);
DllExport struct PASize PASizePerformInitialise(PASize);
DllExport struct PASize PASizePerformConstruct(size_t standardSize);
DllExport size_t PASizePerformConvertToStandard(PASize);
DllExport struct PASize PASizePerformConvertStandardSize(size_t size);
DllExport int PASizePerformDelete(PASize PA);
DllExport struct PASize PASizeSize();
#endif