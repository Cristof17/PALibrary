#ifndef INCLUDE_MEMORY_H
#define INCLUDE_MEMORY_H

#include <types.h>
#include <defs.h>

DllExport struct PAMemory PAAllocateMemory();
DllExport struct PAMemory PAInitialiseMemory(struct PAMemory PA, UIntPtr data);
DllExport struct PAMemory PAInitialiseMemoryWithAddress(struct PAMemory PA, PAValue size);
DllExport struct PAMemory PAInitialiseMemoryWithSize(struct PAMemory PA, PAValue size);
DllExport struct PAMemory PARuinMemory(struct PAMemory PA);
DllExport struct PAMemory PADeleteMemory(struct PAMemory PA);

#endif