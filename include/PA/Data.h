#ifndef INCLUDE_PA_DATA_H_
#define INCLUDE_PA_DATA_H_	1

#include <types.h>
#include <defs.h>

DllExport struct PAData PAAllocateData();
DllExport struct PAData PAInitialiseData(struct PAData PA, PAValue Resource);
DllExport struct PAData PARuinData(struct PAData PA);
DllExport struct PAData PADeleteData(struct PAData PA);
DllExport struct PAData PACopyData(struct PAData from, struct PAData to);
DllExport PABool PADataIsLessThan(struct PAData one, struct PAData other);
DllExport PABool PADataIsEqualTo(struct PAData one, struct PAData other);
DllExport PABool PADataIsGreaterThan(struct PAData one, struct PAData other);
DllExport PABool PADataIsNotEqualTo(struct PAData one, struct PAData other);
#endif
