module;
#include "../ThirdParty/ImGui/imgui.h"
#include "../ThirdParty/ImGui/imgui_internal.h"

#include <stdio.h>
export module GUI;

import Core;
import Core_GUI;
import Core_ImGui;

#include "../Core/Macros.h"

import Windows;
import XI;

using namespace Windows;

import GlobalBase;
import GUIBase;

import Actor;
import Arcade;
import Camera;
import Config;
import Global;
import Graphics;
import Input;
import Steam;
import Training;
import Vars;
import Window;

#define debug false



bool visibleMain     = false;
bool lastVisibleMain = false;



#pragma region Common

const char * buttonNames[] =
{
	"Nothing",
	"Back",
	"Left Thumb",
	"Right Thumb",
	"Start",
	"Up",
	"Right",
	"Down",
	"Left",
	"Left Shoulder",
	"Right Shoulder",
	"Left Trigger",
	"Right Trigger",
	"Y",
	"B",
	"A",
	"X",
	"Left Stick Up",
	"Left Stick Right",
	"Left Stick Down",
	"Left Stick Left",
	"Right Stick Up",
	"Right Stick Right",
	"Right Stick Down",
	"Right Stick Left",
};

constexpr byte32 buttons[] =
{
	0,
	GAMEPAD::BACK,
	GAMEPAD::LEFT_THUMB,
	GAMEPAD::RIGHT_THUMB,
	GAMEPAD::START,
	GAMEPAD::UP,
	GAMEPAD::RIGHT,
	GAMEPAD::DOWN,
	GAMEPAD::LEFT,
	GAMEPAD::LEFT_SHOULDER,
	GAMEPAD::RIGHT_SHOULDER,
	GAMEPAD::LEFT_TRIGGER,
	GAMEPAD::RIGHT_TRIGGER,
	GAMEPAD::Y,
	GAMEPAD::B,
	GAMEPAD::A,
	GAMEPAD::X,
	GAMEPAD::LEFT_STICK_UP,
	GAMEPAD::LEFT_STICK_RIGHT,
	GAMEPAD::LEFT_STICK_DOWN,
	GAMEPAD::LEFT_STICK_LEFT,
	GAMEPAD::RIGHT_STICK_UP,
	GAMEPAD::RIGHT_STICK_RIGHT,
	GAMEPAD::RIGHT_STICK_DOWN,
	GAMEPAD::RIGHT_STICK_LEFT,
};

static_assert(countof(buttons) == countof(buttonNames));











const char * floorNames[] =
{
	"Floor 1",
	"Berial",
	"Floor 2",
	"Bael",
	"Floor 3",
	"Echidna",
	"Floor 4",
	"Credo",
	"Floor 5",
	"Agnus",
	"Dante",
};

static_assert(countof(floorNames) == 11);
static_assert(countof(floorNames) == FLOOR::COUNT);




const char * playerIndexNames[] =
{
	"Player 1",
	"Player 2",
	"Player 3",
	"Player 4",
};

const char * sceneNames[] =
{
	"SCENE::MAIN",
	"SCENE::MISSION_SELECT",
	"SCENE::CUTSCENE_SELECT",
	"SCENE::MISSION_START",
	"SCENE::CUTSCENE",
	"SCENE::GAME",
	"SCENE::GAME_OVER",
	"SCENE::MISSION_RESULT",
};

const char * eventNames[] =
{
	"EVENT::MAIN",
	"EVENT::PAUSE",
	"EVENT::TELEPORT",
	"EVENT::ITEM",
	"EVENT::CUTSCENE",
};





const char * gameEnumNames[] =
{
	"GAME::NERO_DANTE",
	"GAME::VERGIL",
	"GAME::LADY_TRISH",
};



const char * gameNames[] =
{
	"Nero / Dante",
	"Vergil",
	"Trish / Lady",
};


const char * missionNames[] =
{
	"Mission Select Menu",
	"Mission 1",
	"Mission 2",
	"Mission 3",
	"Mission 4",
	"Mission 5",
	"Mission 6",
	"Mission 7",
	"Mission 8",
	"Mission 9",
	"Mission 10",
	"Mission 11",
	"Mission 12",
	"Mission 13",
	"Mission 14",
	"Mission 15",
	"Mission 16",
	"Mission 17",
	"Mission 18",
	"Mission 19",
	"Mission 20",
	"Bloody Palace",
};

constexpr uint32 missions[] =
{
	0,
	1,
	2,
	3,
	4,
	5,
	6,
	7,
	8,
	9,
	10,
	11,
	12,
	13,
	14,
	15,
	16,
	17,
	18,
	19,
	20,
	50,
};







const char * modeEnumNames[] =
{
	"MODE::HUMAN",
	"MODE::DEVIL_HUNTER",
	"MODE::SON_OF_SPARDA",
	"MODE::DANTE_MUST_DIE",
	"MODE::LEGENDARY_DARK_KNIGHT",
};









const char * modeNames[] =
{
	"Human",
	"Devil Hunter",
	"Son of Sparda",
	"Dante Must Die",
	"Legendary Dark Knight",
	"Heaven or Hell",
	"Hell and Hell",
};

constexpr uint32 modes[] =
{
	MODE::HUMAN,
	MODE::DEVIL_HUNTER,
	MODE::SON_OF_SPARDA,
	MODE::DANTE_MUST_DIE,
	MODE::LEGENDARY_DARK_KNIGHT,
	MODE::SON_OF_SPARDA,
	MODE::SON_OF_SPARDA,
};

const char * characterNames[] =
{
	"Dante",
	"Nero",
	"Vergil",
	"Trish",
	"Lady",
};


#pragma endregion




#pragma region Actor

void Actor_PlayerTab(new_size_t playerIndex)
{
	auto & activePlayerData = activeConfig.Actor.playerData[playerIndex];
	auto & queuedPlayerData = queuedConfig.Actor.playerData[playerIndex];

	auto condition = (playerIndex == 0);

	GUI_PushDisable(condition);

	ImGui::PushItemWidth(200.0f);

	GUI_Combo
	(
		"Character",
		characterNames,
		queuedPlayerData.character,
		ImGuiComboFlags_HeightLargest
	);

	GUI_Input
	(
		"Costume",
		queuedPlayerData.costume
	);

	ImGui::PopItemWidth();

	GUI_PopDisable(condition);
}



uint8 Actor_characterSwitchControllerButtonIndex = 0;


void Actor_UpdateIndices()
{
	UpdateMapIndex
	(
		buttons,
		Actor_characterSwitchControllerButtonIndex,
		activeConfig.characterSwitchControllerButton
	);
}










export KeyBinding characterSwitchControllerKeyBinding =
{
	"Key",
	activeConfig.characterSwitchControllerKeyData,
	queuedConfig.characterSwitchControllerKeyData,
	defaultConfig.characterSwitchControllerKeyData
};






