//@Author Cristofor Rotsching
#ifndef INCLUDE_TYPES_H_
#define INCLUDE_TYPES_H_	1

#include <defs.h>
#include <stdlib.h>

#ifdef _WIN95
#else
#endif

typedef void* UIntPtr;
typedef void* PAAdress;
// typedef int ArrayListSize;
#ifdef _64BIT
typedef long ArrayListObject;
#else
typedef int ArrayListObject;
#endif
#ifdef _64BIT
typedef long ArrayListPosition;
typedef long ArrayListOffset;
#else
typedef long ArrayListOffset;
typedef int ArrayListPosition;
#endif

#ifdef _64BIT
typedef long ArrayListCount;
#else
typedef int ArrayListCount;
#endif

#ifdef _64BIT
typedef long ArrayListValue;
#else
typedef int ArrayListValue;
#endif
//#
// #pragma pack(push, 8)
// #pragma pack(push, 8)

// #pragma pack(show)
struct ArrayListPosition {
    ArrayListPosition position;
};
// #pragma pack(show)
struct ArrayList {
    // struct Position position;
    ArrayListObject elements[SIZE];
    ArrayListPosition place;
    // #pragma pack(8)
    ArrayListCount count;
    // #pragma pack(8)
    // long count;
};

#ifdef _WIN95
//#define short HALF_PTR;
#ifndef _64BIT
// #define PANumber int
#define PABool int
#define PAResult int
#else
// #define PANumber long long
#define PABool int
#define PAResult int
#endif //64BIT	
#else
// typedef int PANumber;

#ifndef _64BIT
// #define PANumber int
typedef int PAValue;
typedef int PABool;
typedef int PAResult;
typedef int ArrayListSize;
typedef int PAData;
typedef int PAStatus;
typedef int PAResult;
#else
// #define PANumber long long
typedef long PAValue;
typedef long PABool;
typedef long PAData;
typedef long PAStatus;
typedef long PAResult;
// @define 
typedef long long ArrayListSize;
#endif //#64BIT


struct PANumber;
// typedef int PAInt;
//#define PAInt int
// typedef int PAResource;
// typedef int PABool;
// typedef int PAResult;
// typedef int ArrayListSize;
// typedef int ArrayListObject;
// typedef int ArrayListPosition;
// #endif //WIN95
// struct Client;
//struct Client;
// struct Builder;
// struct Director;
// struct Target;
// struct NormalTree;
// struct Target;
struct Adapter;
struct PADestination;
struct PAArrow;
// struct ConcreteAggregate;
// struct Client ;
// struct PAInput;
// struct BFSAlgorithm;
struct PAData;
//struct BFSRecord;
struct PANormalTree;
struct Adaptee;
// struct BFSAlgorithm;
// struct BFSOutput;
// struct PAResult;
// struct ArrayList;
struct PAResource;
struct PACount;
struct PANormalTree;
struct PATransposeTree;
// struct BFSRecord;
// struct PACount;
// struct PAElement;
// struct PACount;
// typedef struct PAData PAData;
struct PASize;
struct PAInput;
struct PAOutput;
struct PAObject;
// struct PAResource;
struct PAData;
// struct PAValue;
struct List;
struct PAList;
struct PAMemory;
// struct PAStatus;
// struct PAFeature;
// struct PAValue;
// struct PADestination;
// struct PAPair;struct PAPair;
struct PAElement;
struct PADestination;
struct PAPair;
struct PAArrow;
struct BFSInput;
struct BFSRecord;
struct BFSOutput;
struct PASeries;
struct PATree;
struct PALink;
struct PAInt;
// struct ConcreteIterator;
// struct Iterator;
// struct PAList;
// struct PAFeature;
// struct PASeries;
// struct PAData;
// struct PALink;
// struct PATree;
// struct PAResource;
// struct Aggregate;
struct AdapterTarget;
struct AdapterClient;
struct Adapter;
// struct Adaptee;
// struct PAResult;
struct Adaptee;
// struct Adaptee;
struct Adapter;
struct IteratorClient;
struct Target;
struct Builder;
struct Director;
struct NormalTree;
struct Product ;
struct TransposeTree;
struct IteratorAggregate;
struct IteratorConcreteAggregate;
struct IteratorConcreteIterator;
struct IteratorIterator ;
struct BuilderClient ;
struct BFSProcedure;
struct Input;
struct Algorithm;
struct Output;
struct FlyweightClient;
struct FlyweightFlyweightFactory;
struct FlyweightConcreteFlyweight;
struct FlyweightUnsharedConcreteFlyweight;
struct FlyweightFlyweight;
struct BridgeAbstraction;
struct BridgeClient;
struct BridgeConcreteImplementorA;
struct BridgeConcreteImplementorB;
struct BridgeImplementor;
struct PrototypePrototype;
struct PrototypeClient;
struct PANumber {
	//  val;
	// long long val;
	PAValue val;
	// PADDING_1_BYTE(0);
};
struct PrototypeConcretePrototype1;
struct PrototypeConcretePrototype2;
struct Facade;
	// struct PASeries adj;
// };
	// struct PrototypePrototype prototype;
// };
	// struct PASeries adj;
// };
	// struct PASeries adgij_trans;
// };

// struct Input {
// 	struct Algorithm algorithm;
// };
// struct Output {

// };
struct Input {
	;
};
struct Algorithm {
	struct Input input;
};
// struct ArrayListPosition {
// 	int position;
// };
// struct ArrayList {
// 	// struct Position position;
// 	struct ArrayListPosition place;
// 	int objects[SIZE];
// };
// struct PASize {
// 	int digits;
// 	int value;
// 	int size;
// };
struct PASize {

