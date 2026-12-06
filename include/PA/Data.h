#ifndef INCLUDE_PADATA_H_
#define INCLUDE_PADATA_H_	1

#include <types.h>
#include <defs.h>

DllExport struct PAData PAAllocateData();
DllExport struct PAData PAInitialiseData(struct PAData PA, PAValue Resource);
DllExport struct PAData PARuinData(struct PAData PA);
DllExport struct PAData PADeleteData(struct PAData PA);
DllExport struct PAData PACopyData(struct PAData from, struct PAData to);
DllExport PAResult PADataIsLessThan(struct PAData one, struct PAData other);
DllExport PAResult PADataIsEqualTo(struct PAData one, struct PAData other);
DllExport PAResult PADataIsGreaterThan(struct PAData one, struct PAData other);
DllExport PAResult PADataIsNotEqualTo(struct PAData one, struct PAData other);
#endif
