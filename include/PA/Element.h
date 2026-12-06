//@Author Cristofor Rotsching
#ifndef INCLUDE_PA_ELEMENT_H_
#define INCLUDE_PA_ELEMENT_H_	1

#include <defs.h>
#include <types.h>

#ifndef _WIN95
#elif defined _WIN95
#endif

DllExport struct PAElement PAAllocateElement();
DllExport struct PAElement PAInitialiseElement(struct PAElement PA, PAData Data, PAStatus Status);
DllExport void PAVisitElement(struct PAElement Element);
DllExport PABool PAElementIsVisited(struct PAElement Element);
DllExport void PAResetElement(struct PAElement Element);
DllExport struct PAElement PAGetElementWithAddress(UIntPtr address);
DllExport struct PAElement PARuinElement(struct PAElement PA);
DllExport struct PAElement PADeleteElement(struct PAElement PA);
DllExport struct PAElement PACopyElement(struct PAElement from, struct PAElement to);
DllExport PAResult PAElementIsLessThan(struct PAElement one, struct PAElement other);
DllExport PAResult PAElementIsEqualToElementOperatorEqual(struct PAElement one, struct PAElement other);
DllExport PAResult PAElementIsGreaterThan(struct PAElement one, struct PAElement other);
DllExport PAResult PAElementIsNotEqualTo(struct PAElement one, struct PAElement other);
#endif
