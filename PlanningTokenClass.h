#pragma once

#include <AbstractClass.h>

#include <ASMMacros.h>
#include <EventClass.h>

class TechnoClass;
class EventClass;

class PlanningBranchClass
{
public:
	EventClass Packet;
	int MemberCount;
	int MemberIndex;
};
static_assert(sizeof(PlanningBranchClass) == 0x78);

class PlanningMemberClass
{
public:
	TechnoClass* Owner;
	EventClass* Order;
	int field_8;
	char field_C;
};
static_assert(sizeof(PlanningMemberClass) == 0x10);

class PlanningNodeClass
{
public:
	DEFINE_REFERENCE(DynamicVectorClass<PlanningNodeClass*>, Unknown1, 0xAC4B30u)
	DEFINE_REFERENCE(DynamicVectorClass<PlanningNodeClass*>, Unknown2, 0xAC4C18u)
	DEFINE_REFERENCE(DynamicVectorClass<PlanningNodeClass*>, Unknown3, 0xAC4C98u)

	DEFINE_REFERENCE(bool, PlanningModeActive, 0xAC4CF4u)

	static void __cdecl DrawAllBackground()
		JMP_STD(0x63B0A0);

	static void __cdecl DrawAllForeground()
		JMP_STD(0x63B150);


	// Runs the game's constructor over already-allocated storage.
	static PlanningNodeClass* Construct(void* pMemory, int field18)
	{
		return reinterpret_cast<PlanningNodeClass* (__thiscall*)(void*, int)>(0x633CC0u)(pMemory, field18);
	}

	//===========================================================================
	//===== Properties ==========================================================
	//===========================================================================

public:

	DynamicVectorClass<PlanningMemberClass*> PlanningMembers;
	int field_18;
	bool field_1C;
	DynamicVectorClass<PlanningBranchClass*> PlanningBranches;
	EventClass Packet;
	int field_A8;
	int field_AC;
	int BranchNumber;
	int field_B4;
};
static_assert(sizeof(PlanningNodeClass) == 0xB8);

class PlanningTokenClass
{
public:
	DEFINE_REFERENCE(DynamicVectorClass<PlanningTokenClass*>, Array, 0xAC4C78u)

	DEFINE_REFERENCE(DynamicVectorClass<EventClass*>, PendingEvents, 0xAC4B48u)
	DEFINE_REFERENCE(DynamicVectorClass<TechnoClass*>, ActiveRouteOwners, 0xAC4C40u)
	DEFINE_ARRAY_REFERENCE(int, [24], HouseRouteCounts, 0xAC4B84u)


	// Deletes planning tokens and clears route bookkeeping.
	static void ClearAll()
		{ JMP_STD(0x6370B0u); }

	// Runs the game's constructor over already-allocated storage.
	static PlanningTokenClass* Construct(void* pMemory, TechnoClass* pOwnerUnit)
	{
		return reinterpret_cast<PlanningTokenClass* (__thiscall*)(void*, TechnoClass*)>(0x635F20u)(pMemory, pOwnerUnit);
	}

	//===========================================================================
	//===== Properties ==========================================================
	//===========================================================================

public:
	TechnoClass* OwnerUnit;
	DynamicVectorClass<PlanningNodeClass*> PlanningNodes;
	bool field_1C;
	EventClass CurrentEvent;

	int field_8C;
	int ClosedLoopNodeCount;
	int StepsToClosedLoop;
	bool field_98;
	bool field_99;
};
static_assert(sizeof(PlanningTokenClass) == 0x9C);
