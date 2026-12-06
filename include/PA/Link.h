//@Author Cristofor Rotsching
#ifndef INCLUDE_PA_LINK_H_
#define INCLUDE_PA_LINK_H_	1

#include <defs.h>
#include <types.h>

DllExport struct PALink PAAllocateLink(struct PAPair pair);
DllExport struct PALink PACopyLink(struct PALink from, struct PALink to);
DllExport struct PALink PAInitialiseLink(struct PALink PA, struct PAPair Pair);
DllExport struct PALink PARuinLink(struct PALink PA);
DllExport struct PALink PADeleteLink(struct PALink PA);
DllExport PABool PALinkIsEqualTo(struct PALink one, struct PALink other);
DllExport PABool PALinkIsNotEqualTo(struct PALink one, struct PALink other);
#endif
