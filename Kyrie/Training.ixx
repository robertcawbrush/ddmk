export module Training;

import Core;

#include "../Core/Macros.h"

import Vars;



export void ToggleInfiniteHitPoints(bool enable)
{
	LogFunction(enable);

	static bool run = false;



	{
		auto addr = (appBaseAddr + 0x22DDD4);
		constexpr new_size_t size = 4;
		/*
		dmc4.exe+22DDD4 - F3 0F5C C1 - subss xmm0,xmm1
		dmc4.exe+22DDD8 - 0F2F D0    - comiss xmm2,xmm0
		*/

		if (!run)
		{
			backupHelper.Save(addr, size);
		}

		if (enable)
		{
			SetMemory(addr, 0x90, size, MemoryFlags_VirtualProtectDestination);
		}
		else
		{
			backupHelper.Restore(addr);
		}
	}



	run = true;
}

export void ToggleInfiniteMagicPoints(bool enable)
{
	LogFunction(enable);

	static bool run = false;



	// Devil Flux
	{
		auto addr = (appBaseAddr + 0x4C87A9);
		constexpr new_size_t size = 8;
		/*
		dmc4.exe+4C87A9 - F3 0F11 86 04250000 - movss [esi+00002504],xmm0
		dmc4.exe+4C87B1 - 76 08               - jna dmc4.exe+4C87BB
		*/

		if (!run)
		{
			backupHelper.Save(addr, size);
		}

		if (enable)
		{
			SetMemory(addr, 0x90, size, MemoryFlags_VirtualProtectDestination);
		}
		else
		{
			backupHelper.Restore(addr);
		}
	}

	// Devil Tick
	{
		auto addr = (appBaseAddr + 0x4C889E);
		constexpr new_size_t size = 8;
		/*
		dmc4.exe+4C889E - F3 0F11 86 04250000 - movss [esi+00002504],xmm0
		dmc4.exe+4C88A6 - 76 08               - jna dmc4.exe+4C88B0
		*/

		if (!run)
		{
			backupHelper.Save(addr, size);
		}

		if (enable)
		{
			SetMemory(addr, 0x90, size, MemoryFlags_VirtualProtectDestination);
		}
		else
		{
			backupHelper.Restore(addr);
		}
	}

	// Stinger, Kick 13, Lunar Phase, Rising Sun
	{
		auto addr = (appBaseAddr + 0x4D004B);
		constexpr new_size_t size = 8;
		/*
		dmc4.exe+4D004B - F3 0F11 86 04250000 - movss [esi+00002504],xmm0
		dmc4.exe+4D0053 - 76 08               - jna dmc4.exe+4D005D
		*/

		if (!run)
		{
			backupHelper.Save(addr, size);
		}

		if (enable)
		{
			SetMemory(addr, 0x90, size, MemoryFlags_VirtualProtectDestination);
		}
		else
		{
			backupHelper.Restore(addr);
		}
	}

	// Pin-Up
	{
		auto addr = (appBaseAddr + 0x5028FC);
		constexpr new_size_t size = 8;
		/*
		dmc4.exe+5028FC - F3 0F11 86 04250000 - movss [esi+00002504],xmm0
		dmc4.exe+502904 - 76 08               - jna dmc4.exe+50290E
		*/

		if (!run)
		{
			backupHelper.Save(addr, size);
		}

		if (enable)
		{
			SetMemory(addr, 0x90, size, MemoryFlags_VirtualProtectDestination);
		}
		else
		{
			backupHelper.Restore(addr);
		}
	}

	// Burst Attack
	{
		auto addr = (appBaseAddr + 0x8E42C);
		constexpr new_size_t size = 8;
		/*
		dmc4.exe+8E42C - F3 0F11 86 04250000 - movss [esi+00002504],xmm0
		dmc4.exe+8E434 - 76 08               - jna dmc4.exe+8E43E
		*/

		if (!run)
		{
			backupHelper.Save(addr, size);
		}

		if (enable)
		{
			SetMemory(addr, 0x90, size, MemoryFlags_VirtualProtectDestination);
		}
		else
		{
			backupHelper.Restore(addr);
		}
	}

	// Burst Attack Reset
	{
		auto addr = (appBaseAddr + 0x8E436);
		constexpr new_size_t size = 8;
		/*
		dmc4.exe+8E436 - F3 0F11 8E 04250000 - movss [esi+00002504],xmm1
		dmc4.exe+8E43E - F3 0F10 86 08250000 - movss xmm0,[esi+00002508]
		*/

		if (!run)
		{
			backupHelper.Save(addr, size);
		}

		if (enable)
		{
			SetMemory(addr, 0x90, size, MemoryFlags_VirtualProtectDestination);
		}
		else
		{
			backupHelper.Restore(addr);
		}
	}

	// Burst Attack Air
	{
		auto addr = (appBaseAddr + 0x8E9FB);
		constexpr new_size_t size = 8;
		/*
		dmc4.exe+8E9FB - F3 0F11 86 04250000 - movss [esi+00002504],xmm0
		dmc4.exe+8EA03 - 76 08               - jna dmc4.exe+8EA0D
		*/

		if (!run)
		{
			backupHelper.Save(addr, size);
		}

		if (enable)
		{
			SetMemory(addr, 0x90, size, MemoryFlags_VirtualProtectDestination);
		}
		else
		{
			backupHelper.Restore(addr);
		}
	}

	// Burst Attack Reset Air
	{
		auto addr = (appBaseAddr + 0x8EA05);
		constexpr new_size_t size = 8;
		/*
		dmc4.exe+8EA05 - F3 0F11 8E 04250000 - movss [esi+00002504],xmm1
		dmc4.exe+8EA0D - F3 0F10 86 08250000 - movss xmm0,[esi+00002508]
		*/

		if (!run)
		{
			backupHelper.Save(addr, size);
		}

		if (enable)
		{
			SetMemory(addr, 0x90, size, MemoryFlags_VirtualProtectDestination);
		}
		else
		{
			backupHelper.Restore(addr);
		}
	}



	run = true;
}

export void ToggleDisableTimer(bool enable)
{
	LogFunction(enable);

	static bool run = false;



	{
		auto addr = (appBaseAddr + 0x1540E1);
		constexpr new_size_t size = 2;
		/*
		dmc4.exe+1540E1 - 74 05       - je dmc4.exe+1540E8
		dmc4.exe+1540E3 - E8 98750400 - call dmc4.exe+19B680
		*/

		if (!run)
		{
			backupHelper.Save(addr, size);
		}

		if (enable)
		{
			Write<byte8>(addr, 0xEB);
		}
		else
		{
			backupHelper.Restore(addr);
		}
	}



	run = true;
}

// Nero DMCV Split
// Nero's attack table (dmc4.exe+CCD820, set at dmc4.exe+50F020, 0x38-byte
// entries) has two air Split entries keyed on command 9 (lock-on + forward +
// melee, air variant). Command 0xA is the same with the stick back, and no
// Nero air entry uses it, so pointing Split at 0xA makes lock-on + back +
// melee Split (as in DMC5) and lock-on + forward + melee in the air falls
// through to the normal air combo. Calibur (lock-on back then forward,
// command 0x52) sits earlier in the table and is unchanged.
constexpr off_t neroSplitCommandOffs[] =
{
	0xCCDCB8 + 0x10, // move 0x28
	0xCCDCF0 + 0x10, // move 0x1B
};

export void ToggleNeroDMCVSplit(bool enable)
{
	LogFunction(enable);

	static bool run = false;

	for_all(index, countof(neroSplitCommandOffs))
	{
		auto addr = (appBaseAddr + neroSplitCommandOffs[index]);
		constexpr new_size_t size = 4;

		if (!run)
		{
			backupHelper.Save(addr, size);
		}

		if (enable)
		{
			Write<uint32>(addr, 0xA);
		}
		else
		{
			backupHelper.Restore(addr);
		}
	}

	run = true;
}

// Nero Charge Shot
// Hits copy their attack status (0x6C bytes: name, +10 attack id, +18 attack
// levels, +2C damage types, +50 blown angle) from the shooter's list
// ([object+2AC], count +68, items +6C, item+C = status) at dmc4.exe+21C17C
// and dmc4.exe+21C2D9. Attack ids 7, 8, 9 are Blue Rose charge shot levels
// 1-3 and 0x10 is the level 3 bomb (dmc4_hook ATTACK_ID). Level 2's damage
// type B is 3 (blown 2, the big knockback; level 1's is 2, blown). With this
// on, level 2 hits use damage type B 0 (normal), so only level 3 knocks
// enemies away. Damage and everything else stay level 2's.
// Charge time: Nero's shot picks level 3 / 2 / 1 from the "reached" flags
// (+D) of command 0x26 / 0x24 / 0x21 (dmc4.exe+515B61). Those are gun hold
// commands of 420 / 240 / 60 frames. The command recognizer's hold step
// (dmc4.exe+53BA61, edi actor, ecx progress entry, esi step, word +A =
// frames) is hooked so for Nero level 1 never comes (frames above the
// 10000 cap) and levels 2 / 3 need 135 / 270 frames (2.25 s / 4.5 s).
namespaceStart(NeroChargeShot);

constexpr off_t hookOffs[] =
{
	0x21C17C,
	0x21C2D9,
};

constexpr byte8 hookBytes[] =
{
	0x8D, 0xB8, 0xC0, 0x00, 0x00, 0x00, // lea edi,[eax+000000C0]
};

constexpr off_t holdOff = 0x53BA61;

constexpr byte8 holdBytes[] =
{
	0x0F, 0xB7, 0x46, 0x0A,       // movzx eax,word ptr [esi+0A]
	0xF3, 0x0F, 0x10, 0x49, 0x10, // movss xmm1,[ecx+10]
};

constexpr off_t progressOff = 0x27B4;
constexpr off_t progressSize = 0x14;
constexpr uint32 chargeLv1Command = 0x21;
constexpr uint32 chargeLv2Command = 0x24;
constexpr uint32 chargeLv3Command = 0x26;
constexpr uint32 chargeLv1Frames = 0xFFFF;
constexpr uint32 chargeLv2Frames = 135;
constexpr uint32 chargeLv3Frames = 270;

constexpr uint32 statusSize = 0x6C;
constexpr uint32 chargeShotLv2 = 8;

constexpr off_t damageTypeBOff = 0x34;
constexpr uint32 damageTypeNormal = 0;

struct Copy
{
	byte8 * source;
	byte8 data[statusSize];
};

constexpr new_size_t copyCount = 8;

Copy copies[copyCount] = {};

template <typename T>
T & Field(byte8 * addr, off_t off)
{
	return *reinterpret_cast<T *>(addr + off);
}

// Returns the status the game copies into the hit.
byte8 * __cdecl OnStatus
(
	byte8 * object,
	byte8 * status
)
{
	if
	(
		!object ||
		!status ||
		(Field<uint32>(status, 0x10) != chargeShotLv2)
	)
	{
		return status;
	}

	Copy * copy = 0;

	for_all(index, copyCount)
	{
		if (copies[index].source == status)
		{
			copy = &copies[index];

			break;
		}
	}

	bool fresh = false;

	if (!copy)
	{
		for_all(index, copyCount)
		{
			if (!copies[index].source)
			{
				copy = &copies[index];
				fresh = true;

				break;
			}
		}
	}

	if (!copy)
	{
		return status;
	}

	copy->source = status;
	CopyMemory(copy->data, status, statusSize);

	Field<uint32>(copy->data, damageTypeBOff) = damageTypeNormal;

	if (fresh)
	{
		Log
		(
			"NeroChargeShot: level 2 status %p damage type B %u -> %u.",
			status,
			Field<uint32>(status, damageTypeBOff),
			damageTypeNormal
		);
	}

	return copy->data;
}

// Frames the hold step needs.
uint32 __cdecl OnHoldFrames
(
	byte8 * step,
	byte8 * actor,
	byte8 * entry
)
{
	uint32 frames = Field<uint16>(step, 0xA);

	if (Field<uint32>(actor, 0x19AC) != CHARACTER::NERO)
	{
		return frames;
	}

	if (entry == (actor + progressOff + (chargeLv1Command * progressSize)))
	{
		return chargeLv1Frames;
	}

	if (entry == (actor + progressOff + (chargeLv2Command * progressSize)))
	{
		return chargeLv2Frames;
	}

	if (entry == (actor + progressOff + (chargeLv3Command * progressSize)))
	{
		return chargeLv3Frames;
	}

	return frames;
}

bool Matches(byte8 * addr, const byte8 * bytes, new_size_t size)
{
	for_all(index, size)
	{
		if (addr[index] != bytes[index])
		{
			return false;
		}
	}

	return true;
}

export void Toggle(bool enable)
{
	LogFunction(enable);

	static bool run = false;
	static bool ok = false;
	static byte8 * hookFunc = 0;
	static byte8 * holdFunc = 0;

	if (!run)
	{
		ok = Matches((appBaseAddr + holdOff), holdBytes, sizeof(holdBytes));

		for_all(index, countof(hookOffs))
		{
			if (!Matches((appBaseAddr + hookOffs[index]), hookBytes, sizeof(hookBytes)))
			{
				ok = false;
			}
		}

		if (!ok)
		{
			Log("%s: unexpected bytes, not patched.", FUNC_NAME);
		}
		else
		{
			for_all(index, countof(hookOffs))
			{
				backupHelper.Save((appBaseAddr + hookOffs[index]), sizeof(hookBytes));
			}

			// eax hit, esi shooter, edx status (copied next with rep movsd).
			constexpr byte8 sect0[] =
			{
				0x60,                               // pushad
				0x52,                               // push edx
				0x56,                               // push esi
				0xE8, 0x00, 0x00, 0x00, 0x00,       // call OnStatus
				0x83, 0xC4, 0x08,                   // add esp,08
				0x89, 0x44, 0x24, 0x14,             // mov [esp+14],eax (saved edx)
				0x61,                               // popad
				0x8D, 0xB8, 0xC0, 0x00, 0x00, 0x00, // lea edi,[eax+000000C0]
				0xC3,                               // ret
			};

			auto func = CreateFunction(0, 0, FunctionFlags_NoReturn, sizeof(sect0));
			CopyMemory(func.sect0, sect0, sizeof(sect0));
			WriteCall((func.sect0 + 3), OnStatus);

			hookFunc = func.addr;

			backupHelper.Save((appBaseAddr + holdOff), sizeof(holdBytes));

			// Replaces movzx eax,[esi+0A]; movss xmm1,[ecx+10].
			constexpr byte8 holdSect0[] =
			{
				0x51,                         // push ecx
				0x52,                         // push edx
				0x51,                         // push ecx
				0x57,                         // push edi
				0x56,                         // push esi
				0xE8, 0x00, 0x00, 0x00, 0x00, // call OnHoldFrames
				0x83, 0xC4, 0x0C,             // add esp,0C
				0x5A,                         // pop edx
				0x59,                         // pop ecx
				0xF3, 0x0F, 0x10, 0x49, 0x10, // movss xmm1,[ecx+10]
				0xC3,                         // ret
			};

			auto holdFunction = CreateFunction(0, 0, FunctionFlags_NoReturn, sizeof(holdSect0));
			CopyMemory(holdFunction.sect0, holdSect0, sizeof(holdSect0));
			WriteCall((holdFunction.sect0 + 5), OnHoldFrames);

			holdFunc = holdFunction.addr;
		}
	}

	run = true;

	if (!ok)
	{
		return;
	}

	if (enable)
	{
		WriteCall((appBaseAddr + holdOff), holdFunc, 4);
	}
	else
	{
		backupHelper.Restore(appBaseAddr + holdOff);
	}

	for_all(index, countof(hookOffs))
	{
		auto addr = (appBaseAddr + hookOffs[index]);

		if (enable)
		{
			WriteCall(addr, hookFunc, 1);
		}
		else
		{
			backupHelper.Restore(addr);
		}
	}
}

namespaceEnd();



