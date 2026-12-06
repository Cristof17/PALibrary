//@Author Cristofor Rotsching
// #include <BFS/Output.h>

#ifndef _WIN95
#include <PA/Output.h>
#include <BFS/Record.h>
#elif defined _WIN95
#include <PA\Output.h>
#include <BFS\Record.h>
#endif

DllExport struct PAOutput PAAllocateOutput()
{
    struct PAOutput Output;
    return Output;
}
DllExport struct PAOutput PAInitialiseOutput(struct PAOutput Output, struct BFSRecord Value)
{
    return Output;
}
DllExport PAResult PADeleteOutput(struct PAOutput Output)
{
    PAResult result;
    return result;
}
DllExport PAResult PARuinOutput(struct PAOutput PA)
{
    PAResult result = PARESULT_SUCCESS;
    return result;
}
DllExport void PAPrintOutput(PAResult Result)
{

}