void ActorSection()
{
	if (ImGui::CollapsingHeader("Actor"))
	{
		ImGui::Text("");

		DescriptionHelper("Actor spawn extension. Required for multiplayer.");
		ImGui::Text("");



		if
		(
			GUI_Checkbox
			(
				"Enable",
				queuedConfig.Actor.enable
			)
		)
		{
			if
			(
				(g_scene == SCENE::MAIN          ) ||
				(g_scene == SCENE::MISSION_SELECT)
			)
			{
				activeConfig.Actor.enable = queuedConfig.Actor.enable;

				Actor::Toggle(activeConfig.Actor.enable);
			}
		}

		ImGui::SameLine();

		TooltipHelper
		(
			"(?)",
			"Requires restart to toggle input extensions."
		);



		ImGui::Text("");




		if (GUI_ResetButton())
		{
			CopyMemory
			(
				&queuedConfig.Actor,
				&defaultConfig.Actor,
				sizeof(queuedConfig.Actor)
			);

			if
			(
				(g_scene == SCENE::MAIN          ) ||
				(g_scene == SCENE::MISSION_SELECT)
			)
			{
				CopyMemory
				(
					&activeConfig.Actor,
					&queuedConfig.Actor,
					sizeof(activeConfig.Actor)
				);

				Actor::Toggle(activeConfig.Actor.enable);
			}

			ResetConfig(keyboardPlayerIndex);





			//queuedConfig.enableCharacterSwitchController = defaultConfig.enableCharacterSwitchController;

			ResetQueuedConfig(enableCharacterSwitchController);

			if
			(
				(g_scene == SCENE::MAIN          ) ||
				(g_scene == SCENE::MISSION_SELECT)
			)
			{
				//activeConfig.enableCharacterSwitchController = queuedConfig.enableCharacterSwitchController;

				ResetActiveConfig(enableCharacterSwitchController);
			}

			ResetConfig(characterSwitchControllerButton);

			Actor_UpdateIndices();
		}
		ImGui::Text("");










		ImGui::PushItemWidth(200.0f);

		GUI_Slider<new_size_t>
		(
			"Player Count",
			queuedConfig.Actor.playerCount,
			1,
			PLAYER::COUNT
		);
		ImGui::Text("");

		ImGui::PopItemWidth();



		if (ImGui::BeginTabBar("PlayerTabs"))
		{
			for_all(playerIndex, PLAYER::COUNT)
			{
				auto condition = (playerIndex >= queuedConfig.Actor.playerCount);

				GUI_PushDisable(condition);

				if (ImGui::BeginTabItem(playerIndexNames[playerIndex]))
				{
					ImGui::Text("");

					Actor_PlayerTab(playerIndex);

					ImGui::EndTabItem();
				}

				GUI_PopDisable(condition);
			}

			ImGui::EndTabBar();
		}

		GUI_SectionEnd();
		ImGui::Text("");


		ImGui::PushItemWidth(200.0f);

		GUI_Combo2
		(
			"Keyboard",
			playerIndexNames,
			activeConfig.keyboardPlayerIndex,
			queuedConfig.keyboardPlayerIndex,
			ImGuiComboFlags_HeightLarge
		);
		ImGui::Text("");

		ImGui::PopItemWidth();


		if
		(
			GUI_Checkbox2
			(
				"Enable Character Switch Controller",
				activeConfig.enableCharacterSwitchController,
				queuedConfig.enableCharacterSwitchController
			)
		)
		{
			CharacterSwitchController_Toggle(activeConfig.enableCharacterSwitchController);
		}
		ImGui::Text("");

		{
			bool condition = !activeConfig.enableCharacterSwitchController;

			GUI_PushDisable(condition);

			ImGui::PushItemWidth(200.0f);

			GUI_ComboMap2
			(
				"Button",
				buttonNames,
				buttons,
				Actor_characterSwitchControllerButtonIndex,
				activeConfig.characterSwitchControllerButton,
				queuedConfig.characterSwitchControllerButton,
				ImGuiComboFlags_HeightLargest
			);
			ImGui::Text("");

			ImGui::PopItemWidth();


			{
				bool condition = false;

				auto & keyBinding = characterSwitchControllerKeyBinding;

				if (keyBinding.showPopup)
				{
					condition = true;
				}



				GUI_PushDisable(condition);

				keyBinding.Main();

				GUI_PopDisable(condition);
			}



			GUI_PopDisable(condition);
		}












		ImGui::Text("");
	}
}

#pragma endregion

#pragma region Arcade

uint8 Arcade_modeIndex    = 0;
uint8 Arcade_missionIndex = 0;



void Arcade_UpdateIndices()
{
	UpdateMapIndex
	(
		modes,
		Arcade_modeIndex,
		activeConfig.Arcade.mode
	);

	UpdateMapIndex
	(
		missions,
		Arcade_missionIndex,
		activeConfig.Arcade.mission
	);
}

void ArcadeSection()
{
	if (ImGui::CollapsingHeader("Arcade"))
	{
		ImGui::Text("");

		DescriptionHelper("Go to a specific point in the game. Triggered in the main menu.");
		ImGui::Text("");

		if
		(
			GUI_Checkbox2
			(
				"Enable",
				activeConfig.Arcade.enable,
				queuedConfig.Arcade.enable
			)
		)
		{
			Arcade::Toggle(activeConfig.Arcade.enable);
		}
		ImGui::Text("");

		if (GUI_ResetButton())
		{
			ResetConfig(Arcade);

			Arcade_UpdateIndices();

			Arcade::Toggle(activeConfig.Arcade.enable);
		}
		ImGui::Text("");



		ImGui::PushItemWidth(200);

		GUI_Combo2
		(
			"Game",
			gameNames,
			activeConfig.Arcade.game,
			queuedConfig.Arcade.game,
			ImGuiComboFlags_HeightLargest
		);

		GUI_ComboMap2
		(
			"Mission",
			missionNames,
			missions,
			Arcade_missionIndex,
			activeConfig.Arcade.mission,
			queuedConfig.Arcade.mission,
			ImGuiComboFlags_HeightLargest
		);


		if (activeConfig.Arcade.mission > 0)
		{
			GUI_ComboMap2
			(
				"Mode",
				modeNames,
				modes,
				Arcade_modeIndex,
				activeConfig.Arcade.mode,
				queuedConfig.Arcade.mode,
				ImGuiComboFlags_HeightLargest
			);
		}




		if
		(
			(activeConfig.Arcade.mission >= 1 ) &&
			(activeConfig.Arcade.mission <= 20)
		)
		{
			// Room
			{
				bool condition = activeConfig.Arcade.ignoreRoom;

				GUI_PushDisable(condition);

				GUI_InputDefault2<uint32>
				(
					"Room",
					activeConfig.Arcade.room,
					queuedConfig.Arcade.room,
					defaultConfig.Arcade.room,
					1,
					"%u",
					ImGuiInputTextFlags_EnterReturnsTrue
				);

				GUI_PopDisable(condition);

				ImGui::SameLine();

				GUI_Checkbox2
				(
					"Ignore",
					activeConfig.Arcade.ignoreRoom,
					queuedConfig.Arcade.ignoreRoom
				);
			}

			// Position
			{
				bool condition = activeConfig.Arcade.ignorePosition;

				GUI_PushDisable(condition);

				GUI_InputDefault2<uint32>
				(
					"Position",
					activeConfig.Arcade.position,
					queuedConfig.Arcade.position,
					defaultConfig.Arcade.position,
					1,
					"%u",
					ImGuiInputTextFlags_EnterReturnsTrue
				);

				GUI_PopDisable(condition);

				ImGui::SameLine();

				GUI_Checkbox2
				(
					"Ignore",
					activeConfig.Arcade.ignorePosition,
					queuedConfig.Arcade.ignorePosition
				);
			}
		}




		if (activeConfig.Arcade.mission == MISSION::BLOODY_PALACE)
		{
			GUI_Combo2
			(
				"Floor",
				floorNames,
				activeConfig.Arcade.floor,
				queuedConfig.Arcade.floor,
				ImGuiComboFlags_HeightLarge
			);
		}










		if (activeConfig.Arcade.mission > 0)
		{
			GUI_InputDefault2<float>
			(
				"Hit Points",
				activeConfig.Arcade.hitPoints,
				queuedConfig.Arcade.hitPoints,
				defaultConfig.Arcade.hitPoints,
				1000,
				"%g",
				ImGuiInputTextFlags_EnterReturnsTrue
			);

			GUI_InputDefault2<float>
			(
				"Magic Points",
				activeConfig.Arcade.magicPoints,
				queuedConfig.Arcade.magicPoints,
				defaultConfig.Arcade.magicPoints,
				1000,
				"%g",
				ImGuiInputTextFlags_EnterReturnsTrue
			);

			GUI_Combo2
			(
				"Character",
				characterNames,
				activeConfig.Arcade.character,
				queuedConfig.Arcade.character
			);

			GUI_InputDefault2<uint32>
			(
				"Costume",
				activeConfig.Arcade.costume,
				queuedConfig.Arcade.costume,
				defaultConfig.Arcade.costume,
				1,
				"%u",
				ImGuiInputTextFlags_EnterReturnsTrue
			);
		}

		ImGui::PopItemWidth();



		ImGui::Text("");
	}
}

#pragma endregion

#pragma region Bars

const char * barsNames[PLAYER::COUNT] =
{
	"Bars1",
	"Bars2",
	"Bars3",
	"Bars4",
};

bool showBars = false;