// Nero Air Taunt Jump
// DMC5's Ridin' High: a taunt in the air pushes Nero up like another jump,
// and he can Exceed or cancel out of it.
//
// Nero's only taunt is move 0x2B, started by dmc4.exe+512340 from his action
// check (vtable slot 0x360, dmc4.exe+511C60) on the ground only. That check
// only runs when actor+2530 is 1 (dmc4.exe+4C8A74), which it isn't in a
// normal jump, so the air taunt is started from slot 0x35C
// (dmc4.exe+511120), which the player update calls every frame right after
// the buttons are read (dmc4.exe+4C8A5A). Its update
// (dmc4.exe+534C20, from the move switch at dmc4.exe+52B110, slot 0x390)
// plays motion 0x30A. Part 0 zeroes the speeds (vertical speed actor+11F4,
// gravity actor+1204). Parts 1 and 2 wait for motion events, part 3 sets
// the taunt's own gravity and part 4 waits for vertical speed <= 0 and the
// floor before part 5 ends the move, so it already copes with the air.
//
// Jumps set their speeds in dmc4.exe+4CDB10 from a table at actor+1BEC,
// entry (row actor+1BF4 * 5 + column actor+1BF0), 0x24 bytes each: +0xC
// vertical speed, +0x18 gravity. The boost reuses the entry of Nero's last
// jump, so it rises like one.
//
// Cancel windows: actor+3874 + n*0x2C, n 0-3, 2 is open. Window 3 lets attack
// table moves and Exceed (dmc4.exe+5170E6) through.
// Enemy step calls slot 0x2AC (dmc4.exe+516D50) with reason 4.

namespaceStart(NeroAirTaunt);

constexpr uint32 tauntButton   = 8;
constexpr uint32 tauntMove     = 0x2B;
constexpr uint32 attackBank    = 12;
constexpr uint32 fallState     = 0xB;
constexpr uint32 stepReason    = 4;
// The sail: a slower, higher arc than a jump. Speed and gravity are the last
// jump's scaled so the rise takes 2 times as long and goes 1.25 times as
// high: time ratio a / b = 2, height ratio a^2 / b = 1.25. (4x was far too
// long in game.)
constexpr float  sailSpeedScale   = 0.625f;
constexpr float  sailGravityScale = 0.3125f;
// Sail down until falling this share of the start speed, then the normal fall.
constexpr float  sailEndShare     = 0.75f;
// The taunt animation (motion 0x30A) plays at normal speed up to holdFrame,
// then holds there so the kick stays out and the stand-up never plays. In
// game part 2 (motion event 2) came at frame 10, Nero still squatting, and
// part 3 (the stand-up) at frame 13. Parts advance when the motion event
// count (byte actor+2362) reaches the part number, so it is kept at 2 during
// the sail and any frame can be held. The sprint drop kick on the ground is
// the same move 0x2B (logged in game).
constexpr float  maxHoldFrame     = 300.0f;
constexpr uint8  maxEvents        = 2;
constexpr float  animSpeed        = 1.0f;
float            holdFrame        = 12.9f;
constexpr uint32 maxFrames        = 900;
constexpr new_size_t actorCount = 8;

constexpr off_t startAttackOff  = 0x4CBC50;
constexpr off_t frameUpdateOff  = 0x511120;
constexpr off_t moveUpdateOff   = 0x52B110;
constexpr off_t resetAirOff     = 0x516D50;
// Nero's three vtables: 0xC78F48, 0xC79408, 0xC7A630.
constexpr off_t frameUpdateSlots[]  = { 0xC792A4, 0xC79764, 0xC7A98C }; // + 0x35C
constexpr off_t moveUpdateSlots[]   = { 0xC792D8, 0xC79798, 0xC7A9C0 }; // + 0x390
constexpr off_t resetAirSlots[]     = { 0xC791F4, 0xC796B4, 0xC7A8DC }; // + 0x2AC

struct ActorData
{
	byte8 * actor;
	bool    active;
	bool    boostPending;
	uint32  uses;
	uint32  frames;
	uint32  fallingFrames;
	float   speed;
	float   gravity;
	// The jump's own gravity, handed to the normal fall.
	float   jumpGravity;
	byte8 * lastMotion;
	float   lastFrame;
	// Height and vertical speed driven here (in game the taunt dropped
	// Nero quickly when only actor+11F4 was set).
	float   y;
	float   vy;
	float   startY;
	float   yaw;
	// The whole position is set here every update so the taunt's own root
	// motion can't shake the arc (it looked jagged in game).
	float   x;
	float   z;
	// Inertia: forward speed kept after the fall starts, until landing or an
	// enemy step. The fall state itself dropped Nero straight down in game.
	bool    drifting;
};

ActorData actors[actorCount] = {};
bool enabled = false;
uint32 usesPerAir = 1;
// Experimental: the game's own enemy steps also give air taunts back.
bool anyStepResets = false;
// Air taunt sound and trail, defined further down.
void SpawnTrail(byte8 * actor);
void EndTrail(byte8 * actor);
extern bool trailEnabled;
extern bool soundEnabled;
extern bool soundTest;
void PlayGameSound(byte8 * actor);
constexpr uint32 jumpButton = 4;
// Forward speed along Nero's facing, same units as actor+2400.
float forwardSpeed = 12.0f;
// Forward speed kept through the fall after the taunt.
float fallSpeed = 12.0f;

// sin and cos without the C runtime (good to ~1e-6 on [-pi, pi]).
void SinCos(float angle, float & sine, float & cosine)
{
	constexpr float pi    = 3.14159265f;
	constexpr float twoPi = 6.28318531f;

	for_all(index, 8)
	{
		if (angle > pi)
		{
			angle -= twoPi;
		}
		else if (angle < -pi)
		{
			angle += twoPi;
		}
	}

	auto Series = [](float x, bool cosineSeries)
	{
		float x2   = (x * x);
		float term = cosineSeries ? 1.0f : x;
		float sum  = term;
		uint32 n   = cosineSeries ? 0 : 1;
		for_all(index, 10)
		{
			term *= (-x2 / static_cast<float>((n + 1) * (n + 2)));
			n    += 2;
			sum  += term;
		}

		return sum;
	};

	sine   = Series(angle, false);
	cosine = Series(angle, true);
}

typedef void(__cdecl * StartAttack_t)(byte8 * actor, uint32 move);
StartAttack_t StartAttack = 0;

template <typename T>
T & Field(byte8 * addr, off_t off)
{
	return *reinterpret_cast<T *>(addr + off);
}

ActorData * FindActor(byte8 * actor, bool create)
{
	for_all(index, actorCount)
	{
		if (actors[index].actor == actor)
		{
			return &actors[index];
		}
	}

	if (!create)
	{
		return 0;
	}

	for_all(index, actorCount)
	{
		if (!actors[index].actor)
		{
			actors[index] = {};
			actors[index].actor = actor;

			return &actors[index];
		}
	}

	return 0;
}

bool ReadJump(byte8 * actor, uint32 row, uint32 column, float & speed, float & gravity)
{
	auto table = Field<byte8 *>(actor, 0x1BEC);
	if
	(
		!table ||
		(row > 0x40) ||
		(column > 4)
	)
	{
		return false;
	}

	auto entry = (table + (((row * 5) + column) * 0x24));

	speed   = Field<float>(entry, 0xC);
	gravity = Field<float>(entry, 0x18);

	return
	(
		(speed > 0.0f) &&
		(speed < 1000.0f) &&
		(gravity < 0.0f) &&
		(gravity > -1000.0f)
	);
}

bool InTaunt(byte8 * actor)
{
	return
	(
		(Field<uint32>(actor, 0x1A14) == attackBank) &&
		(Field<uint32>(actor, 0x1A74) == tauntMove)
	);
}

// Hand the arc back to the game: fall state with the arc's vertical speed,
// gravity and forward speed (in game, falling with them left at 0 kept Nero
// frozen in the air).
void Fall(byte8 * actor, ActorData & data)
{
	data.active = false;

	EndTrail(actor);

	auto Carry = [&]()
	{
		Field<float>(actor, 0x11F4) = data.vy;
		// Same gravity as the sail so the fall continues the same arc (the
		// jump's own, 3 times heavier, made a sharp bend in game).
		Field<float>(actor, 0x1204) = data.gravity;
		Field<float>(actor, 0x2400) = forwardSpeed;
		Field<float>(actor, 0x2408) = data.yaw;
	};

	Carry();

	auto vtable = Field<byte8 *>(actor, 0);
	auto SetState = *reinterpret_cast<void(__thiscall **)(byte8 *, uint32)>(vtable + 0x234);
	SetState(actor, fallState);

	Carry();

	auto & flags = Field<uint32>(actor, 0x1A64);
	flags = ((flags & ~1u) | 2u);

	data.drifting = (fallSpeed > 0.0f);
}

// Each frame after the taunt: keep moving forward until Nero lands.
void Drift(byte8 * actor, ActorData & data)
{
	if (!data.drifting)
	{
		return;
	}

	if (Field<uint32>(actor, 0x1A64) & 1)
	{
		data.drifting = false;

		return;
	}

	auto dt = Field<float>(actor, 0x1C);
	if
	(
		!(dt > 0.0f) ||
		(dt > 4.0f)
	)
	{
		dt = 1.0f;
	}

	float sine   = 0;
	float cosine = 0;
	SinCos(data.yaw, sine, cosine);

	Field<float>(actor, 0x40) += (sine   * fallSpeed * dt);
	Field<float>(actor, 0x48) += (cosine * fallSpeed * dt);
}

bool TryStart(byte8 * actor)
{
	if (Field<uint32>(actor, 0x19AC) != CHARACTER::NERO)
	{
		return false;
	}

	auto flags = Field<uint32>(actor, 0x1A64);

	// Landed: uses come back.
	if (flags & 1)
	{
		auto data = FindActor(actor, false);
		if (data)
		{
			data->uses = 0;
		}
	}

	if (!(Field<uint32>(actor, 0x1924) & tauntButton))
	{
		return false;
	}

	auto Refuse = [](const char *)
	{
		return false;
	};

	if
	(
		!(flags & 2) ||
		(flags & 1) ||
		(flags & 0x40)
	)
	{
		return Refuse("not in the air");
	}

	// During an attack only when its melee cancel window is open (also lets
	// a taunt chain from our own taunt once the window is opened below).
	if
	(
		(flags & 4) &&
		(Field<uint32>(actor, (0x3874 + (3 * 0x2C))) != 2)
	)
	{
		return Refuse("attack window closed");
	}

	// Same checks as the ground taunt (dmc4.exe+512340).
	{
		auto vtable = Field<byte8 *>(actor, 0);
		auto IsMoveUnlocked = *reinterpret_cast<bool(__thiscall **)(byte8 *, uint32)>(vtable + 0x1CC);
		if (!IsMoveUnlocked(actor, tauntMove))
		{
			return Refuse("taunt locked");
		}
	}

	// The ground taunt also needs byte actor+2FB0 == 1; it reads 0 in the
	// air (in game), so it is left out here.

	auto data = FindActor(actor, true);
	if
	(
		!data ||
		(data->uses >= usesPerAir)
	)
	{
		return Refuse("no uses left");
	}

	float speed   = 0;
	float gravity = 0;

	if
	(
		!ReadJump(actor, Field<uint32>(actor, 0x1BF4), Field<uint32>(actor, 0x1BF0), speed, gravity) &&
		!ReadJump(actor, 0, 0, speed, gravity)
	)
	{
		Log
		(
			"NeroAirTaunt: no jump speed (table %p row %u column %u).",
			Field<byte8 *>(actor, 0x1BEC),
			Field<uint32>(actor, 0x1BF4),
			Field<uint32>(actor, 0x1BF0)
		);

		return false;
	}

	data->uses++;
	data->drifting      = false;
	data->active        = true;
	data->boostPending  = true;
	data->frames        = 0;
	data->fallingFrames = 0;
	data->speed         = (speed   * sailSpeedScale);
	data->gravity       = (gravity * sailGravityScale);
	data->jumpGravity   = gravity;
	data->lastMotion    = 0;

	Log
	(
		"NeroAirTaunt: start, row %u column %u speed %g gravity %g, use %u of %u.",
		Field<uint32>(actor, 0x1BF4),
		Field<uint32>(actor, 0x1BF0),
		speed,
		gravity,
		data->uses,
		usesPerAir
	);

	StartAttack(actor, tauntMove);

	Field<uint32>(actor, 0x1924) &= ~tauntButton;

	if (soundEnabled)
	{
		PlayGameSound(actor);
	}

	if (trailEnabled)
	{
		SpawnTrail(actor);
	}

	return true;
}

void __fastcall FrameUpdate(byte8 * actor, void *)
{
	reinterpret_cast<void(__thiscall *)(byte8 *)>(appBaseAddr + frameUpdateOff)(actor);

	if (!enabled)
	{
		return;
	}

	if
	(
		soundTest &&
		(Field<uint32>(actor, 0x19AC) == CHARACTER::NERO)
	)
	{
		soundTest = false;

		PlayGameSound(actor);
	}

	// Hold the arc's position between move updates too.
	auto data = FindActor(actor, false);
	if
	(
		data &&
		data->active &&
		!data->boostPending &&
		InTaunt(actor)
	)
	{
		Field<float>(actor, 0x40) = data->x;
		Field<float>(actor, 0x44) = data->y;
		Field<float>(actor, 0x48) = data->z;
	}
	else if (data)
	{
		Drift(actor, *data);
	}

	TryStart(actor);
}

void Update(byte8 * actor)
{
	auto data = FindActor(actor, false);
	if
	(
		!data ||
		!data->active
	)
	{
		return;
	}

	if (!InTaunt(actor))
	{
		data->active = false;

		EndTrail(actor);

		return;
	}

	// Landed during the taunt: the game finishes it on the ground.
	if (Field<uint32>(actor, 0x1A64) & 1)
	{
		data->active = false;
		data->uses   = 0;

		EndTrail(actor);

		return;
	}

	data->frames++;

	auto part = Field<uint32>(actor, 0x1A18);


	// Part 0 zeroed the speeds on this update; now push up.
	if
	(
		data->boostPending &&
		(part >= 1)
	)
	{
		data->boostPending = false;

		data->x      = Field<float>(actor, 0x40);
		data->y      = Field<float>(actor, 0x44);
		data->z      = Field<float>(actor, 0x48);
		data->startY = data->y;
		data->vy     = data->speed;
		// Facing (actor+1C48, as dmc4.exe+4CB7B8 copies it to the move
		// direction actor+2408).
		data->yaw    = Field<float>(actor, 0x1C48);
	}

	if (data->boostPending)
	{
		return;
	}

	// Move Nero along the jump arc here and keep the game's own vertical
	// speed and gravity at 0. Also no taunt slide and no floor pull
	// (dmc4.exe+4C8B92). actor+1C is the update's time step.
	{
		auto dt = Field<float>(actor, 0x1C);
		if
		(
			!(dt > 0.0f) ||
			(dt > 4.0f)
		)
		{
			dt = 1.0f;
		}

		data->y  += (data->vy * dt);
		data->vy += (data->gravity * dt);

		// Forward along the facing: x by sin, z by cos (dmc4.exe+4CDB80).
		if (forwardSpeed > 0.0f)
		{
			float sine   = 0;
			float cosine = 0;
			SinCos(data->yaw, sine, cosine);

			data->x += (sine   * forwardSpeed * dt);
			data->z += (cosine * forwardSpeed * dt);
		}

		Field<float>(actor, 0x40) = data->x;
		Field<float>(actor, 0x44) = data->y;
		Field<float>(actor, 0x48) = data->z;

		Field<float>(actor, 0x11F4) = 0.0f;
		Field<float>(actor, 0x1204) = 0.0f;
		Field<float>(actor, 0x2400) = 0.0f;
		Field<uint32>(actor, 0x1A60) &= ~1u;
	}

	// Open every cancel window, melee (3) included for Exceed.
	for_all(index, 4)
	{
		Field<uint32>(actor, (0x3874 + (index * 0x2C))) = 2;
	}

	// Slow the taunt animation, then hold the pose ([actor+301C]+4C is the
	// motion frame).
	{
		auto motion = Field<byte8 *>(actor, 0x301C);
		if (motion)
		{
			auto & frame = Field<float>(motion, 0x4C);

			if
			(
				(motion == data->lastMotion) &&
				(frame > data->lastFrame) &&
				((frame - data->lastFrame) < 10.0f)
			)
			{
				frame = (data->lastFrame + ((frame - data->lastFrame) * animSpeed));
			}

			// Hold the kick once part 1 has played motion 0x30A from the start.
			if
			(
				(part >= 2) &&
				(frame > holdFrame)
			)
			{
				frame = holdFrame;
			}

			data->lastMotion = motion;
			data->lastFrame  = frame;
		}
	}

	if
	(
		(data->vy <= -(data->speed * sailEndShare)) ||
		(part >= 3) ||
		(data->frames >= maxFrames)
	)
	{
		Log
		(
			"NeroAirTaunt: fall after %u updates, part %u, height %g above start.",
			data->frames,
			part,
			(data->y - data->startY)
		);

		Fall(actor, *data);
	}
}

