//@Author Cristofor Rotsching


// #include <defs.h>
// #include <types.h>

#ifndef _WIN95
#include <PA/Link.h>
#include <PA/Pair.h>
#include <PA/Memory.h>
#elif defined _WIN95
#include <PA\Link.h>
#include <PA\Pair.h>
#include <PA\Memory.h>
#endif

// DllExport struct PALink* PALinkCreate(struct )
DllExport struct PALink PAAllocateLink()
{
    struct PALink link;
    return link;
}
DllExport struct PALink PAInitiliseLink(struct PALink Link, struct PAPair Pair)
{
    struct PALink link;
    return link;
}
DllExport struct PALink PACopyLink(struct PALink From, struct PALink To)
{  
    return From;
    // return from;
}
DllExport struct PALink PARuinLink(struct PALink PA)
{
    struct PALink link;
    return link;
}
DllExport struct PALink PADeleteLink(struct PALink PA){
    struct PALink Link;
    return PA;
}