void BarsFunction
(
	float hitPoints,
	float magicPoints,
	const char * name,
	const char * label,
	Config::BarsData & activeData,
	Config::BarsData & queuedData
)
{
	if
	(
		!showBars &&
		!activeData.enable
	)
	{
		return;
	}

	auto & activePos = *reinterpret_cast<ImVec2 *>(&activeData.pos);
	auto & queuedPos = *reinterpret_cast<ImVec2 *>(&queuedData.pos);

	auto & lastX = activeData.lastX;
	auto & lastY = activeData.lastY;

	auto & run = activeData.run;
	if (!run)
	{
		run = true;

		ImGui::SetNextWindowPos(activePos);

		lastX = static_cast<uint32>(activeData.pos.x);
		lastY = static_cast<uint32>(activeData.pos.y);
	}

	ImGui::PushStyleVar(ImGuiStyleVar_WindowPadding, ImVec2(0, 0));
	ImGui::PushStyleVar(ImGuiStyleVar_WindowRounding, 0);
	ImGui::PushStyleVar(ImGuiStyleVar_WindowBorderSize, 0);
	ImGui::PushStyleVar(ImGuiStyleVar_WindowMinSize, ImVec2(0, 0));

	ImGui::PushStyleColor(ImGuiCol_WindowBg, ImVec4(0, 0, 0, 0));

	if
	(
		ImGui::Begin
		(
			label,
			&activeData.enable,
			ImGuiWindowFlags_NoTitleBar | ImGuiWindowFlags_AlwaysAutoResize
		)
	)
	{
		activePos = queuedPos = ImGui::GetWindowPos();

		auto x = static_cast<uint32>(activeData.pos.x);
		auto y = static_cast<uint32>(activeData.pos.y);

		if
		(
			(lastX != x) ||
			(lastY != y)
		)
		{
			lastX = x;
			lastY = y;

			GUI::save = true;
		}



		ImGui::PushStyleColor
		(
			ImGuiCol_PlotHistogram,
			*reinterpret_cast<ImVec4 *>(&activeData.hitColor)
		);
		ImGui::ProgressBar
		(
			hitPoints,
			*reinterpret_cast<ImVec2 *>(&activeData.size)
		);
		ImGui::PopStyleColor();



		ImGui::PushStyleColor
		(
			ImGuiCol_PlotHistogram,
			*reinterpret_cast<ImVec4 *>(&activeData.magicColor)
		);
		ImGui::ProgressBar
		(
			magicPoints,
			*reinterpret_cast<ImVec2 *>(&activeData.size)
		);
		ImGui::PopStyleColor();



		ImGui::Text(name);
	}

	ImGui::End();
	ImGui::PopStyleColor();
	ImGui::PopStyleVar(4);
}

void BarsSettingsFunction
(
	const char * label,
	Config::BarsData & activeData,
	Config::BarsData & queuedData,
	Config::BarsData & defaultData
)
{
	auto & activePos = *reinterpret_cast<ImVec2 *>(&activeData.pos);
	auto & queuedPos = *reinterpret_cast<ImVec2 *>(&queuedData.pos);
	auto & defaultPos = *reinterpret_cast<ImVec2 *>(&defaultData.pos);



	GUI_Checkbox2
	(
		"Enable",
		activeData.enable,
		queuedData.enable
	);
	ImGui::Text("");

	if (GUI_ResetButton())
	{
		CopyMemory
		(
			&queuedData,
			&defaultData,
			sizeof(queuedData)
		);
		CopyMemory
		(
			&activeData,
			&queuedData,
			sizeof(activeData)
		);

		ImGui::SetWindowPos(label, activePos);
	}
	ImGui::Text("");

	bool condition = !activeData.enable;

	GUI_PushDisable(condition);

	GUI_Color2
	(
		"Hit Color",
		activeData.hitColor,
		queuedData.hitColor,
		ImGuiColorEditFlags_NoInputs | ImGuiColorEditFlags_AlphaPreview
	);
	GUI_Color2
	(
		"Magic Color",
		activeData.magicColor,
		queuedData.magicColor,
		ImGuiColorEditFlags_NoInputs | ImGuiColorEditFlags_AlphaPreview
	);
	ImGui::Text("");

	ImGui::PushItemWidth(150);

	GUI_InputDefault2
	(
		"Width",
		activeData.size.x,
		queuedData.size.x,
		defaultData.size.x,
		1.0f,
		"%g",
		ImGuiInputTextFlags_EnterReturnsTrue
	);
	GUI_InputDefault2
	(
		"Height",
		activeData.size.y,
		queuedData.size.y,
		defaultData.size.y,
		1.0f,
		"%g",
		ImGuiInputTextFlags_EnterReturnsTrue
	);

	if
	(
		GUI_InputDefault2<float>
		(
			"X",
			activePos.x,
			queuedPos.x,
			defaultPos.x,
			1,
			"%g",
			ImGuiInputTextFlags_EnterReturnsTrue
		)
	)
	{
		ImGui::SetWindowPos(label, activePos);
	}
	if
	(
		GUI_InputDefault2<float>
		(
			"Y",
			activePos.y,
			queuedPos.y,
			defaultPos.y,
			1,
			"%g",
			ImGuiInputTextFlags_EnterReturnsTrue
		)
	)
	{
		ImGui::SetWindowPos(label, activePos);
	}

	ImGui::PopItemWidth();

	GUI_PopDisable(condition);
}

void Bars()
{
	if
	(
		!showBars &&
		!(
			activeConfig.Actor.enable &&
			InGame()
		)
	)
	{
		return;
	}

	new_size_t playerCount = (showBars) ? PLAYER::COUNT : activeConfig.Actor.playerCount;

	for_all(playerIndex, playerCount)
	{
		auto & playerData = activeConfig.Actor.playerData[playerIndex];
		auto & newActorData = g_newActorData[playerIndex];

		float hit   = 0.75f;
		float magic = 0.5f;

		[&]()
		{
			IntroduceData(newActorData.baseAddr, actorData, PlayerActorData, return);

			hit   = (actorData.hitPoints   / actorData.maxHitPoints  );
			magic = (actorData.magicPoints / actorData.maxMagicPoints);
		}();

		BarsFunction
		(
			hit,
			magic,
			playerIndexNames[playerIndex],
			barsNames[playerIndex],
			activeConfig.barsData[playerIndex],
			queuedConfig.barsData[playerIndex]
		);
	}
}

void BarsSettings()
{
	for_all(playerIndex, PLAYER::COUNT)
	{
		GUI_SectionEnd();
		ImGui::Text("");

		GUI_SectionStart(playerIndexNames[playerIndex]);

		BarsSettingsFunction
		(
			barsNames[playerIndex],
			activeConfig.barsData[playerIndex],
			queuedConfig.barsData[playerIndex],
			defaultConfig.barsData[playerIndex]
		);
	}
}

void BarsSection()
{
	if (ImGui::CollapsingHeader("Bars"))
	{
		ImGui::Text("");

		if (GUI_ResetButton())
		{
			ResetConfig(barsData);

			for_all(playerIndex, PLAYER::COUNT)
			{
				ImGui::SetWindowPos
				(
					barsNames[playerIndex],
					*reinterpret_cast<ImVec2 *>(&activeConfig.barsData[playerIndex].pos)
				);
			}
		}
		ImGui::Text("");



		GUI_Checkbox
		(
			"Show Bars",
			showBars
		);

		BarsSettings();



		ImGui::Text("");
	}
}

#pragma endregion

#pragma region Camera

void CameraSection()
{
	if (ImGui::CollapsingHeader("Camera"))
	{
		ImGui::Text("");

		if (GUI_ResetButton())
		{
			ResetConfig(disableCenterCamera);

			ToggleDisableCenterCamera(activeConfig.disableCenterCamera);
		}
		ImGui::Text("");


		if
		(
			GUI_Checkbox2
			(
				"Disable Center Camera",
				activeConfig.disableCenterCamera,
				queuedConfig.disableCenterCamera
			)
		)
		{
			ToggleDisableCenterCamera(activeConfig.disableCenterCamera);
		}

		GUI_SectionEnd();
		ImGui::Text("");



		GUI_SectionStart("Live");

		[&]()
		{
			if (!InGame())
			{
				ImGui::Text("Invalid Pointer");

				return;
			}

			IntroduceCameraData(return);



			ImGui::PushItemWidth(150.0f);

			GUI_Input
			(
				"Height",
				cameraData.height,
				10.0f,
				"%g",
				ImGuiInputTextFlags_EnterReturnsTrue
			);
			GUI_Input
			(
				"Tilt",
				cameraData.tilt,
				0.1f,
				"%g",
				ImGuiInputTextFlags_EnterReturnsTrue
			);
			GUI_Input
			(
				"Distance",
				cameraData.distance,
				10.0f,
				"%g",
				ImGuiInputTextFlags_EnterReturnsTrue
			);
			GUI_Input
			(
				"Distance Lock-On",
				cameraData.distanceLockOn,
				10.0f,
				"%g",
				ImGuiInputTextFlags_EnterReturnsTrue
			);
			GUI_Input
			(
				"FOV",
				cameraData.fov,
				5.0f,
				"%g",
				ImGuiInputTextFlags_EnterReturnsTrue
			);

			ImGui::PopItemWidth();
		}();



		ImGui::Text("");
	}
}

#pragma endregion



#pragma region Debug

static bool oneHitKill = false;