void __fastcall MoveUpdate(byte8 * actor, void *)
{
	if (enabled)
	{
		auto data = FindActor(actor, false);
		if
		(
			data &&
			data->active &&
			!data->boostPending &&
			InTaunt(actor) &&
			(Field<uint8>(actor, 0x2362) > maxEvents)
		)
		{
			Field<uint8>(actor, 0x2362) = maxEvents;
		}
	}

	reinterpret_cast<void(__thiscall *)(byte8 *)>(appBaseAddr + moveUpdateOff)(actor);

	if (enabled)
	{
		Update(actor);
	}
}

void __fastcall ResetAir(byte8 * actor, void *, uint32 reason)
{
	// Only a step the player jumped for: the game also enemy-steps by itself
	// during attacks when actor+3928 is set (dmc4.exe+53A3F1).
	if
	(
		enabled &&
		(reason == stepReason) &&
		(
			anyStepResets ||
			(Field<uint32>(actor, 0x1924) & jumpButton)
		)
	)
	{
		auto data = FindActor(actor, false);
		if (data)
		{
			data->uses = 0;
		}
	}

	// Any enemy step ends the drift.
	if
	(
		enabled &&
		(reason == stepReason)
	)
	{
		auto data = FindActor(actor, false);
		if (data)
		{
			data->drifting = false;
		}
	}

	reinterpret_cast<void(__thiscall *)(byte8 *, uint32)>(appBaseAddr + resetAirOff)(actor, reason);
}

// Off: one air taunt per jump, back on landing or a jumped enemy step.
// On: uses (1 to 5) per jump, back on any enemy step.
export void SetExperimental(bool enable, uint32 uses)
{
	anyStepResets = enable;
	usesPerAir    = enable ? ((uses < 1) ? 1 : (uses > 5) ? 5 : uses) : 1;
}

constexpr float forwardSpeeds[] = { 0.0f, 6.0f, 12.0f, 18.0f, 36.0f };

// Sound. Nero's code plays sounds with dmc4.exe+85DE20 (thiscall, ecx the
// sound manager [dmc4.exe+F25390]; bank, id, actor, actor, joint (4),
// callback dmc4.exe+18DF50, 0; ret 1C), e.g. dmc4.exe+524D86. Banks are
// actor+2340, +2344 (most calls; in game ids 0-250 were gunshots, ricochets,
// footsteps, metal, then Nero's voice lines) and +2348. +236C crashed the
// game in a test, so it is left out. Calibur's own sound comes from its
// animation, so the id is found by testing.
constexpr off_t soundManagerOff  = 0xF25390;
constexpr off_t playSoundOff     = 0x85DE20;
constexpr off_t soundCallbackOff = 0x18DF50;
constexpr off_t soundBankOffs[]  = { 0x2340, 0x2344, 0x2348 };

// Found by testing in game: bank actor+2340, id 42 is the start of Calibur's
// sound.
bool   soundEnabled = true;
uint32 soundBank    = 0;
uint32 soundId      = 42;
bool   soundTest    = false;

void PlayGameSound(byte8 * actor)
{
	auto manager = *reinterpret_cast<byte8 **>(appBaseAddr + soundManagerOff);
	auto bank    = Field<byte8 *>(actor, soundBankOffs[(soundBank < countof(soundBankOffs)) ? soundBank : 1]);
	if
	(
		!manager ||
		!bank
	)
	{
		return;
	}

	typedef void(__thiscall * PlayGameSound_t)(byte8 *, byte8 *, uint32, byte8 *, byte8 *, uint32, void *, uint32);
	auto func = reinterpret_cast<PlayGameSound_t>(appBaseAddr + playSoundOff);
	func(manager, bank, soundId, actor, actor, 4, (appBaseAddr + soundCallbackOff), 0);
}

export void SetSound(bool enable)
{
	soundEnabled = enable;
}

// Trail. Calibur's first part (dmc4.exe+533FFB) spawns Nero effect 0x12,
// the colored trail, with dmc4.exe+187540 (eax 1, edx effect; actor, -1,
// -1, 0x14, actor; ret 14) and keeps it in the actor's effect list
// (actor+320C, 0x80 entries of 0xC: object, 2, tag 5; if actor+380C < 0
// it calls the object's slot 0x40 instead). Its next part removes tag 5
// entries with the object's slot 0x70 (dmc4.exe+5341C0).
constexpr off_t  spawnEffectOff = 0x187540;
constexpr uint32 trailEffect    = 0x12;
constexpr uint32 trailTag       = 5;

bool trailEnabled = true;

typedef byte8 *(__cdecl * SpawnEffect_t)(byte8 * actor, uint32 effect);
SpawnEffect_t SpawnEffect = 0;

void SpawnTrail(byte8 * actor)
{
	if (!SpawnEffect)
	{
		return;
	}

	auto effect = SpawnEffect(actor, trailEffect);
	if (!effect)
	{
		return;
	}

	if (Field<int32>(actor, 0x380C) < 0)
	{
		auto vtable = Field<byte8 *>(effect, 0);
		(*reinterpret_cast<void(__thiscall **)(byte8 *)>(vtable + 0x40))(effect);

		return;
	}

	for_all(index, 0x80)
	{
		auto entry = (actor + 0x320C + (index * 0xC));
		if (Field<byte8 *>(entry, 0))
		{
			continue;
		}

		Field<byte8 *>(entry, 0) = effect;
		Field<uint32>(entry, 4)  = 2;
		Field<uint32>(entry, 8)  = trailTag;

		return;
	}
}

void EndTrail(byte8 * actor)
{
	if (!trailEnabled)
	{
		return;
	}

	for_all(index, 0x80)
	{
		auto entry  = (actor + 0x320C + (index * 0xC));
		auto effect = Field<byte8 *>(entry, 0);
		if
		(
			!effect ||
			(Field<uint32>(entry, 8) != trailTag)
		)
		{
			continue;
		}

		auto vtable = Field<byte8 *>(effect, 0);
		(*reinterpret_cast<void(__thiscall **)(byte8 *)>(vtable + 0x70))(effect);

		Field<byte8 *>(entry, 0) = 0;
	}
}

export void SetTrail(bool enable)
{
	trailEnabled = enable;
}

// Motion frame of the taunt the air pose holds at (test setting).
export void SetHoldFrame(float frame)
{
	holdFrame = (frame < 1.0f) ? 1.0f : (frame > maxHoldFrame) ? maxHoldFrame : frame;
}

// 0 Off, 1 Short, 2 Medium, 3 Long, 4 Longer (twice Long).
export void SetForward(uint32 index)
{
	forwardSpeed = forwardSpeeds[(index < countof(forwardSpeeds)) ? index : 2];
}

// Same steps, for the fall after the taunt.
export void SetFallArc(uint32 index)
{
	fallSpeed = forwardSpeeds[(index < countof(forwardSpeeds)) ? index : 2];
}

export void Toggle(bool enable)
{
	LogFunction(enable);

	static bool run = false;

	if (!run)
	{
		constexpr byte8 sect0[] =
		{
			0x8B, 0x44, 0x24, 0x04,       // mov eax,[esp+04]
			0x8B, 0x4C, 0x24, 0x08,       // mov ecx,[esp+08]
			0x6A, 0xFF,                   // push -01
			0xE8, 0x00, 0x00, 0x00, 0x00, // call dmc4.exe+4CBC50
			0xC3,                         // ret
		};

		auto func = CreateFunction(0, 0, FunctionFlags_NoReturn, sizeof(sect0));
		CopyMemory(func.sect0, sect0, sizeof(sect0));
		WriteCall((func.sect0 + 0xA), (appBaseAddr + startAttackOff));

		StartAttack = reinterpret_cast<StartAttack_t>(func.addr);

		// cdecl (actor, effect) -> dmc4.exe+187540.
		constexpr byte8 effectSect0[] =
		{
			0x8B, 0x4C, 0x24, 0x04,       // mov ecx,[esp+04]
			0x8B, 0x54, 0x24, 0x08,       // mov edx,[esp+08]
			0x51,                         // push ecx
			0x6A, 0x14,                   // push 14
			0x6A, 0xFF,                   // push -01
			0x6A, 0xFF,                   // push -01
			0x51,                         // push ecx
			0xB8, 0x01, 0x00, 0x00, 0x00, // mov eax,00000001
			0xE8, 0x00, 0x00, 0x00, 0x00, // call dmc4.exe+187540
			0xC3,                         // ret
		};

		auto effectFunc = CreateFunction(0, 0, FunctionFlags_NoReturn, sizeof(effectSect0));
		CopyMemory(effectFunc.sect0, effectSect0, sizeof(effectSect0));
		WriteCall((effectFunc.sect0 + 0x15), (appBaseAddr + spawnEffectOff));

		SpawnEffect = reinterpret_cast<SpawnEffect_t>(effectFunc.addr);
	}

	enabled = enable;

	if (!enable)
	{
		for_all(index, actorCount)
		{
			actors[index] = {};
		}
	}

	constexpr new_size_t slotCount =
	(
		countof(frameUpdateSlots) +
		countof(moveUpdateSlots) +
		countof(resetAirSlots)
	);
	static bool slotOk[slotCount] = {};
	new_size_t slotIndex = 0;

	auto Slot = [&]
	(
		off_t slotOff,
		off_t funcOff,
		void * hook
	)
	{
		auto addr = (appBaseAddr + slotOff);
		auto & ok = slotOk[slotIndex++];

		if (!run)
		{
			// Other exe builds have other addresses: leave them alone.
			ok = (*reinterpret_cast<byte8 **>(addr) == (appBaseAddr + funcOff));
			if (!ok)
			{
				Log("%s: slot %X does not hold %X, not patched.", FUNC_NAME, slotOff, funcOff);
			}
			else
			{
				backupHelper.Save(addr, 4);
			}
		}

		if (!ok)
		{
			return;
		}

		if (enable)
		{
			Write<void *>(addr, hook);
		}
		else
		{
			backupHelper.Restore(addr);
		}
	};

	for_all(index, countof(frameUpdateSlots))
	{
		Slot(frameUpdateSlots[index], frameUpdateOff, FrameUpdate);
	}
	for_all(index, countof(moveUpdateSlots))
	{
		Slot(moveUpdateSlots[index], moveUpdateOff, MoveUpdate);
	}
	for_all(index, countof(resetAirSlots))
	{
		Slot(resetAirSlots[index], resetAirOff, ResetAir);
	}

	run = true;
}

namespaceEnd();

// Dante's style switch (dmc4.exe+4D7240) picks Darkslayer (4) when the
// pressed style button matches the current style. Turning the jne that guards
// "mov [esi+00017518],4" into a jmp makes that press just reselect the same
// style.
// Game style ids: 0 Swordmaster, 1 Gunslinger, 2 Trickster, 3 Royalguard,
// 4 Darkslayer. Each one confirmed in game.
// The array below is in menu order: Trickster, Swordmaster, Gunslinger,
// Royalguard.
constexpr off_t darkslayerDoubleTapOffs[] =
{
	0x4D72B0, // Trickster
	/*
	dmc4.exe+4D72A9 - 83 BE 18750100 02 - cmp dword ptr [esi+00017518],02
	dmc4.exe+4D72B0 - 75 0F             - jne dmc4.exe+4D72C1
	*/
	0x4D73C5, // Swordmaster
	/*
	dmc4.exe+4D73BE - 83 BE 18750100 00 - cmp dword ptr [esi+00017518],00
	dmc4.exe+4D73C5 - 75 0C             - jne dmc4.exe+4D73D3
	*/
	0x4D736D, // Gunslinger
	/*
	dmc4.exe+4D7367 - 39 9E 18750100    - cmp [esi+00017518],ebx (ebx = 1)
	dmc4.exe+4D736D - 75 0C             - jne dmc4.exe+4D737B
	*/
	0x4D730F, // Royalguard
	/*
	dmc4.exe+4D7308 - 83 BE 18750100 03 - cmp dword ptr [esi+00017518],03
	dmc4.exe+4D730F - 75 0F             - jne dmc4.exe+4D7320
	*/
};

// enable[index] true: double tapping that style switches to Darkslayer
// (game default). Same order as darkslayerDoubleTapOffs.
export void UpdateDarkslayerDoubleTap(const bool (&enable)[4])
{
	static bool run = false;

	for_all(index, countof(darkslayerDoubleTapOffs))
	{

		auto addr = (appBaseAddr + darkslayerDoubleTapOffs[index]);
		constexpr new_size_t size = 1;

		if (!run)
		{
			backupHelper.Save(addr, size);
		}

		if (enable[index])
		{
			backupHelper.Restore(addr);
		}
		else
		{
			Write<byte8>(addr, 0xEB);
		}
	}

	run = true;
}


// Three Sky Stars In Devil Trigger
// Sky Star is Trickster move 0x5C. dmc4.exe+4D7B16 counts it in
// [actor+174C0] (reset on landing) and allows it while the count is 0, or
// while it is 1 or less in Devil Trigger ([actor+174AC] != 0). Raising that
// compare to 2 allows a third one in Devil Trigger, as in DMC5.
export void ToggleThreeSkyStars(bool enable)
{
	LogFunction(enable);

	static bool run = false;

	{
		auto addr = (appBaseAddr + 0x4D7B2E);
		constexpr new_size_t size = 1;
		/*
		dmc4.exe+4D7B26 - 8B 86 C0740100 - mov eax,[esi+000174C0]
		dmc4.exe+4D7B2C - 83 F8 01       - cmp eax,01
		dmc4.exe+4D7B2F - 7E 0E          - jle dmc4.exe+4D7B3F
		*/

		if (!run)
		{
			backupHelper.Save(addr, size);
		}

		if (enable)
		{
			Write<byte8>(addr, 2);
		}
		else
		{
			backupHelper.Restore(addr);
		}
	}

	run = true;
}



// Linked Dashes Without Devil Trigger
// Trickster's Dash is move 0x5B. dmc4.exe+4D7ADD starts it (state 0x24) at
// once in Devil Trigger (vtable slot 0x31C), but outside it refuses while the
// previous state ([actor+1A00]) is already a dash, so dashes can't be linked.
// Making the Devil Trigger branch unconditional links them as in DMC5.
export void ToggleLinkedDashes(bool enable)
{
	LogFunction(enable);

	static bool run = false;
	static bool ok = false;

	auto addr = (appBaseAddr + 0x4D7AEB);
	constexpr new_size_t size = 1;
	/*
	dmc4.exe+4D7AE9 - 3C 01                - cmp al,01
	dmc4.exe+4D7AEB - 74 09                - je dmc4.exe+4D7AF6
	dmc4.exe+4D7AED - 83 BE 001A0000 24    - cmp dword ptr [esi+00001A00],24
	dmc4.exe+4D7AF4 - 74 C2                - je dmc4.exe+4D7AB8
	*/

	if (!run)
	{
		ok =
		(
			(addr[0] == 0x74) &&
			(addr[1] == 0x09) &&
			(addr[3] == 0xBE) &&
			(addr[8] == 0x24)
		);

		if (!ok)
		{
			Log("%s: unexpected bytes, not patched.", FUNC_NAME);
		}
		else
		{
			backupHelper.Save(addr, size);
		}
	}

	run = true;

	if (!ok)
	{
		return;
	}

	if (enable)
	{
		Write<byte8>(addr, 0xEB);
	}
	else
	{
		backupHelper.Restore(addr);
	}
}



