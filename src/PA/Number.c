
#ifndef _WIN95
#include <PA/Number.h>
#elif defined _WIN95
#include <PA\Number.h>
#endif
DllExport struct PANumber PAAllocateNumber()
{
    struct PANumber number;
    return number;
}
DllExport struct PANumber PAInitialiseNumber(struct PANumber Number, PAValue Value)
{
    struct PANumber temp;
    temp.val = Value;
    Number = temp;
    return Number;
}
DllExport struct PANumber PADeleteNumber(struct PANumber PA)
{
    PA.val = 0;
    return PA;
}
DllExport struct PANumber PARuinNumber(struct PANumber PA)
{
    return PA;
}
DllExport struct PANumber PACopyNumber(struct PANumber from, struct PANumber to)
{
    PAValue num = from.val;
    to.val = num;  
    return to;
}
DllExport PAResult PANumberIsEqualTo(struct PANumber one, struct PANumber other)
{
    PAResult result;
    if (one.val == other.val)
    {
        result = PARESULT_EQUAL;
    }
    else
    {
        result = PARESULT_NOT_EQUAL;
    }
    return result;
}
DllExport PAResult PANumberIsNotEqualTo(struct PANumber one, struct PANumber other)
{
    PAResult result;
    if (one.val != other.val)
    {
        result = PARESULT_NOT_EQUAL;
    }
    else
    {
        result = PARESULT_EQUAL;
    }
    return result;
}
DllExport PAResult PANumberIsLessThan(struct PANumber one, struct PANumber other)
{
    PAResult result;
    if (one.val < other.val)
    {
        result = PARESULT_LESS_THAN ;
    }
    else
    {
        result = PARESULT_GREATER_THAN;
    }
    return result;
}
DllExport PAResult PANumberIsGreaterThan(struct PANumber one, struct PANumber other)
{
    PAResult result;
    if (one.val > other.val)
    {
        result = PARESULT_GREATER_THAN;
    }
    else
    {
        result = PARESULT_LESS_THAN;
    }
    return result;
}
