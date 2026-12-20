//@Author Cristofor Rotsching
// #include <stdlib.h>
// #include <types.h>
#ifndef _WIN95
#include <PA/Memory.h>
#include <defs.h>
#include <types.h>
// #include <PA/Number.h>
#elif defined _WIN95

#endif

DllExport struct PAMemory PAAllocateMemory()
{
    struct PAMemory PA;
    return PA;
}
DllExport struct PAMemory PAInitialiseMemory(struct PAMemory PA, struct PAObject object, PAValue size)
{
    // PA.address = data;
    PA.object = object;
    PA.size = size;
    return PA;
}
// DllExport struct PAMemory PAInitialiseMemoryWithSize(struct PAMemory PA, PAValue size)
// {
//     PA.size = size;
//     return PA;
// }
DllExport struct PAMemory PARuinMemory(struct PAMemory PA)
{
    // PA.address = 0;
    // PA.object = 
    //PAObjectPerformRuin(PA.object);
    PA.size = 0;
    return PA;
}
DllExport struct PAMemory PADeleteMemory(struct PAMemory PA)
{
    // PA.address = 0;
    PA.size = 0;
    return PA;
}

// DllExport PAMemory PAMemoryPerformConstruct(PASize size)
// {
//     size_t _size = PASizePerformConvertToStandard(size);
//     void* address = malloc (_size);
//     // struct PACount zies;
//     // PAMemory count;
//     // count = PAMemoryPerformConstruct(sizeof(PAMemory));
//     // count = malloc(size);
//     // count->number = (PAInt*) malloc (sizeof(PAInt));
//     //  struct PACount* aux;
//     // aux = (struct PACount*) malloc (sizeof(struct PACount));
//     // temp->number = Count->number;
//     // memcpy(aux->number,&value,sizeof(PAInt));
//     // memcpy(aux,count,sizeof(struct PACount));
//     // free(aux);
//     // countPointer->number = PANumberCreate(value);
//     // count->number = &value;
//     // struct PANumber number;
//     // zies.number = PANumberPerformConstruct();
//     // zies = PACountPerformInit(zies,zies.number);
//     // zies.number = PANumberPerformConstruct();
//     // size.number = Value;
//     // return zies;
//     // return countPointer;
//     // return zies;
//     // countPointer->number = PANumberCreate();
//     // return count;
//     return address;
// }
// DllExport int PAMemoryPerformRuin(PAMemory PA)
// {
//     //get the value at address pointed by stack pointer
//     //that corresponsds to parameter PA
//     //check each bit
//     //if is a one, place 0's
//     //if is a zero, leave it just like that
//     //return success
//     // struct PACount Empty;
//     // Empty.padding[0] = NULL;
//     // Empty.padding[1] = NULL;
//     // Empty.padding[2] = NULL;
//     // Empty.padding[3] = NULL;
//     // Empty.number.val = NULL;
//     // struct PACount Empty;
//     // Empty.number = PANumberPerformRuin(PA.number);
//     // PA.number = Empty.number;
//     // PA.padding[0] = Empty.padding[0];
//     // PA.padding[1] = Empty.padding[1];
//     // PA.padding[2] = Empty.padding[2];
//     // PA.padding[3] = Empty.padding[3];
//     // PA = {0, {0}};
//     // PA.number = 0;
//     // PAResult result;
//     // return result;
//     // return PARESULT_SUCCESS;
//     // return Empty;
//     int returnCode;
//     free(PA);
//     // free(PA->number);
//     // free(PA);
//     // returnCode = PARESULT_SUCCESS;
//     // returnCode = PANumberFinish(PA->number);
//     // free(PA);
//     return returnCode;
//     // return PA;    /
// }

// //PAResult PACountPrint(struct PACount* Count)
// //{
// //    PAResult result;
// //    return result;
// //}

// // DllExport struct PACount PACountPerformCopy(struct PACount from, struct PACount to)
// // {
// 	// struct PACount copy;
//     // to.number = from.number;
// 	// copy=PACountPerformConstruct(Count.number);
// 	// copy=PACountPerformInit(Count);
// 	// return to;
// // }
// // void PASize(PA_INT);
// // struct PACount PACountPerformPutValue(struct PACount Count, struct PANumber Value)
// // {
// 	// Count.number = Value;
// 	// return Count;
// // }
// // struct PAData PADataPerformPutResource(struct PAData, struct PAResource Resource)
// // {
// //     // struct PASize size;
// //     Count.number = Number;
// //     // return size;
// //     return Count;
// // }
// // struct PAResult PADataPerformRuin(struct PAData)
// // {

// // }
// // struct PAResult PADataPerformDelete(struct PAData)
// // {
// //     struct PAResult result;
// //     return result;
// // }
// // ]