// Air Taunt Ecstasy
// Taunt in the air makes Dante do Lucifer's air lock-on back attack (Ecstasy,
// the rose throw that launches enemies and detonates Lucifer's pins), with
// whatever devil arm he has equipped. Port of dmc4_hook's "Taunt Ecstasy"
// (MIT, github.com/muhopensores/dmc4_hook, src/mods/InputStates.cpp) to the
// 2019 Special Edition exe.
//
// Dante (player actor) offsets used here:
// 0x1924 buttons pressed this frame. Taunt is 8 (dmc4.exe+4C9DC0 maps config
//        slot 0 to bit 8; Nero's taunt at dmc4.exe+512363 tests it).
// 0x19AC character, 0 Dante.
// 0x1A64 state flags: 1 on the ground, 2 in the air, 4 in an attack,
//        0x40 grounded-only actions (dmc4.exe+4CD310 checks these).
// 0x2374 7 weapon pointers. Weapon id at weapon+0x1880: 4 Rebellion,
//        5 Gilgamesh, 6 Lucifer, 7-9 guns.
// 0x23A4 equipped melee weapon id.
// 0x3874 cancel windows, 0x2C each; window 3 is melee, 2 means open.
//
// Dante's attack table (dmc4.exe+CCE6F0) lists air Ecstasy as move 0x37
// (Lucifer, lock-on back + melee, air only). The game starts table moves with
// dmc4.exe+4CBC50 (eax actor, ecx move, push -1), which sets move bank 12.
// Move 0x37 runs dmc4.exe+502AC0: it plays motion 0x412 and detonates the
// pins. Lucifer's own update (vtable slot 0xC0, dmc4.exe+56B520) throws the
// rose while the owner is in motion 0x411 or 0x412, so Lucifer has to be
// visible (weapon+0x188C) for the throw even when it isn't equipped.
// Lucifer's SetVisible (slot 0x1D0, dmc4.exe+56D0E0) resets the rose, so it
// is held off while the rose is out.

namespaceStart(AirTauntEcstasy);

constexpr uint32 tauntButton     = 8;
constexpr uint32 moveId          = 0x37;
constexpr uint32 luciferId       = 6;
constexpr uint32 roseFrames      = 200;
constexpr new_size_t actorCount  = 8;

constexpr off_t danteCheckActionsOff = 0x4D7900;
constexpr off_t danteCheckActionsSlots[] =
{
	0xC77A88, // Dante vtable 0xC77728 + 0x360
	0xC77FB0, // second Dante vtable, same slot
};
constexpr off_t luciferUpdateOff     = 0x56B520;
constexpr off_t luciferUpdateSlot    = 0xC7F838; // Lucifer vtable 0xC7F778 + 0xC0
constexpr off_t luciferSetVisibleOff = 0x56D0E0;
constexpr off_t luciferSetVisibleSlot= 0xC7F948; // Lucifer vtable 0xC7F778 + 0x1D0
constexpr off_t startAttackOff       = 0x4CBC50;

bool enabled = false;

struct RoseData
{
	byte8 * lucifer;
	uint32  framesLeft;
};

RoseData roses[actorCount] = {};

typedef void(__cdecl * StartAttack_t)(byte8 * actor, uint32 move);
StartAttack_t StartAttack = 0;

template <typename T>
T & Field(byte8 * addr, off_t off)
{
	return *reinterpret_cast<T *>(addr + off);
}

RoseData * FindRose(byte8 * lucifer)
{
	for_all(index, actorCount)
	{
		if (roses[index].lucifer == lucifer)
		{
			return &roses[index];
		}
	}

	return 0;
}

RoseData * NewRose(byte8 * lucifer)
{
	auto rose = FindRose(lucifer);
	if (rose)
	{
		return rose;
	}

	for_all(index, actorCount)
	{
		if (!roses[index].lucifer)
		{
			roses[index].lucifer = lucifer;
			return &roses[index];
		}
	}

	return 0;
}

byte8 * FindLucifer(byte8 * actor)
{
	for_all(index, 7)
	{
		auto weapon = Field<byte8 *>(actor, (0x2374 + (index * 4)));
		if
		(
			weapon &&
			(Field<uint32>(weapon, 0x1880) == luciferId)
		)
		{
			return weapon;
		}
	}

	return 0;
}

bool TryStart(byte8 * actor)
{
	if (Field<uint32>(actor, 0x19AC) != CHARACTER::DANTE)
	{
		return false;
	}

	if (!(Field<uint32>(actor, 0x1924) & tauntButton))
	{
		return false;
	}

	// Air only, same test the game uses for air-only table moves.
	auto flags = Field<uint32>(actor, 0x1A64);
	if
	(
		!(flags & 2) ||
		(flags & 1) ||
		(flags & 0x40)
	)
	{
		return false;
	}

	// During another attack, only when its melee cancel window is open.
	if
	(
		(flags & 4) &&
		(Field<uint32>(actor, (0x3874 + (3 * 0x2C))) != 2)
	)
	{
		return false;
	}

	// Move unlocked (Dante vtable slot 0x1CC).
	{
		auto vtable = Field<byte8 *>(actor, 0);
		auto IsMoveUnlocked = *reinterpret_cast<bool(__thiscall **)(byte8 *, uint32)>(vtable + 0x1CC);
		if (!IsMoveUnlocked(actor, moveId))
		{
			return false;
		}
	}

	auto lucifer = FindLucifer(actor);
	if (!lucifer)
	{
		return false;
	}

	auto rose = NewRose(lucifer);
	if (!rose)
	{
		return false;
	}

	rose->framesLeft = roseFrames;

	Field<bool>(lucifer, 0x188C) = true;

	StartAttack(actor, moveId);

	// Keep the game from also starting its own taunt this frame.
	Field<uint32>(actor, 0x1924) &= ~tauntButton;

	return true;
}

bool __fastcall CheckActions(byte8 * actor, void *)
{
	if
	(
		enabled &&
		TryStart(actor)
	)
	{
		// What the original returns after it starts an attack.
		return false;
	}

	return reinterpret_cast<bool(__thiscall *)(byte8 *)>(appBaseAddr + danteCheckActionsOff)(actor);
}

void __fastcall LuciferUpdate(byte8 * lucifer, void *)
{
	reinterpret_cast<void(__thiscall *)(byte8 *)>(appBaseAddr + luciferUpdateOff)(lucifer);

	auto rose = FindRose(lucifer);
	if (!rose)
	{
		return;
	}

	auto owner = Field<byte8 *>(lucifer, 0x1888);

	if (rose->framesLeft)
	{
		rose->framesLeft--;
	}

	// Still throwing.
	if
	(
		owner &&
		(Field<uint32>(owner, 0x1A14) == 12) &&
		(Field<uint32>(owner, 0x1A74) == moveId)
	)
	{
		return;
	}

	if (rose->framesLeft)
	{
		return;
	}

	// Put Lucifer away again unless it was equipped in the meantime.
	if
	(
		owner &&
		(Field<uint32>(owner, 0x23A4) != luciferId)
	)
	{
		Field<bool>(lucifer, 0x188C) = false;
	}

	*rose = {};
}

void __fastcall LuciferSetVisible(byte8 * lucifer, void *, uint32 visible)
{
	auto rose = FindRose(lucifer);
	if (rose)
	{
		// Skip the rose reset while ours is out. Showing it just sets the flag.
		if (static_cast<uint8>(visible))
		{
			Field<bool>(lucifer, 0x188C) = true;
		}

		return;
	}

	reinterpret_cast<void(__thiscall *)(byte8 *, uint32)>(appBaseAddr + luciferSetVisibleOff)(lucifer, visible);
}

export void Toggle(bool enable)
{
	LogFunction(enable);

	static bool run = false;

	if (!run)
	{
		constexpr byte8 sect0[] =
		{
			0x8B, 0x44, 0x24, 0x04,       // mov eax,[esp+04]
			0x8B, 0x4C, 0x24, 0x08,       // mov ecx,[esp+08]
			0x6A, 0xFF,                   // push -01
			0xE8, 0x00, 0x00, 0x00, 0x00, // call dmc4.exe+4CBC50
			0xC3,                         // ret
		};

		auto func = CreateFunction(0, 0, FunctionFlags_NoReturn, sizeof(sect0));
		CopyMemory(func.sect0, sect0, sizeof(sect0));
		WriteCall((func.sect0 + 0xA), (appBaseAddr + startAttackOff));

		StartAttack = reinterpret_cast<StartAttack_t>(func.addr);
	}

	enabled = enable;

	if (!enable)
	{
		// Put back any Lucifer we pulled out.
		for_all(index, actorCount)
		{
			auto & rose = roses[index];
			if (!rose.lucifer)
			{
				continue;
			}

			auto owner = Field<byte8 *>(rose.lucifer, 0x1888);
			if
			(
				owner &&
				(Field<uint32>(owner, 0x23A4) != luciferId)
			)
			{
				Field<bool>(rose.lucifer, 0x188C) = false;
			}

			rose = {};
		}
	}

	static bool slotOk[4] = {};
	new_size_t slotIndex = 0;

	auto Slot = [&]
	(
		off_t slotOff,
		off_t funcOff,
		void * hook
	)
	{
		auto addr = (appBaseAddr + slotOff);
		auto & ok = slotOk[slotIndex++];

		if (!run)
		{
			// Other exe builds have other addresses: leave them alone.
			ok = (*reinterpret_cast<byte8 **>(addr) == (appBaseAddr + funcOff));
			if (!ok)
			{
				Log("%s: slot %X does not hold %X, not patched.", FUNC_NAME, slotOff, funcOff);
			}
			else
			{
				backupHelper.Save(addr, 4);
			}
		}

		if (!ok)
		{
			return;
		}

		if (enable)
		{
			Write<void *>(addr, hook);
		}
		else
		{
			backupHelper.Restore(addr);
		}
	};

	for_all(index, countof(danteCheckActionsSlots))
	{
		Slot(danteCheckActionsSlots[index], danteCheckActionsOff, CheckActions);
	}
	Slot(luciferUpdateSlot    , luciferUpdateOff    , LuciferUpdate    );
	Slot(luciferSetVisibleSlot, luciferSetVisibleOff, LuciferSetVisible);

	run = true;
}

namespaceEnd();



// Mustang Height
// Mustang is Dante state 0x29 (dmc4.exe+4EF980, motion 0x111). A Trickster
// dash (state 0x24) that runs into an enemy sets actor+17515
// (dmc4.exe+4DAF56), and the dash's last part switches to 0x29 while style is
// held (dmc4.exe+4EDF1B). The rise comes from the motion itself. Part 0
// zeroes the speeds (dmc4.exe+4EFA3C writes actor+11F4). Part 3
// (dmc4.exe+4EFC07) waits for the rise to end, then sets gravity actor+1204
// from the gravity table (dmc4.exe+4EFC41), and Dante flies under gravity.
//
// To raise the height, Dante's height (actor+44) is stored at the start. When
// gravity is set he has risen `rise` and is still going up at speed v, so the
// normal peak is rise + v^2 / (2 * -gravity). His speed is replaced with the
// one that reaches scale times that peak:
// v' = sqrt(2 * -gravity * (scale * peak - rise)).

namespaceStart(MustangHeight);

constexpr new_size_t actorCount = 8;
float heightScale = 1.0f;

constexpr off_t startOff = 0x4EFA3C;
constexpr off_t riseOff  = 0x4EFC41;

constexpr byte8 startBytes[] =
{
	0xF3, 0x0F, 0x11, 0x83, 0xF4, 0x11, 0x00, 0x00, // movss [ebx+000011F4],xmm0
};

constexpr byte8 riseBytes[] =
{
	0xD9, 0x9B, 0x04, 0x12, 0x00, 0x00, // fstp dword ptr [ebx+00001204]
};

struct ActorData
{
	byte8 * actor;
	float   startY;
};

ActorData actors[actorCount] = {};

template <typename T>
T & Field(byte8 * addr, off_t off)
{
	return *reinterpret_cast<T *>(addr + off);
}

ActorData * FindActor(byte8 * actor)
{
	for_all(index, actorCount)
	{
		if (actors[index].actor == actor)
		{
			return &actors[index];
		}
	}

	return 0;
}

float SquareRoot(float value)
{
	if (value <= 0.0f)
	{
		return 0.0f;
	}

	float result = (value > 1.0f) ? value : 1.0f;
	for_all(index, 32)
	{
		result = (0.5f * (result + (value / result)));
	}

	return result;
}

void __cdecl OnStart(byte8 * actor)
{
	if (Field<uint32>(actor, 0x19AC) != CHARACTER::DANTE)
	{
		return;
	}

	auto data = FindActor(actor);
	if (!data)
	{
		data = FindActor(0);
	}

	if (!data)
	{
		return;
	}

	data->actor  = actor;
	data->startY = Field<float>(actor, 0x44);
}

void __cdecl OnRise(byte8 * actor)
{
	auto data = FindActor(actor);
	if (!data)
	{
		return;
	}

	auto rise = (Field<float>(actor, 0x44) - data->startY);

	*data = {};

	auto gravity = Field<float>(actor, 0x1204);
	auto & velocity = Field<float>(actor, 0x11F4);

	if
	(
		(rise <= 0.0f) ||
		(gravity >= 0.0f)
	)
	{
		return;
	}

	// Dante is still going up when gravity starts, so the normal peak is the
	// rise so far plus the climb left at the current speed: v^2 / (2 * -g).
	auto speed = (velocity > 0.0f) ? velocity : 0.0f;
	auto peak = (rise + ((speed * speed) / (2.0f * -gravity)));

	// Speed that reaches heightScale times that peak instead.
	auto climb = ((peak * heightScale) - rise);
	if (climb > 0.0f)
	{
		auto newSpeed = SquareRoot(2.0f * -gravity * climb);
		if (newSpeed > speed)
		{
			velocity = newSpeed;
		}
	}

	Log("Mustang %gx: normal peak %g, new peak %g (speed %g -> %g)", heightScale, peak, (peak * heightScale), speed, velocity);
}

bool Matches(byte8 * addr, const byte8 * bytes, new_size_t size)
{
	for_all(index, size)
	{
		if (addr[index] != bytes[index])
		{
			return false;
		}
	}

	return true;
}

export void Toggle(bool enable)
{
	LogFunction(enable);

	static bool run = false;
	static bool ok = false;
	static byte8 * startFunc = 0;
	static byte8 * riseFunc = 0;

	if (!run)
	{
		ok =
		(
			Matches((appBaseAddr + startOff), startBytes, sizeof(startBytes)) &&
			Matches((appBaseAddr + riseOff ), riseBytes , sizeof(riseBytes ))
		);

		if (!ok)
		{
			Log("%s: unexpected bytes, not patched.", FUNC_NAME);
		}
		else
		{
			backupHelper.Save((appBaseAddr + startOff), sizeof(startBytes));
			backupHelper.Save((appBaseAddr + riseOff ), sizeof(riseBytes ));

			{
				// xmm0 is used again right after, so keep it.
				constexpr byte8 sect0[] =
				{
					0xF3, 0x0F, 0x11, 0x83, 0xF4, 0x11, 0x00, 0x00, // movss [ebx+000011F4],xmm0
					0x83, 0xEC, 0x10,                               // sub esp,10
					0x0F, 0x11, 0x04, 0x24,                         // movups [esp],xmm0
					0x60,                                           // pushad
					0x53,                                           // push ebx
					0xE8, 0x00, 0x00, 0x00, 0x00,                   // call OnStart
					0x83, 0xC4, 0x04,                               // add esp,04
					0x61,                                           // popad
					0x0F, 0x10, 0x04, 0x24,                         // movups xmm0,[esp]
					0x83, 0xC4, 0x10,                               // add esp,10
					0xC3,                                           // ret
				};

				auto func = CreateFunction(0, 0, FunctionFlags_NoReturn, sizeof(sect0));
				CopyMemory(func.sect0, sect0, sizeof(sect0));
				WriteCall((func.sect0 + 0x11), OnStart);

				startFunc = func.addr;
			}

			{
				constexpr byte8 sect0[] =
				{
					0xD9, 0x9B, 0x04, 0x12, 0x00, 0x00, // fstp dword ptr [ebx+00001204]
					0x60,                               // pushad
					0x53,                               // push ebx
					0xE8, 0x00, 0x00, 0x00, 0x00,       // call OnRise
					0x83, 0xC4, 0x04,                   // add esp,04
					0x61,                               // popad
					0xC3,                               // ret
				};

				auto func = CreateFunction(0, 0, FunctionFlags_NoReturn, sizeof(sect0));
				CopyMemory(func.sect0, sect0, sizeof(sect0));
				WriteCall((func.sect0 + 8), OnRise);

				riseFunc = func.addr;
			}
		}
	}

	run = true;

	if (!ok)
	{
		return;
	}

	if (enable)
	{
		WriteCall((appBaseAddr + startOff), startFunc, 3);
		WriteCall((appBaseAddr + riseOff ), riseFunc , 1);
	}
	else
	{
		backupHelper.Restore(appBaseAddr + startOff);
		backupHelper.Restore(appBaseAddr + riseOff );

		for_all(index, actorCount)
		{
			actors[index] = {};
		}
	}
}

