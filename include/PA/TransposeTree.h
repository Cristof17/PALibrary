//@Author Cristofor Rotsching
#ifndef PAGRAFTRANSPUS_H_
#define PAGRAFTRANSPUS_H_	1

#include <defs.h>
#include <types.h>
#include <stdlib.h>
#include <string.h>
// #include <memory.h>

DllExport struct PATransposeTree PAAllocateTransposeTree(struct PATree tree);
DllExport struct PATransposeTree PAInitialiseTransposeTree(struct PATransposeTree PA, struct PATree Tree);
DllExport struct PATransposeTree PACopyTransposeTree(struct PATransposeTree from, struct PATransposeTree to);
DllExport struct PATransposeTree PARuinTransposeTree(struct PATransposeTree PA);
DllExport struct PATransposeTree PADeleteTransposeTree(struct PATransposeTree PA);
DllExport PABool PATransposeTreeIsEqualTo(struct PATransposeTree one, struct PATransposeTree other);
DllExport PABool PATransposeTreeIsNotEqualTo(struct PATransposeTree one, struct PATransposeTree other);
DllExport HRESULT PATransposeTreeGetResult();
#endif
