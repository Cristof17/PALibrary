//@Author Cristofor Rotsching
/*
 * PAList.h
 *
 *  Created on: 16 nov. 2025
 *      Author: AdministratorUser
 */

#ifndef INCLUDE_PA_SERIES_H_
#define INCLUDE_PA_SERIES_H_	1

#include <defs.h>
#include <types.h>
#include <stdlib.h>
#include <string.h>
#include <memory.h>

DllExport struct PASeries PAAllocateSeries();
DllExport struct PASeries PAInitialiseSeries(struct PASeries  PA, struct PACount Count, struct PAElement adj[]);
DllExport struct PASeries PACopySeries(struct PASeries from, struct PASeries to);
DllExport struct PAResource PAGetSeries(struct PAData Data);
DllExport struct PASeries PADeleteSeries(struct PASeries PA);
DllExport struct PASeries PARuinSeries(struct PASeries PA);
DllExport PABool PASeriesIsEqualTo(struct PASeries one, struct PASeries other);
DllExport PABool PASeriesIsNotEqualTo(struct PASeries one, struct PASeries other);
DllExport void PAPrintSeries(struct PASeries Series);
#endif /* INCLUDE_PASIR_H_ */