export void Set(uint32 index)
{
	constexpr float scales[] =
	{
		1.0f,
		1.25f,
		1.5f,
		1.75f,
		2.0f,
	};

	if (index >= countof(scales))
	{
		index = 0;
	}

	heightScale = scales[index];

	Toggle(index != 0);
}

namespaceEnd();



// Ground Trick
// DMC5's Trickster move: hold lock-on, back then forward + style. Dante
// tricks to the enemy like Air Trick but comes out on the ground.
//
// The game has no back-forward + style command, but its command recognizer
// (dmc4.exe+53B390, definitions at dmc4.exe+E84AC8) already tracks
// lock-on back-forward + melee (command 0x52) and + gun (0x55). Each command
// keeps its progress in actor+27B4+(id*14); byte 0 is the step reached. Both
// commands sit on step 3 (waiting for their button) for 15 frames after the
// forward, and a style press doesn't reset them. Ending on forward also
// satisfies lock-on forward + style, so the game itself starts Air Trick.
//
// Air Trick is Dante state 0x26 (dmc4.exe+4EEC80). It is started at
// dmc4.exe+4D7B97, which counts it in actor+174C4. Part 1 (dmc4.exe+4EF00B)
// sets the speeds: horizontal actor+2400 and vertical actor+11F4, each the
// distance to the target (actor+174E0, Y at +174E4) divided by the trick time
// (actor+1CBC, from param+134). Part 3 ends at dmc4.exe+4EF537: it sets a
// small upward pop (param+148) and switches to state 0xB (falling).
//
// For a Ground Trick, following dmc4_hook's Down Trick (MIT,
// github.com/muhopensores/dmc4_hook, src/mods/TrickDown.cpp, made for the old
// DX9 exe): the vertical speed is -200 during the trick, and at the end it
// stays -200 and the state is 1 instead of 0xB, so Dante comes out standing
// on the ground. The Air Trick count (actor+174C4) is reset there too, as
// landing does, so Air Trick then Ground Trick can be chained.

namespaceStart(GroundTrick);

constexpr new_size_t actorCount = 8;
constexpr float downSpeed       = -200.0f;
constexpr uint32 fallState      = 0xB;
constexpr uint32 groundState    = 1;

constexpr off_t startOff = 0x4D7B97;
constexpr off_t moveOff  = 0x4EF11F;
constexpr off_t endOff   = 0x4EF53F;

constexpr byte8 startBytes[] =
{
	0x89, 0x86, 0xC4, 0x74, 0x01, 0x00, // mov [esi+000174C4],eax
};

constexpr byte8 moveBytes[] =
{
	0xC7, 0x86, 0x18, 0x1A, 0x00, 0x00, 0x02, 0x00, 0x00, 0x00, // mov [esi+00001A18],00000002
};

constexpr byte8 endBytes[] =
{
	0x6A, 0x0B, // push 0B
	0x8B, 0xCE, // mov ecx,esi
	0xFF, 0xD0, // call eax
};

byte8 * actors[actorCount] = {};

template <typename T>
T & Field(byte8 * addr, off_t off)
{
	return *reinterpret_cast<T *>(addr + off);
}

byte8 ** FindActor(byte8 * actor)
{
	for_all(index, actorCount)
	{
		if (actors[index] == actor)
		{
			return &actors[index];
		}
	}

	return 0;
}

bool BackForwardDone(byte8 * actor)
{
	constexpr uint32 commands[] =
	{
		0x52,
		0x55,
	};

	for_all(index, countof(commands))
	{
		if (Field<uint8>(actor, (0x27B4 + (commands[index] * 0x14))) == 3)
		{
			return true;
		}
	}

	return false;
}

void __cdecl OnStart(byte8 * actor)
{
	auto slot = FindActor(actor);

	if
	(
		(Field<uint32>(actor, 0x19AC) != CHARACTER::DANTE) ||
		!BackForwardDone(actor)
	)
	{
		if (slot)
		{
			*slot = 0;
		}

		return;
	}

	if (!slot)
	{
		slot = FindActor(0);
	}

	if (slot)
	{
		*slot = actor;
	}
}

void __cdecl OnMove(byte8 * actor)
{
	if (!FindActor(actor))
	{
		return;
	}

	Field<float>(actor, 0x11F4) = downSpeed;
}

uint32 __cdecl OnEnd(byte8 * actor)
{
	auto slot = FindActor(actor);
	if (!slot)
	{
		return fallState;
	}

	*slot = 0;

	Field<float >(actor, 0x11F4 ) = downSpeed;
	Field<uint32>(actor, 0x174C4) = 0;

	return groundState;
}

bool Matches(byte8 * addr, const byte8 * bytes, new_size_t size)
{
	for_all(index, size)
	{
		if (addr[index] != bytes[index])
		{
			return false;
		}
	}

	return true;
}

export void Toggle(bool enable)
{
	LogFunction(enable);

	static bool run = false;
	static bool ok = false;
	static byte8 * startFunc = 0;
	static byte8 * moveFunc = 0;
	static byte8 * endFunc = 0;

	if (!run)
	{
		ok =
		(
			Matches((appBaseAddr + startOff), startBytes, sizeof(startBytes)) &&
			Matches((appBaseAddr + moveOff ), moveBytes , sizeof(moveBytes )) &&
			Matches((appBaseAddr + endOff  ), endBytes  , sizeof(endBytes  ))
		);

		if (!ok)
		{
			Log("%s: unexpected bytes, not patched.", FUNC_NAME);
		}
		else
		{
			backupHelper.Save((appBaseAddr + startOff), sizeof(startBytes));
			backupHelper.Save((appBaseAddr + moveOff ), sizeof(moveBytes ));
			backupHelper.Save((appBaseAddr + endOff  ), sizeof(endBytes  ));

			{
				constexpr byte8 sect0[] =
				{
					0x89, 0x86, 0xC4, 0x74, 0x01, 0x00, // mov [esi+000174C4],eax
					0x60,                               // pushad
					0x56,                               // push esi
					0xE8, 0x00, 0x00, 0x00, 0x00,       // call OnStart
					0x83, 0xC4, 0x04,                   // add esp,04
					0x61,                               // popad
					0xC3,                               // ret
				};

				auto func = CreateFunction(0, 0, FunctionFlags_NoReturn, sizeof(sect0));
				CopyMemory(func.sect0, sect0, sizeof(sect0));
				WriteCall((func.sect0 + 8), OnStart);

				startFunc = func.addr;
			}

			{
				constexpr byte8 sect0[] =
				{
					0x60,                                                       // pushad
					0x56,                                                       // push esi
					0xE8, 0x00, 0x00, 0x00, 0x00,                               // call OnMove
					0x83, 0xC4, 0x04,                                           // add esp,04
					0x61,                                                       // popad
					0xC7, 0x86, 0x18, 0x1A, 0x00, 0x00, 0x02, 0x00, 0x00, 0x00, // mov [esi+00001A18],00000002
					0xC3,                                                       // ret
				};

				auto func = CreateFunction(0, 0, FunctionFlags_NoReturn, sizeof(sect0));
				CopyMemory(func.sect0, sect0, sizeof(sect0));
				WriteCall((func.sect0 + 2), OnMove);

				moveFunc = func.addr;
			}

			{
				// Replaces push 0B; mov ecx,esi; call eax (eax is SetState).
				constexpr byte8 sect0[] =
				{
					0x50,                         // push eax
					0x56,                         // push esi
					0xE8, 0x00, 0x00, 0x00, 0x00, // call OnEnd
					0x83, 0xC4, 0x04,             // add esp,04
					0x8B, 0xD0,                   // mov edx,eax
					0x58,                         // pop eax
					0x52,                         // push edx
					0x8B, 0xCE,                   // mov ecx,esi
					0xFF, 0xD0,                   // call eax
					0xC3,                         // ret
				};

				auto func = CreateFunction(0, 0, FunctionFlags_NoReturn, sizeof(sect0));
				CopyMemory(func.sect0, sect0, sizeof(sect0));
				WriteCall((func.sect0 + 2), OnEnd);

				endFunc = func.addr;
			}
		}
	}

	run = true;

	if (!ok)
	{
		return;
	}

	if (enable)
	{
		WriteCall((appBaseAddr + startOff), startFunc, 1);
		WriteCall((appBaseAddr + moveOff ), moveFunc , 5);
		WriteCall((appBaseAddr + endOff  ), endFunc  , 1);
	}
	else
	{
		backupHelper.Restore(appBaseAddr + startOff);
		backupHelper.Restore(appBaseAddr + moveOff );
		backupHelper.Restore(appBaseAddr + endOff  );

		for_all(index, actorCount)
		{
			actors[index] = 0;
		}
	}
}

namespaceEnd();



// Dante Hooks
// Shared hooks for the Dante moves below, so several of them can use the same
// game function or vtable slot:
// - dmc4.exe+4CBC50, every attack start (eax actor, ecx move). Start
//   callbacks get (actor, move) in order and return the move to start.
// - Dante vtable slot 0x390 (dmc4.exe+4F1E70), the per-frame melee attack
//   update (switch on the move at actor+1A74). Pre callbacks run before it,
//   post callbacks after.
// - Dante vtable slot 0x394 (dmc4.exe+4F2370), the same for gun moves
//   (0x3C-0x5A).
// - Dante vtable slot 0x35C (dmc4.exe+4DB020), runs every frame whatever
//   Dante is doing.
// Each hook is in place while at least one callback is registered.

namespaceStart(DanteHooks);

typedef uint32(__cdecl * StartCallback_t)(byte8 * actor, uint32 move);
typedef void(__cdecl * Callback_t)(byte8 * actor);

constexpr new_size_t maxCallbacks = 8;

constexpr off_t startAttackOff = 0x4CBC50;
constexpr byte8 startAttackBytes[] =
{
	0x53,       // push ebx
	0x33, 0xDB, // xor ebx,ebx
	0x57,       // push edi
	0x8B, 0xF8, // mov edi,eax
};

constexpr off_t moveUpdateOff = 0x4F1E70;
constexpr off_t moveUpdateSlots[] =
{
	0xC77AB8, // Dante vtable 0xC77728 + 0x390
	0xC77FE0, // second Dante vtable 0xC77C50, same slot
};

constexpr off_t gunUpdateOff = 0x4F2370;
constexpr off_t gunUpdateSlots[] =
{
	0xC77ABC, // Dante vtable 0xC77728 + 0x394
	0xC77FE4, // second Dante vtable, same slot
};

constexpr off_t frameOff = 0x4DB020;
constexpr off_t frameSlots[] =
{
	0xC77A84, // Dante vtable 0xC77728 + 0x35C
	0xC77FAC, // second Dante vtable, same slot
};

struct CallbackList
{
	void * funcs[maxCallbacks];

	new_size_t Count() const
	{
		new_size_t count = 0;
		for_all(index, maxCallbacks)
		{
			if (funcs[index])
			{
				count++;
			}
		}

		return count;
	}

	void Set(void * func, bool enable)
	{
		for_all(index, maxCallbacks)
		{
			if (funcs[index] == func)
			{
				if (!enable)
				{
					funcs[index] = 0;
				}

				return;
			}
		}

		if (!enable)
		{
			return;
		}

		for_all(index, maxCallbacks)
		{
			if (!funcs[index])
			{
				funcs[index] = func;

				return;
			}
		}
	}
};

CallbackList startCallbacks     = {};
CallbackList movePreCallbacks   = {};
CallbackList movePostCallbacks  = {};
CallbackList gunPreCallbacks    = {};
CallbackList gunPostCallbacks   = {};
CallbackList frameCallbacks     = {};

void RunAll(const CallbackList & list, byte8 * actor)
{
	for_all(index, maxCallbacks)
	{
		auto func = reinterpret_cast<Callback_t>(list.funcs[index]);
		if (func)
		{
			func(actor);
		}
	}
}

uint32 __cdecl OnStartAttack(byte8 * actor, uint32 move)
{
	for_all(index, maxCallbacks)
	{
		auto func = reinterpret_cast<StartCallback_t>(startCallbacks.funcs[index]);
		if (func)
		{
			move = func(actor, move);
		}
	}

	return move;
}

void __fastcall MoveUpdate(byte8 * actor, void *)
{
	RunAll(movePreCallbacks, actor);

	reinterpret_cast<void(__thiscall *)(byte8 *)>(appBaseAddr + moveUpdateOff)(actor);

	RunAll(movePostCallbacks, actor);
}

void __fastcall GunUpdate(byte8 * actor, void *)
{
	RunAll(gunPreCallbacks, actor);

	reinterpret_cast<void(__thiscall *)(byte8 *)>(appBaseAddr + gunUpdateOff)(actor);

	RunAll(gunPostCallbacks, actor);
}

void __fastcall Frame(byte8 * actor, void *)
{
	reinterpret_cast<void(__thiscall *)(byte8 *)>(appBaseAddr + frameOff)(actor);

	RunAll(frameCallbacks, actor);
}

bool Matches(byte8 * addr, const byte8 * bytes, new_size_t size)
{
	for_all(index, size)
	{
		if (addr[index] != bytes[index])
		{
			return false;
		}
	}

	return true;
}

struct SlotHook
{
	const off_t * slots;
	new_size_t    count;
	off_t         funcOff;
	void *        hook;
	bool          ok[2];
	bool          run;
	bool          installed;

	void Update(bool enable)
	{
		if (!run)
		{
			run = true;

			for_all(index, count)
			{
				auto addr = (appBaseAddr + slots[index]);

				// Other exe builds have other addresses: leave them alone.
				ok[index] = (*reinterpret_cast<byte8 **>(addr) == (appBaseAddr + funcOff));
				if (!ok[index])
				{
					Log("DanteHooks: slot %X does not hold %X, not patched.", slots[index], funcOff);
				}
				else
				{
					backupHelper.Save(addr, 4);
				}
			}
		}

		if (enable == installed)
		{
			return;
		}

		installed = enable;

		for_all(index, count)
		{
			if (!ok[index])
			{
				continue;
			}

			auto addr = (appBaseAddr + slots[index]);

			if (enable)
			{
				Write<void *>(addr, hook);
			}
			else
			{
				backupHelper.Restore(addr);
			}
		}
	}
};

SlotHook moveHook  = { moveUpdateSlots, countof(moveUpdateSlots), moveUpdateOff, MoveUpdate };
SlotHook gunHook   = { gunUpdateSlots , countof(gunUpdateSlots) , gunUpdateOff , GunUpdate  };
SlotHook frameHook = { frameSlots     , countof(frameSlots)     , frameOff     , Frame      };

bool     startRun       = false;
bool     startOk        = false;
bool     startInstalled = false;
byte8 *  startFunc      = 0;

