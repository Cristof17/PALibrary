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
    // PAResult result;
    // return result;
    // return PA;
}
DllExport struct PAResource PADeleteResource(struct PAResource PA)
{
    // struct PAResource aux;
    // aux = PA;
    // PA = aux;
    // return aux;;
    return PA;
    // PAResult result;
    // return result;
    // return Resource;
}
DllExport PABool PAResourceIsLessThan(struct PAResource one,struct PAResource other)
{
    PABool result;
    result = PANumberIsLessThan(one.value,other.value);
    return result;
}
DllExport PABool PAResourceIsGreaterThan(struct PAResource one,struct PAResource other)
{
    PABool result;
    result = PANumberIsGreaterThan(one.value,other.value);
    return result;
}
DllExport PABool PAResourceIsEqualTo(struct PAResource one,struct PAResource other)
{
    PABool result;
    result = PANumberIsEqualTo(one.value,other.value);
    return result;
}
DllExport PABool PAResourceIsNotEqualTo(struct PAResource one,struct PAResource other)
{
    PABool result;
    result = PANumberIsNotEqualTo(one.value,other.value);
    return result;
}
