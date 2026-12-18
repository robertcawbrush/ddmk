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

// style: 0 all styles (game default), 1 Trickster, 2 Swordmaster,
// 3 Gunslinger, 4 Royalguard, 5 none.
export void UpdateDarkslayerDoubleTap(uint8 style)
{
	static bool run = false;

	for_all(index, countof(darkslayerDoubleTapOffs))
	{
		bool enable = ((style == 0) || (style == (index + 1)));

		auto addr = (appBaseAddr + darkslayerDoubleTapOffs[index]);
		constexpr new_size_t size = 1;

		if (!run)
		{
			backupHelper.Save(addr, size);
		}

		if (enable)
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