void UpdateStart(bool enable)
{
	auto startAddr = (appBaseAddr + startAttackOff);

	if (!startRun)
	{
		startRun = true;

		startOk = Matches(startAddr, startAttackBytes, sizeof(startAttackBytes));
		if (!startOk)
		{
			Log("DanteHooks: unexpected bytes at %X, not patched.", startAttackOff);
		}
		else
		{
			backupHelper.Save(startAddr, sizeof(startAttackBytes));

			// Jumped to from dmc4.exe+4CBC50: lets OnStartAttack swap the
			// move in ecx, then runs the replaced bytes and jumps back.
			constexpr byte8 sect0[] =
			{
				0x60,                         // pushad
				0x51,                         // push ecx
				0x50,                         // push eax
				0xE8, 0x00, 0x00, 0x00, 0x00, // call OnStartAttack
				0x83, 0xC4, 0x08,             // add esp,08
				0x89, 0x44, 0x24, 0x18,       // mov [esp+18],eax (pushad ecx)
				0x61,                         // popad
				0x53,                         // push ebx
				0x33, 0xDB,                   // xor ebx,ebx
				0x57,                         // push edi
				0x8B, 0xF8,                   // mov edi,eax
				0xE9, 0x00, 0x00, 0x00, 0x00, // jmp dmc4.exe+4CBC56
			};

			auto func = CreateFunction(0, 0, FunctionFlags_NoReturn, sizeof(sect0));
			CopyMemory(func.sect0, sect0, sizeof(sect0));
			WriteCall((func.sect0 + 3), OnStartAttack);
			WriteJump((func.sect0 + 0x16), (startAddr + sizeof(startAttackBytes)));

			startFunc = func.addr;
		}
	}

	if
	(
		!startOk ||
		(enable == startInstalled)
	)
	{
		return;
	}

	startInstalled = enable;

	if (enable)
	{
		WriteJump(startAddr, startFunc, (sizeof(startAttackBytes) - 5));
	}
	else
	{
		backupHelper.Restore(startAddr);
	}
}

void Refresh()
{
	UpdateStart(startCallbacks.Count() > 0);
	moveHook.Update((movePreCallbacks.Count() + movePostCallbacks.Count()) > 0);
	gunHook.Update((gunPreCallbacks.Count() + gunPostCallbacks.Count()) > 0);
	frameHook.Update(frameCallbacks.Count() > 0);
}

void SetStart(StartCallback_t func, bool enable)
{
	startCallbacks.Set(reinterpret_cast<void *>(func), enable);
	Refresh();
}

void SetMoveUpdate(Callback_t pre, Callback_t post, bool enable)
{
	if (pre)
	{
		movePreCallbacks.Set(reinterpret_cast<void *>(pre), enable);
	}
	if (post)
	{
		movePostCallbacks.Set(reinterpret_cast<void *>(post), enable);
	}
	Refresh();
}

void SetGunUpdate(Callback_t pre, Callback_t post, bool enable)
{
	if (pre)
	{
		gunPreCallbacks.Set(reinterpret_cast<void *>(pre), enable);
	}
	if (post)
	{
		gunPostCallbacks.Set(reinterpret_cast<void *>(post), enable);
	}
	Refresh();
}

void SetFrame(Callback_t func, bool enable)
{
	frameCallbacks.Set(reinterpret_cast<void *>(func), enable);
	Refresh();
}

// cdecl (actor, move) -> dmc4.exe+4CBC50 (eax actor, ecx move, push -1).
typedef void(__cdecl * StartAttack_t)(byte8 * actor, uint32 move);

StartAttack_t GetStartAttack()
{
	static StartAttack_t func = 0;

	if (!func)
	{
		constexpr byte8 sect0[] =
		{
			0x8B, 0x44, 0x24, 0x04,       // mov eax,[esp+04]
			0x8B, 0x4C, 0x24, 0x08,       // mov ecx,[esp+08]
			0x6A, 0xFF,                   // push -01
			0xE8, 0x00, 0x00, 0x00, 0x00, // call dmc4.exe+4CBC50
			0xC3,                         // ret
		};

		auto created = CreateFunction(0, 0, FunctionFlags_NoReturn, sizeof(sect0));
		CopyMemory(created.sect0, sect0, sizeof(sect0));
		WriteCall((created.sect0 + 0xA), (appBaseAddr + startAttackOff));

		func = reinterpret_cast<StartAttack_t>(created.addr);
	}

	return func;
}

namespaceEnd();



// Air Flurry Kick
// Gilgamesh's flurry kick (move 0x1E, Combo B1, "GM_HYAKURETSU" in
// dmc4_hook's ATCK_ID list, MIT, github.com/muhopensores/dmc4_hook,
// src/sdk/ReClass_Internal.hpp) as an air attack: in the air, lock-on + melee
// does the flurry kick and Dante hangs in the air while it plays. Without
// lock-on, air melee is still Full House. Started as a try at DMC5's air
// Balrog Feather Combo; notes on the other moves tried are at the end.
//
// Gilgamesh's plain air melee is Full House, move 0x20 (attack table entry
// 32), with or without lock-on (actor+1920 held buttons, lock-on 0x10).
// Every Dante attack starts through dmc4.exe+4CBC50 (eax actor, ecx move), so
// a jump there swaps 0x20 for 0x1E when lock-on is held.
//
// The flurry is a ground move, so in the air: it sets actor+1A60 bit 1, which
// pulls Dante to the floor (dmc4.exe+4C8B92), gravity keeps running in bank
// 12, and holding melee charges it (part 1 tests actor+1920 bit 1, e.g.
// dmc4.exe+4F88E3). Dante's per-frame attack update, vtable slot 0x390
// (dmc4.exe+4F1E70, switch on the move id at actor+1A74), is wrapped: before
// it the held melee bit is cleared, after it the floor bit is cleared and
// Dante's height (actor+44) is held with no vertical speed (actor+11F4).
//
// The flurry's handler (dmc4.exe+4FAA90) plays motion 0x307 in part 0, then
// part 1 waits for the wind-up: motion frame ([actor+301C]+4C) 31 and the
// motion event byte actor+2362 >= 2 (set from the motion's event track at
// dmc4.exe+4CC5D1). To start right in the kicks, on the first update the
// motion frame is moved to the end of the wind-up and the event byte set.
//
// Notes from the Feather Combo tries (2026-12-19, in game):
// - Hook / uppercut / overhead was 0x1B, Beast Uppercut 0x27, Shocking 0x25.
//   Beast Uppercut was too slow. Straight 0x1A into body blow 0x1B worked but
//   looks grounded (Dante walks in the air); speeding it up may help.
// - Whirlwind 0x1F (Combo B2, two roundhouses) has potential, but its first
//   kick should lose its knockback (keep it on the second); it may want
//   speeding up too.
// - The melee cancel window (actor+3874+3*2C) goes 0 -> 1 near the end of a
//   punch, so non-zero means open there.
// - A jump cancel changes state without going through the attack update, so
//   chain state has to be checked (bank 12 and the expected move) when the
//   next attack starts.

namespaceStart(AirFlurry);

constexpr uint32 meleeButton    = 1;
constexpr uint32 jumpButton     = 4;
constexpr uint32 lockOnButton   = 0x10;
constexpr uint32 fullHouseMove  = 0x20;
constexpr uint32 flurryMove     = 0x1E;
constexpr uint32 gilgameshId    = 5;
constexpr uint32 attackBank     = 12;
constexpr uint32 maxHoverFrames = 300;
constexpr float  kickStartFrame = 30.0f;
// The kicks run to motion frame ~72; Rob wanted them half as long.
constexpr float  kickEndFrame   = 51.0f;
constexpr float  floatSpeed     = 0.2f; // units per update, a slow sink
constexpr uint32 fallState      = 0xB;
constexpr new_size_t actorCount = 8;

constexpr off_t setStateOff    = 0x4CAD60;
constexpr off_t setStateSlots[] =
{
	0xC7795C, // Dante vtable 0xC77728 + 0x234
	0xC77E84, // second Dante vtable, same slot
};
// Resets Dante's air move limits; reason 4 also resets the Sky Star count
// (actor+174C0), as an enemy step does.
constexpr off_t resetAirOff    = 0x4DDBC0;
constexpr off_t resetAirSlots[] =
{
	0xC779D4, // Dante vtable 0xC77728 + 0x2AC
	0xC77EFC, // second Dante vtable, same slot
};
constexpr uint32 skyStarReason = 4;
// Checks an attack table entry's condition (entry+1C). Full House uses
// condition 8: height above the floor >= [[actor+248C]+15C] (4D7DEE).
constexpr off_t checkCondOff   = 0x4D7C70;
constexpr off_t checkCondSlots[] =
{
	0xC779D0, // Dante vtable 0xC77728 + 0x2A8
	0xC77EF8, // second Dante vtable, same slot
};
constexpr uint32 fullHouseCond   = 8;
// The flurry may start this much lower than Full House.
constexpr float  flurryHeightMul = 0.5f;

constexpr uint32 shockingMove   = 0x25;
// Punch steps: wait this long before a press counts, and start an automatic
// next step after this many updates if its window never opens.
constexpr uint32 minFrames      = 6;
constexpr uint32 maxAutoFrames  = 45;
// Ground punches walk in place in the air; play them faster.
constexpr float  punchSpeed     = 1.5f;
// The punches step far forward; keep this share of their forward movement.
constexpr float  punchMoveShare = 0.3f;
// Whirlwind (Combo B's last two roundhouses) is slow; the flurry lasts about
// 0.45 s and the punches about 0.6 s in game, so aim near those.
constexpr uint32 whirlwindMove  = 0x1F;
constexpr float  whirlwindSpeed = 2.0f;

struct AirMove
{
	const char * name;
	uint32 count;
	uint32 moves[3];
	// The next step starts by itself, without a press.
	bool   autoNext[3];
	float  speed[3];
	// Share of the move's own horizontal movement to keep.
	float  moveShare[3];
};

constexpr AirMove airMoves[] =
{
	{ "Flurry Kick", 1, { flurryMove, 0, 0 }, { false, false, false }, { 1.0f, 1.0f, 1.0f }, { 1.0f, 1.0f, 1.0f } },
	// Combo A straight and body blow. (Shocking after them was cut: Rob
	// wants that left to Swordmaster.)
	{ "Punches", 2, { 0x1A, 0x1B, shockingMove }, { true, false, false }, { punchSpeed, punchSpeed, 1.0f }, { punchMoveShare, punchMoveShare, 1.0f } },
	{ "Whirlwind", 1, { whirlwindMove, 0, 0 }, { false, false, false }, { whirlwindSpeed, 1.0f, 1.0f }, { 1.0f, 1.0f, 1.0f } },
};

struct ActorData
{
	byte8 * actor;
	bool    active;
	// Step index + 1 of the running air move.
	uint32  step;
	// Melee pressed during this step.
	bool    pending;
	bool    skipped;
	// One air move per time in the air, like Dante's other air moves.
	bool    usedInAir;
	// Jump pressed since the air move started.
	bool    jumpPressed;
	uint32  frames;
	float   holdY;
	float   lastFrame;
	float   lastX;
	float   lastZ;
};

ActorData actors[actorCount] = {};
bool enabled = false;
// false: lock-on + air melee does the air move, plain air melee Full House.
// true: the other way round.
bool flurryWithoutLockOn = false;
uint32 airMoveIndex = 0;

DanteHooks::StartAttack_t StartAttack = 0;

template <typename T>
T & Field(byte8 * addr, off_t off)
{
	return *reinterpret_cast<T *>(addr + off);
}

const AirMove & CurrentMove()
{
	return airMoves[(airMoveIndex < countof(airMoves)) ? airMoveIndex : 0];
}

ActorData * FindActor(byte8 * actor)
{
	for_all(index, actorCount)
	{
		if (actors[index].actor == actor)
		{
			return &actors[index];
		}
	}

	return 0;
}

// Moves to step index (0-based) and returns its move.
uint32 Begin(byte8 * actor, ActorData & data, uint32 index)
{
	data.active    = true;
	data.step      = (index + 1);
	data.pending   = false;
	data.skipped   = false;
	data.frames    = 0;
	data.holdY     = Field<float>(actor, 0x44);
	data.lastFrame = -1.0f;
	data.lastX     = Field<float>(actor, 0x40);
	data.lastZ     = Field<float>(actor, 0x48);

	return CurrentMove().moves[index];
}

bool HasNext(const ActorData & data)
{
	return
	(
		data.active &&
		data.step &&
		(data.step < CurrentMove().count)
	);
}

bool IsGroundMove(uint32 move)
{
	return (move != shockingMove);
}

uint32 MeleeWindow(byte8 * actor)
{
	return Field<uint32>(actor, (0x3874 + (3 * 0x2C)));
}

// Drop into the normal fall (state 0xB, as Air Trick ends at
// dmc4.exe+4EF53F).
void Fall(byte8 * actor, ActorData & data)
{
	data.active = false;
	Field<float>(actor, 0x11F4) = 0.0f;

	auto vtable = Field<byte8 *>(actor, 0);
	auto SetState = *reinterpret_cast<void(__thiscall **)(byte8 *, uint32)>(vtable + 0x234);
	SetState(actor, fallState);
}

// Called for every attack start. Returns the move to start instead.
uint32 __cdecl OnStartAttack(byte8 * actor, uint32 move)
{
	if
	(
		!enabled ||
		(move != fullHouseMove) ||
		(Field<uint32>(actor, 0x19AC) != CHARACTER::DANTE) ||
		(Field<uint32>(actor, 0x23A4) != gilgameshId)
	)
	{
		return move;
	}

	auto data = FindActor(actor);

	// Melee during a step that has a next one: next step.
	if
	(
		data &&
		HasNext(*data)
	)
	{
		auto next = Begin(actor, *data, data->step);

		return next;
	}

	if (data)
	{
		data->active = false;
	}

	// The other input stays Full House (the dive kick).
	bool lockOn = (Field<uint32>(actor, 0x1920) & lockOnButton);
	if (lockOn == flurryWithoutLockOn)
	{
		return move;
	}

	if (!data)
	{
		data = FindActor(0);
		if (!data)
		{
			return move;
		}

		*data = {};
		data->actor = actor;
	}

	if (data->usedInAir)
	{

		return move;
	}

	data->usedInAir   = true;
	data->jumpPressed = false;

	auto first = Begin(actor, *data, 0);

	return first;
}

