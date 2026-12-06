//@Author Cristofor Rotsching
#ifndef INCLUDE_BFSINPUT_H_
#define INCLUDE_BFSINPUT_H_	1

#include <defs.h>
#include <types.h>

DllExport struct PAInput PAAllocateInput();

DllExport struct PAInput PAInitialiseInput(struct PAInput PA, struct PACount N, struct PACount M, struct PAElement Source);

DllExport PAResult PARuinInput(struct PAInput PA);
DllExport PAResult PADeleteInput(struct PAInput PA);
DllExport PAResult PAInputIsEqualTo(struct PAInput one, struct PAInput other);
DllExport PAResult PAInputIsNotEqualTo(struct PAInput one, struct PAInput other);
#endif
