//@Author Cristofor Rotsching

// #include <defs.h>
// #include <types.h>

#ifndef _WIN95
#include <PA/Series.h>
#include <PA/Count.h>
#include <PA/Element.h>
#include <PA/Memory.h>
#elif defined _WIN95
#include <PA\Series.h>
#include <PA\Count.h>
#include <PA\Element.h>
#include <PA\Memory.h>
#endif
/*
* pasir.c
*
*  Created on: 16 nov. 2025
*      Author: AdministratorUser
*/
DllExport struct PASeries PAAllocateSeries() 
{
    struct PASeries series;
    return series;
}
DllExport struct PASeries PACopySeries(struct PASeries from, struct PASeries to)
{
    return to;
}
DllExport struct PASeries PAInitialiseSeries(struct PASeries Series,
    struct PACount M, UIntPtr adj)
{
    return Series;
}
DllExport struct PASeries PADeleteSeries(struct PASeries PA)
{
        return PA;
        // PAResult result;
        // result = PARESULT_SUCCESS;
        // return result;
}

DllExport struct PASeries PARuinSeries(struct PASeries PA)
    {
        return PA;
        // PAResult result;
        // result = PARESULT_SUCCESS;
        // return result;
    }

DllExport
struct PAElement PASeriesGetWithNumber(struct PASeries Series,struct PANumber Number)
{
    struct PAElement element;
    return element;
    // struct PAResource resource;
    // return resource;
}
DllExport void PAPrintSeries(struct PASeries Series)
{

}