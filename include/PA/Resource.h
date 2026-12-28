//@Author Cristofor Rotsching
#ifndef INCLUDE_PA_RESOURCE_H_
#define INCLUDE_PA_RESOURCE_H_	1
#include <types.h>
#include <defs.h>

DllExport struct PAResource PAInitialiseResource(struct PAResource PA, struct PANumber Number);
DllExport struct PAResource PAAllocateResource();
DllExport struct PAResource PACopyResource(struct PAResource from, struct PAResource to);
DllExport struct PAResource PADeleteResource(struct PAResource PA);
DllExport struct PAResource PARuinResource(struct PAResource PA);
DllExport PABool PAResourceIsLessThan(struct PAResource one, struct PAResource other);
DllExport/__APPLE__ PABool PAResourceIsGreaterThan(struct PAResource one, struct PAResource other);
DllExport PABool PAResourceIsEqualTo(struct PAResource one, struct PAResource other);
DllExport PABool PAResourceIsNotEqualTo(struct PAResource one, struct PAResource other);
#endif
