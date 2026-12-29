//@Author Cristofor Rotsching
#ifndef INCLUDE_PA_VALUE_H_
#define INCLUDE_PA_VALUE_H_	1

#include <defs.h>
#include <types.h>

DllExport struct PAValue PAAllocateValue();
DllExport struct PAValue PAInitialiseValue(struct PAValue, UIntPtr address, UIntPtr bytes);
DllExport struct PAValue PADeleteValue(struct PAValue);
DllExport struct PAValue PARuinValue(struct PAValue);
DllExport struct UIntPtr PAGetValueFromInt(int,UIntPtr bytes, struct PASize size);
DllExport struct UIntPtr GetValueFromLong(long,UIntPtr bytes, struct PASize size);
DllExport struct UIntPtr GetValueFromShort(short,UIntPtr bytes, struct PASize size);
DllExport UIntPtr PATieValueFrom(struct PAValue, struct PASize); 
#endif