void Debug()
{
	if (ImGui::CollapsingHeader("Debug"))
	{
		ImGui::Text("");



		if
		(
			GUI_Checkbox2
			(
				"Disable Player Actor Idle Timer",
				activeConfig.disablePlayerActorIdleTimer,
				queuedConfig.disablePlayerActorIdleTimer
			)
		)
		{
			ToggleDisablePlayerActorIdleTimer(activeConfig.disablePlayerActorIdleTimer);
		}
		ImGui::Text("");

		if
		(
			GUI_Checkbox
			(
				"One Hit Kill",
				oneHitKill
			)
		)
		{
			ToggleOneHitKill(oneHitKill);
		}



		ImGui::Text("");
	}
}

#pragma endregion











#pragma region Overlays



const char * mainOverlayLabel = "MainOverlay";

void MainOverlayWindow()
{
	auto Function = [&]()
	{
		if (activeConfig.mainOverlayData.showFocus)
		{
			auto color = ImVec4(0, 1, 0, 1);
			if (GetForegroundWindow() != appWindow)
			{
				color = ImVec4(1, 0, 0, 1);
			}
			ImGui::PushStyleColor(ImGuiCol_Text, color);
			ImGui::Text("Focus");
			ImGui::PopStyleColor();
		}

		if (activeConfig.mainOverlayData.showFPS)
		{
			ImGui::Text("%.2f FPS", ImGui::GetIO().Framerate);
		}

		if (activeConfig.mainOverlayData.showSizes)
		{
			ImGui::Text
			(
				"g_windowSize %g %g",
				g_windowSize.x,
				g_windowSize.y
			);
			ImGui::Text
			(
				"g_clientSize %g %g",
				g_clientSize.x,
				g_clientSize.y
			);
			ImGui::Text
			(
				"g_renderSize %g %g",
				g_renderSize.x,
				g_renderSize.y
			);
		}

		if (activeConfig.mainOverlayData.showFrameRateMultiplier)
		{
			ImGui::Text("g_frameRateMultiplier %g", g_frameRateMultiplier);
		}

		if
		(
			activeConfig.mainOverlayData.showFocus               ||
			activeConfig.mainOverlayData.showFPS                 ||
			activeConfig.mainOverlayData.showSizes               ||
			activeConfig.mainOverlayData.showFrameRateMultiplier
		)
		{
			ImGui::Text("");
		}



		if (activeConfig.mainOverlayData.showEventData)
		{
			if (g_scene >= SCENE::COUNT)
			{
				ImGui::Text("Unknown");
			}
			else
			{
				ImGui::Text(sceneNames[g_scene]);
			}

			[&]()
			{
				if (g_scene != SCENE::GAME)
				{
					return;
				}

				IntroduceEventData(return);
				IntroduceNextEventData(return);

				if (eventData.event >= EVENT::COUNT)
				{
					ImGui::Text("Unknown");
				}
				else
				{
					ImGui::Text(eventNames[eventData.event]);
				}

				ImGui::Text("");

				ImGui::Text("room         %u", eventData.room        );
				ImGui::Text("nextRoom     %u", nextEventData.room    );
				ImGui::Text("nextPosition %u", nextEventData.position);
			}();

			ImGui::Text("");
		}

		[&]()
		{
			if (!activeConfig.mainOverlayData.showSpeed)
			{
				return;
			}

			auto addr = *reinterpret_cast<byte8 **>(appBaseAddr + 0xF2429C);
			if (!addr)
			{
				return;
			}
			auto & speed = *reinterpret_cast<float *>(addr + 0x7C);

			ImGui::Text("Speed %g", speed);

			ImGui::Text("");
		}();



		if constexpr (!debug)
		{
			return;
		}



		{
			auto flags = GetGamepadFlags(activePlayerIndex);

			ImGui::Text("flags %X", flags);
		}

		ImGui::Text("activePlayerIndex %u", activePlayerIndex);
		ImGui::Text("");


		ImGui::Text("g_show     %u", g_show    );
		ImGui::Text("g_showMain %u", g_showMain);
		ImGui::Text("");

		ImGui::Text("wButtons %X", ::XI::state.Gamepad.wButtons);
		ImGui::Text("");
	};

	OverlayFunction
	(
		mainOverlayLabel,
		activeConfig.mainOverlayData,
		queuedConfig.mainOverlayData,
		Function
	);
}

void MainOverlaySettings()
{
	auto Function = [&]()
	{
		GUI_Checkbox2
		(
			"Show Focus",
			activeConfig.mainOverlayData.showFocus,
			queuedConfig.mainOverlayData.showFocus
		);
		GUI_Checkbox2
		(
			"Show FPS",
			activeConfig.mainOverlayData.showFPS,
			queuedConfig.mainOverlayData.showFPS
		);
		GUI_Checkbox2
		(
			"Show Sizes",
			activeConfig.mainOverlayData.showSizes,
			queuedConfig.mainOverlayData.showSizes
		);
		GUI_Checkbox2
		(
			"Show Frame Rate Multiplier",
			activeConfig.mainOverlayData.showFrameRateMultiplier,
			queuedConfig.mainOverlayData.showFrameRateMultiplier
		);
		GUI_Checkbox2
		(
			"Show Event Data",
			activeConfig.mainOverlayData.showEventData,
			queuedConfig.mainOverlayData.showEventData
		);
		GUI_Checkbox2
		(
			"Show Speed",
			activeConfig.mainOverlayData.showSpeed,
			queuedConfig.mainOverlayData.showSpeed
		);
	};

	OverlaySettings
	(
		mainOverlayLabel,
		activeConfig.mainOverlayData,
		queuedConfig.mainOverlayData,
		defaultConfig.mainOverlayData,
		Function
	);
}



void Overlays()
{
	if (ImGui::CollapsingHeader("Overlays"))
	{
		ImGui::Text("");

		if (GUI_ResetButton())
		{
			ResetConfig(mainOverlayData);

			ImGui::SetWindowPos(mainOverlayLabel, *reinterpret_cast<ImVec2*>(&activeConfig.mainOverlayData.pos));
		}

		GUI_SectionEnd();
		ImGui::Text("");

		GUI_SectionStart("Main");

		MainOverlaySettings();

		ImGui::Text("");
	}
}

#pragma endregion

#pragma region Speed

void SpeedSection()
{
	if (ImGui::CollapsingHeader("Speed"))
	{
		ImGui::Text("");



		if (GUI_ResetButton())
		{
			ResetConfig(mainSpeed);
			ResetConfig(menuSpeed);
			ResetConfig(cutsceneSpeed);
		}
		ImGui::Text("");



		ImGui::PushItemWidth(200);

		GUI_InputDefault2
		(
			"Main",
			activeConfig.mainSpeed,
			queuedConfig.mainSpeed,
			defaultConfig.mainSpeed,
			0.1f,
			"%g",
			ImGuiInputTextFlags_EnterReturnsTrue
		);
		GUI_InputDefault2
		(
			"Menu",
			activeConfig.menuSpeed,
			queuedConfig.menuSpeed,
			defaultConfig.menuSpeed,
			0.1f,
			"%g",
			ImGuiInputTextFlags_EnterReturnsTrue
		);
		GUI_InputDefault2
		(
			"Cutscene",
			activeConfig.cutsceneSpeed,
			queuedConfig.cutsceneSpeed,
			defaultConfig.cutsceneSpeed,
			0.1f,
			"%g",
			ImGuiInputTextFlags_EnterReturnsTrue
		);

		ImGui::PopItemWidth();



		ImGui::Text("");
	}
}

#pragma endregion

#pragma region System

const char * Graphics_vSyncNames[] =
{
	"Auto",
	"Force Off",
	"Force On",
};



