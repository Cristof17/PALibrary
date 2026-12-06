//@Author Cristofor Rotsching
#ifndef INCLUDE_PA_PAIR_H_
#define INCLUDE_PA_PAIR_H_	1

#include <defs.h>
#include <types.h>
#include <stdlib.h>
#include <string.h>
#include <memory.h>

DllExport struct PAPair PAAllocatePair(struct PAElement, struct PAElement);
DllExport struct PAPair PAInitialisePair(struct PAPair PA, struct PAElement Element1, struct PAElement Element2);
DllExport struct PAPair PACopyPair(struct PAPair from, struct PAPair to);
DllExport struct PAPair PARuinPair(struct PAPair PA);
DllExport struct PAPair PADeletePair(struct PAPair PA);
DllExport PABool PAPairIsEqualTo(struct PAPair one, struct PAPair other);
DllExport PABool PAPairIsNotEqualTo(struct PAPair one, struct PAPair other);
#endif