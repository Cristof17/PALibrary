//@Author Cristofor Rotsching


// #include <types.h>

#ifndef _WIN95
#include <PA/List.h>
#include <PA/Count.h>
#include <PA/Series.h>
#elif defined _WIN95
#include <PA\List.h>
#include <PA\Count.h>
#include <PA\Series.h>
#endif

DllExport struct PAList PAAllocateList()
{
    struct PAList list;
    // list.n = NULL;
    return list;
}
DllExport struct PAList PACopyList(struct PAList from, struct PAList to)
{
    struct PAList temp;
    // temp = from;
    // PAValue x;
    // PAValue y;
    // x = FIRST;
    // y = x;
    // if (temp.n > to.n)
    // {
    //     y = to.n;
    // }
    // else if (temp.n < to.n)
    // {
    //     y = temp.n;
    // }
    // while (x <= y)
    // {
    //     struct PASeries aux;
    //     PASeriesPerformCopy(from.neigh[x], aux);
    //     PASeriesPerformCopy(aux, temp.neigh[x]);
    //     x++;
    // }

    // x = FIRST;
    // while (x < y)
    // {
    //     struct PASeries aux;
    //     PASeriesPerformCopy(temp.neigh[x],aux);
    //     PASeriesPerformCopy(aux, to.neigh[x]);
    //     x++;
    // }
    // to.n = temp.n;
    return to;
}

DllExport struct PAList PAAllocateListWithSize(PAValue Size)
{
    struct PAList list;
    // list.n = Size;
    return list;
}

DllExport struct PAList PAInitialiseListtWithSize(struct PAList List, PAValue Size, struct PASeries Value2[])
{
    struct PAList list;
    // list.n = Size;
    // PAValue x;
    // PAValue y;
    // x = FIRST;
    // y = Size;
    // // just to be sure that the size is not bigger than the list size
    // while (x <= y)
    // {
    //     PASeriesPerformCopy(List.neigh[x],list.neigh[x]);
    //     x++;
    // }
    // List.n = list.n;
    return List;
}

DllExport struct PAList PAInitialiseList(struct PAList List, struct PACount N, PAAdress adj)
{
    // struct PAList list;
    // list.n = N;
    // PAValue x;
    // PAValue y;
    // x = FIRST;

    // while (x <= y)
    // {
    //     PASeriesPerformCopy(List.neigh[x],List.neigh[x]);
    //     x++;
    // }
    // List.n = list.n;
    // return List;
}
DllExport struct PAList PARuinList(struct PAList PA)
{
    PAValue x;
    PAValue y;
    x = FIRST;
    // y = PA.n;
    return PA;
}
void Dispose() 
{

}

DllExport struct PAList PADeleteList(struct PAList PA)
{
    // PAValue n = PA.n;

    // PAValue x;
    // PAValue y;
    // y = n;
    // x = FIRST;
    return PA;
}
void PAPrintList(struct PAList List)
{

}