void System()
{
	if (ImGui::CollapsingHeader("System"))
	{
		ImGui::Text("");

		if (GUI_ResetButton())
		{
			ResetConfig(skipIntro);
			ToggleSkipIntro(activeConfig.skipIntro);

			ResetConfig(hideMouseCursor);
			ResetConfig(gamepadName);
			ResetConfig(gamepadButton);

			ResetConfig(baseFrameRate);
			ResetConfig(targetFrameRate);
			ResetConfig(vSync);
			ResetConfig(disableFilters);
			UpdateFrameRate();

			ResetConfig(windowPosX);
			ResetConfig(windowPosY);
			ResetConfig(borderless);
			ResetConfig(forceWindowFocus);
			g_update3D = true;
			ToggleForceWindowFocus(activeConfig.forceWindowFocus);
		}
		GUI_SectionEnd();
		ImGui::Text("");



		GUI_SectionStart("Event");

		if
		(
			GUI_Checkbox2
			(
				"Skip Intro",
				activeConfig.skipIntro,
				queuedConfig.skipIntro
			)
		)
		{
			ToggleSkipIntro(activeConfig.skipIntro);
		}

		GUI_SectionEnd();
		ImGui::Text("");



		GUI_SectionStart("Graphics");

		ImGui::PushItemWidth(150);

		if (GUI_ResetButton())
		{
			ResetConfig(baseFrameRate);
			ResetConfig(targetFrameRate);
			ResetConfig(vSync);
			ResetConfig(disableFilters);
			UpdateFrameRate();
		}
		ImGui::Text("");

		if
		(
			GUI_InputDefault2<float>
			(
				"Base Frame Rate",
				activeConfig.baseFrameRate,
				queuedConfig.baseFrameRate,
				defaultConfig.baseFrameRate,
				1,
				"%.2f",
				ImGuiInputTextFlags_EnterReturnsTrue
			)
		)
		{
			UpdateFrameRate();
		}

		if
		(
			GUI_InputDefault2<float>
			(
				"Target Frame Rate",
				activeConfig.targetFrameRate,
				queuedConfig.targetFrameRate,
				defaultConfig.targetFrameRate,
				1,
				"%.2f",
				ImGuiInputTextFlags_EnterReturnsTrue
			)
		)
		{
			UpdateFrameRate();
		}

		GUI_Combo2
		(
			"V-Sync",
			Graphics_vSyncNames,
			activeConfig.vSync,
			queuedConfig.vSync
		);
		ImGui::Text("");

		ImGui::Text("Disable Filters");
		ImGui::SameLine();
		TooltipHelper
		(
			"(?)",
			"Requires restart to take effect."
		);
		ImGui::Text("");

		for_all(index, countof(filterHelpers))
		{
			auto & filterHelper = filterHelpers[index];

			GUI_Checkbox2
			(
				filterHelper.name,
				activeConfig.disableFilters[index],
				queuedConfig.disableFilters[index]
			);
		}

		ImGui::PopItemWidth();

		GUI_SectionEnd();
		ImGui::Text("");



		GUI_SectionStart("Input");

		GUI_Checkbox2
		(
			"Hide Mouse Cursor",
			activeConfig.hideMouseCursor,
			queuedConfig.hideMouseCursor
		);
		ImGui::Text("");



		ImGui::PushItemWidth(300);

		if
		(
			ImGui::InputText
			(
				"Gamepad Name",
				queuedConfig.gamepadName,
				sizeof(queuedConfig.gamepadName),
				ImGuiInputTextFlags_EnterReturnsTrue
			)
		)
		{
			::GUI::save = true;
		}

		GUI_Input2<byte8>
		(
			"Gamepad Button",
			activeConfig.gamepadButton,
			queuedConfig.gamepadButton,
			1,
			"%u",
			ImGuiInputTextFlags_EnterReturnsTrue
		);
		ImGui::SameLine();
		TooltipHelper
		(
			"(?)",
			"Toggle Show Main"
		);

		ImGui::PopItemWidth();



		GUI_SectionEnd();
		ImGui::Text("");



		GUI_SectionStart("Window");

		ImGui::PushItemWidth(150);

		GUI_InputDefault2<int32>
		(
			"X",
			activeConfig.windowPosX,
			queuedConfig.windowPosX,
			defaultConfig.windowPosX,
			1,
			"%d",
			ImGuiInputTextFlags_EnterReturnsTrue
		);
		GUI_InputDefault2<int32>
		(
			"Y",
			activeConfig.windowPosY,
			queuedConfig.windowPosY,
			defaultConfig.windowPosY,
			1,
			"%d",
			ImGuiInputTextFlags_EnterReturnsTrue
		);

		ImGui::PopItemWidth();

		ImGui::Text("");

		if
		(
			GUI_Checkbox2
			(
				"Borderless",
				activeConfig.borderless,
				queuedConfig.borderless
			)
		)
		{
			g_update3D = true;
		}

		if
		(
			GUI_Checkbox2
			(
				"Force Focus",
				activeConfig.forceWindowFocus,
				queuedConfig.forceWindowFocus
			)
		)
		{
			ToggleForceWindowFocus(activeConfig.forceWindowFocus);
		}



		ImGui::Text("");
	}
}

#pragma endregion

#pragma region Nero

void NeroSection()
{
	if (ImGui::CollapsingHeader("Nero"))
	{
		ImGui::Text("");

		if (GUI_ResetButton())
		{
			ResetConfig(neroDMCVSplit);
			ToggleNeroDMCVSplit(activeConfig.neroDMCVSplit);

			ResetConfig(neroChargeShot);
			NeroChargeShot::Toggle(activeConfig.neroChargeShot);

			ResetConfig(neroExceedSpeed);
			ResetConfig(neroExceedSpeedMult);

			ResetConfig(neroAirTaunt);
			ResetConfig(neroAirTauntForward);
			ResetConfig(neroAirTauntFallArc);
			ResetConfig(neroAirTauntHoldFrame);
			ResetConfig(neroAirTauntSound);
			ResetConfig(neroAirTauntTrail);
			NeroAirTaunt::SetTrail(activeConfig.neroAirTauntTrail);
			NeroAirTaunt::SetSound(activeConfig.neroAirTauntSound);
			NeroAirTaunt::SetHoldFrame(activeConfig.neroAirTauntHoldFrame);
			NeroAirTaunt::SetFallArc(activeConfig.neroAirTauntFallArc);
			ResetConfig(neroAirTauntExperimental);
			ResetConfig(neroAirTauntUses);
			NeroAirTaunt::SetExperimental(activeConfig.neroAirTauntExperimental, (activeConfig.neroAirTauntUses + 1));
			NeroAirTaunt::SetForward(activeConfig.neroAirTauntForward);
			NeroAirTaunt::Toggle(activeConfig.neroAirTaunt);
		}
		ImGui::Text("");

		{
			static const char * exceedSpeedNames[] =
			{
				"Double",
				"Triple",
				"Quadruple",
			};

			GUI_Checkbox2
			(
				"Faster Exceed",
				activeConfig.neroExceedSpeed,
				queuedConfig.neroExceedSpeed
			);
			ImGui::SameLine();
			TooltipHelper
			(
				"(?)",
				"Red Queen attacks that use Exceed play about 12% faster in the\n"
				"game. Tick this to raise that bonus: Double about 25%, Triple\n"
				"about 37%, Quadruple about 50%."
			);

			ImGui::BeginDisabled(!activeConfig.neroExceedSpeed);
			ImGui::PushItemWidth(150);
			GUI_Combo2
			(
				"Exceed Speed",
				exceedSpeedNames,
				activeConfig.neroExceedSpeedMult,
				queuedConfig.neroExceedSpeedMult
			);
			ImGui::PopItemWidth();
			ImGui::EndDisabled();
		}
		ImGui::Text("");

		if (ImGui::TreeNode("DMCV Changes"))
		{
			ImGui::Text("");

			if
			(
				GUI_Checkbox2
				(
					"Split On Back",
					activeConfig.neroDMCVSplit,
					queuedConfig.neroDMCVSplit
				)
			)
			{
				ToggleNeroDMCVSplit(activeConfig.neroDMCVSplit);
			}
			ImGui::SameLine();
			TooltipHelper
			(
				"(?)",
				"In the air, lock-on + back + melee does Split, as in DMC5.\n"
				"Lock-on + forward + melee in the air then does the normal air combo.\n"
				"Calibur (lock-on, back then forward + melee) is unchanged."
			);

			if
			(
				GUI_Checkbox2
				(
					"Charge Shot",
					activeConfig.neroChargeShot,
					queuedConfig.neroChargeShot
				)
			)
			{
				NeroChargeShot::Toggle(activeConfig.neroChargeShot);
			}
			ImGui::SameLine();
			TooltipHelper
			(
				"(?)",
				"Blue Rose charge shot: the 1 second charge is gone, the big shot\n"
				"takes 2.25 seconds and no longer knocks enemies away, and the red\n"
				"max charge (bomb) takes 4.5 seconds and keeps its knockback."
			);

			{
				static const char * airTauntUsesNames[] =
				{
					"1",
					"2",
					"3",
					"4",
					"5",
				};

				static const char * airTauntForwardNames[] =
				{
					"Off",
					"Short",
					"Medium",
					"Long",
					"Longer",
				};

				if
				(
					GUI_Checkbox2
					(
						"Air Taunt Jump",
						activeConfig.neroAirTaunt,
						queuedConfig.neroAirTaunt
					)
				)
				{
					NeroAirTaunt::Toggle(activeConfig.neroAirTaunt);
				}
				ImGui::SameLine();
				TooltipHelper
				(
					"(?)",
					"Taunt in the air: Nero drop kicks up and forward in an arc, as\n"
					"with Ridin' High in DMC5. You can Exceed, attack, shoot or jump\n"
					"out of it. One per jump: it comes back on landing or enemy step."
				);

				ImGui::BeginDisabled(!activeConfig.neroAirTaunt);

				if
				(
					GUI_Checkbox2
					(
						"Calibur Sound",
						activeConfig.neroAirTauntSound,
						queuedConfig.neroAirTauntSound
					)
				)
				{
					NeroAirTaunt::SetSound(activeConfig.neroAirTauntSound);
				}
				ImGui::SameLine();
				TooltipHelper
				(
					"(?)",
					"Plays the start of Calibur's sound when the air taunt starts."
				);

				if
				(
					GUI_Checkbox2
					(
						"Calibur Trail",
						activeConfig.neroAirTauntTrail,
						queuedConfig.neroAirTauntTrail
					)
				)
				{
					NeroAirTaunt::SetTrail(activeConfig.neroAirTauntTrail);
				}
				ImGui::SameLine();
				TooltipHelper
				(
					"(?)",
					"Leaves Calibur's colored trail behind Nero during the air taunt."
				);

				if (ImGui::TreeNode("Air Taunt Tuning"))
				{
					ImGui::Text("");
					ImGui::Text("Defaults are tuned. Change these at your own risk.");
					ImGui::Text("");

					ImGui::PushItemWidth(150);
					if
					(
						GUI_Combo2
						(
							"Forward",
							airTauntForwardNames,
							activeConfig.neroAirTauntForward,
							queuedConfig.neroAirTauntForward
						)
					)
					{
						NeroAirTaunt::SetForward(activeConfig.neroAirTauntForward);
					}
					ImGui::SameLine();
					TooltipHelper
					(
						"(?)",
						"How far forward Nero moves while rising."
					);

					if
					(
						GUI_Combo2
						(
							"Fall Arc",
							airTauntForwardNames,
							activeConfig.neroAirTauntFallArc,
							queuedConfig.neroAirTauntFallArc
						)
					)
					{
						NeroAirTaunt::SetFallArc(activeConfig.neroAirTauntFallArc);
					}
					ImGui::SameLine();
					TooltipHelper
					(
						"(?)",
						"Inertia: Nero keeps moving forward as he falls after the taunt,\n"
						"through attacks too, until he lands or enemy steps."
					);

					if
					(
						GUI_InputDefault2<float>
						(
							"Pose Frame",
							activeConfig.neroAirTauntHoldFrame,
							queuedConfig.neroAirTauntHoldFrame,
							defaultConfig.neroAirTauntHoldFrame,
							0.5f,
							"%g"
						)
					)
					{
						NeroAirTaunt::SetHoldFrame(activeConfig.neroAirTauntHoldFrame);
					}
					ImGui::SameLine();
					TooltipHelper
					(
						"(?)",
						"The frame of the taunt animation Nero holds while sailing.\n"
						"The kick is frames 10 to 13; after that he starts standing up."
					);
					ImGui::PopItemWidth();

					ImGui::Text("");

					if
					(
						GUI_Checkbox2
						(
							"Experimental: More Air Taunts",
							activeConfig.neroAirTauntExperimental,
							queuedConfig.neroAirTauntExperimental
						)
					)
					{
						NeroAirTaunt::SetExperimental(activeConfig.neroAirTauntExperimental, (activeConfig.neroAirTauntUses + 1));
					}
					ImGui::SameLine();
					TooltipHelper
					(
						"(?)",
						"For fun. Several air taunts per jump, and the game's own\n"
						"enemy steps during attacks give them back too."
					);

					ImGui::BeginDisabled(!activeConfig.neroAirTauntExperimental);
					ImGui::PushItemWidth(150);
					if
					(
						GUI_Combo2
						(
							"Air Taunts Per Jump",
							airTauntUsesNames,
							activeConfig.neroAirTauntUses,
							queuedConfig.neroAirTauntUses
						)
					)
					{
						NeroAirTaunt::SetExperimental(activeConfig.neroAirTauntExperimental, (activeConfig.neroAirTauntUses + 1));
					}
					ImGui::PopItemWidth();
					ImGui::EndDisabled();

					ImGui::Text("");
					ImGui::TreePop();
				}

				ImGui::EndDisabled();
			}

			ImGui::Text("");
			ImGui::TreePop();
		}

		ImGui::Text("");
	}
}