 size_t size;
 char* value;
 char* digits;
};
struct PAResource {
	// struct
	// PA_INt
	// PAInt value;
	struct PANumber value;
	struct PASize size;
	// PADDING_1_BYTE(0);
};
struct PAStatus {
	PAValue visited;
};
struct PAData {
	struct PAResource resource;
	// PADDING_1_BYTE(0);
};
// #pragma pack(push, 8)
// #pragma pack(pop)
struct PAElement { 
	//	struct PAData data;
	struct PAData data;
	// struct PADestination Next;
	PAStatus status;

	struct PANumber index;
	// struct PAFeature type;
	// PADDING_1_BYTE(0);
};
struct PAFeature {
	PAValue kind;
};

struct PACount {
	// PADDING_1_BYTE(0);
	struct PANumber number;
};
// };

struct PASeries {
	struct PACount m;
	PAAdress adj;
	// struct PAElement* adj;
	// struct PAElement adj[SIZE];
};
struct PAList {
	struct PACount n;
	PAAdress neigh;
	// struct PAElement* neigh;
	// struct PASeries neigh[SIZE];
	// struct PANod Nod;
};
struct FlyweightFlyweightClient {
	// struct PASeries series;
	//PAInt todo;
	struct PASeries series;
};
struct FlyweightFlyweight {
	struct PAElement allState;
	//PAInt todo;
};
struct FlyweightFlyweightFactory {
	struct FlyweightFlyweight flyweight;
//	PAInt todo;
};
struct FlyweightConcreteFlyweight {
	struct PAList list;
	//PAInt todo;
};
struct FlyweightUnsharedConcreteFlyweight {
	struct PASeries intrinsicState;
	//PAInt todo;
};
struct PAObject
{
	PAAdress address;
	// long address;
};
struct PATree  {
	struct PACount n;
	struct PACount m;
	struct PAElement source;
	struct PAList adj;
};
struct PAMemory {
	// UIntPtr data;
	struct PAObject object;
	PAValue size;
};
struct BridgeAbstraction {
	struct PAElement elements[SIZE];
};
struct BridgeClient{
	struct PATree tree;
};
struct BridgeConcreteImplementorA {
	struct ArrayList list;
};
struct BridgeConcreteImplementorB {
};
//struct ArrayListObject {
//	ListObject object;
//};
// struct Position {
// 	PositionInt position;
// };
// struct BFSPorce

struct PAInput {
	struct PACount n;
	struct PACount m;
	struct PAElement source;
	struct PAList adj;
};
struct BFSRecord {
	struct PACount n;
	struct PAList d;
};
struct PAOutput {
	struct BFSRecord result;
};
struct PADestination {
    struct PAElement element;
};
struct PAPair {
	struct PAElement node;
	struct PAElement neigh;
	// PADDING_1_BYTE(2);
};
struct PAArrow {
	struct PAPair p;
};
struct BFSInput {
	struct PACount n;
	struct PACount m;
	struct PAElement source;
};
struct BFSOutput {
	struct BFSRecord result;
};
struct Output {
	//	struct PARezultat rezultat;
	//	struct BFSOutput outputBFS;
	};
	//struct PASeries
	//{
		//
		//};
struct PALink {
	struct PAPair p;
	// PADDING_1_BYTE(0);
};
// struct PAResult {
	// 	PA_INT code;
	// };
struct PANormalTree {
	struct PATree adj;
	//struct PAList adj;
};
struct PATransposeTree {
	struct PATree adj_trans;
	//struct PAList adj_trans;
};

struct FactoryProduct1 {
	struct PANormalTree tree;
};
struct FactoryProduct2 {
	struct PATransposeTree trans;
};

struct FactoryConcreteProduct 
{
	struct PANormalTree tree;
};
struct FactoryConcreteCreator {
	//NotmalTree
	struct PANormalTree tree;
};
struct FactoryConcreteCreator2 {
	//TransposeTree
	struct PATransposeTree tree;
};
struct FactoryCreator
{
	struct PANormalTree normalTree;
	struct PATransposeTree transposeTree;
};
struct FlyWeight {
	PAValue todo;
};
struct Adaptee {
	struct ArrayList list;
};
struct Adapter {
	struct Adaptee adaptee;
  //struct PAList list;
};
struct IteratorClient {
	struct PATree tree;
};
struct AdapterTarget {
	struct PAList list;
	//struct Adapter adapter;
};
struct AdapterClient {
	struct AdapterTarget target;
};
struct BuilderProduct {
	struct PATree tree;
};
struct Builder {
	// struct NormalTree NormalTree;
	// struct TransposeTree
	struct BuilderProduct product;
};
struct Director {
	struct Builder builder;
};
struct IteratorIterator  {
	struct PAList series;
};
struct IteratorAggregate {
	struct IteratorIterator iterator;
};
struct ConcreteBuilder {
	struct Builder builder;
};
struct IteratorConcreteIterator  {
	PAValue position;
};
struct IteratorConcreteAggregate {
	struct IteratorConcreteIterator iterator;
};
// struct BuilderProduct{
// };
struct PrototypePrototype {
	struct PASeries adj;
};
struct PrototypeClient {
	struct PrototypePrototype prototype;
};
struct PrototypeConcretePrototype1 {
	struct PASeries adj;
};
struct PrototypeConcretePrototype2 {
	struct PASeries adj_trans;
};
struct BFSProcedure {
	// struct PATree tree;
	struct BFSInput input;
	struct PAList adj;
	// struct 
	
};
struct Facade {
	struct PASeries series;
	struct PACount size;
	struct PAList list;
	struct PAElement element;
	struct PALink link;
	struct PAData data;
	struct FactoryCreator factory;
};
#endif
#endif
