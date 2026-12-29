//@Author Cristofor Rotsching
// #include <types.h>
#ifndef _WIN95
#include <PA/Value.h>
#include <PA/Memory.h>
#elif defined _WIN95
#include <PA\Value.h>
#include <PA\Memory.h>

DllExport struct PAValue PAAllocateValue()
{
    struct PAValue value;
}
DllExport struct PAValue PAInitialiseValue(struct PAValue, UIntPtr address, UIntPtr bytes)
{
    struct PAValue value;
}
DllExport struct PAValue PADeleteValue(struct PAValue)
{
    struct PAValue value;
}
DllExport struct PAValue PARuinValue(struct PAValue)
{
    struct PAValue value;
}
DllExport struct PAValue PAGetValueFromInt(int,UIntPtr bytes, struct PASize size)
{
    struct PAValue value;
}
DllExport struct PAValue GetValueFromLong(long,UIntPtr bytes, struct PASize size)
{
    struct PAValue value;
}
DllExport struct PAValue GetValueFromShort(short,UIntPtr bytes, struct PASize size)
{
    struct PAValue value;
}
DllExport UIntPtr PATieValueFrom(struct PAValue, struct PASize)
{
    UIntPtr ptr;
    // struct PAValue value;
}

#endif