#pragma endregion

#pragma region Dante

const char * darkslayerDoubleTapNames[] =
{
	"Trickster",
	"Swordmaster",
	"Gunslinger",
	"Royalguard",
};

void DarkslayerDoubleTapSetAll(bool enable)
{
	for_all(index, countof(darkslayerDoubleTapNames))
	{
		activeConfig.darkslayerDoubleTap[index] = enable;
		queuedConfig.darkslayerDoubleTap[index] = enable;
	}

	::GUI::save = true;

	UpdateDarkslayerDoubleTap(activeConfig.darkslayerDoubleTap);
}

void DanteSection()
{
	if (ImGui::CollapsingHeader("Dante"))
	{
		ImGui::Text("");



		if (GUI_ResetButton())
		{
			ResetConfig(darkslayerDoubleTap);
			UpdateDarkslayerDoubleTap(activeConfig.darkslayerDoubleTap);

			ResetConfig(airTauntEcstasy);
			AirTauntEcstasy::Toggle(activeConfig.airTauntEcstasy);

			ResetConfig(threeSkyStars);
			ToggleThreeSkyStars(activeConfig.threeSkyStars);

			ResetConfig(mustangHeight);
			MustangHeight::Set(activeConfig.mustangHeight);

			ResetConfig(groundTrick);
			GroundTrick::Toggle(activeConfig.groundTrick);

			ResetConfig(linkedDashes);
			ToggleLinkedDashes(activeConfig.linkedDashes);

			ResetConfig(airFlurryMove);
			AirFlurry::SetMove(activeConfig.airFlurryMove);

			ResetConfig(airFlurryInput);
			AirFlurry::SetWithoutLockOn(activeConfig.airFlurryInput == 1);

			ResetConfig(airFlurry);
			AirFlurry::Toggle(activeConfig.airFlurry);

			ResetConfig(royalguardCancelPandora);
			RoyalguardCancel::Toggle(activeConfig.royalguardCancelPandora);

			ResetConfig(kickLauncherStartFrame);
			KickLauncher::SetStartFrame(activeConfig.kickLauncherStartFrame);

			ResetConfig(kickLauncher);
			KickLauncher::Toggle(activeConfig.kickLauncher);

			ResetConfig(airStingerDistance);
			AirStinger::SetDistance(activeConfig.airStingerDistance);

			ResetConfig(airStinger);
			AirStinger::Toggle(activeConfig.airStinger);

			ResetConfig(gilgameshTrail);
			GilgameshTrail::Toggle(activeConfig.gilgameshTrail);
		}
		ImGui::Text("");



		ImGui::Text("Darkslayer On Double Tap");
		ImGui::SameLine();
		TooltipHelper
		(
			"(?)",
			"Ticked styles switch to Darkslayer when you press their button\n"
			"while already in them. Unticked styles just stay in their style."
		);

		{
			bool all  = true;
			bool none = true;

			for_all(index, countof(darkslayerDoubleTapNames))
			{
				if (queuedConfig.darkslayerDoubleTap[index])
				{
					none = false;
				}
				else
				{
					all = false;
				}
			}

			// All: ticking turns every style on, unticking turns every style off.
			if (GUI_Checkbox("All", all))
			{
				DarkslayerDoubleTapSetAll(all);
			}

			// None: ticking turns every style off, unticking turns every style back on.
			if (GUI_Checkbox("None", none))
			{
				DarkslayerDoubleTapSetAll(!none);
			}
		}

		for_all(index, countof(darkslayerDoubleTapNames))
		{
			if
			(
				GUI_Checkbox2
				(
					darkslayerDoubleTapNames[index],
					activeConfig.darkslayerDoubleTap[index],
					queuedConfig.darkslayerDoubleTap[index]
				)
			)
			{
				UpdateDarkslayerDoubleTap(activeConfig.darkslayerDoubleTap);
			}
		}
		ImGui::Text("");



		if (ImGui::TreeNode("DMCV Changes"))
		{
			ImGui::Text("");

			if
			(
				GUI_Checkbox2
				(
					"Air Taunt Ecstasy",
					activeConfig.airTauntEcstasy,
					queuedConfig.airTauntEcstasy
				)
			)
			{
				AirTauntEcstasy::Toggle(activeConfig.airTauntEcstasy);
			}
			ImGui::SameLine();
			TooltipHelper
			(
				"(?)",
				"Taunt in the air throws Lucifer's rose (air Ecstasy),\n"
				"launching enemies and setting off Lucifer's pins.\n"
				"You keep the devil arm you have equipped."
			);

			if
			(
				GUI_Checkbox2
				(
					"Three Sky Stars In Devil Trigger",
					activeConfig.threeSkyStars,
					queuedConfig.threeSkyStars
				)
			)
			{
				ToggleThreeSkyStars(activeConfig.threeSkyStars);
			}
			ImGui::SameLine();
			TooltipHelper
			(
				"(?)",
				"In Devil Trigger, Trickster's Sky Star can be used\n"
				"three times before landing. Outside Devil Trigger it stays at one."
			);

			{
				static const char * mustangHeightNames[] =
				{
					"Normal",
					"1.25x",
					"1.5x",
					"1.75x",
					"2x",
				};

				ImGui::PushItemWidth(150);
				if
				(
					GUI_Combo2
					(
						"Mustang Height",
						mustangHeightNames,
						activeConfig.mustangHeight,
						queuedConfig.mustangHeight
					)
				)
				{
					MustangHeight::Set(activeConfig.mustangHeight);
				}
				ImGui::PopItemWidth();
				ImGui::SameLine();
				TooltipHelper
				(
					"(?)",
					"How high Mustang (Trickster dash into an enemy) launches\n"
					"Dante, compared with the normal height."
				);
			}

			if
			(
				GUI_Checkbox2
				(
					"Ground Trick",
					activeConfig.groundTrick,
					queuedConfig.groundTrick
				)
			)
			{
				GroundTrick::Toggle(activeConfig.groundTrick);
			}
			ImGui::SameLine();
			TooltipHelper
			(
				"(?)",
				"In Trickster, hold lock-on, flick the stick back then forward and\n"
				"press style (still holding forward) to trick to the enemy and come\n"
				"out standing on the ground. It resets Air Trick, so Air Trick then\n"
				"Ground Trick gets you across the arena fast."
			);

			if
			(
				GUI_Checkbox2
				(
					"Linked Dashes Without Devil Trigger",
					activeConfig.linkedDashes,
					queuedConfig.linkedDashes
				)
			)
			{
				ToggleLinkedDashes(activeConfig.linkedDashes);
			}
			ImGui::SameLine();
			TooltipHelper
			(
				"(?)",
				"Trickster's Dash links into more dashes outside Devil Trigger,\n"
				"the same way it does in Devil Trigger."
			);

			if
			(
				GUI_Checkbox2
				(
					"Gilgamesh Air Move",
					activeConfig.airFlurry,
					queuedConfig.airFlurry
				)
			)
			{
				AirFlurry::Toggle(activeConfig.airFlurry);
			}
			ImGui::SameLine();
			TooltipHelper
			(
				"(?)",
				"With Gilgamesh, melee in the air does a ground move and Dante\n"
				"hangs in the air while it plays. Once per jump; a jump cancel\n"
				"or landing gives it back. The other input stays Full House.\n"
				"Flurry Kick: the flurry kick from Combo B.\n"
				"Punches: straight and body blow from Combo A.\n"
				"Whirlwind: the two roundhouses from Combo B, sped up."
			);

			{
				static const char * airFlurryMoveNames[] =
				{
					"Flurry Kick",
					"Punches",
					"Whirlwind",
				};

				ImGui::PushItemWidth(150);
				if
				(
					GUI_Combo2
					(
						"Air Move",
						airFlurryMoveNames,
						activeConfig.airFlurryMove,
						queuedConfig.airFlurryMove
					)
				)
				{
					AirFlurry::SetMove(activeConfig.airFlurryMove);
				}
				ImGui::PopItemWidth();
			}

			{
				static const char * airFlurryInputNames[] =
				{
					"Lock-On + Melee",
					"Melee",
				};

				ImGui::PushItemWidth(150);
				if
				(
					GUI_Combo2
					(
						"Air Move Input",
						airFlurryInputNames,
						activeConfig.airFlurryInput,
						queuedConfig.airFlurryInput
					)
				)
				{
					AirFlurry::SetWithoutLockOn(activeConfig.airFlurryInput == 1);
				}
				ImGui::PopItemWidth();
			}

			if
			(
				GUI_Checkbox2
				(
					"Royalguard Cancel Pandora",
					activeConfig.royalguardCancelPandora,
					queuedConfig.royalguardCancelPandora
				)
			)
			{
				RoyalguardCancel::Toggle(activeConfig.royalguardCancelPandora);
			}
			ImGui::SameLine();
			TooltipHelper
			(
				"(?)",
				"During Pandora's long Gunslinger moves, Argument (Style) and\n"
				"Omen (lock-on + forward + Style), switch to Royalguard and hold\n"
				"Style to cancel into a guard."
			);

			if
			(
				GUI_Checkbox2
				(
					"Kick Launcher",
					activeConfig.kickLauncher,
					queuedConfig.kickLauncher
				)
			)
			{
				KickLauncher::Toggle(activeConfig.kickLauncher);
			}
			ImGui::SameLine();
			TooltipHelper
			(
				"(?)",
				"With Gilgamesh in Swordmaster, lock-on + back + Style in the air\n"
				"does the last kicks of Kick 13 in Devil Trigger, which launch the\n"
				"enemy, in place of Shocking. Real Impact on the ground is unchanged."
			);

			if
			(
				GUI_Checkbox2
				(
					"Air Stinger",
					activeConfig.airStinger,
					queuedConfig.airStinger
				)
			)
			{
				AirStinger::Toggle(activeConfig.airStinger);
			}
			ImGui::SameLine();
			TooltipHelper
			(
				"(?)",
				"With Rebellion, lock-on + forward + melee in the air does a\n"
				"Stinger, shorter than Vergil's. Once per jump; landing or a\n"
				"jump gives it back."
			);

			if
			(
				GUI_Checkbox2
				(
					"Gilgamesh Air Trail",
					activeConfig.gilgameshTrail,
					queuedConfig.gilgameshTrail
				)
			)
			{
				GilgameshTrail::Toggle(activeConfig.gilgameshTrail);
			}
			ImGui::SameLine();
			TooltipHelper
			(
				"(?)",
				"Air Gilgamesh moves (Full House, Shock, Gilgamesh Air Move,\n"
				"Kick Launcher) start with Sky Star's trail effect."
			);

			if (ImGui::TreeNode("Dante Move Tuning"))
			{
				ImGui::Text("");
				ImGui::Text("Defaults are tuned. Change these at your own risk.");
				ImGui::Text("");

				static const char * airStingerDistanceNames[] =
				{
					"Short",
					"Medium",
					"Long",
				};

				ImGui::PushItemWidth(150);
				if
				(
					GUI_Combo2
					(
						"Air Stinger Distance",
						airStingerDistanceNames,
						activeConfig.airStingerDistance,
						queuedConfig.airStingerDistance
					)
				)
				{
					AirStinger::SetDistance(activeConfig.airStingerDistance);
				}
				ImGui::SameLine();
				TooltipHelper
				(
					"(?)",
					"How much of the ground Stinger's distance the air one keeps."
				);

				if
				(
					GUI_InputDefault2<float>
					(
						"Kick Launcher Start Frame",
						activeConfig.kickLauncherStartFrame,
						queuedConfig.kickLauncherStartFrame,
						defaultConfig.kickLauncherStartFrame,
						1.0f,
						"%g"
					)
				)
				{
					KickLauncher::SetStartFrame(activeConfig.kickLauncherStartFrame);
				}
				ImGui::SameLine();
				TooltipHelper
				(
					"(?)",
					"Frame of the Devil Trigger Kick 13 motion the launcher starts\n"
					"at. Dante goes up with the enemy at frame 137; lower shows\n"
					"more kicks before it."
				);
				ImGui::PopItemWidth();

				ImGui::Text("");
				ImGui::TreePop();
			}

			ImGui::Text("");
			ImGui::TreePop();
		}



		ImGui::Text("");
	}
}
#pragma endregion