void Update(byte8 * actor)
{
	auto data = FindActor(actor);
	if
	(
		!data ||
		!data->active ||
		!data->step
	)
	{
		return;
	}

	auto & airMove = CurrentMove();
	auto index = (data->step - 1);
	auto expected = airMove.moves[index];
	auto move = Field<uint32>(actor, 0x1A74);
	auto motion = Field<byte8 *>(actor, 0x301C);

	if
	(
		(Field<uint32>(actor, 0x1A14) != attackBank) ||
		(move != expected)
	)
	{
		// The step ended by itself after a press: do the next one if Dante
		// is still in the air.
		if
		(
			HasNext(*data) &&
			data->pending &&
			(Field<uint32>(actor, 0x1A64) & 2) &&
			!(Field<uint32>(actor, 0x1A64) & 1)
		)
		{
			auto next = Begin(actor, *data, data->step);
			StartAttack(actor, next);

			return;
		}

		data->active = false;

		return;
	}

	// Play faster: add to the frame the game just advanced.
	auto speed = airMove.speed[index];
	if (motion)
	{
		auto & motionFrame = Field<float>(motion, 0x4C);
		auto delta = (motionFrame - data->lastFrame);
		if
		(
			(speed != 1.0f) &&
			(data->lastFrame >= 0.0f) &&
			(delta > 0.0f) &&
			(delta < 2.0f)
		)
		{
			motionFrame += (delta * (speed - 1.0f));
		}
		data->lastFrame = motionFrame;
	}

	if (expected == flurryMove)
	{
		// Skip the wind-up. On the first update the old motion's frame is
		// still there (the new one blends in over 3 frames), so wait until
		// the frame drops below the kick start, then move it there.
		if
		(
			(data->frames >= 1) &&
			(Field<uint32>(actor, 0x1A18) == 1)
		)
		{
			if
			(
				motion &&
				!data->skipped
			)
			{
				auto & motionFrame = Field<float>(motion, 0x4C);
				if (motionFrame < kickStartFrame)
				{
					motionFrame = kickStartFrame;
					data->lastFrame = kickStartFrame;
					data->skipped = true;
				}
			}

			if
			(
				data->skipped &&
				(Field<uint8>(actor, 0x2362) < 2)
			)
			{
				Field<uint8>(actor, 0x2362) = 2;
			}
		}

		// Cut the kicks short and skip the recovery step: at kickEndFrame
		// (or once the melee cancel window goes to 2, motion frame ~72 of
		// 0x307, seen in game) drop into the normal fall.
		if
		(
			data->skipped &&
			(
				(MeleeWindow(actor) == 2) ||
				(
					motion &&
					(Field<float>(motion, 0x4C) >= kickEndFrame)
				)
			)
		)
		{
			Fall(actor, *data);

			return;
		}
	}

	if (Field<uint32>(actor, 0x1924) & jumpButton)
	{
		data->jumpPressed = true;
	}

	data->frames++;

	// Keep only part of the move's horizontal movement.
	{
		auto share = airMove.moveShare[index];
		auto & x = Field<float>(actor, 0x40);
		auto & z = Field<float>(actor, 0x48);
		if (share != 1.0f)
		{
			x = (data->lastX + ((x - data->lastX) * share));
			z = (data->lastZ + ((z - data->lastZ) * share));
		}
		data->lastX = x;
		data->lastZ = z;
	}

	// Hang in the air during ground moves, sinking slowly.
	if
	(
		IsGroundMove(expected) &&
		(data->frames <= maxHoverFrames)
	)
	{
		data->holdY -= floatSpeed;

		Field<uint32>(actor, 0x1A60) &= ~1u;
		Field<float >(actor, 0x44  ) = data->holdY;
		Field<float >(actor, 0x11F4) = 0.0f;
	}

	if (expected == flurryMove)
	{
		return;
	}

	if (data->frames >= minFrames)
	{
		if (Field<uint32>(actor, 0x1924) & meleeButton)
		{
			data->pending = true;
		}
	}

	// A ground punch with nothing after it: skip its grounded recovery.
	if
	(
		IsGroundMove(expected) &&
		!(HasNext(*data) && (data->pending || airMove.autoNext[index])) &&
		(MeleeWindow(actor) == 2)
	)
	{
		Fall(actor, *data);

		return;
	}

	if
	(
		!HasNext(*data) ||
		(data->frames < minFrames)
	)
	{
		return;
	}

	bool go = false;

	if (airMove.autoNext[index])
	{
		go =
		(
			(MeleeWindow(actor) != 0) ||
			(data->frames >= maxAutoFrames)
		);
	}
	else if (data->pending)
	{
		go = (MeleeWindow(actor) != 0);
	}

	if (!go)
	{
		return;
	}

	auto next = Begin(actor, *data, data->step);
	StartAttack(actor, next);
}

// Before Dante's attack update (DanteHooks).
void __cdecl PreUpdate(byte8 * actor)
{
	auto data = enabled ? FindActor(actor) : 0;
	if
	(
		data &&
		data->active
	)
	{
		// No charging in the air: drop the held melee bit.
		Field<uint32>(actor, 0x1920) &= ~meleeButton;
	}
}

// After Dante's attack update (DanteHooks).
void __cdecl PostUpdate(byte8 * actor)
{
	if (enabled)
	{
		Update(actor);
	}
}

// Every Dante state change: landing (any change while on the ground) allows
// the next air move.
void __cdecl OnSetState(byte8 * actor, byte8 * returnAddr, uint32 state)
{
	auto data = enabled ? FindActor(actor) : 0;
	if (!data)
	{
		return;
	}

	// On the ground (state flag 1).
	if (Field<uint32>(actor, 0x1A64) & 1)
	{
		data->usedInAir = false;
	}
}

// Lower Full House's minimum height when the input is the flurry's, so the
// flurry can start closer to the floor. Full House itself is unchanged.
bool __fastcall CheckCond(byte8 * actor, void *, uint32 cond)
{
	auto func = reinterpret_cast<bool(__thiscall *)(byte8 *, uint32)>(appBaseAddr + checkCondOff);

	auto params = Field<byte8 *>(actor, 0x248C);
	if
	(
		!enabled ||
		(cond != fullHouseCond) ||
		!params ||
		(Field<uint32>(actor, 0x19AC) != CHARACTER::DANTE) ||
		(Field<uint32>(actor, 0x23A4) != gilgameshId) ||
		(static_cast<bool>(Field<uint32>(actor, 0x1920) & lockOnButton) == flurryWithoutLockOn)
	)
	{
		return func(actor, cond);
	}

	auto & minHeight = Field<float>(params, 0x15C);
	float  saved     = minHeight;
	minHeight = (saved * flurryHeightMul);
	bool result = func(actor, cond);
	minHeight = saved;

	return result;
}

// Same reset as Sky Star: an enemy step (jump cancel) allows another flurry.
// The game also enemy-steps by itself during an attack when the jump cancel
// window's byte (actor+3928) is set (dmc4.exe+53A3F1), which happened after
// every flurry in game, so only a step the player jumped for counts.
void __fastcall ResetAir(byte8 * actor, void *, uint32 reason)
{
	auto data = enabled ? FindActor(actor) : 0;
	if (data)
	{
		bool jumped =
		(
			data->jumpPressed ||
			(Field<uint32>(actor, 0x1924) & jumpButton)
		);


		if
		(
			(reason == skyStarReason) &&
			jumped
		)
		{
			data->usedInAir   = false;
			data->jumpPressed = false;
		}
	}

	reinterpret_cast<void(__thiscall *)(byte8 *, uint32)>(appBaseAddr + resetAirOff)(actor, reason);
}

bool Matches(byte8 * addr, const byte8 * bytes, new_size_t size)
{
	for_all(index, size)
	{
		if (addr[index] != bytes[index])
		{
			return false;
		}
	}

	return true;
}

export void Toggle(bool enable)
{
	LogFunction(enable);

	static bool run = false;

	if (!run)
	{
		StartAttack = DanteHooks::GetStartAttack();
	}

	static bool condSlotOk[countof(checkCondSlots)] = {};

	for_all(index, countof(checkCondSlots))
	{
		auto addr = (appBaseAddr + checkCondSlots[index]);

		if (!run)
		{
			condSlotOk[index] = (*reinterpret_cast<byte8 **>(addr) == (appBaseAddr + checkCondOff));
			if (!condSlotOk[index])
			{
				Log("%s: slot %X does not hold %X, not patched.", FUNC_NAME, checkCondSlots[index], checkCondOff);
			}
			else
			{
				backupHelper.Save(addr, 4);
			}
		}

		if (!condSlotOk[index])
		{
			continue;
		}

		if (enable)
		{
			Write<void *>(addr, CheckCond);
		}
		else
		{
			backupHelper.Restore(addr);
		}
	}

	static bool resetSlotOk[countof(resetAirSlots)] = {};

	for_all(index, countof(resetAirSlots))
	{
		auto addr = (appBaseAddr + resetAirSlots[index]);

		if (!run)
		{
			resetSlotOk[index] = (*reinterpret_cast<byte8 **>(addr) == (appBaseAddr + resetAirOff));
			if (!resetSlotOk[index])
			{
				Log("%s: slot %X does not hold %X, not patched.", FUNC_NAME, resetAirSlots[index], resetAirOff);
			}
			else
			{
				backupHelper.Save(addr, 4);
			}
		}

		if (!resetSlotOk[index])
		{
			continue;
		}

		if (enable)
		{
			Write<void *>(addr, ResetAir);
		}
		else
		{
			backupHelper.Restore(addr);
		}
	}

	static bool stateSlotOk[countof(setStateSlots)] = {};
	static byte8 * setStateFunc = 0;

	if (!run)
	{
		constexpr byte8 sect0[] =
		{
			0x60,                         // pushad
			0xFF, 0x74, 0x24, 0x24,       // push [esp+24] (state)
			0xFF, 0x74, 0x24, 0x24,       // push [esp+24] (return address)
			0x51,                         // push ecx
			0xE8, 0x00, 0x00, 0x00, 0x00, // call OnSetState
			0x83, 0xC4, 0x0C,             // add esp,0C
			0x61,                         // popad
			0xE9, 0x00, 0x00, 0x00, 0x00, // jmp dmc4.exe+4CAD60
		};

		auto func = CreateFunction(0, 0, FunctionFlags_NoReturn, sizeof(sect0));
		CopyMemory(func.sect0, sect0, sizeof(sect0));
		WriteCall((func.sect0 + 0xA), OnSetState);
		WriteJump((func.sect0 + 0x13), (appBaseAddr + setStateOff));

		setStateFunc = func.addr;

		for_all(index, countof(setStateSlots))
		{
			auto addr = (appBaseAddr + setStateSlots[index]);

			stateSlotOk[index] = (*reinterpret_cast<byte8 **>(addr) == (appBaseAddr + setStateOff));
			if (!stateSlotOk[index])
			{
				Log("%s: slot %X does not hold %X, not patched.", FUNC_NAME, setStateSlots[index], setStateOff);
			}
			else
			{
				backupHelper.Save(addr, 4);
			}
		}
	}

	for_all(index, countof(setStateSlots))
	{
		if (!stateSlotOk[index])
		{
			continue;
		}

		auto addr = (appBaseAddr + setStateSlots[index]);

		if (enable)
		{
			Write<void *>(addr, setStateFunc);
		}
		else
		{
			backupHelper.Restore(addr);
		}
	}

	run = true;

	enabled = enable;

	if (!enable)
	{
		for_all(index, actorCount)
		{
			actors[index] = {};
		}
	}

	DanteHooks::SetStart(OnStartAttack, enable);
	DanteHooks::SetMoveUpdate(PreUpdate, PostUpdate, enable);
}

export void SetWithoutLockOn(bool enable)
{
	flurryWithoutLockOn = enable;
}

// 0 Flurry Kick, 1 Punches, 2 Whirlwind.
export void SetMove(uint32 index)
{
	airMoveIndex = index;

	for_all(actorIndex, actorCount)
	{
		actors[actorIndex].active = false;
	}
}

namespaceEnd();



// Royalguard Cancel For Pandora
// Pandora's Gunslinger moves are long: Argument (move 0x58, plain Style) and
// Omen (move 0x5A, lock-on + forward + Style; attack table entries 93 and
// 92, weapon 8). With this on, switching to Royalguard and holding Style
// during either one starts the guard, as Royalguard cancels do in DMC5.
//
// Gun moves 0x3C-0x5A update through Dante vtable slot 0x394
// (dmc4.exe+4F2370); Argument is dmc4.exe+50A5E0, Omen dmc4.exe+50BE20.
// Dante's own guard start is in dmc4.exe+4D75B0: style 3 (actor+1A84), Style
// held (actor+1920 & 0x200), dmc4.exe+4E0230 (guard window actor+3924 == 2)
// then SetState 0x2D on the ground, or 0x31 in the air when move 0x62 (air
// Release) is unlocked. The window check is the part skipped here.

namespaceStart(RoyalguardCancel);

constexpr uint32 styleButton     = 0x200;
constexpr uint32 royalguardStyle = 3;
constexpr uint32 guardState      = 0x2D;
constexpr uint32 airGuardState   = 0x31;
constexpr uint32 airReleaseMove  = 0x62;
constexpr uint32 cancelMoves[]   =
{
	0x58, // Argument
	0x5A, // Omen
};

bool enabled = false;

template <typename T>
T & Field(byte8 * addr, off_t off)
{
	return *reinterpret_cast<T *>(addr + off);
}

void __cdecl PostGunUpdate(byte8 * actor)
{
	if
	(
		!enabled ||
		(Field<uint32>(actor, 0x19AC) != CHARACTER::DANTE)
	)
	{
		return;
	}

	auto move = Field<uint32>(actor, 0x1A74);

	bool match = false;
	for_all(index, countof(cancelMoves))
	{
		if (move == cancelMoves[index])
		{
			match = true;
		}
	}

	if
	(
		!match ||
		(Field<uint32>(actor, 0x17518) != royalguardStyle) ||
		!(Field<uint32>(actor, 0x1920) & styleButton)
	)
	{
		return;
	}

	auto vtable = Field<byte8 *>(actor, 0);
	auto SetState = *reinterpret_cast<void(__thiscall **)(byte8 *, uint32)>(vtable + 0x234);

	if (Field<uint32>(actor, 0x1A64) & 2)
	{
		auto IsMoveUnlocked = *reinterpret_cast<bool(__thiscall **)(byte8 *, uint32)>(vtable + 0x1CC);
		if (!IsMoveUnlocked(actor, airReleaseMove))
		{
			return;
		}

		Log("RoyalguardCancel: move %X -> air guard", move);
		SetState(actor, airGuardState);

		return;
	}

	Log("RoyalguardCancel: move %X -> guard", move);
	SetState(actor, guardState);
}

export void Toggle(bool enable)
{
	LogFunction(enable);

	enabled = enable;

	DanteHooks::SetGunUpdate(0, PostGunUpdate, enable);
}

namespaceEnd();



// Kick Launcher
// In Devil Trigger, Gilgamesh's Kick 13 (move 0x21, lock-on + forward +
// melee) plays a longer motion (0x30F instead of 0x30E) whose last kicks
// launch the enemy and take Dante up with it. Kick 13's handler
// (dmc4.exe+4FC900) picks that motion in part 0 when actor+174A8 (Devil
// Trigger) is set; part 1 then waits for motion frame 137 and goes airborne.
//
// With this on, Gilgamesh's Swordmaster lock-on + back + Style in the air
// starts Kick 13 instead of Shocking (move 0x25, attack table entry 36, the
// plain air Style move; lock-on + back is command 8, bit 8 of actor+27A4),
// with the Devil Trigger motion, and jumps the motion to the last kicks.
// Kick 13 is a ground move, so until it launches (part 2) Dante is held in
// the air as with the Gilgamesh Air Move: actor+1A60 bit 1 (floor pull) is
// cleared and his height kept with a slow sink.

namespaceStart(KickLauncher);

constexpr uint32 shockingMove   = 0x25;
constexpr uint32 kickMove       = 0x21;
constexpr uint32 lockOnButton   = 0x10;
constexpr uint32 backCommand    = 8;
constexpr float  floatSpeed     = 0.2f;
constexpr uint32 gilgameshId    = 5;
constexpr uint32 attackBank     = 12;
constexpr new_size_t actorCount = 8;

struct ActorData
{
	byte8 * actor;
	bool    active;
	bool    skipped;
	bool    restoreDevil;
	uint32  savedDevil;
	uint32  frames;
	float   holdY;
};

ActorData actors[actorCount] = {};
bool  enabled    = false;
float startFrame = 105.0f;

template <typename T>
T & Field(byte8 * addr, off_t off)
{
	return *reinterpret_cast<T *>(addr + off);
}

ActorData * FindActor(byte8 * actor)
{
	for_all(index, actorCount)
	{
		if (actors[index].actor == actor)
		{
			return &actors[index];
		}
	}

	return 0;
}

uint32 __cdecl OnStartAttack(byte8 * actor, uint32 move)
{
	auto data = FindActor(actor);
	if (data)
	{
		data->active = false;
	}

	if
	(
		!enabled ||
		(move != shockingMove) ||
		(Field<uint32>(actor, 0x19AC) != CHARACTER::DANTE) ||
		(Field<uint32>(actor, 0x23A4) != gilgameshId) ||
		!(Field<uint32>(actor, 0x1920) & lockOnButton) ||
		!(reinterpret_cast<uint32 *>(actor + 0x27A4)[0] & (1u << backCommand))
	)
	{
		return move;
	}

	if (!data)
	{
		data = FindActor(0);
		if (!data)
		{
			return move;
		}
	}

	*data = {};
	data->actor  = actor;
	data->active = true;
	data->holdY  = Field<float>(actor, 0x44);

	Log("KickLauncher: start");

	return kickMove;
}

bool Running(byte8 * actor, ActorData *& data)
{
	data = enabled ? FindActor(actor) : 0;

	if
	(
		!data ||
		!data->active
	)
	{
		return false;
	}

	if
	(
		(Field<uint32>(actor, 0x1A14) != attackBank) ||
		(Field<uint32>(actor, 0x1A74) != kickMove)
	)
	{
		data->active = false;

		return false;
	}

	return true;
}

void __cdecl PreUpdate(byte8 * actor)
{
	ActorData * data = 0;
	if (!Running(actor, data))
	{
		return;
	}

	// Part 0 picks the motion: make it pick the Devil Trigger one.
	if (Field<uint32>(actor, 0x1A18) == 0)
	{
		data->savedDevil   = Field<uint32>(actor, 0x174A8);
		data->restoreDevil = true;

		Field<uint32>(actor, 0x174A8) = 1;
	}
}

