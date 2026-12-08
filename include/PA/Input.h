//@Author Cristofor Rotsching
#ifndef INCLUDE_BFSINPUT_H_
#define INCLUDE_BFSINPUT_H_	1

#include <defs.h>
#include <types.h>

DllExport struct PAInput PAAllocateInput();

DllExport struct PAInput PAInitialiseInput(struct PAInput PA, struct PACount N, struct PACount M, struct PAElement Source);

DllExport struct PAInput PARuinInput(struct PAInput PA);
DllExport struct PAInput PADeleteInput(struct PAInput PA);
DllExport PABool PAInputIsEqualTo(struct PAInput one, struct PAInput other);
DllExport PABool PAInputIsNotEqualTo(struct PAInput one, struct PAInput other);
#endif