#pragma region Training

void TrainingSection()
{
	if (ImGui::CollapsingHeader("Training"))
	{
		ImGui::Text("");



		if (GUI_ResetButton())
		{
			ResetConfig(infiniteHitPoints);
			ToggleInfiniteHitPoints(activeConfig.infiniteHitPoints);

			ResetConfig(infiniteMagicPoints);
			ToggleInfiniteMagicPoints(activeConfig.infiniteMagicPoints);

			ResetConfig(disableTimer);
			ToggleDisableTimer(activeConfig.disableTimer);

			ResetConfig(maxExceed);
		}
		ImGui::Text("");



		if
		(
			GUI_Checkbox2
			(
				"Infinite Hit Points",
				activeConfig.infiniteHitPoints,
				queuedConfig.infiniteHitPoints
			)
		)
		{
			ToggleInfiniteHitPoints(activeConfig.infiniteHitPoints);
		}

		if
		(
			GUI_Checkbox2
			(
				"Infinite Magic Points",
				activeConfig.infiniteMagicPoints,
				queuedConfig.infiniteMagicPoints
			)
		)
		{
			ToggleInfiniteMagicPoints(activeConfig.infiniteMagicPoints);
		}

		if
		(
			GUI_Checkbox2
			(
				"Disable Timer",
				activeConfig.disableTimer,
				queuedConfig.disableTimer
			)
		)
		{
			ToggleDisableTimer(activeConfig.disableTimer);
		}

		GUI_Checkbox2
		(
			"Max Exceed",
			activeConfig.maxExceed,
			queuedConfig.maxExceed
		);
		ImGui::SameLine();
		TooltipHelper
		(
			"(?)",
			"Fills Nero's Exceed gauge to 3 and keeps it there."
		);



		ImGui::Text("");
	}
}