void __cdecl PostUpdate(byte8 * actor)
{
	auto data = enabled ? FindActor(actor) : 0;
	if
	(
		data &&
		data->restoreDevil
	)
	{
		Field<uint32>(actor, 0x174A8) = data->savedDevil;
		data->restoreDevil = false;
	}

	if (!Running(actor, data))
	{
		return;
	}

	data->frames++;

	// Hang in the air until the kicks launch (part 1 ends at frame 137).
	if (Field<uint32>(actor, 0x1A18) <= 1)
	{
		data->holdY -= floatSpeed;

		Field<uint32>(actor, 0x1A60) &= ~1u;
		Field<float >(actor, 0x44  ) = data->holdY;
		Field<float >(actor, 0x11F4) = 0.0f;
	}

	if
	(
		data->skipped ||
		(data->frames < 2) ||
		(Field<uint32>(actor, 0x1A18) != 1)
	)
	{
		return;
	}

	// The old motion blends out over the first frames; once the new one is
	// playing, move it to the last kicks.
	auto motion = Field<byte8 *>(actor, 0x301C);
	if (!motion)
	{
		return;
	}

	auto & motionFrame = Field<float>(motion, 0x4C);
	if (motionFrame < startFrame)
	{
		Log("KickLauncher: frame %g -> %g", motionFrame, startFrame);
		motionFrame = startFrame;
	}

	data->skipped = true;
}

export void Toggle(bool enable)
{
	LogFunction(enable);

	enabled = enable;

	if (!enable)
	{
		for_all(index, actorCount)
		{
			actors[index] = {};
		}
	}

	DanteHooks::SetStart(OnStartAttack, enable);
	DanteHooks::SetMoveUpdate(PreUpdate, PostUpdate, enable);
}

export void SetStartFrame(float frame)
{
	startFrame = frame;
}

namespaceEnd();



// Air Stinger
// Rebellion's Stinger (move 9, or 8 before the level 2 upgrade) in the air
// with lock-on + forward + melee, as Vergil can, but shorter.
//
// Rebellion's air melee is Helm Breaker (move 7, attack table entry 10), and
// the Stingers (entries 1 and 2) are ground only, so in the air lock-on +
// forward + melee starts Helm Breaker. When the recognizer has command 3
// (lock-on + forward + melee, bit 3 of actor+27A4, as dmc4.exe+53BB50 tests)
// that start is swapped for the Stinger. Stinger is a ground move, so as with
// the Gilgamesh Air Move: actor+1A60 bit 1 is cleared (floor pull), height is
// held with a slow sink, and once its melee cancel window opens (the ground
// recovery) Dante drops into the normal fall. Only part of the Stinger's
// horizontal movement is kept, so it goes less far than on the ground.

namespaceStart(AirStinger);

constexpr uint32 helmBreakerMove = 7;
constexpr uint32 stingerMove1    = 8;
constexpr uint32 stingerMove2    = 9;
constexpr uint32 rebellionId     = 4;
constexpr uint32 lockOnButton    = 0x10;
constexpr uint32 jumpButton      = 4;
constexpr uint32 forwardCommand  = 3;
constexpr uint32 attackBank      = 12;
constexpr uint32 fallState       = 0xB;
constexpr uint32 maxFrames       = 90;
constexpr float  floatSpeed      = 0.2f;
constexpr new_size_t actorCount  = 8;

constexpr float distanceShares[] =
{
	0.35f, // Short
	0.5f,  // Medium
	0.7f,  // Long
};

struct ActorData
{
	byte8 * actor;
	bool    active;
	bool    usedInAir;
	uint32  frames;
	float   holdY;
	float   lastX;
	float   lastZ;
};

ActorData actors[actorCount] = {};
bool   enabled       = false;
uint32 distanceIndex = 1;

template <typename T>
T & Field(byte8 * addr, off_t off)
{
	return *reinterpret_cast<T *>(addr + off);
}

ActorData * FindActor(byte8 * actor)
{
	for_all(index, actorCount)
	{
		if (actors[index].actor == actor)
		{
			return &actors[index];
		}
	}

	return 0;
}

bool HasCommand(byte8 * actor, uint32 command)
{
	auto bits = reinterpret_cast<uint32 *>(actor + 0x27A4);

	return (bits[command >> 5] & (1u << (command & 0x1F)));
}

bool InAir(byte8 * actor)
{
	auto flags = Field<uint32>(actor, 0x1A64);

	return
	(
		(flags & 2) &&
		!(flags & 1)
	);
}

void Fall(byte8 * actor, ActorData & data)
{
	data.active = false;
	Field<float>(actor, 0x11F4) = 0.0f;

	auto vtable = Field<byte8 *>(actor, 0);
	auto SetState = *reinterpret_cast<void(__thiscall **)(byte8 *, uint32)>(vtable + 0x234);
	SetState(actor, fallState);
}

uint32 __cdecl OnStartAttack(byte8 * actor, uint32 move)
{
	auto data = FindActor(actor);
	if (data)
	{
		data->active = false;
	}

	if
	(
		!enabled ||
		(move != helmBreakerMove) ||
		(Field<uint32>(actor, 0x19AC) != CHARACTER::DANTE) ||
		(Field<uint32>(actor, 0x23A4) != rebellionId) ||
		!(Field<uint32>(actor, 0x1920) & lockOnButton) ||
		!HasCommand(actor, forwardCommand) ||
		!InAir(actor)
	)
	{
		return move;
	}

	if (!data)
	{
		data = FindActor(0);
		if (!data)
		{
			return move;
		}

		*data = {};
		data->actor = actor;
	}

	if (data->usedInAir)
	{
		return move;
	}

	auto vtable = Field<byte8 *>(actor, 0);
	auto IsMoveUnlocked = *reinterpret_cast<bool(__thiscall **)(byte8 *, uint32)>(vtable + 0x1CC);
	auto stinger = IsMoveUnlocked(actor, stingerMove2) ? stingerMove2 : stingerMove1;

	data->active    = true;
	data->usedInAir = true;
	data->frames    = 0;
	data->holdY     = Field<float>(actor, 0x44);
	data->lastX     = Field<float>(actor, 0x40);
	data->lastZ     = Field<float>(actor, 0x48);

	Log("AirStinger: start %X", stinger);

	return stinger;
}

void __cdecl PostUpdate(byte8 * actor)
{
	auto data = enabled ? FindActor(actor) : 0;
	if
	(
		!data ||
		!data->active
	)
	{
		return;
	}

	auto move = Field<uint32>(actor, 0x1A74);
	if
	(
		(Field<uint32>(actor, 0x1A14) != attackBank) ||
		(
			(move != stingerMove1) &&
			(move != stingerMove2)
		)
	)
	{
		data->active = false;

		return;
	}

	data->frames++;

	// The ground recovery starts when the melee cancel window opens.
	if
	(
		(Field<uint32>(actor, (0x3874 + (3 * 0x2C))) == 2) ||
		(data->frames >= maxFrames)
	)
	{
		Log("AirStinger: fall after %u frames", data->frames);
		Fall(actor, *data);

		return;
	}

	// Keep only part of the horizontal movement.
	{
		auto share = distanceShares[(distanceIndex < countof(distanceShares)) ? distanceIndex : 1];
		auto & x = Field<float>(actor, 0x40);
		auto & z = Field<float>(actor, 0x48);
		x = (data->lastX + ((x - data->lastX) * share));
		z = (data->lastZ + ((z - data->lastZ) * share));
		data->lastX = x;
		data->lastZ = z;
	}

	// Stay in the air, sinking slowly.
	data->holdY -= floatSpeed;

	Field<uint32>(actor, 0x1A60) &= ~1u;
	Field<float >(actor, 0x44  ) = data->holdY;
	Field<float >(actor, 0x11F4) = 0.0f;
}

// Every frame: landing or a jump (enemy step, air hike) gives the air Stinger
// back.
void __cdecl Frame(byte8 * actor)
{
	auto data = enabled ? FindActor(actor) : 0;
	if (!data)
	{
		return;
	}

	if
	(
		(Field<uint32>(actor, 0x1A64) & 1) ||
		(Field<uint32>(actor, 0x1924) & jumpButton)
	)
	{
		data->usedInAir = false;
	}
}

export void Toggle(bool enable)
{
	LogFunction(enable);

	enabled = enable;

	if (!enable)
	{
		for_all(index, actorCount)
		{
			actors[index] = {};
		}
	}

	DanteHooks::SetStart(OnStartAttack, enable);
	DanteHooks::SetMoveUpdate(0, PostUpdate, enable);
	DanteHooks::SetFrame(Frame, enable);
}

// 0 Short, 1 Medium, 2 Long.
export void SetDistance(uint32 index)
{
	distanceIndex = index;
}

namespaceEnd();



namespaceStart(GilgameshTrail);

// Sky Star (state 0x25, dmc4.exe+4EDFA0) part 0 spawns its trail effects from
// dmc4.exe+4EE0D8 to dmc4.exe+4EE9D2, then plays its sound. Spawn() runs that
// block in a copy of Sky Star's stack frame and returns at 4EE9D2, before the
// sound.
constexpr off_t effectsStartOff = 0x4EE0D8;
constexpr off_t effectsEndOff   = 0x4EE9D2;
constexpr byte8 effectsStartBytes[] =
{
	0x0F, 0x57, 0xC0, // xorps xmm0,xmm0
};
constexpr byte8 effectsEndBytes[] =
{
	0x8B, 0x86, 0x40, 0x23, 0x00, 0x00, // mov eax,[esi+2340]
	0x8B, 0x0D,                         // mov ecx,[dmc4.exe+F25390]
};
constexpr new_size_t effectsEndSize = 12;

constexpr uint32 gilgameshId = 5;
constexpr uint32 attackBank  = 12;
constexpr uint32 cooldown    = 10;
constexpr new_size_t actorCount = 8;

struct ActorData
{
	byte8 * actor;
	bool    pending;
	uint32  frames;
};

ActorData actors[actorCount] = {};
bool  enabled   = false;
bool  run       = false;
bool  ok        = false;
bool  installed = false;
byte8 spawning  = 0;
void(__cdecl * Spawn)(byte8 * actor) = 0;

template <typename T>
T & Field(byte8 * addr, off_t off)
{
	return *reinterpret_cast<T *>(addr + off);
}

ActorData * FindActor(byte8 * actor)
{
	for_all(index, actorCount)
	{
		if (actors[index].actor == actor)
		{
			return &actors[index];
		}
	}

	return 0;
}

bool InAir(byte8 * actor)
{
	auto flags = Field<uint32>(actor, 0x1A64);

	return
	(
		(flags & 2) &&
		!(flags & 1)
	);
}

void Install(bool enable)
{
	auto endAddr = (appBaseAddr + effectsEndOff);

	if (!run)
	{
		run = true;

		ok =
		(
			DanteHooks::Matches((appBaseAddr + effectsStartOff), effectsStartBytes, sizeof(effectsStartBytes)) &&
			DanteHooks::Matches(endAddr, effectsEndBytes, sizeof(effectsEndBytes))
		);
		if (!ok)
		{
			Log("GilgameshTrail: unexpected bytes, not patched.");

			return;
		}

		backupHelper.Save(endAddr, effectsEndSize);

		auto flagAddr = reinterpret_cast<uint32>(&spawning);

		// Jumped to from dmc4.exe+4EE9D2. Sky Star goes on as before; a
		// Spawn() call leaves Sky Star's frame and returns to its caller.
		{
			constexpr byte8 sect0[] =
			{
				0x80, 0x3D, 0x00, 0x00, 0x00, 0x00, 0x00, // cmp byte ptr [spawning],00
				0x75, 0x11,                               // jne exit
				0x90, 0x90, 0x90, 0x90, 0x90, 0x90,       // replaced bytes (12)
				0x90, 0x90, 0x90, 0x90, 0x90, 0x90,
				0xE9, 0x00, 0x00, 0x00, 0x00,             // jmp dmc4.exe+4EE9DE
				// exit:
				0xC6, 0x05, 0x00, 0x00, 0x00, 0x00, 0x00, // mov byte ptr [spawning],00
				0x5F,                                     // pop edi
				0x5E,                                     // pop esi
				0x5B,                                     // pop ebx
				0x8B, 0xE5,                               // mov esp,ebp
				0x5D,                                     // pop ebp
				0xC3,                                     // ret
			};

			auto func = CreateFunction(0, 0, FunctionFlags_NoReturn, sizeof(sect0));
			CopyMemory(func.sect0, sect0, sizeof(sect0));
			*reinterpret_cast<uint32 *>(func.sect0 + 2) = flagAddr;
			CopyMemory((func.sect0 + 9), endAddr, effectsEndSize);
			WriteJump((func.sect0 + 0x15), (endAddr + effectsEndSize));
			*reinterpret_cast<uint32 *>(func.sect0 + 0x1C) = flagAddr;

			WriteJump(endAddr, func.addr, (effectsEndSize - 5));
		}

		// cdecl (actor): builds Sky Star's frame and runs its effect block.
		{
			constexpr byte8 sect0[] =
			{
				0x55,                                     // push ebp
				0x8B, 0xEC,                               // mov ebp,esp
				0x83, 0xE4, 0xF0,                         // and esp,-10
				0x83, 0xEC, 0x74,                         // sub esp,74
				0x53,                                     // push ebx
				0x56,                                     // push esi
				0x57,                                     // push edi
				0x8B, 0x75, 0x08,                         // mov esi,[ebp+08]
				0x33, 0xDB,                               // xor ebx,ebx
				0xC6, 0x05, 0x00, 0x00, 0x00, 0x00, 0x01, // mov byte ptr [spawning],01
				0xE9, 0x00, 0x00, 0x00, 0x00,             // jmp dmc4.exe+4EE0D8
			};

			auto func = CreateFunction(0, 0, FunctionFlags_NoReturn, sizeof(sect0));
			CopyMemory(func.sect0, sect0, sizeof(sect0));
			*reinterpret_cast<uint32 *>(func.sect0 + 0x13) = flagAddr;
			WriteJump((func.sect0 + 0x18), (appBaseAddr + effectsStartOff));

			Spawn = reinterpret_cast<void(__cdecl *)(byte8 *)>(func.addr);
		}

		installed = true;
	}

	// The hook only acts during Spawn(), so it stays in once written.
	(void)enable;
}

uint32 __cdecl OnStartAttack(byte8 * actor, uint32 move)
{
	if
	(
		enabled &&
		(Field<uint32>(actor, 0x19AC) == CHARACTER::DANTE) &&
		(Field<uint32>(actor, 0x23A4) == gilgameshId) &&
		InAir(actor)
	)
	{
		auto data = FindActor(actor);
		if (!data)
		{
			data = FindActor(0);
			if (data)
			{
				*data = {};
				data->actor  = actor;
				data->frames = cooldown;
			}
		}

		if (data)
		{
			data->pending = true;
		}
	}

	return move;
}

void __cdecl PostUpdate(byte8 * actor)
{
	auto data = enabled ? FindActor(actor) : 0;
	if (!data)
	{
		return;
	}

	if (data->frames < cooldown)
	{
		data->frames++;
	}

	if (!data->pending)
	{
		return;
	}

	data->pending = false;

	if
	(
		!ok ||
		!Spawn ||
		(data->frames < cooldown) ||
		(Field<uint32>(actor, 0x1A14) != attackBank) ||
		(Field<uint32>(actor, 0x23A4) != gilgameshId)
	)
	{
		return;
	}

	data->frames = 0;

	Log("GilgameshTrail: move %X", Field<uint32>(actor, 0x1A74));

	Spawn(actor);
}

export void Toggle(bool enable)
{
	LogFunction(enable);

	enabled = enable;

	if (!enable)
	{
		for_all(index, actorCount)
		{
			actors[index] = {};
		}
	}
	else
	{
		Install(true);
	}

	DanteHooks::SetStart(OnStartAttack, enable);
	DanteHooks::SetMoveUpdate(0, PostUpdate, enable);
}

namespaceEnd();
