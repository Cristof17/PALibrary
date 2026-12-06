//@Author Cristofor Rotsching

#include <defs.h>
#include <types.h>

DllExport struct PAElement PAAllocateElement()
{
    struct PAElement temp;
    return temp;
}
DllExport struct PAElement PAGetElementWithAddress(UIntPtr address)
{
    struct PAElement temp;
    temp.index = ((struct PAElement *)address)->index;
    temp.status = ((struct PAElement *)address)->status;
    return temp;
}
DllExport struct PAElement PAInitialiseElement(struct PAElement Element, PAData Value, PAStatus Value2)
{
    struct PAElement temp;
    temp = Element;
    // temp.index = Value;
    // temp.status = Value2;
    Element = temp;
    return Element;
}
DllExport void PAElementVisit(struct PAElement Element)
{
    Element.status = TRUE;
    return;
}
DllExport PABool PAElementIsVisited(struct PAElement Element)
{
    return Element.status;
}
DllExport void PAResetElementReset(struct PAElement Element)
{
    Element.status = FALSE;
    return;
}
DllExport static struct PAElement PACopyElement(struct PAElement from, struct PAElement to)
{
    struct PAElement temp;
    temp = from;
    to = temp;
    return to;
    // PAElementDelete(aux);
    // PAElementFinish(aux);
    // struct PAElement temp;
    // temp.index = PADataPerformCopy(from.index, to.index);
    // temp.status = PAStatusPerformCopy(from.status,to.status);
    // to.index = temp.index;
    // to.status = temp.status;
    // return to;
    // return temp;
} 

DllExport struct PAElement PARuinElemen(struct PAElement PA)
{
    struct PAElement temp;
    // temp.index = NULL;
    // temp.status = NULL;
    PA = temp;
    return PA; 
}

DllExport struct PAElement PADeleteElement(struct PAElement PA)
{
    return PA;
}
DllExport PAResult PAElementIsLessThan(struct PAElement one, struct PAElement other)
{
    PAResult result;
    // result = one.index < other.index ? PARESULT_LESS_THAN : PARESULT_GREATER_THAN;
    return result;
}
DllExport PAResult PAElementIsEqualTo(struct PAElement one,struct PAElement other)
{
    PAResult result;
    // result = (one.index == other.index) ? PARESULT_EQUAL : PARESULT_NOT_EQUAL;
    return result;
}
DllExport PAResult PAElementIsGreaterThan(struct PAElement one, struct PAElement other)
{
    PAResult result;
    // result = (one.index > other.index) ? PARESULT_GREATER_THAN : PARESULT_LESS_THAN;
    return result;
}
DllExport PAResult PAElementIsNotEqaulTo(struct PAElement one, struct PAElement other)
{
    PAResult result;
    // result = (one.index != other.index) ? PARESULT_NOT_EQUAL : PARESULT_EQUAL;
    return result;
}
