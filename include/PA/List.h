//@Author Cristofor Rotsching
#ifndef INCLUDE_PA_LIST_H_
#define INCLUDE_PA_LIST_H_	1

#include <defs.h>
#include <types.h>
DllExport struct PAList PAAllocateList();
DllExport struct PAList PAInitialiseList(struct PAList PA, struct PACount N, PAAdress adj);
DllExport struct PAList PARuinList(struct PAList PA);
DllExport struct PAList PADeleteList(struct PAList PA);
DllExport struct PAList PACopyList(struct PAList from, struct PAList to);
DllExport PABool PAListIsEqualTo(struct PAList one, struct PAList other);
DllExport PABool PAListIsNotEqualTo(struct PAList one, struct PAList other);
void PAPrintList(struct PAList List);
#endif
