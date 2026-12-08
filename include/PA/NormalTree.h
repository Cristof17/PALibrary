//@Author Cristofor Rotsching
#ifndef PAGRAFNORMAL_H_
#define PAGRAFNORMAL_H_	1

#include <defs.h>
#include <types.h>
DllExport struct PANormalTree PAAllocateNormalTree();
DllExport struct PANormalTree PAInitialiseNormalTree(struct PANormalTree PA, UIntPtr Tree);
DllExport struct PANormalTree PACopyNormalTree(struct PANormalTree from, struct PANormalTree to);
DllExport struct PANormalTree PARuinNormalTree(struct PANormalTree PA);
DllExport struct PANormalTree PADeleteNormalTree(struct PANormalTree PA);
DllExport struct PANormalTree PAGrafNormalBuildPart();
DllExport PABool PANormalTreeIsEqualTo(struct PANormalTree one, struct PANormalTree other);
DllExport PABool PANormalTreeIsNotEqualTo(struct PANormalTree one, struct PANormalTree other);
DllExport HRESULT PAGrafNormalGetResult();
#endif
