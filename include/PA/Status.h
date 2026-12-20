//@Author Cristofor Rotsching
#ifndef INCLUDE_PA_STATUS_H_
#define INCLUDE_PA_STATUS_H_	1

#include <defs.h>
#include <types.h>
DllExport struct PAStatus PAInitialiseStatus(struct PAStatus PA, PAValue Resource);
DllExport struct PAStatus PAAllocateStatus();
DllExport struct PAStatus PACopyStatus(struct PAStatus from, struct PAStatus to);
DllExport struct PAStatus PADeleteStatus(struct PAStatus PA);
DllExport struct PAStatus PARuinStatus(struct PAStatus PA);
DllExport PABool PAStatusIsNotEqualTo(struct PAStatus one, struct PAStatus other);
DllExport PABool PAStatusIsEqualTo(struct PAStatus one, struct PAStatus other);
#endif
