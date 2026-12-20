//@Author Cristofor Rotsching
#ifndef INCLUDE_PA_TRANSPOSE_TREE_
#define INCLUDE_PA_TRANSPOSE_TREE   1

#include <defs.h>
#include <types.h>
// #include <stdlib.h>
// #include <string.h>
// #include <memory.h>

DllExport struct PATransposeTree PAAllocateTransposeTree();
DllExport struct PATransposeTree PAInitialiseTransposeTree(struct PATransposeTree PA, UIntPtr Tree);
DllExport struct PATransposeTree PACopyTransposeTree(struct PATransposeTree from, struct PATransposeTree to);
DllExport struct PATransposeTree PARuinTransposeTree(struct PATransposeTree PA);
DllExport PABool PATransposeTreeIsEqualTo(struct PATransposeTree one, struct PATransposeTree other);
DllExport PABool PATransposeTreeIsNotEqualTo(struct PATransposeTree one, struct PATransposeTree other);
DllExport HRESULT PATransposeTreeGetResult();
#endif
