//@Author Cristofor Rotsching
#ifndef INCLUDE_BFSOUTPUT_H_
#define INCLUDE_BFSOUTPUT_H_	1

#include <defs.h>
#include <types.h>
DllExport struct PAOutput PAAllocateOutput();
DllExport struct PAOutput PAInitialiseOutput(struct PAOutput PA, struct BFSRecord Value);
DllExport struct PAOutput PADeleteOutput(struct PAOutput PA);
DllExport struct PAOutput PARuinOutput(struct PAOutput PA);
DllExport PABool PAOutputIsEqualTo(struct PAOutput one, struct PAOutput other);
DllExport PABool PAOutputIsNotEqualTo(struct PAOutput one, struct PAOutput other);
DllExport void PAPrintOutput(PAResult Result);
#endif
