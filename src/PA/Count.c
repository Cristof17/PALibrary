//@Author Cristofor Rotsching
// #include <stdlib.h>
// #include <types.h>
#ifndef _WIN95
#include <PA/Count.h>
#include <PA/Number.h>
#elif defined _WIN95
#include <PA\Count.h>
#include <PA\Number.h>

#endif
DllExport struct PACount PAInitialiseCount(struct PACount Count, PAValue Value)
{
    struct PACount temp;
    // temp.number = Value;
    Count = temp;
    return Count;
}
DllExport struct PACount PARuinCount(struct PACount PA)
{  
    return PA;
}
DllExport struct PACount PADeleteCount(struct PACount PA)
{
    // PA.number = NULL;
    return PA;
}
DllExport PAResult PAPrintCount(struct PACount Count)
{
    PAResult result;
    return result;
}
// DllExport PASize PASizePerformInitialise(PASize Size, int value);
DllExport PAResult PACountIsLessThan(struct PACount one, struct PACount other)
{
    PAResult result;
    // result = (one.number < other.number) ? PARESULT_LESS_THAN : PARESULT_GREATER_THAN;
    return result;
}
DllExport PAResult PACountIsEqualTo(struct PACount one,struct PACount other)
{
    PAResult result;
    // result = (one.number == other.number) ? PARESULT_EQUAL : PARESULT_NOT_EQUAL;
    return result;
}
DllExport PAResult PACountIsGreaterThan(struct PACount one, struct PACount other)
{
    PAResult result;
    // result = (one.number > other.number) ? PARESULT_GREATER_THAN : PARESULT_LESS_THAN;
    return result;
}
DllExport PAResult PACountIsNotEqualTo(struct PACount one, struct PACount other)
{
    PAResult result;
    // result = (one.number != other.number) ? PARESULT_NOT_EQUAL : PARESULT_EQUAL;
    return result;
}
