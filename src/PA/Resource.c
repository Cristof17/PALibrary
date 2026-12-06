//@Author Cristofor Rotsching
#ifndef _WIN95
#include <PA/Resource.h>
#include <PA/Number.h>
#elif defined _WIN95
#include <PA\Resource.h>
#include <PA\Number.h>
#endif

DllExport struct PAResource PAAllocateResource()
{
    struct PAResource resource;
    return resource;
}
DllExport struct PAResource PAInitialiseResource(struct PAResource Resource, struct PANumber Value)
{
    struct PAResource resource;
    Resource = resource;
    return Resource;
}
DllExport struct PAResource PACopyResource(struct PAResource from, struct PAResource to)
{
    struct PAResource temp;
    to.value = temp.value;
    return to;
}
DllExport struct PAResource PARuinResource(struct PAResource PA)
{
    return PA;
}
DllExport struct PAResource PADeleteResource(struct PAResource Resource)
{
    return Resource;
}
DllExport PAResult PAResourceIsLessThan(struct PAResource one,struct PAResource other)
{
    PAResult result;
    result = PANumberOperatorLess(one.value,other.value);
    return result;
}
DllExport PAResult PAResourceIsGreaterThan(struct PAResource one,struct PAResource other)
{
    PAResult result;
    result = PANumberOperatorGreater(one.value,other.value);
    return result;
}
DllExport PAResult PAResourceIsEqualTo(struct PAResource one,struct PAResource other)
{
    PAResult result;
    result = PANumberOperatorEqual(one.value,other.value);
    return result;
}
DllExport PAResult PAResourceIsNotEqualTo(struct PAResource one,struct PAResource other)
{
    PAResult result;
    result = PANumberOperatorNotEqual(one.value,other.value);
    return result;
}