#pragma endregion

#pragma region Teleporter

void Teleporter()
{
	if (ImGui::CollapsingHeader("Teleporter"))
	{
		ImGui::Text("");



		[&]()
		{
			if (!InGame())
			{
				ImGui::Text("Invalid Pointer");

				return;
			}

			IntroduceEventData(return);
			IntroduceNextEventData(return);



			if (GUI_Button("Clear"))
			{
				nextEventData.position = nextEventData.room = 0;
			}
			ImGui::SameLine();

			if (GUI_Button("Current"))
			{
				nextEventData.room     = eventData.room;
				nextEventData.position = g_position;
			}
			ImGui::Text("");



			constexpr float width = 150.0f;

			ImGui::PushItemWidth(width);

			ImGui::Text("Current");

			GUI_Input<uint32>
			(
				"Room",
				eventData.room,
				0,
				"%u",
				ImGuiInputTextFlags_ReadOnly
			);

			GUI_Input<uint32>
			(
				"Position",
				g_position,
				0,
				"%u",
				ImGuiInputTextFlags_ReadOnly
			);

			ImGui::Text("Next");

			GUI_Input<uint32>
			(
				"Room",
				nextEventData.room,
				1,
				"%u",
				ImGuiInputTextFlags_EnterReturnsTrue
			);

			GUI_Input<uint32>
			(
				"Position",
				nextEventData.position,
				1,
				"%u",
				ImGuiInputTextFlags_EnterReturnsTrue
			);

			if
			(
				GUI_Button
				(
					"Teleport",
					ImVec2
					(
						width,
						ImGui::GetFrameHeight()
					)
				)
			)
			{
				nextEventData.useDoor = 1;
				nextEventData.usePosition = true;

				eventData.event = EVENT::TELEPORT;
			}

			ImGui::PopItemWidth();
		}();



		ImGui::Text("");
	}
}

#pragma endregion










#pragma region Key Bindings



// void ToggleShow()
// {
// 	g_show = !g_show;
// }

void ReloadRoom()
{
	if (!InGame())
	{
		return;
	}

	IntroduceEventData(return);
	IntroduceNextEventData(return);



	nextEventData.room = eventData.room;
	nextEventData.position = g_position;


	nextEventData.useDoor = 1;
	nextEventData.usePosition = true;



	eventData.event = EVENT::TELEPORT;




}



// @Research: Prefer MoveToActivePlayerActor.
void MoveToMainActor()
{
	if
	(
		!activeConfig.Actor.enable ||
		!InGame()
	)
	{
		return;
	}

	LogFunction();

	IntroduceData(g_newActorData[0].baseAddr, mainActorData, PlayerActorData, return);

	for_each(playerIndex, 1, activeConfig.Actor.playerCount)
	{
		IntroduceData(g_newActorData[playerIndex].baseAddr, actorData, PlayerActorData, continue);

		actorData.position = mainActorData.position;
	}
}




export KeyBinding keyBindings[] =
{
	{
		"Toggle Show Main",
		activeConfig.keyData[0],
		queuedConfig.keyData[0],
		defaultConfig.keyData[0],
		ToggleShowMain,
		KeyFlags_AtLeastOneKey
	},
	{
		"Reload Room",
		activeConfig.keyData[1],
		queuedConfig.keyData[1],
		defaultConfig.keyData[1],
		ReloadRoom
	},
	{
		"Move To Main Actor",
		activeConfig.keyData[2],
		queuedConfig.keyData[2],
		defaultConfig.keyData[2],
		MoveToMainActor
	},
};



void KeyBindings()
{
	if (ImGui::CollapsingHeader("Key Bindings"))
	{
		ImGui::Text("");

		// DescriptionHelper("");
		// ImGui::Text("");




		bool condition = false;

		for_all(index, countof(keyBindings))
		{
			auto & keyBinding = keyBindings[index];

			if (keyBinding.showPopup)
			{
				condition = true;

				break;
			}
		}

		GUI_PushDisable(condition);

		for_all(index, countof(keyBindings))
		{
			auto & keyBinding = keyBindings[index];

			keyBinding.Main();
		}

		GUI_PopDisable(condition);






		ImGui::Text("");
	}
}














#pragma endregion





















#pragma region Main






void Main()
{
	if (!g_showMain)
	{
		return;
	}



	static bool run = false;

	if (!run)
	{
		run = true;

		constexpr float width  = 600;
		constexpr float height = 650;

		ImGui::SetNextWindowSize(ImVec2(width, height));

		if constexpr (debug)
		{
			ImGui::SetNextWindowPos
			(
				ImVec2
				(
					((g_renderSize.x - width) / 2),
					100
				)
			);
		}
		else
		{
			ImGui::SetNextWindowPos(ImVec2(0, 0));
		}

		//ImGuiIO & io = ImGui::GetIO();
		//io.FontDefault = io.Fonts->Fonts[FONT::MAIN];
		//ImGui::PushFont(io.Fonts->Fonts[FONT::OVERLAY_8 + activeConfig.Tools.Overlay.fontSizeIndex]);

		//ImGui::SetCurrentFont(io.Fonts->Fonts[FONT::OVERLAY_8]);
	}

	if
	(
		ImGui::Begin
		(
			DDMK_TITLE_KYRIE,
			&g_showMain
		)
	)
	{
		ImGui::Text("");





		GamepadClose
		(
			visibleMain,
			lastVisibleMain,
			CloseMain
		);





		ImGui::PushItemWidth(150);

		if
		(
			GUI_InputDefault2
			(
				"Global Scale",
				activeConfig.globalScale,
				queuedConfig.globalScale,
				defaultConfig.globalScale,
				0.1f,
				"%g",
				ImGuiInputTextFlags_EnterReturnsTrue
			)
		)
		{
			UpdateGlobalScale();
		}

		ImGui::PopItemWidth();

		ImGui::Text("");



		ImGui::Text(PATREON_TEXT);
		ImGui::Text("");

		if (GUI_Button("Open Patreon Page"))
		{
			ShellExecuteA
			(
				0,
				"open",
				PATREON_LINK,
				0,
				0,
				SW_SHOW
			);
		}
		ImGui::Text("");



		ActorSection();
		ArcadeSection();
		BarsSection();
		CameraSection();
		DanteSection();

		if constexpr (debug)
		{
			Debug();
		}

		KeyBindings();
		NeroSection();
		Overlays();
		SpeedSection();
		System();
		Teleporter();
		TrainingSection();

		ImGui::Text("");

		GUI_Checkbox2
		(
			"Show Credits",
			activeConfig.showCredits,
			queuedConfig.showCredits
		);



		ImGui::Text("");
	}

	ImGui::End();
}

#pragma endregion



export void GUI_Render()
{
	::GUI::id = 0;



	Welcome();
	Main();
	CreditsWindow();



	MainOverlayWindow();

	Bars();



	HandleKeyBindings
	(
		keyBindings,
		countof(keyBindings)
	);



	{
		auto & keyBinding = characterSwitchControllerKeyBinding;

		keyBinding.Popup();
	}



	HandleSaveTimer(activeConfig.targetFrameRate);



	// static bool enable = true;
	// ImGui::ShowDemoWindow(&enable);
}

export void GUI_Init()
{
	LogFunction();

	BuildFonts();

	UpdateGlobalScale();

	GUI_UpdateStyle();

	Actor_UpdateIndices();
	Arcade_UpdateIndices();
}
