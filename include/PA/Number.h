#ifndef _INCLUDE_PA_NUMBER_H_
#define _INCLUDE_PA_NUMBER_H_   1
#include <types.h>
#include <defs.h>
DllExport struct PANumber PAAllocateNumber();
DllExport struct PANumber PAInitialiseNumber(struct PANumber Number, PAValue Value);
DllExport struct PANumber PADeleteNumber(struct PANumber PA);
DllExport struct PANumber PARuinNumber(struct PANumber PA);
DllExport struct PANumber PACopyNumber(struct PANumber from, struct PANumber to);
DllExport PABool PANumberIsEqualTo(struct PANumber one, struct PANumber other);
DllExport PABool PANumberIsNotEqualTo(struct PANumber one, struct PANumber other);
DllExport PABool PANumberIsLessThan(struct PANumber one, struct PANumber other);
DllExport PABool PANumberIsGreaterThan(struct PANumber one, struct PANumber other);
#endif