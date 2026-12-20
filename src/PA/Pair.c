//@Author Cristofor Rotsching
/*@*/

// #include <types.h>
#ifndef _WIN95
#include <PA/Pair.h>
#include <PA/Element.h>
#elif defined _WIN95
#include <PA\Pair.h>
#include <PA\Element.h>
#endif

DllExport struct PAPair PAAllocatePair(struct PAElement node ,struct PAElement neigh)
{
    struct PAPair pair;
    return pair;
}
DllExport struct PAPair PAInitialisePair(struct PAPair Pair, struct PAElement Value, struct PAElement Value2)
{
    struct PAPair temp;
    Pair = temp;
    return Pair;
}
DllExport struct PAPair PACopyPair(struct PAPair from, struct PAPair to)
{
    struct PAPair temp;
    return temp;
    return temp;
}
DllExport struct PAPair PARuinPair(struct PAPair PA)
{
    return PA;
    // PAResult result;
    // return result;
    // return PA;
}
DllExport struct PAPair PADeletePair(struct PAPair PA)
{
    return PA;
    // PAResult result;
    // return result;
    // return PA;
}