//@Author Cristofor Rotsching
// #ifndef INCLUDE_PA_SIZE_H_
#ifndef INCLUDE_PA_COUNT_H
// #define INCLUDE_PA_SIZE_H_	1
#define INCLUDE_PA_COUNT_H  1

// #include "../defs.h"
#include <defs.h>
#include <types.h>

DllExport struct PACount PAAllocateCount();
DllExport struct PACount PAInitialiseCount(struct PACount Count, PAValue Number);
DllExport struct PACount PACopyCount(struct PACount from, struct PACount to);
DllExport struct PACount PARuinCount(struct PACount PA);
DllExport struct PACount PADeleteCount(struct PACount PA);
DllExport PAResult PACountIsLessThan(struct PACount one, struct PACount other);
DllExport PAResult PACountIsEqualTo(struct PACount one, struct PACount other);
DllExport PAResult PACountIsGreaterThan(struct PACount one, struct PACount other);
DllExport PAResult PACountIsNotEqualTo(struct PACount one, struct PACount other);
#endif
