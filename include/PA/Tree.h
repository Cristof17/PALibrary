//@Author Cristofor Rotsching
#ifndef INCLUDE_PA_TREE_H_
#define INCLUDE_PA_TREE_H_	1

#include <defs.h>
#include <types.h>
#include <stdlib.h>
#include <string.h>
#include <memory.h>

DllExport struct PATree PAAllocateTree();
DllExport struct PATree PACopyTree(struct PATree from, struct PATree to);
DllExport struct PATree PAInitialiseTree(struct PATree PA, struct PACount N, struct PACount M, struct PAList Adj, struct PAElement Source);
DllExport struct PATree PARuinTree(struct PATree PA);
DllExport struct PATree PADeleteTree(struct PATree PA);
DllExport PABool PATreeIsEqualTo(struct PATree one, struct PATree other);
DllExport PABool PATreeIsNotEqualTo(struct PATree one, struct PATree other);
#endif
