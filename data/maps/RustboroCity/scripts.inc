# 1 "data/maps/RustboroCity/scripts.pory"

# 2 "data/maps/RustboroCity/scripts.pory"
RustboroCity_MapScripts::
# 3 "data/maps/RustboroCity/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, RustboroCity_OnTransition
# 4 "data/maps/RustboroCity/scripts.pory"
	map_script MAP_SCRIPT_ON_FRAME_TABLE, RustboroCity_OnFrame
# 5 "data/maps/RustboroCity/scripts.pory"
	.byte 0
# 6 "data/maps/RustboroCity/scripts.pory"

# 7 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_PositionScientistForExit::
# 8 "data/maps/RustboroCity/scripts.pory"
	goto_if_eq VAR_TEMP_0, 11, RustboroCity_EventScript_PositionScientistLeftExit
# 9 "data/maps/RustboroCity/scripts.pory"
	setobjectxyperm LOCALID_RUSTBORO_SCIENTIST, 12, 15
# 10 "data/maps/RustboroCity/scripts.pory"
	end
# 11 "data/maps/RustboroCity/scripts.pory"

# 12 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_PositionScientistLeftExit::
# 13 "data/maps/RustboroCity/scripts.pory"
	setobjectxyperm LOCALID_RUSTBORO_SCIENTIST, 11, 15
# 14 "data/maps/RustboroCity/scripts.pory"
	end
# 15 "data/maps/RustboroCity/scripts.pory"

# 16 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_HideMapNamePopup::
# 17 "data/maps/RustboroCity/scripts.pory"
	setflag FLAG_HIDE_MAP_NAME_POPUP
# 18 "data/maps/RustboroCity/scripts.pory"
	return
# 19 "data/maps/RustboroCity/scripts.pory"

# 20 "data/maps/RustboroCity/scripts.pory"
RustboroCity_OnFrame:
# 21 "data/maps/RustboroCity/scripts.pory"
	map_script_2 VAR_RUSTBORO_CITY_STATE, 6, RustboroCity_EventScript_ScientistAddMatchCall
# 22 "data/maps/RustboroCity/scripts.pory"
	map_script_2 VAR_RUSTBORO_GYM_STATE, 2, RustboroCity_EventScript_DrParkerIntro
# 23 "data/maps/RustboroCity/scripts.pory"
    .2byte 0
# 24 "data/maps/RustboroCity/scripts.pory"

# 25 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_ScientistAddMatchCall::
# 26 "data/maps/RustboroCity/scripts.pory"
	lockall
# 27 "data/maps/RustboroCity/scripts.pory"
	setvar VAR_ROUTE104_STATE, 1
# 28 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_PLAYER, RustboroCity_Movement_PlayerWalkDown
# 29 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 30 "data/maps/RustboroCity/scripts.pory"
	playse SE_EXIT
# 31 "data/maps/RustboroCity/scripts.pory"
	delay 10
# 32 "data/maps/RustboroCity/scripts.pory"
	addobject LOCALID_RUSTBORO_SCIENTIST
# 33 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_RUSTBORO_SCIENTIST, RustboroCity_Movement_ScientistApproachPlayer
# 34 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 35 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
# 36 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 37 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_RUSTBORO_SCIENTIST, RustboroCity_Movement_ScientistWalkInPlaceDown
# 38 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 39 "data/maps/RustboroCity/scripts.pory"
	@ Install Match Call and mark Mr. Stone's introductory call complete.
# 40 "data/maps/RustboroCity/scripts.pory"
	setflag FLAG_HAS_MATCH_CALL
# 41 "data/maps/RustboroCity/scripts.pory"
	setflag FLAG_ADDED_MATCH_CALL_TO_POKENAV
# 42 "data/maps/RustboroCity/scripts.pory"
	setflag FLAG_ENABLE_MR_STONE_POKENAV
# 43 "data/maps/RustboroCity/scripts.pory"
	playse SE_CLICK
# 44 "data/maps/RustboroCity/scripts.pory"
	msgbox RustboroCity_Text_AddedMatchCallPleaseCallMrStone, MSGBOX_DEFAULT
# 45 "data/maps/RustboroCity/scripts.pory"
	closemessage
# 46 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_RUSTBORO_SCIENTIST, RustboroCity_Movement_ScientistLeave
# 47 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 48 "data/maps/RustboroCity/scripts.pory"
	playse SE_EXIT
# 49 "data/maps/RustboroCity/scripts.pory"
	removeobject LOCALID_RUSTBORO_SCIENTIST
# 50 "data/maps/RustboroCity/scripts.pory"
	setflag FLAG_HIDE_RUSTBORO_CITY_SCIENTIST
# 51 "data/maps/RustboroCity/scripts.pory"
	setvar VAR_RUSTBORO_CITY_STATE, 7
# 52 "data/maps/RustboroCity/scripts.pory"
	clearflag FLAG_HIDE_MAP_NAME_POPUP
# 53 "data/maps/RustboroCity/scripts.pory"
	releaseall
# 54 "data/maps/RustboroCity/scripts.pory"
	end
# 55 "data/maps/RustboroCity/scripts.pory"

# 56 "data/maps/RustboroCity/scripts.pory"
RustboroCity_Movement_ScientistWalkInPlaceDown:
# 57 "data/maps/RustboroCity/scripts.pory"
	walk_in_place_down
# 58 "data/maps/RustboroCity/scripts.pory"
	step_end
# 59 "data/maps/RustboroCity/scripts.pory"

# 60 "data/maps/RustboroCity/scripts.pory"
RustboroCity_Movement_PlayerWalkDown:
# 61 "data/maps/RustboroCity/scripts.pory"
	walk_down
# 62 "data/maps/RustboroCity/scripts.pory"
	step_end
# 63 "data/maps/RustboroCity/scripts.pory"

# 64 "data/maps/RustboroCity/scripts.pory"
RustboroCity_Movement_ScientistApproachPlayer:
# 65 "data/maps/RustboroCity/scripts.pory"
	walk_down
# 66 "data/maps/RustboroCity/scripts.pory"
	delay_16
# 67 "data/maps/RustboroCity/scripts.pory"
	step_end
# 68 "data/maps/RustboroCity/scripts.pory"

# 69 "data/maps/RustboroCity/scripts.pory"
@ Unused
# 70 "data/maps/RustboroCity/scripts.pory"
RustboroCity_Movement_ScientistWalkAroundPlayer:
# 71 "data/maps/RustboroCity/scripts.pory"
	delay_16
# 72 "data/maps/RustboroCity/scripts.pory"
	walk_left
# 73 "data/maps/RustboroCity/scripts.pory"
	walk_down
# 74 "data/maps/RustboroCity/scripts.pory"
	walk_down
# 75 "data/maps/RustboroCity/scripts.pory"
	walk_right
# 76 "data/maps/RustboroCity/scripts.pory"
	walk_in_place_faster_up
# 77 "data/maps/RustboroCity/scripts.pory"
	delay_16
# 78 "data/maps/RustboroCity/scripts.pory"
	step_end
# 79 "data/maps/RustboroCity/scripts.pory"

# 80 "data/maps/RustboroCity/scripts.pory"
RustboroCity_Movement_ScientistLeave:
# 81 "data/maps/RustboroCity/scripts.pory"
	walk_up
# 82 "data/maps/RustboroCity/scripts.pory"
	step_end
# 83 "data/maps/RustboroCity/scripts.pory"

# 84 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_FatMan::
# 85 "data/maps/RustboroCity/scripts.pory"
	lock
# 86 "data/maps/RustboroCity/scripts.pory"
	faceplayer
# 87 "data/maps/RustboroCity/scripts.pory"
	goto_if_set FLAG_DEVON_GOODS_STOLEN, RustboroCity_EventScript_FatManSawGrunt
# 88 "data/maps/RustboroCity/scripts.pory"
	msgbox RustboroCity_Text_WeShortenItToDevon, MSGBOX_DEFAULT
# 89 "data/maps/RustboroCity/scripts.pory"
	release
# 90 "data/maps/RustboroCity/scripts.pory"
	end
# 91 "data/maps/RustboroCity/scripts.pory"

# 92 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_FatManSawGrunt::
# 93 "data/maps/RustboroCity/scripts.pory"
	msgbox RustboroCity_Text_SneakyLookingManWentAroundCorner, MSGBOX_DEFAULT
# 94 "data/maps/RustboroCity/scripts.pory"
	release
# 95 "data/maps/RustboroCity/scripts.pory"
	end
# 96 "data/maps/RustboroCity/scripts.pory"

# 97 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_DevonEmployee2::
# 98 "data/maps/RustboroCity/scripts.pory"
	lock
# 99 "data/maps/RustboroCity/scripts.pory"
	faceplayer
# 100 "data/maps/RustboroCity/scripts.pory"
	msgbox RustboroCity_Text_YoureNewAroundHere, MSGBOX_DEFAULT
# 101 "data/maps/RustboroCity/scripts.pory"
	release
# 102 "data/maps/RustboroCity/scripts.pory"
	end
# 103 "data/maps/RustboroCity/scripts.pory"

# 104 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_Woman::
# 105 "data/maps/RustboroCity/scripts.pory"
	msgbox RustboroCity_Text_GymLeaderIsntEasyWithFire, MSGBOX_NPC
# 106 "data/maps/RustboroCity/scripts.pory"
	end
# 107 "data/maps/RustboroCity/scripts.pory"

# 108 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_Man1::
# 109 "data/maps/RustboroCity/scripts.pory"
	lock
# 110 "data/maps/RustboroCity/scripts.pory"
	faceplayer
# 111 "data/maps/RustboroCity/scripts.pory"
	goto_if_set FLAG_BADGE01_GET, RustboroCity_EventScript_Man1HaveBadge
# 112 "data/maps/RustboroCity/scripts.pory"
	msgbox RustboroCity_Text_HaveYouChallengedGym, MSGBOX_DEFAULT
# 113 "data/maps/RustboroCity/scripts.pory"
	release
# 114 "data/maps/RustboroCity/scripts.pory"
	end
# 115 "data/maps/RustboroCity/scripts.pory"

# 116 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_Man1HaveBadge::
# 117 "data/maps/RustboroCity/scripts.pory"
	msgbox RustboroCity_Text_HeyThatsRustborosGymBadge, MSGBOX_DEFAULT
# 118 "data/maps/RustboroCity/scripts.pory"
	release
# 119 "data/maps/RustboroCity/scripts.pory"
	end
# 120 "data/maps/RustboroCity/scripts.pory"

# 121 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_Boy2::
# 122 "data/maps/RustboroCity/scripts.pory"
	lock
# 123 "data/maps/RustboroCity/scripts.pory"
	faceplayer
# 124 "data/maps/RustboroCity/scripts.pory"
	goto_if_set FLAG_RECEIVED_POKENAV, RustboroCity_EventScript_Boy2BrineyLeftTunnel
# 125 "data/maps/RustboroCity/scripts.pory"
	msgbox RustboroCity_Text_MrBrineyWalksInTheTunnel, MSGBOX_DEFAULT
# 126 "data/maps/RustboroCity/scripts.pory"
	release
# 127 "data/maps/RustboroCity/scripts.pory"
	end
# 128 "data/maps/RustboroCity/scripts.pory"

# 129 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_Boy2BrineyLeftTunnel::
# 130 "data/maps/RustboroCity/scripts.pory"
	msgbox RustboroCity_Text_MrBrineyLovesPeeko, MSGBOX_DEFAULT
# 131 "data/maps/RustboroCity/scripts.pory"
	release
# 132 "data/maps/RustboroCity/scripts.pory"
	end
# 133 "data/maps/RustboroCity/scripts.pory"

# 134 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_Twin::
# 135 "data/maps/RustboroCity/scripts.pory"
	msgbox RustboroCity_Text_WowYouHavePokemon, MSGBOX_NPC
# 136 "data/maps/RustboroCity/scripts.pory"
	end
# 137 "data/maps/RustboroCity/scripts.pory"

# 138 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_NinjaBoy::
# 139 "data/maps/RustboroCity/scripts.pory"
	msgbox RustboroCity_Text_CatchRarePokemonIfIGoToSchool, MSGBOX_SIGN
# 140 "data/maps/RustboroCity/scripts.pory"
	end
# 141 "data/maps/RustboroCity/scripts.pory"

# 142 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_TunnelSign::
# 143 "data/maps/RustboroCity/scripts.pory"
	msgbox RustboroCity_Text_TunnelNearingCompletion, MSGBOX_SIGN
# 144 "data/maps/RustboroCity/scripts.pory"
	end
# 145 "data/maps/RustboroCity/scripts.pory"

# 146 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_DevonCorpSign::
# 147 "data/maps/RustboroCity/scripts.pory"
	msgbox RustboroCity_Text_DevonCorpSign, MSGBOX_SIGN
# 148 "data/maps/RustboroCity/scripts.pory"
	end
# 149 "data/maps/RustboroCity/scripts.pory"

# 150 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_GymSign::
# 151 "data/maps/RustboroCity/scripts.pory"
	msgbox RustboroCity_Text_GymSign, MSGBOX_SIGN
# 152 "data/maps/RustboroCity/scripts.pory"
	end
# 153 "data/maps/RustboroCity/scripts.pory"

# 154 "data/maps/RustboroCity/scripts.pory"
@ Unused
# 155 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_DevonCorpBranchOfficeSign::
# 156 "data/maps/RustboroCity/scripts.pory"
	msgbox RustboroCity_Text_DevonCorpBranchOfficeSign, MSGBOX_SIGN
# 157 "data/maps/RustboroCity/scripts.pory"
	end
# 158 "data/maps/RustboroCity/scripts.pory"

# 159 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_CitySign::
# 160 "data/maps/RustboroCity/scripts.pory"
	msgbox RustboroCity_Text_CitySign, MSGBOX_SIGN
# 161 "data/maps/RustboroCity/scripts.pory"
	end
# 162 "data/maps/RustboroCity/scripts.pory"

# 163 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_TrainersSchoolSign::
# 164 "data/maps/RustboroCity/scripts.pory"
	msgbox RustboroCity_Text_TrainersSchoolSign, MSGBOX_SIGN
# 165 "data/maps/RustboroCity/scripts.pory"
	end
# 166 "data/maps/RustboroCity/scripts.pory"

# 167 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_CuttersHouseSign::
# 168 "data/maps/RustboroCity/scripts.pory"
	msgbox RustboroCity_Text_CuttersHouse, MSGBOX_SIGN
# 169 "data/maps/RustboroCity/scripts.pory"
	end
# 170 "data/maps/RustboroCity/scripts.pory"

# 171 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_LittleBoy::
# 172 "data/maps/RustboroCity/scripts.pory"
	lock
# 173 "data/maps/RustboroCity/scripts.pory"
	faceplayer
# 174 "data/maps/RustboroCity/scripts.pory"
	msgbox RustboroCity_Text_PokemonCanChangeLookFromExp, MSGBOX_DEFAULT
# 175 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_RUSTBORO_LITTLE_BOY, Common_Movement_FaceOriginalDirection
# 176 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 177 "data/maps/RustboroCity/scripts.pory"
	release
# 178 "data/maps/RustboroCity/scripts.pory"
	end
# 179 "data/maps/RustboroCity/scripts.pory"

# 180 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_LittleGirl::
# 181 "data/maps/RustboroCity/scripts.pory"
	lock
# 182 "data/maps/RustboroCity/scripts.pory"
	faceplayer
# 183 "data/maps/RustboroCity/scripts.pory"
	msgbox RustboroCity_Text_PokemonChangeShape, MSGBOX_DEFAULT
# 184 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_RUSTBORO_LITTLE_GIRL, Common_Movement_FaceOriginalDirection
# 185 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 186 "data/maps/RustboroCity/scripts.pory"
	release
# 187 "data/maps/RustboroCity/scripts.pory"
	end
# 188 "data/maps/RustboroCity/scripts.pory"

# 189 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_Man2::
# 190 "data/maps/RustboroCity/scripts.pory"
	lock
# 191 "data/maps/RustboroCity/scripts.pory"
	faceplayer
# 192 "data/maps/RustboroCity/scripts.pory"
	msgbox RustboroCity_Text_TradePokemonGrowFast, MSGBOX_DEFAULT
# 193 "data/maps/RustboroCity/scripts.pory"
	release
# 194 "data/maps/RustboroCity/scripts.pory"
	end
# 195 "data/maps/RustboroCity/scripts.pory"

# 196 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_StolenGoodsTrigger0::
# 197 "data/maps/RustboroCity/scripts.pory"
	lockall
# 198 "data/maps/RustboroCity/scripts.pory"
	setobjectxyperm LOCALID_RUSTBORO_DEVON_EMPLOYEE, 14, 21
# 199 "data/maps/RustboroCity/scripts.pory"
	setobjectmovementtype LOCALID_RUSTBORO_DEVON_EMPLOYEE, MOVEMENT_TYPE_FACE_RIGHT
# 200 "data/maps/RustboroCity/scripts.pory"
	setvar VAR_0x8004, 0
# 201 "data/maps/RustboroCity/scripts.pory"
	goto RustboroCity_EventScript_StolenGoodsScene
# 202 "data/maps/RustboroCity/scripts.pory"
	end
# 203 "data/maps/RustboroCity/scripts.pory"

# 204 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_StolenGoodsTrigger1::
# 205 "data/maps/RustboroCity/scripts.pory"
	lockall
# 206 "data/maps/RustboroCity/scripts.pory"
	setobjectxyperm LOCALID_RUSTBORO_DEVON_EMPLOYEE, 14, 21
# 207 "data/maps/RustboroCity/scripts.pory"
	setobjectmovementtype LOCALID_RUSTBORO_DEVON_EMPLOYEE, MOVEMENT_TYPE_FACE_RIGHT
# 208 "data/maps/RustboroCity/scripts.pory"
	setvar VAR_0x8004, 1
# 209 "data/maps/RustboroCity/scripts.pory"
	goto RustboroCity_EventScript_StolenGoodsScene
# 210 "data/maps/RustboroCity/scripts.pory"
	end
# 211 "data/maps/RustboroCity/scripts.pory"

# 212 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_StolenGoodsTrigger2::
# 213 "data/maps/RustboroCity/scripts.pory"
	lockall
# 214 "data/maps/RustboroCity/scripts.pory"
	setobjectxyperm LOCALID_RUSTBORO_DEVON_EMPLOYEE, 14, 21
# 215 "data/maps/RustboroCity/scripts.pory"
	setobjectmovementtype LOCALID_RUSTBORO_DEVON_EMPLOYEE, MOVEMENT_TYPE_FACE_RIGHT
# 216 "data/maps/RustboroCity/scripts.pory"
	setvar VAR_0x8004, 2
# 217 "data/maps/RustboroCity/scripts.pory"
	goto RustboroCity_EventScript_StolenGoodsScene
# 218 "data/maps/RustboroCity/scripts.pory"
	end
# 219 "data/maps/RustboroCity/scripts.pory"

# 220 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_StolenGoodsTrigger3::
# 221 "data/maps/RustboroCity/scripts.pory"
	lockall
# 222 "data/maps/RustboroCity/scripts.pory"
	setobjectxyperm LOCALID_RUSTBORO_DEVON_EMPLOYEE, 14, 21
# 223 "data/maps/RustboroCity/scripts.pory"
	setobjectmovementtype LOCALID_RUSTBORO_DEVON_EMPLOYEE, MOVEMENT_TYPE_FACE_RIGHT
# 224 "data/maps/RustboroCity/scripts.pory"
	setvar VAR_0x8004, 3
# 225 "data/maps/RustboroCity/scripts.pory"
	goto RustboroCity_EventScript_StolenGoodsScene
# 226 "data/maps/RustboroCity/scripts.pory"
	end
# 227 "data/maps/RustboroCity/scripts.pory"

# 228 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_StolenGoodsTrigger4::
# 229 "data/maps/RustboroCity/scripts.pory"
	lockall
# 230 "data/maps/RustboroCity/scripts.pory"
	setobjectxyperm LOCALID_RUSTBORO_DEVON_EMPLOYEE, 14, 21
# 231 "data/maps/RustboroCity/scripts.pory"
	setobjectmovementtype LOCALID_RUSTBORO_DEVON_EMPLOYEE, MOVEMENT_TYPE_FACE_RIGHT
# 232 "data/maps/RustboroCity/scripts.pory"
	setvar VAR_0x8004, 4
# 233 "data/maps/RustboroCity/scripts.pory"
	goto RustboroCity_EventScript_StolenGoodsScene
# 234 "data/maps/RustboroCity/scripts.pory"
	end
# 235 "data/maps/RustboroCity/scripts.pory"

# 236 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_StolenGoodsScene::
# 237 "data/maps/RustboroCity/scripts.pory"
	msgbox RustboroCity_Text_OutOfTheWay, MSGBOX_DEFAULT
# 238 "data/maps/RustboroCity/scripts.pory"
	closemessage
# 239 "data/maps/RustboroCity/scripts.pory"
	playbgm MUS_ENCOUNTER_AQUA, FALSE
# 240 "data/maps/RustboroCity/scripts.pory"
	addobject LOCALID_RUSTBORO_GRUNT
# 241 "data/maps/RustboroCity/scripts.pory"
	addobject LOCALID_RUSTBORO_DEVON_EMPLOYEE
# 242 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_RUSTBORO_GRUNT, RustboroCity_Movement_GruntEscape
# 243 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 244 "data/maps/RustboroCity/scripts.pory"
	removeobject LOCALID_RUSTBORO_GRUNT
# 245 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_RUSTBORO_DEVON_EMPLOYEE, RustboroCity_Movement_EmployeeChaseGrunt1
# 246 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 247 "data/maps/RustboroCity/scripts.pory"
	msgbox RustboroCity_Text_WaitDontTakeMyGoods, MSGBOX_DEFAULT
# 248 "data/maps/RustboroCity/scripts.pory"
	closemessage
# 249 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_RUSTBORO_DEVON_EMPLOYEE, RustboroCity_Movement_EmployeeChaseGrunt2
# 250 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 251 "data/maps/RustboroCity/scripts.pory"
	fadedefaultbgm
# 252 "data/maps/RustboroCity/scripts.pory"
	removeobject LOCALID_RUSTBORO_DEVON_EMPLOYEE
# 253 "data/maps/RustboroCity/scripts.pory"
	setobjectxyperm LOCALID_RUSTBORO_DEVON_EMPLOYEE, 30, 10
# 254 "data/maps/RustboroCity/scripts.pory"
	clearflag FLAG_HIDE_RUSTBORO_CITY_DEVON_EMPLOYEE_1
# 255 "data/maps/RustboroCity/scripts.pory"
	setflag FLAG_DEVON_GOODS_STOLEN
# 256 "data/maps/RustboroCity/scripts.pory"
	setvar VAR_RUSTBORO_CITY_STATE, 2
# 257 "data/maps/RustboroCity/scripts.pory"
	setvar VAR_RUSTURF_TUNNEL_STATE, 2
# 258 "data/maps/RustboroCity/scripts.pory"
	setvar VAR_ROUTE116_STATE, 1
# 259 "data/maps/RustboroCity/scripts.pory"
	clearflag FLAG_HIDE_ROUTE_116_MR_BRINEY
# 260 "data/maps/RustboroCity/scripts.pory"
	clearflag FLAG_HIDE_RUSTURF_TUNNEL_PEEKO
# 261 "data/maps/RustboroCity/scripts.pory"
	clearflag FLAG_HIDE_RUSTURF_TUNNEL_AQUA_GRUNT
# 262 "data/maps/RustboroCity/scripts.pory"
	setflag FLAG_HIDE_BRINEYS_HOUSE_MR_BRINEY
# 263 "data/maps/RustboroCity/scripts.pory"
	setflag FLAG_HIDE_BRINEYS_HOUSE_PEEKO
# 264 "data/maps/RustboroCity/scripts.pory"
	releaseall
# 265 "data/maps/RustboroCity/scripts.pory"
	end
# 266 "data/maps/RustboroCity/scripts.pory"

# 267 "data/maps/RustboroCity/scripts.pory"
@ Unused
# 268 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_ShadyCharacterTookOff::
# 269 "data/maps/RustboroCity/scripts.pory"
	msgbox RustboroCity_Text_ShadyCharacterTookOffTowardsTunnel, MSGBOX_DEFAULT
# 270 "data/maps/RustboroCity/scripts.pory"
	return
# 271 "data/maps/RustboroCity/scripts.pory"

# 272 "data/maps/RustboroCity/scripts.pory"
@ Unused
# 273 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_YouGotItThankYou::
# 274 "data/maps/RustboroCity/scripts.pory"
	msgbox RustboroCity_Text_YouGotItThankYou, MSGBOX_DEFAULT
# 275 "data/maps/RustboroCity/scripts.pory"
	return
# 276 "data/maps/RustboroCity/scripts.pory"

# 277 "data/maps/RustboroCity/scripts.pory"
@ Unknown, unused employee movements. Based on the differences in movement theyre for approaching an object (probably the player) in different positions
# 278 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_EmployeeApproachUp::
# 279 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_RUSTBORO_DEVON_EMPLOYEE, RustboroCity_Movement_EmployeeApproachUp
# 280 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 281 "data/maps/RustboroCity/scripts.pory"
	return
# 282 "data/maps/RustboroCity/scripts.pory"

# 283 "data/maps/RustboroCity/scripts.pory"
@ Unused, see above
# 284 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_EmployeeApproachLeft::
# 285 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_RUSTBORO_DEVON_EMPLOYEE, RustboroCity_Movement_EmployeeApproachLeft
# 286 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 287 "data/maps/RustboroCity/scripts.pory"
	return
# 288 "data/maps/RustboroCity/scripts.pory"

# 289 "data/maps/RustboroCity/scripts.pory"
@ Unused, see above
# 290 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_EmployeeApproachRight::
# 291 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_RUSTBORO_DEVON_EMPLOYEE, RustboroCity_Movement_EmployeeApproachRight
# 292 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 293 "data/maps/RustboroCity/scripts.pory"
	return
# 294 "data/maps/RustboroCity/scripts.pory"

# 295 "data/maps/RustboroCity/scripts.pory"
@ Unused, see above
# 296 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_EmployeeApproachDown::
# 297 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_RUSTBORO_DEVON_EMPLOYEE, RustboroCity_Movement_EmployeeApproachDown
# 298 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 299 "data/maps/RustboroCity/scripts.pory"
	return
# 300 "data/maps/RustboroCity/scripts.pory"

# 301 "data/maps/RustboroCity/scripts.pory"
@ Unused, similar movement to the above scripts
# 302 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_EmployeeApproachPlayerFar::
# 303 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_RUSTBORO_DEVON_EMPLOYEE, RustboroCity_Movement_EmployeeApproachPlayerFar
# 304 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 305 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
# 306 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 307 "data/maps/RustboroCity/scripts.pory"
	return
# 308 "data/maps/RustboroCity/scripts.pory"

# 309 "data/maps/RustboroCity/scripts.pory"
@ Unused
# 310 "data/maps/RustboroCity/scripts.pory"
RustboroCity_Movement_GruntEscapeExtended:
# 311 "data/maps/RustboroCity/scripts.pory"
	walk_faster_right
# 312 "data/maps/RustboroCity/scripts.pory"
	walk_faster_right
# 313 "data/maps/RustboroCity/scripts.pory"
	walk_fast_right
# 314 "data/maps/RustboroCity/scripts.pory"
	walk_fast_right
# 315 "data/maps/RustboroCity/scripts.pory"
	walk_fast_right
# 316 "data/maps/RustboroCity/scripts.pory"
	walk_fast_right
# 317 "data/maps/RustboroCity/scripts.pory"
	walk_fast_up
# 318 "data/maps/RustboroCity/scripts.pory"
	walk_fast_up
# 319 "data/maps/RustboroCity/scripts.pory"
	walk_fast_up
# 320 "data/maps/RustboroCity/scripts.pory"
	walk_fast_up
# 321 "data/maps/RustboroCity/scripts.pory"
	walk_fast_up
# 322 "data/maps/RustboroCity/scripts.pory"
	walk_fast_up
# 323 "data/maps/RustboroCity/scripts.pory"
	walk_fast_up
# 324 "data/maps/RustboroCity/scripts.pory"
	walk_fast_up
# 325 "data/maps/RustboroCity/scripts.pory"
	walk_fast_up
# 326 "data/maps/RustboroCity/scripts.pory"
	walk_fast_up
# 327 "data/maps/RustboroCity/scripts.pory"
	walk_fast_up
# 328 "data/maps/RustboroCity/scripts.pory"
	step_end
# 329 "data/maps/RustboroCity/scripts.pory"

# 330 "data/maps/RustboroCity/scripts.pory"
RustboroCity_Movement_GruntEscape:
# 331 "data/maps/RustboroCity/scripts.pory"
	walk_faster_right
# 332 "data/maps/RustboroCity/scripts.pory"
	walk_faster_right
# 333 "data/maps/RustboroCity/scripts.pory"
	walk_fast_right
# 334 "data/maps/RustboroCity/scripts.pory"
	walk_fast_right
# 335 "data/maps/RustboroCity/scripts.pory"
	walk_fast_right
# 336 "data/maps/RustboroCity/scripts.pory"
	walk_fast_right
# 337 "data/maps/RustboroCity/scripts.pory"
	walk_fast_right
# 338 "data/maps/RustboroCity/scripts.pory"
	walk_fast_up
# 339 "data/maps/RustboroCity/scripts.pory"
	walk_fast_up
# 340 "data/maps/RustboroCity/scripts.pory"
	walk_fast_up
# 341 "data/maps/RustboroCity/scripts.pory"
	walk_fast_up
# 342 "data/maps/RustboroCity/scripts.pory"
	walk_fast_up
# 343 "data/maps/RustboroCity/scripts.pory"
	walk_fast_up
# 344 "data/maps/RustboroCity/scripts.pory"
	walk_fast_up
# 345 "data/maps/RustboroCity/scripts.pory"
	walk_fast_up
# 346 "data/maps/RustboroCity/scripts.pory"
	walk_fast_up
# 347 "data/maps/RustboroCity/scripts.pory"
	step_end
# 348 "data/maps/RustboroCity/scripts.pory"

# 349 "data/maps/RustboroCity/scripts.pory"
RustboroCity_Movement_EmployeeChaseGrunt1:
# 350 "data/maps/RustboroCity/scripts.pory"
	walk_right
# 351 "data/maps/RustboroCity/scripts.pory"
	walk_right
# 352 "data/maps/RustboroCity/scripts.pory"
	walk_right
# 353 "data/maps/RustboroCity/scripts.pory"
	walk_right
# 354 "data/maps/RustboroCity/scripts.pory"
	walk_right
# 355 "data/maps/RustboroCity/scripts.pory"
	walk_right
# 356 "data/maps/RustboroCity/scripts.pory"
	walk_in_place_faster_up
# 357 "data/maps/RustboroCity/scripts.pory"
	step_end
# 358 "data/maps/RustboroCity/scripts.pory"

# 359 "data/maps/RustboroCity/scripts.pory"
RustboroCity_Movement_EmployeeChaseGrunt2:
# 360 "data/maps/RustboroCity/scripts.pory"
	walk_up
# 361 "data/maps/RustboroCity/scripts.pory"
	walk_up
# 362 "data/maps/RustboroCity/scripts.pory"
	walk_up
# 363 "data/maps/RustboroCity/scripts.pory"
	walk_up
# 364 "data/maps/RustboroCity/scripts.pory"
	walk_up
# 365 "data/maps/RustboroCity/scripts.pory"
	walk_up
# 366 "data/maps/RustboroCity/scripts.pory"
	walk_up
# 367 "data/maps/RustboroCity/scripts.pory"
	step_end
# 368 "data/maps/RustboroCity/scripts.pory"

# 369 "data/maps/RustboroCity/scripts.pory"
@ Functionally unused
# 370 "data/maps/RustboroCity/scripts.pory"
RustboroCity_Movement_EmployeeApproachUp:
# 371 "data/maps/RustboroCity/scripts.pory"
	walk_down
# 372 "data/maps/RustboroCity/scripts.pory"
	walk_right
# 373 "data/maps/RustboroCity/scripts.pory"
	walk_right
# 374 "data/maps/RustboroCity/scripts.pory"
	step_end
# 375 "data/maps/RustboroCity/scripts.pory"

# 376 "data/maps/RustboroCity/scripts.pory"
@ Functionally unused
# 377 "data/maps/RustboroCity/scripts.pory"
RustboroCity_Movement_EmployeeApproachLeft:
# 378 "data/maps/RustboroCity/scripts.pory"
	walk_down
# 379 "data/maps/RustboroCity/scripts.pory"
	walk_down
# 380 "data/maps/RustboroCity/scripts.pory"
	walk_right
# 381 "data/maps/RustboroCity/scripts.pory"
	walk_right
# 382 "data/maps/RustboroCity/scripts.pory"
	step_end
# 383 "data/maps/RustboroCity/scripts.pory"

# 384 "data/maps/RustboroCity/scripts.pory"
@ Functionally unused
# 385 "data/maps/RustboroCity/scripts.pory"
RustboroCity_Movement_EmployeeApproachRight:
# 386 "data/maps/RustboroCity/scripts.pory"
	walk_down
# 387 "data/maps/RustboroCity/scripts.pory"
	walk_down
# 388 "data/maps/RustboroCity/scripts.pory"
	walk_right
# 389 "data/maps/RustboroCity/scripts.pory"
	walk_right
# 390 "data/maps/RustboroCity/scripts.pory"
	step_end
# 391 "data/maps/RustboroCity/scripts.pory"

# 392 "data/maps/RustboroCity/scripts.pory"
@ Functionally unused
# 393 "data/maps/RustboroCity/scripts.pory"
RustboroCity_Movement_EmployeeApproachDown:
# 394 "data/maps/RustboroCity/scripts.pory"
	walk_down
# 395 "data/maps/RustboroCity/scripts.pory"
	walk_down
# 396 "data/maps/RustboroCity/scripts.pory"
	walk_down
# 397 "data/maps/RustboroCity/scripts.pory"
	walk_right
# 398 "data/maps/RustboroCity/scripts.pory"
	walk_right
# 399 "data/maps/RustboroCity/scripts.pory"
	step_end
# 400 "data/maps/RustboroCity/scripts.pory"

# 401 "data/maps/RustboroCity/scripts.pory"
@ Functionally unused
# 402 "data/maps/RustboroCity/scripts.pory"
RustboroCity_Movement_EmployeeApproachPlayerFar:
# 403 "data/maps/RustboroCity/scripts.pory"
	walk_down
# 404 "data/maps/RustboroCity/scripts.pory"
	walk_down
# 405 "data/maps/RustboroCity/scripts.pory"
	walk_down
# 406 "data/maps/RustboroCity/scripts.pory"
	walk_right
# 407 "data/maps/RustboroCity/scripts.pory"
	walk_right
# 408 "data/maps/RustboroCity/scripts.pory"
	walk_right
# 409 "data/maps/RustboroCity/scripts.pory"
	walk_in_place_faster_down
# 410 "data/maps/RustboroCity/scripts.pory"
	step_end
# 411 "data/maps/RustboroCity/scripts.pory"

# 412 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_DevonEmployee1::
# 413 "data/maps/RustboroCity/scripts.pory"
	lock
# 414 "data/maps/RustboroCity/scripts.pory"
	faceplayer
# 415 "data/maps/RustboroCity/scripts.pory"
	goto_if_set FLAG_RECOVERED_DEVON_GOODS, RustboroCity_EventScript_ReturnGoodsSpokeToEmployee
# 416 "data/maps/RustboroCity/scripts.pory"
	msgbox RustboroCity_Text_ShadyCharacterTookOffTowardsTunnel, MSGBOX_DEFAULT
# 417 "data/maps/RustboroCity/scripts.pory"
	release
# 418 "data/maps/RustboroCity/scripts.pory"
	end
# 419 "data/maps/RustboroCity/scripts.pory"

# 420 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_ReturnGoodsSpokeToEmployee::
# 421 "data/maps/RustboroCity/scripts.pory"
	waitse
# 422 "data/maps/RustboroCity/scripts.pory"
	setvar VAR_TEMP_1, 4
# 423 "data/maps/RustboroCity/scripts.pory"
	goto RustboroCity_EventScript_ReturnGoods
# 424 "data/maps/RustboroCity/scripts.pory"
	end
# 425 "data/maps/RustboroCity/scripts.pory"

# 426 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_HelpGetGoodsTrigger0::
# 427 "data/maps/RustboroCity/scripts.pory"
	lockall
# 428 "data/maps/RustboroCity/scripts.pory"
	setvar VAR_TEMP_1, 0
# 429 "data/maps/RustboroCity/scripts.pory"
	goto RustboroCity_EventScript_EmployeeAskToGetGoods
# 430 "data/maps/RustboroCity/scripts.pory"
	end
# 431 "data/maps/RustboroCity/scripts.pory"

# 432 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_HelpGetGoodsTrigger1::
# 433 "data/maps/RustboroCity/scripts.pory"
	lockall
# 434 "data/maps/RustboroCity/scripts.pory"
	setvar VAR_TEMP_1, 1
# 435 "data/maps/RustboroCity/scripts.pory"
	goto RustboroCity_EventScript_EmployeeAskToGetGoods
# 436 "data/maps/RustboroCity/scripts.pory"
	end
# 437 "data/maps/RustboroCity/scripts.pory"

# 438 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_HelpGetGoodsTrigger2::
# 439 "data/maps/RustboroCity/scripts.pory"
	lockall
# 440 "data/maps/RustboroCity/scripts.pory"
	setvar VAR_TEMP_1, 2
# 441 "data/maps/RustboroCity/scripts.pory"
	goto RustboroCity_EventScript_EmployeeAskToGetGoods
# 442 "data/maps/RustboroCity/scripts.pory"
	end
# 443 "data/maps/RustboroCity/scripts.pory"

# 444 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_HelpGetGoodsTrigger3::
# 445 "data/maps/RustboroCity/scripts.pory"
	lockall
# 446 "data/maps/RustboroCity/scripts.pory"
	setvar VAR_TEMP_1, 3
# 447 "data/maps/RustboroCity/scripts.pory"
	goto RustboroCity_EventScript_EmployeeAskToGetGoods
# 448 "data/maps/RustboroCity/scripts.pory"
	end
# 449 "data/maps/RustboroCity/scripts.pory"

# 450 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_EmployeeAskToGetGoods::
# 451 "data/maps/RustboroCity/scripts.pory"
	call_if_eq VAR_TEMP_1, 0, RustboroCity_EventScript_EmployeeFacePlayerUp1
# 452 "data/maps/RustboroCity/scripts.pory"
	call_if_eq VAR_TEMP_1, 1, RustboroCity_EventScript_EmployeeFacePlayerLeft1
# 453 "data/maps/RustboroCity/scripts.pory"
	call_if_eq VAR_TEMP_1, 2, RustboroCity_EventScript_EmployeeFacePlayerDown1
# 454 "data/maps/RustboroCity/scripts.pory"
	call_if_eq VAR_TEMP_1, 3, RustboroCity_EventScript_EmployeeApproachPlayerDown1
# 455 "data/maps/RustboroCity/scripts.pory"
	setflag FLAG_INTERACTED_WITH_DEVON_EMPLOYEE_GOODS_STOLEN
# 456 "data/maps/RustboroCity/scripts.pory"
	setvar VAR_RUSTBORO_CITY_STATE, 3
# 457 "data/maps/RustboroCity/scripts.pory"
	copyobjectxytoperm LOCALID_RUSTBORO_DEVON_EMPLOYEE
# 458 "data/maps/RustboroCity/scripts.pory"
	msgbox RustboroCity_Text_HelpMeIWasRobbed, MSGBOX_DEFAULT
# 459 "data/maps/RustboroCity/scripts.pory"
	releaseall
# 460 "data/maps/RustboroCity/scripts.pory"
	end
# 461 "data/maps/RustboroCity/scripts.pory"

# 462 "data/maps/RustboroCity/scripts.pory"
@ The below movement scripts are either partially or fully duplicated by the movement scripts when the player returns the goods
# 463 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_EmployeeFacePlayerUp1::
# 464 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_RUSTBORO_DEVON_EMPLOYEE, Common_Movement_WalkInPlaceFasterUp
# 465 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 466 "data/maps/RustboroCity/scripts.pory"
	playse SE_PIN
# 467 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_RUSTBORO_DEVON_EMPLOYEE, Common_Movement_ExclamationMark
# 468 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 469 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_RUSTBORO_DEVON_EMPLOYEE, Common_Movement_Delay48
# 470 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 471 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterDown
# 472 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 473 "data/maps/RustboroCity/scripts.pory"
	return
# 474 "data/maps/RustboroCity/scripts.pory"

# 475 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_EmployeeFacePlayerLeft1::
# 476 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_RUSTBORO_DEVON_EMPLOYEE, Common_Movement_WalkInPlaceFasterLeft
# 477 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 478 "data/maps/RustboroCity/scripts.pory"
	playse SE_PIN
# 479 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_RUSTBORO_DEVON_EMPLOYEE, Common_Movement_ExclamationMark
# 480 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 481 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_RUSTBORO_DEVON_EMPLOYEE, Common_Movement_Delay48
# 482 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 483 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceRight
# 484 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 485 "data/maps/RustboroCity/scripts.pory"
	return
# 486 "data/maps/RustboroCity/scripts.pory"

# 487 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_EmployeeFacePlayerDown1::
# 488 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_RUSTBORO_DEVON_EMPLOYEE, Common_Movement_WalkInPlaceFasterDown
# 489 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 490 "data/maps/RustboroCity/scripts.pory"
	playse SE_PIN
# 491 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_RUSTBORO_DEVON_EMPLOYEE, Common_Movement_ExclamationMark
# 492 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 493 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_RUSTBORO_DEVON_EMPLOYEE, Common_Movement_Delay48
# 494 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 495 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
# 496 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 497 "data/maps/RustboroCity/scripts.pory"
	return
# 498 "data/maps/RustboroCity/scripts.pory"

# 499 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_EmployeeApproachPlayerDown1::
# 500 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_RUSTBORO_DEVON_EMPLOYEE, Common_Movement_WalkInPlaceFasterDown
# 501 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 502 "data/maps/RustboroCity/scripts.pory"
	playse SE_PIN
# 503 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_RUSTBORO_DEVON_EMPLOYEE, Common_Movement_ExclamationMark
# 504 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 505 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_RUSTBORO_DEVON_EMPLOYEE, Common_Movement_Delay48
# 506 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 507 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_RUSTBORO_DEVON_EMPLOYEE, RustboroCity_Movement_EmployeeApproachPlayerDown
# 508 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 509 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
# 510 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 511 "data/maps/RustboroCity/scripts.pory"
	return
# 512 "data/maps/RustboroCity/scripts.pory"

# 513 "data/maps/RustboroCity/scripts.pory"
RustboroCity_Movement_EmployeeApproachPlayerDown:
# 514 "data/maps/RustboroCity/scripts.pory"
	walk_down
# 515 "data/maps/RustboroCity/scripts.pory"
	step_end
# 516 "data/maps/RustboroCity/scripts.pory"

# 517 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_ReturnGoodsTrigger0::
# 518 "data/maps/RustboroCity/scripts.pory"
	lockall
# 519 "data/maps/RustboroCity/scripts.pory"
	setvar VAR_TEMP_1, 0
# 520 "data/maps/RustboroCity/scripts.pory"
	goto RustboroCity_EventScript_ReturnGoods
# 521 "data/maps/RustboroCity/scripts.pory"
	end
# 522 "data/maps/RustboroCity/scripts.pory"

# 523 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_ReturnGoodsTrigger1::
# 524 "data/maps/RustboroCity/scripts.pory"
	lockall
# 525 "data/maps/RustboroCity/scripts.pory"
	setvar VAR_TEMP_1, 1
# 526 "data/maps/RustboroCity/scripts.pory"
	goto RustboroCity_EventScript_ReturnGoods
# 527 "data/maps/RustboroCity/scripts.pory"
	end
# 528 "data/maps/RustboroCity/scripts.pory"

# 529 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_ReturnGoodsTrigger2::
# 530 "data/maps/RustboroCity/scripts.pory"
	lockall
# 531 "data/maps/RustboroCity/scripts.pory"
	setvar VAR_TEMP_1, 2
# 532 "data/maps/RustboroCity/scripts.pory"
	goto RustboroCity_EventScript_ReturnGoods
# 533 "data/maps/RustboroCity/scripts.pory"
	end
# 534 "data/maps/RustboroCity/scripts.pory"

# 535 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_ReturnGoodsTrigger3::
# 536 "data/maps/RustboroCity/scripts.pory"
	lockall
# 537 "data/maps/RustboroCity/scripts.pory"
	setvar VAR_TEMP_1, 3
# 538 "data/maps/RustboroCity/scripts.pory"
	goto RustboroCity_EventScript_ReturnGoods
# 539 "data/maps/RustboroCity/scripts.pory"
	end
# 540 "data/maps/RustboroCity/scripts.pory"

# 541 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_ReturnGoods::
# 542 "data/maps/RustboroCity/scripts.pory"
	call_if_eq VAR_TEMP_1, 0, RustboroCity_EventScript_EmployeeFacePlayerUp2
# 543 "data/maps/RustboroCity/scripts.pory"
	call_if_eq VAR_TEMP_1, 1, RustboroCity_EventScript_EmployeeFacePlayerLeft2
# 544 "data/maps/RustboroCity/scripts.pory"
	call_if_eq VAR_TEMP_1, 2, RustboroCity_EventScript_EmployeeFacePlayerDown2
# 545 "data/maps/RustboroCity/scripts.pory"
	call_if_eq VAR_TEMP_1, 3, RustboroCity_EventScript_EmployeeApproachPlayerDown2
# 546 "data/maps/RustboroCity/scripts.pory"
	call_if_eq VAR_TEMP_1, 4, RustboroCity_EventScript_EmployeeFacePlayerRight
# 547 "data/maps/RustboroCity/scripts.pory"
	msgbox RustboroCity_Text_YouGotItThankYou, MSGBOX_DEFAULT
# 548 "data/maps/RustboroCity/scripts.pory"
	giveitem ITEM_GREAT_BALL
# 549 "data/maps/RustboroCity/scripts.pory"
	call_if_eq VAR_RESULT, FALSE, RustboroCity_EventScript_BagFull
# 550 "data/maps/RustboroCity/scripts.pory"
	msgbox RustboroCity_Text_PleaseComeWithMe, MSGBOX_DEFAULT
# 551 "data/maps/RustboroCity/scripts.pory"
	closemessage
# 552 "data/maps/RustboroCity/scripts.pory"
	setflag FLAG_RETURNED_DEVON_GOODS
# 553 "data/maps/RustboroCity/scripts.pory"
	setflag FLAG_HIDE_RUSTBORO_CITY_DEVON_EMPLOYEE_1
# 554 "data/maps/RustboroCity/scripts.pory"
	setvar VAR_RUSTBORO_CITY_STATE, 5
# 555 "data/maps/RustboroCity/scripts.pory"
	delay 30
# 556 "data/maps/RustboroCity/scripts.pory"
	warp MAP_RUSTBORO_CITY_DEVON_CORP_3F, 2, 2
# 557 "data/maps/RustboroCity/scripts.pory"
	waitstate
# 558 "data/maps/RustboroCity/scripts.pory"
	releaseall
# 559 "data/maps/RustboroCity/scripts.pory"
	end
# 560 "data/maps/RustboroCity/scripts.pory"

# 561 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_BagFull::
# 562 "data/maps/RustboroCity/scripts.pory"
	msgbox RustboroCity_Text_YoureLoadedWithItems, MSGBOX_DEFAULT
# 563 "data/maps/RustboroCity/scripts.pory"
	return
# 564 "data/maps/RustboroCity/scripts.pory"

# 565 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_EmployeeFacePlayerUp2::
# 566 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_RUSTBORO_DEVON_EMPLOYEE, Common_Movement_WalkInPlaceFasterUp
# 567 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 568 "data/maps/RustboroCity/scripts.pory"
	playse SE_PIN
# 569 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_RUSTBORO_DEVON_EMPLOYEE, Common_Movement_ExclamationMark
# 570 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 571 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_RUSTBORO_DEVON_EMPLOYEE, Common_Movement_Delay48
# 572 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 573 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterDown
# 574 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 575 "data/maps/RustboroCity/scripts.pory"
	return
# 576 "data/maps/RustboroCity/scripts.pory"

# 577 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_EmployeeFacePlayerLeft2::
# 578 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_RUSTBORO_DEVON_EMPLOYEE, Common_Movement_WalkInPlaceFasterRight
# 579 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 580 "data/maps/RustboroCity/scripts.pory"
	playse SE_PIN
# 581 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_RUSTBORO_DEVON_EMPLOYEE, Common_Movement_ExclamationMark
# 582 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 583 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_RUSTBORO_DEVON_EMPLOYEE, Common_Movement_Delay48
# 584 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 585 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceLeft
# 586 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 587 "data/maps/RustboroCity/scripts.pory"
	return
# 588 "data/maps/RustboroCity/scripts.pory"

# 589 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_EmployeeFacePlayerDown2::
# 590 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_RUSTBORO_DEVON_EMPLOYEE, Common_Movement_WalkInPlaceFasterDown
# 591 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 592 "data/maps/RustboroCity/scripts.pory"
	playse SE_PIN
# 593 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_RUSTBORO_DEVON_EMPLOYEE, Common_Movement_ExclamationMark
# 594 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 595 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_RUSTBORO_DEVON_EMPLOYEE, Common_Movement_Delay48
# 596 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 597 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
# 598 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 599 "data/maps/RustboroCity/scripts.pory"
	return
# 600 "data/maps/RustboroCity/scripts.pory"

# 601 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_EmployeeApproachPlayerDown2::
# 602 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_RUSTBORO_DEVON_EMPLOYEE, Common_Movement_WalkInPlaceFasterDown
# 603 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 604 "data/maps/RustboroCity/scripts.pory"
	playse SE_PIN
# 605 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_RUSTBORO_DEVON_EMPLOYEE, Common_Movement_ExclamationMark
# 606 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 607 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_RUSTBORO_DEVON_EMPLOYEE, Common_Movement_Delay48
# 608 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 609 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_RUSTBORO_DEVON_EMPLOYEE, RustboroCity_Movement_EmployeeApproachPlayerDown
# 610 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 611 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
# 612 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 613 "data/maps/RustboroCity/scripts.pory"
	return
# 614 "data/maps/RustboroCity/scripts.pory"

# 615 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_EmployeeFacePlayerRight::
# 616 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_RUSTBORO_DEVON_EMPLOYEE, Common_Movement_WalkInPlaceFasterLeft
# 617 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 618 "data/maps/RustboroCity/scripts.pory"
	playse SE_PIN
# 619 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_RUSTBORO_DEVON_EMPLOYEE, Common_Movement_ExclamationMark
# 620 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 621 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_RUSTBORO_DEVON_EMPLOYEE, Common_Movement_Delay48
# 622 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 623 "data/maps/RustboroCity/scripts.pory"
	return
# 624 "data/maps/RustboroCity/scripts.pory"

# 625 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_Rival::
# 626 "data/maps/RustboroCity/scripts.pory"
	lockall
# 627 "data/maps/RustboroCity/scripts.pory"
	call_if_unset FLAG_MET_RIVAL_RUSTBORO, RustboroCity_EventScript_PlayRivalMusic
# 628 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_RUSTBORO_RIVAL, Common_Movement_FacePlayer
# 629 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 630 "data/maps/RustboroCity/scripts.pory"
	goto RustboroCity_EventScript_RivalEncounter
# 631 "data/maps/RustboroCity/scripts.pory"

# 632 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_PlayRivalMusic::
# 633 "data/maps/RustboroCity/scripts.pory"
	checkplayergender
# 634 "data/maps/RustboroCity/scripts.pory"
	goto_if_eq VAR_RESULT, MALE, RustboroCity_EventScript_PlayMayMusic
# 635 "data/maps/RustboroCity/scripts.pory"
	goto_if_eq VAR_RESULT, FEMALE, RustboroCity_EventScript_PlayBrendanMusic
# 636 "data/maps/RustboroCity/scripts.pory"
	return
# 637 "data/maps/RustboroCity/scripts.pory"

# 638 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_PlayMayMusic::
# 639 "data/maps/RustboroCity/scripts.pory"
	playbgm MUS_ENCOUNTER_MAY, TRUE
# 640 "data/maps/RustboroCity/scripts.pory"
	return
# 641 "data/maps/RustboroCity/scripts.pory"

# 642 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_PlayBrendanMusic::
# 643 "data/maps/RustboroCity/scripts.pory"
	playbgm MUS_ENCOUNTER_BRENDAN, TRUE
# 644 "data/maps/RustboroCity/scripts.pory"
	return
# 645 "data/maps/RustboroCity/scripts.pory"

# 646 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_RivalTrigger0::
# 647 "data/maps/RustboroCity/scripts.pory"
	lockall
# 648 "data/maps/RustboroCity/scripts.pory"
	call RustboroCity_EventScript_PlayRivalMusic
# 649 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_RUSTBORO_RIVAL, Common_Movement_WalkInPlaceFasterDown
# 650 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 651 "data/maps/RustboroCity/scripts.pory"
	playse SE_PIN
# 652 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_RUSTBORO_RIVAL, Common_Movement_ExclamationMark
# 653 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 654 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_RUSTBORO_RIVAL, Common_Movement_Delay48
# 655 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 656 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_RUSTBORO_RIVAL, RustboroCity_Movement_RivalApproachPlayer0
# 657 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 658 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
# 659 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 660 "data/maps/RustboroCity/scripts.pory"
	goto RustboroCity_EventScript_RivalEncounter
# 661 "data/maps/RustboroCity/scripts.pory"

# 662 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_RivalTrigger1::
# 663 "data/maps/RustboroCity/scripts.pory"
	lockall
# 664 "data/maps/RustboroCity/scripts.pory"
	call RustboroCity_EventScript_PlayRivalMusic
# 665 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_RUSTBORO_RIVAL, Common_Movement_WalkInPlaceFasterDown
# 666 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 667 "data/maps/RustboroCity/scripts.pory"
	playse SE_PIN
# 668 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_RUSTBORO_RIVAL, Common_Movement_ExclamationMark
# 669 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 670 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_RUSTBORO_RIVAL, Common_Movement_Delay48
# 671 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 672 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_RUSTBORO_RIVAL, RustboroCity_Movement_RivalApproachPlayer1
# 673 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 674 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
# 675 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 676 "data/maps/RustboroCity/scripts.pory"
	goto RustboroCity_EventScript_RivalEncounter
# 677 "data/maps/RustboroCity/scripts.pory"

# 678 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_RivalTrigger2::
# 679 "data/maps/RustboroCity/scripts.pory"
	lockall
# 680 "data/maps/RustboroCity/scripts.pory"
	call RustboroCity_EventScript_PlayRivalMusic
# 681 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_RUSTBORO_RIVAL, Common_Movement_WalkInPlaceFasterDown
# 682 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 683 "data/maps/RustboroCity/scripts.pory"
	playse SE_PIN
# 684 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_RUSTBORO_RIVAL, Common_Movement_ExclamationMark
# 685 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 686 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_RUSTBORO_RIVAL, Common_Movement_Delay48
# 687 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 688 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_RUSTBORO_RIVAL, RustboroCity_Movement_RivalApproachPlayer2
# 689 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 690 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
# 691 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 692 "data/maps/RustboroCity/scripts.pory"
	goto RustboroCity_EventScript_RivalEncounter
# 693 "data/maps/RustboroCity/scripts.pory"

# 694 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_RivalTrigger3::
# 695 "data/maps/RustboroCity/scripts.pory"
	lockall
# 696 "data/maps/RustboroCity/scripts.pory"
	call RustboroCity_EventScript_PlayRivalMusic
# 697 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_RUSTBORO_RIVAL, Common_Movement_WalkInPlaceFasterDown
# 698 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 699 "data/maps/RustboroCity/scripts.pory"
	playse SE_PIN
# 700 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_RUSTBORO_RIVAL, Common_Movement_ExclamationMark
# 701 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 702 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_RUSTBORO_RIVAL, Common_Movement_Delay48
# 703 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 704 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_RUSTBORO_RIVAL, RustboroCity_Movement_RivalApproachPlayer3
# 705 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 706 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
# 707 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 708 "data/maps/RustboroCity/scripts.pory"
	goto RustboroCity_EventScript_RivalEncounter
# 709 "data/maps/RustboroCity/scripts.pory"

# 710 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_RivalTrigger4::
# 711 "data/maps/RustboroCity/scripts.pory"
	lockall
# 712 "data/maps/RustboroCity/scripts.pory"
	call RustboroCity_EventScript_PlayRivalMusic
# 713 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_RUSTBORO_RIVAL, Common_Movement_WalkInPlaceFasterDown
# 714 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 715 "data/maps/RustboroCity/scripts.pory"
	playse SE_PIN
# 716 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_RUSTBORO_RIVAL, Common_Movement_ExclamationMark
# 717 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 718 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_RUSTBORO_RIVAL, Common_Movement_Delay48
# 719 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 720 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_RUSTBORO_RIVAL, RustboroCity_Movement_RivalApproachPlayer4
# 721 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 722 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
# 723 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 724 "data/maps/RustboroCity/scripts.pory"
	goto RustboroCity_EventScript_RivalEncounter
# 725 "data/maps/RustboroCity/scripts.pory"

# 726 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_RivalTrigger5::
# 727 "data/maps/RustboroCity/scripts.pory"
	lockall
# 728 "data/maps/RustboroCity/scripts.pory"
	call RustboroCity_EventScript_PlayRivalMusic
# 729 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_RUSTBORO_RIVAL, Common_Movement_WalkInPlaceFasterDown
# 730 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 731 "data/maps/RustboroCity/scripts.pory"
	playse SE_PIN
# 732 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_RUSTBORO_RIVAL, Common_Movement_ExclamationMark
# 733 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 734 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_RUSTBORO_RIVAL, Common_Movement_Delay48
# 735 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 736 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_RUSTBORO_RIVAL, RustboroCity_Movement_RivalApproachPlayer5
# 737 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 738 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
# 739 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 740 "data/maps/RustboroCity/scripts.pory"
	goto RustboroCity_EventScript_RivalEncounter
# 741 "data/maps/RustboroCity/scripts.pory"

# 742 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_RivalTrigger6::
# 743 "data/maps/RustboroCity/scripts.pory"
	lockall
# 744 "data/maps/RustboroCity/scripts.pory"
	call RustboroCity_EventScript_PlayRivalMusic
# 745 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_RUSTBORO_RIVAL, Common_Movement_WalkInPlaceFasterDown
# 746 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 747 "data/maps/RustboroCity/scripts.pory"
	playse SE_PIN
# 748 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_RUSTBORO_RIVAL, Common_Movement_ExclamationMark
# 749 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 750 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_RUSTBORO_RIVAL, Common_Movement_Delay48
# 751 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 752 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_RUSTBORO_RIVAL, RustboroCity_Movement_RivalApproachPlayer6
# 753 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 754 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
# 755 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 756 "data/maps/RustboroCity/scripts.pory"
	goto RustboroCity_EventScript_RivalEncounter
# 757 "data/maps/RustboroCity/scripts.pory"

# 758 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_RivalTrigger7::
# 759 "data/maps/RustboroCity/scripts.pory"
	lockall
# 760 "data/maps/RustboroCity/scripts.pory"
	call RustboroCity_EventScript_PlayRivalMusic
# 761 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_RUSTBORO_RIVAL, Common_Movement_WalkInPlaceFasterDown
# 762 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 763 "data/maps/RustboroCity/scripts.pory"
	playse SE_PIN
# 764 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_RUSTBORO_RIVAL, Common_Movement_ExclamationMark
# 765 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 766 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_RUSTBORO_RIVAL, Common_Movement_Delay48
# 767 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 768 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_RUSTBORO_RIVAL, RustboroCity_Movement_RivalApproachPlayer7
# 769 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 770 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
# 771 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 772 "data/maps/RustboroCity/scripts.pory"
	goto RustboroCity_EventScript_RivalEncounter
# 773 "data/maps/RustboroCity/scripts.pory"

# 774 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_RivalEncounter::
# 775 "data/maps/RustboroCity/scripts.pory"
	checkplayergender
# 776 "data/maps/RustboroCity/scripts.pory"
	goto_if_eq VAR_RESULT, MALE, RustboroCity_EventScript_MayEncounter
# 777 "data/maps/RustboroCity/scripts.pory"
	goto_if_eq VAR_RESULT, FEMALE, RustboroCity_EventScript_BrendanEncounter
# 778 "data/maps/RustboroCity/scripts.pory"
	end
# 779 "data/maps/RustboroCity/scripts.pory"

# 780 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_MayEncounter::
# 781 "data/maps/RustboroCity/scripts.pory"
	goto_if_set FLAG_DEFEATED_RIVAL_RUSTBORO, RustboroCity_EventScript_MayBrineyHint
# 782 "data/maps/RustboroCity/scripts.pory"
	goto_if_set FLAG_MET_RIVAL_RUSTBORO, RustboroCity_EventScript_MayAskToBattle
# 783 "data/maps/RustboroCity/scripts.pory"
	setflag FLAG_MET_RIVAL_RUSTBORO
# 784 "data/maps/RustboroCity/scripts.pory"
	msgbox RustboroCity_Text_MayHiLetsRegister, MSGBOX_DEFAULT
# 785 "data/maps/RustboroCity/scripts.pory"
	closemessage
# 786 "data/maps/RustboroCity/scripts.pory"
	delay 30
# 787 "data/maps/RustboroCity/scripts.pory"
	playfanfare MUS_REGISTER_MATCH_CALL
# 788 "data/maps/RustboroCity/scripts.pory"
	msgbox RustboroCity_Text_RegisteredMay, MSGBOX_DEFAULT
# 789 "data/maps/RustboroCity/scripts.pory"
	waitfanfare
# 790 "data/maps/RustboroCity/scripts.pory"
	closemessage
# 791 "data/maps/RustboroCity/scripts.pory"
	delay 30
# 792 "data/maps/RustboroCity/scripts.pory"
	setflag FLAG_ENABLE_RIVAL_MATCH_CALL
# 793 "data/maps/RustboroCity/scripts.pory"
	setvar VAR_RUSTBORO_CITY_STATE, 8
# 794 "data/maps/RustboroCity/scripts.pory"
	setvar VAR_ROUTE104_STATE, 2
# 795 "data/maps/RustboroCity/scripts.pory"
	setvar VAR_0x8008, 0
# 796 "data/maps/RustboroCity/scripts.pory"
	msgbox RustboroCity_Text_MayPassedBrineyWantToBattle, MSGBOX_YESNO
# 797 "data/maps/RustboroCity/scripts.pory"
	goto_if_eq VAR_RESULT, YES, RustboroCity_EventScript_BattleMay
# 798 "data/maps/RustboroCity/scripts.pory"
	msgbox RustboroCity_Text_MayOhHaventRaisedPokemonEnough, MSGBOX_DEFAULT
# 799 "data/maps/RustboroCity/scripts.pory"
	call RustboroCity_EventScript_RestoreBgm
# 800 "data/maps/RustboroCity/scripts.pory"
	releaseall
# 801 "data/maps/RustboroCity/scripts.pory"
	end
# 802 "data/maps/RustboroCity/scripts.pory"

# 803 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_MayAskToBattle::
# 804 "data/maps/RustboroCity/scripts.pory"
	setvar VAR_0x8008, 1
# 805 "data/maps/RustboroCity/scripts.pory"
	msgbox RustboroCity_Text_MayWantToBattle, MSGBOX_YESNO
# 806 "data/maps/RustboroCity/scripts.pory"
	goto_if_eq VAR_RESULT, YES, RustboroCity_EventScript_BattleMay
# 807 "data/maps/RustboroCity/scripts.pory"
	msgbox RustboroCity_Text_MayOhHaventRaisedPokemonEnough, MSGBOX_DEFAULT
# 808 "data/maps/RustboroCity/scripts.pory"
	releaseall
# 809 "data/maps/RustboroCity/scripts.pory"
	end
# 810 "data/maps/RustboroCity/scripts.pory"

# 811 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_BattleMay::
# 812 "data/maps/RustboroCity/scripts.pory"
	msgbox RustboroCity_Text_MayImNotGoingToLose, MSGBOX_DEFAULT
# 813 "data/maps/RustboroCity/scripts.pory"
	switch VAR_STARTER_MON
# 814 "data/maps/RustboroCity/scripts.pory"
	case 0, RustboroCity_EventScript_BattleMayTreecko
# 815 "data/maps/RustboroCity/scripts.pory"
	case 1, RustboroCity_EventScript_BattleMayTorchic
# 816 "data/maps/RustboroCity/scripts.pory"
	case 2, RustboroCity_EventScript_BattleMayMudkip
# 817 "data/maps/RustboroCity/scripts.pory"
	end
# 818 "data/maps/RustboroCity/scripts.pory"

# 819 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_MayBrineyHint::
# 820 "data/maps/RustboroCity/scripts.pory"
	msgbox RustboroCity_Text_MayMrBrineyHint, MSGBOX_DEFAULT
# 821 "data/maps/RustboroCity/scripts.pory"
	call_if_eq VAR_0x8008, 0, RustboroCity_EventScript_RestoreBgm
# 822 "data/maps/RustboroCity/scripts.pory"
	releaseall
# 823 "data/maps/RustboroCity/scripts.pory"
	end
# 824 "data/maps/RustboroCity/scripts.pory"

# 825 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_RestoreBgm::
# 826 "data/maps/RustboroCity/scripts.pory"
	savebgm MUS_DUMMY
# 827 "data/maps/RustboroCity/scripts.pory"
	fadedefaultbgm
# 828 "data/maps/RustboroCity/scripts.pory"
	return
# 829 "data/maps/RustboroCity/scripts.pory"

# 830 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_BattleMayTreecko::
# 831 "data/maps/RustboroCity/scripts.pory"
	trainerbattle_no_intro TRAINER_MAY_RUSTBORO_TREECKO, RustboroCity_Text_MayDefeat
# 832 "data/maps/RustboroCity/scripts.pory"
	setflag FLAG_DEFEATED_RIVAL_RUSTBORO
# 833 "data/maps/RustboroCity/scripts.pory"
	goto RustboroCity_EventScript_MayBrineyHint
# 834 "data/maps/RustboroCity/scripts.pory"
	end
# 835 "data/maps/RustboroCity/scripts.pory"

# 836 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_BattleMayTorchic::
# 837 "data/maps/RustboroCity/scripts.pory"
	trainerbattle_no_intro TRAINER_MAY_RUSTBORO_TORCHIC, RustboroCity_Text_MayDefeat
# 838 "data/maps/RustboroCity/scripts.pory"
	setflag FLAG_DEFEATED_RIVAL_RUSTBORO
# 839 "data/maps/RustboroCity/scripts.pory"
	goto RustboroCity_EventScript_MayBrineyHint
# 840 "data/maps/RustboroCity/scripts.pory"
	end
# 841 "data/maps/RustboroCity/scripts.pory"

# 842 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_BattleMayMudkip::
# 843 "data/maps/RustboroCity/scripts.pory"
	trainerbattle_no_intro TRAINER_MAY_RUSTBORO_MUDKIP, RustboroCity_Text_MayDefeat
# 844 "data/maps/RustboroCity/scripts.pory"
	setflag FLAG_DEFEATED_RIVAL_RUSTBORO
# 845 "data/maps/RustboroCity/scripts.pory"
	goto RustboroCity_EventScript_MayBrineyHint
# 846 "data/maps/RustboroCity/scripts.pory"
	end
# 847 "data/maps/RustboroCity/scripts.pory"

# 848 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_BrendanEncounter::
# 849 "data/maps/RustboroCity/scripts.pory"
	goto_if_set FLAG_DEFEATED_RIVAL_RUSTBORO, RustboroCity_EventScript_BrendanBrineyHint
# 850 "data/maps/RustboroCity/scripts.pory"
	goto_if_set FLAG_MET_RIVAL_RUSTBORO, RustboroCity_EventScript_BrendanAskToBattle
# 851 "data/maps/RustboroCity/scripts.pory"
	setflag FLAG_MET_RIVAL_RUSTBORO
# 852 "data/maps/RustboroCity/scripts.pory"
	msgbox RustboroCity_Text_BrendanHiLetsRegister, MSGBOX_DEFAULT
# 853 "data/maps/RustboroCity/scripts.pory"
	closemessage
# 854 "data/maps/RustboroCity/scripts.pory"
	delay 30
# 855 "data/maps/RustboroCity/scripts.pory"
	playfanfare MUS_REGISTER_MATCH_CALL
# 856 "data/maps/RustboroCity/scripts.pory"
	msgbox RustboroCity_Text_RegisteredBrendan, MSGBOX_DEFAULT
# 857 "data/maps/RustboroCity/scripts.pory"
	waitfanfare
# 858 "data/maps/RustboroCity/scripts.pory"
	closemessage
# 859 "data/maps/RustboroCity/scripts.pory"
	delay 30
# 860 "data/maps/RustboroCity/scripts.pory"
	setflag FLAG_ENABLE_RIVAL_MATCH_CALL
# 861 "data/maps/RustboroCity/scripts.pory"
	setvar VAR_RUSTBORO_CITY_STATE, 8
# 862 "data/maps/RustboroCity/scripts.pory"
	setvar VAR_ROUTE104_STATE, 2
# 863 "data/maps/RustboroCity/scripts.pory"
	msgbox RustboroCity_Text_BrendanPassedBrineyWantToBattle, MSGBOX_YESNO
# 864 "data/maps/RustboroCity/scripts.pory"
	goto_if_eq VAR_RESULT, YES, RustboroCity_EventScript_BattleBrendan
# 865 "data/maps/RustboroCity/scripts.pory"
	msgbox RustboroCity_Text_BrendanNoConfidenceInPokemon, MSGBOX_DEFAULT
# 866 "data/maps/RustboroCity/scripts.pory"
	call RustboroCity_EventScript_RestoreBgm
# 867 "data/maps/RustboroCity/scripts.pory"
	releaseall
# 868 "data/maps/RustboroCity/scripts.pory"
	end
# 869 "data/maps/RustboroCity/scripts.pory"

# 870 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_BrendanAskToBattle::
# 871 "data/maps/RustboroCity/scripts.pory"
	msgbox RustboroCity_Text_BrendanWantToBattle, MSGBOX_YESNO
# 872 "data/maps/RustboroCity/scripts.pory"
	goto_if_eq VAR_RESULT, YES, RustboroCity_EventScript_BattleBrendan
# 873 "data/maps/RustboroCity/scripts.pory"
	msgbox RustboroCity_Text_BrendanNoConfidenceInPokemon, MSGBOX_DEFAULT
# 874 "data/maps/RustboroCity/scripts.pory"
	releaseall
# 875 "data/maps/RustboroCity/scripts.pory"
	end
# 876 "data/maps/RustboroCity/scripts.pory"

# 877 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_BattleBrendan::
# 878 "data/maps/RustboroCity/scripts.pory"
	msgbox RustboroCity_Text_BrendanIWontGoEasy, MSGBOX_DEFAULT
# 879 "data/maps/RustboroCity/scripts.pory"
	switch VAR_STARTER_MON
# 880 "data/maps/RustboroCity/scripts.pory"
	case 0, RustboroCity_EventScript_BattleBrendanTreecko
# 881 "data/maps/RustboroCity/scripts.pory"
	case 1, RustboroCity_EventScript_BattleBrendanTorchic
# 882 "data/maps/RustboroCity/scripts.pory"
	case 2, RustboroCity_EventScript_BattleBrendanMudkip
# 883 "data/maps/RustboroCity/scripts.pory"
	end
# 884 "data/maps/RustboroCity/scripts.pory"

# 885 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_BrendanBrineyHint::
# 886 "data/maps/RustboroCity/scripts.pory"
	msgbox RustboroCity_Text_BrendanMrBrineyHint, MSGBOX_DEFAULT
# 887 "data/maps/RustboroCity/scripts.pory"
	call_if_eq VAR_0x8008, 0, RustboroCity_EventScript_RestoreBgm
# 888 "data/maps/RustboroCity/scripts.pory"
	releaseall
# 889 "data/maps/RustboroCity/scripts.pory"
	end
# 890 "data/maps/RustboroCity/scripts.pory"

# 891 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_BattleBrendanTreecko::
# 892 "data/maps/RustboroCity/scripts.pory"
	trainerbattle_no_intro TRAINER_BRENDAN_RUSTBORO_TREECKO, RustboroCity_Text_BrendanDefeat
# 893 "data/maps/RustboroCity/scripts.pory"
	setflag FLAG_DEFEATED_RIVAL_RUSTBORO
# 894 "data/maps/RustboroCity/scripts.pory"
	goto RustboroCity_EventScript_BrendanBrineyHint
# 895 "data/maps/RustboroCity/scripts.pory"
	end
# 896 "data/maps/RustboroCity/scripts.pory"

# 897 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_BattleBrendanTorchic::
# 898 "data/maps/RustboroCity/scripts.pory"
	trainerbattle_no_intro TRAINER_BRENDAN_RUSTBORO_TORCHIC, RustboroCity_Text_BrendanDefeat
# 899 "data/maps/RustboroCity/scripts.pory"
	setflag FLAG_DEFEATED_RIVAL_RUSTBORO
# 900 "data/maps/RustboroCity/scripts.pory"
	goto RustboroCity_EventScript_BrendanBrineyHint
# 901 "data/maps/RustboroCity/scripts.pory"
	end
# 902 "data/maps/RustboroCity/scripts.pory"

# 903 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_BattleBrendanMudkip::
# 904 "data/maps/RustboroCity/scripts.pory"
	trainerbattle_no_intro TRAINER_BRENDAN_RUSTBORO_MUDKIP, RustboroCity_Text_BrendanDefeat
# 905 "data/maps/RustboroCity/scripts.pory"
	setflag FLAG_DEFEATED_RIVAL_RUSTBORO
# 906 "data/maps/RustboroCity/scripts.pory"
	goto RustboroCity_EventScript_BrendanBrineyHint
# 907 "data/maps/RustboroCity/scripts.pory"
	end
# 908 "data/maps/RustboroCity/scripts.pory"

# 909 "data/maps/RustboroCity/scripts.pory"
RustboroCity_Movement_RivalApproachPlayer0:
# 910 "data/maps/RustboroCity/scripts.pory"
	walk_down
# 911 "data/maps/RustboroCity/scripts.pory"
	walk_left
# 912 "data/maps/RustboroCity/scripts.pory"
	walk_left
# 913 "data/maps/RustboroCity/scripts.pory"
	walk_left
# 914 "data/maps/RustboroCity/scripts.pory"
	walk_left
# 915 "data/maps/RustboroCity/scripts.pory"
	walk_down
# 916 "data/maps/RustboroCity/scripts.pory"
	step_end
# 917 "data/maps/RustboroCity/scripts.pory"

# 918 "data/maps/RustboroCity/scripts.pory"
RustboroCity_Movement_RivalApproachPlayer1:
# 919 "data/maps/RustboroCity/scripts.pory"
	walk_down
# 920 "data/maps/RustboroCity/scripts.pory"
	walk_left
# 921 "data/maps/RustboroCity/scripts.pory"
	walk_left
# 922 "data/maps/RustboroCity/scripts.pory"
	walk_left
# 923 "data/maps/RustboroCity/scripts.pory"
	walk_down
# 924 "data/maps/RustboroCity/scripts.pory"
	step_end
# 925 "data/maps/RustboroCity/scripts.pory"

# 926 "data/maps/RustboroCity/scripts.pory"
RustboroCity_Movement_RivalApproachPlayer2:
# 927 "data/maps/RustboroCity/scripts.pory"
	walk_down
# 928 "data/maps/RustboroCity/scripts.pory"
	walk_left
# 929 "data/maps/RustboroCity/scripts.pory"
	walk_left
# 930 "data/maps/RustboroCity/scripts.pory"
	walk_down
# 931 "data/maps/RustboroCity/scripts.pory"
	step_end
# 932 "data/maps/RustboroCity/scripts.pory"

# 933 "data/maps/RustboroCity/scripts.pory"
RustboroCity_Movement_RivalApproachPlayer3:
# 934 "data/maps/RustboroCity/scripts.pory"
	walk_down
# 935 "data/maps/RustboroCity/scripts.pory"
	walk_left
# 936 "data/maps/RustboroCity/scripts.pory"
	walk_down
# 937 "data/maps/RustboroCity/scripts.pory"
	step_end
# 938 "data/maps/RustboroCity/scripts.pory"

# 939 "data/maps/RustboroCity/scripts.pory"
RustboroCity_Movement_RivalApproachPlayer4:
# 940 "data/maps/RustboroCity/scripts.pory"
	walk_down
# 941 "data/maps/RustboroCity/scripts.pory"
	walk_down
# 942 "data/maps/RustboroCity/scripts.pory"
	step_end
# 943 "data/maps/RustboroCity/scripts.pory"

# 944 "data/maps/RustboroCity/scripts.pory"
RustboroCity_Movement_RivalApproachPlayer5:
# 945 "data/maps/RustboroCity/scripts.pory"
	walk_down
# 946 "data/maps/RustboroCity/scripts.pory"
	walk_right
# 947 "data/maps/RustboroCity/scripts.pory"
	walk_down
# 948 "data/maps/RustboroCity/scripts.pory"
	step_end
# 949 "data/maps/RustboroCity/scripts.pory"

# 950 "data/maps/RustboroCity/scripts.pory"
RustboroCity_Movement_RivalApproachPlayer6:
# 951 "data/maps/RustboroCity/scripts.pory"
	walk_down
# 952 "data/maps/RustboroCity/scripts.pory"
	walk_right
# 953 "data/maps/RustboroCity/scripts.pory"
	walk_right
# 954 "data/maps/RustboroCity/scripts.pory"
	walk_down
# 955 "data/maps/RustboroCity/scripts.pory"
	step_end
# 956 "data/maps/RustboroCity/scripts.pory"

# 957 "data/maps/RustboroCity/scripts.pory"
RustboroCity_Movement_RivalApproachPlayer7:
# 958 "data/maps/RustboroCity/scripts.pory"
	walk_down
# 959 "data/maps/RustboroCity/scripts.pory"
	walk_right
# 960 "data/maps/RustboroCity/scripts.pory"
	walk_right
# 961 "data/maps/RustboroCity/scripts.pory"
	walk_right
# 962 "data/maps/RustboroCity/scripts.pory"
	walk_down
# 963 "data/maps/RustboroCity/scripts.pory"
	step_end
# 964 "data/maps/RustboroCity/scripts.pory"

# 965 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_Boy1::
# 966 "data/maps/RustboroCity/scripts.pory"
	msgbox RustboroCity_Text_YouCanHave2On2Battle, MSGBOX_NPC
# 967 "data/maps/RustboroCity/scripts.pory"
	end
# 968 "data/maps/RustboroCity/scripts.pory"

# 969 "data/maps/RustboroCity/scripts.pory"
RustboroCity_Text_WeShortenItToDevon:
# 970 "data/maps/RustboroCity/scripts.pory"
	.string "The DEVON CORPORATION…\n"
# 971 "data/maps/RustboroCity/scripts.pory"
	.string "We all just shorten it to DEVON.\p"
# 972 "data/maps/RustboroCity/scripts.pory"
	.string "That company makes all sorts of\n"
# 973 "data/maps/RustboroCity/scripts.pory"
	.string "convenient products.$"
# 974 "data/maps/RustboroCity/scripts.pory"

# 975 "data/maps/RustboroCity/scripts.pory"
RustboroCity_Text_SneakyLookingManWentAroundCorner:
# 976 "data/maps/RustboroCity/scripts.pory"
	.string "Hm? A sneaky-looking man?\p"
# 977 "data/maps/RustboroCity/scripts.pory"
	.string "Come to think of it, yes, a shady-\n"
# 978 "data/maps/RustboroCity/scripts.pory"
	.string "looking guy went around the corner.$"
# 979 "data/maps/RustboroCity/scripts.pory"

# 980 "data/maps/RustboroCity/scripts.pory"
RustboroCity_Text_HaveYouChallengedGym:
# 981 "data/maps/RustboroCity/scripts.pory"
	.string "Have you taken the POKéMON GYM\n"
# 982 "data/maps/RustboroCity/scripts.pory"
	.string "challenge?\p"
# 983 "data/maps/RustboroCity/scripts.pory"
	.string "When you get that shiny GYM BADGE\n"
# 984 "data/maps/RustboroCity/scripts.pory"
	.string "in hand, I guess TRAINERS begin to\l"
# 985 "data/maps/RustboroCity/scripts.pory"
	.string "realize what is required of them.$"
# 986 "data/maps/RustboroCity/scripts.pory"

# 987 "data/maps/RustboroCity/scripts.pory"
RustboroCity_Text_HeyThatsRustborosGymBadge:
# 988 "data/maps/RustboroCity/scripts.pory"
	.string "Hey, that's RUSTBORO's GYM BADGE!\p"
# 989 "data/maps/RustboroCity/scripts.pory"
	.string "Out of all the POKéMON GYM BADGES,\n"
# 990 "data/maps/RustboroCity/scripts.pory"
	.string "RUSTBORO's is the coolest, I'd say.$"
# 991 "data/maps/RustboroCity/scripts.pory"

# 992 "data/maps/RustboroCity/scripts.pory"
RustboroCity_Text_YoureNewAroundHere:
# 993 "data/maps/RustboroCity/scripts.pory"
	.string "Oh? Who might you be?\n"
# 994 "data/maps/RustboroCity/scripts.pory"
	.string "You're a new face around these parts.\p"
# 995 "data/maps/RustboroCity/scripts.pory"
	.string "Have you just transferred into the\n"
# 996 "data/maps/RustboroCity/scripts.pory"
	.string "POKéMON TRAINER'S SCHOOL?$"
# 997 "data/maps/RustboroCity/scripts.pory"

# 998 "data/maps/RustboroCity/scripts.pory"
RustboroCity_Text_GymLeaderIsntEasyWithFire:
# 999 "data/maps/RustboroCity/scripts.pory"
	.string "I challenged the GYM LEADER, but…\p"
# 1000 "data/maps/RustboroCity/scripts.pory"
	.string "It's not going to be easy winning with\n"
# 1001 "data/maps/RustboroCity/scripts.pory"
	.string "my FIRE-type POKéMON…\p"
# 1002 "data/maps/RustboroCity/scripts.pory"
	.string "FIRE-type POKéMON don't match up\n"
# 1003 "data/maps/RustboroCity/scripts.pory"
	.string "well against ROCK-type POKéMON…$"
# 1004 "data/maps/RustboroCity/scripts.pory"

# 1005 "data/maps/RustboroCity/scripts.pory"
RustboroCity_Text_MrBrineyWalksInTheTunnel:
# 1006 "data/maps/RustboroCity/scripts.pory"
	.string "The old sailor MR. BRINEY lives in\n"
# 1007 "data/maps/RustboroCity/scripts.pory"
	.string "a cottage by the sea.\p"
# 1008 "data/maps/RustboroCity/scripts.pory"
	.string "He goes for walks in the tunnel every\n"
# 1009 "data/maps/RustboroCity/scripts.pory"
	.string "so often.$"
# 1010 "data/maps/RustboroCity/scripts.pory"

# 1011 "data/maps/RustboroCity/scripts.pory"
RustboroCity_Text_MrBrineyLovesPeeko:
# 1012 "data/maps/RustboroCity/scripts.pory"
	.string "The old sailor MR. BRINEY lives in\n"
# 1013 "data/maps/RustboroCity/scripts.pory"
	.string "a cottage by the sea.\p"
# 1014 "data/maps/RustboroCity/scripts.pory"
	.string "He said he was going shopping in\n"
# 1015 "data/maps/RustboroCity/scripts.pory"
	.string "SLATEPORT for his pet, PEEKO.\p"
# 1016 "data/maps/RustboroCity/scripts.pory"
	.string "That old sea dog, he must really love\n"
# 1017 "data/maps/RustboroCity/scripts.pory"
	.string "that PEEKO.$"
# 1018 "data/maps/RustboroCity/scripts.pory"

# 1019 "data/maps/RustboroCity/scripts.pory"
RustboroCity_Text_WowYouHavePokemon:
# 1020 "data/maps/RustboroCity/scripts.pory"
	.string "Wow, you have POKéMON with you, too.\p"
# 1021 "data/maps/RustboroCity/scripts.pory"
	.string "When I get bigger, I'm going to go\n"
# 1022 "data/maps/RustboroCity/scripts.pory"
	.string "places with POKéMON, too.$"
# 1023 "data/maps/RustboroCity/scripts.pory"

# 1024 "data/maps/RustboroCity/scripts.pory"
RustboroCity_Text_CatchRarePokemonIfIGoToSchool:
# 1025 "data/maps/RustboroCity/scripts.pory"
	.string "POKéMON TRAINER'S SCHOOL!\p"
# 1026 "data/maps/RustboroCity/scripts.pory"
	.string "If I go to this school, will I be able\n"
# 1027 "data/maps/RustboroCity/scripts.pory"
	.string "to catch rare POKéMON easily?$"
# 1028 "data/maps/RustboroCity/scripts.pory"

# 1029 "data/maps/RustboroCity/scripts.pory"
RustboroCity_Text_PokemonCanChangeLookFromExp:
# 1030 "data/maps/RustboroCity/scripts.pory"
	.string "If a POKéMON gains experience in\n"
# 1031 "data/maps/RustboroCity/scripts.pory"
	.string "battles, it can sometimes change in\l"
# 1032 "data/maps/RustboroCity/scripts.pory"
	.string "the way it looks.$"
# 1033 "data/maps/RustboroCity/scripts.pory"

# 1034 "data/maps/RustboroCity/scripts.pory"
RustboroCity_Text_PokemonChangeShape:
# 1035 "data/maps/RustboroCity/scripts.pory"
	.string "A POKéMON changes shape?\n"
# 1036 "data/maps/RustboroCity/scripts.pory"
	.string "If one did that, I would be shocked!$"
# 1037 "data/maps/RustboroCity/scripts.pory"

# 1038 "data/maps/RustboroCity/scripts.pory"
RustboroCity_Text_TradePokemonGrowFast:
# 1039 "data/maps/RustboroCity/scripts.pory"
	.string "Did anyone else just see that guy in\n"
# 1040 "data/maps/RustboroCity/scripts.pory"
	.string "a lab coat sneak into DEVON CORP?$"
# 1041 "data/maps/RustboroCity/scripts.pory"

# 1042 "data/maps/RustboroCity/scripts.pory"
RustboroCity_Text_OutOfTheWay:
# 1043 "data/maps/RustboroCity/scripts.pory"
	.string "Get out!\n"
# 1044 "data/maps/RustboroCity/scripts.pory"
	.string "Out of the way!$"
# 1045 "data/maps/RustboroCity/scripts.pory"

# 1046 "data/maps/RustboroCity/scripts.pory"
RustboroCity_Text_WaitDontTakeMyGoods:
# 1047 "data/maps/RustboroCity/scripts.pory"
	.string "Wait! Pleeeaaase!\p"
# 1048 "data/maps/RustboroCity/scripts.pory"
	.string "Don't take my GOODS!$"
# 1049 "data/maps/RustboroCity/scripts.pory"

# 1050 "data/maps/RustboroCity/scripts.pory"
RustboroCity_Text_HelpMeIWasRobbed:
# 1051 "data/maps/RustboroCity/scripts.pory"
	.string "Oh, it's you!\p"
# 1052 "data/maps/RustboroCity/scripts.pory"
	.string "You're that fantastic TRAINER who\n"
# 1053 "data/maps/RustboroCity/scripts.pory"
	.string "helped me in PETALBURG WOODS!\p"
# 1054 "data/maps/RustboroCity/scripts.pory"
	.string "Help me! I was robbed by TEAM AQUA!\n"
# 1055 "data/maps/RustboroCity/scripts.pory"
	.string "I have to get the DEVON GOODS back!\p"
# 1056 "data/maps/RustboroCity/scripts.pory"
	.string "If I don't…\n"
# 1057 "data/maps/RustboroCity/scripts.pory"
	.string "I'm going to be in serious trouble.$"
# 1058 "data/maps/RustboroCity/scripts.pory"

# 1059 "data/maps/RustboroCity/scripts.pory"
RustboroCity_Text_ShadyCharacterTookOffTowardsTunnel:
# 1060 "data/maps/RustboroCity/scripts.pory"
	.string "That shady character, I think he took\n"
# 1061 "data/maps/RustboroCity/scripts.pory"
	.string "off towards the tunnel over there.$"
# 1062 "data/maps/RustboroCity/scripts.pory"

# 1063 "data/maps/RustboroCity/scripts.pory"
RustboroCity_Text_YouGotItThankYou:
# 1064 "data/maps/RustboroCity/scripts.pory"
	.string "Oh! How did it go?\n"
# 1065 "data/maps/RustboroCity/scripts.pory"
	.string "The DEVON GOODS?\p"
# 1066 "data/maps/RustboroCity/scripts.pory"
	.string "You did!\n"
# 1067 "data/maps/RustboroCity/scripts.pory"
	.string "You got them back!\p"
# 1068 "data/maps/RustboroCity/scripts.pory"
	.string "You really are a great TRAINER!\p"
# 1069 "data/maps/RustboroCity/scripts.pory"
	.string "I know! As my thanks, I'll give you\n"
# 1070 "data/maps/RustboroCity/scripts.pory"
	.string "another GREAT BALL!$"
# 1071 "data/maps/RustboroCity/scripts.pory"

# 1072 "data/maps/RustboroCity/scripts.pory"
RustboroCity_Text_YoureLoadedWithItems:
# 1073 "data/maps/RustboroCity/scripts.pory"
	.string "You're loaded with items.\n"
# 1074 "data/maps/RustboroCity/scripts.pory"
	.string "I can't give you this GREAT BALL.$"
# 1075 "data/maps/RustboroCity/scripts.pory"

# 1076 "data/maps/RustboroCity/scripts.pory"
RustboroCity_Text_PleaseComeWithMe:
# 1077 "data/maps/RustboroCity/scripts.pory"
	.string "Excuse me, please!\n"
# 1078 "data/maps/RustboroCity/scripts.pory"
	.string "Please come with me!$"
# 1079 "data/maps/RustboroCity/scripts.pory"

# 1080 "data/maps/RustboroCity/scripts.pory"
RustboroCity_Text_MayHiLetsRegister:
# 1081 "data/maps/RustboroCity/scripts.pory"
	.string "MAY: Oh, hi, {PLAYER}{KUN}!\p"
# 1082 "data/maps/RustboroCity/scripts.pory"
	.string "You had a MATCH CALL feature put\n"
# 1083 "data/maps/RustboroCity/scripts.pory"
	.string "on your POKéNAV!\p"
# 1084 "data/maps/RustboroCity/scripts.pory"
	.string "Let's register each other so we can\n"
# 1085 "data/maps/RustboroCity/scripts.pory"
	.string "contact one another anytime!\p"
# 1086 "data/maps/RustboroCity/scripts.pory"
	.string "… … … … … …$"
# 1087 "data/maps/RustboroCity/scripts.pory"

# 1088 "data/maps/RustboroCity/scripts.pory"
RustboroCity_Text_RegisteredMay:
# 1089 "data/maps/RustboroCity/scripts.pory"
	.string "Registered MAY\n"
# 1090 "data/maps/RustboroCity/scripts.pory"
	.string "in the POKéNAV.$"
# 1091 "data/maps/RustboroCity/scripts.pory"

# 1092 "data/maps/RustboroCity/scripts.pory"
RustboroCity_Text_MayPassedBrineyWantToBattle:
# 1093 "data/maps/RustboroCity/scripts.pory"
	.string "MAY: Oh, by the way, I passed\n"
# 1094 "data/maps/RustboroCity/scripts.pory"
	.string "MR. BRINEY in PETALBURG WOODS.\p"
# 1095 "data/maps/RustboroCity/scripts.pory"
	.string "I guess he's on his way home to his\n"
# 1096 "data/maps/RustboroCity/scripts.pory"
	.string "cottage by the sea.\p"
# 1097 "data/maps/RustboroCity/scripts.pory"
	.string "How's your POKéDEX coming along,\n"
# 1098 "data/maps/RustboroCity/scripts.pory"
	.string "{PLAYER}{KUN}? Mine's looking pretty decent!\p"
# 1099 "data/maps/RustboroCity/scripts.pory"
	.string "So…\n"
# 1100 "data/maps/RustboroCity/scripts.pory"
	.string "How about a little battle?$"
# 1101 "data/maps/RustboroCity/scripts.pory"

# 1102 "data/maps/RustboroCity/scripts.pory"
RustboroCity_Text_MayOhHaventRaisedPokemonEnough:
# 1103 "data/maps/RustboroCity/scripts.pory"
	.string "MAY: Oh, what's the matter?\p"
# 1104 "data/maps/RustboroCity/scripts.pory"
	.string "Haven't you caught or raised your\n"
# 1105 "data/maps/RustboroCity/scripts.pory"
	.string "POKéMON very much?\p"
# 1106 "data/maps/RustboroCity/scripts.pory"
	.string "That's not very good for a TRAINER!$"
# 1107 "data/maps/RustboroCity/scripts.pory"

# 1108 "data/maps/RustboroCity/scripts.pory"
RustboroCity_Text_MayWantToBattle:
# 1109 "data/maps/RustboroCity/scripts.pory"
	.string "MAY: So, what do you think?\n"
# 1110 "data/maps/RustboroCity/scripts.pory"
	.string "How about a little battle here?$"
# 1111 "data/maps/RustboroCity/scripts.pory"

# 1112 "data/maps/RustboroCity/scripts.pory"
RustboroCity_Text_MayImNotGoingToLose:
# 1113 "data/maps/RustboroCity/scripts.pory"
	.string "MAY: You just became a TRAINER,\n"
# 1114 "data/maps/RustboroCity/scripts.pory"
	.string "{PLAYER}{KUN}. I'm not going to lose!$"
# 1115 "data/maps/RustboroCity/scripts.pory"

# 1116 "data/maps/RustboroCity/scripts.pory"
RustboroCity_Text_MayDefeat:
# 1117 "data/maps/RustboroCity/scripts.pory"
	.string "Yikes!\n"
# 1118 "data/maps/RustboroCity/scripts.pory"
	.string "You're better than I expected!$"
# 1119 "data/maps/RustboroCity/scripts.pory"

# 1120 "data/maps/RustboroCity/scripts.pory"
RustboroCity_Text_MayMrBrineyHint:
# 1121 "data/maps/RustboroCity/scripts.pory"
	.string "MAY: Oh, by the way, MR. BRINEY, who\n"
# 1122 "data/maps/RustboroCity/scripts.pory"
	.string "I just passed…\p"
# 1123 "data/maps/RustboroCity/scripts.pory"
	.string "{PLAYER}{KUN}, you just moved here so you\n"
# 1124 "data/maps/RustboroCity/scripts.pory"
	.string "might not know this, but MR. BRINEY\l"
# 1125 "data/maps/RustboroCity/scripts.pory"
	.string "was once a revered seafarer.$"
# 1126 "data/maps/RustboroCity/scripts.pory"

# 1127 "data/maps/RustboroCity/scripts.pory"
RustboroCity_Text_BrendanHiLetsRegister:
# 1128 "data/maps/RustboroCity/scripts.pory"
	.string "BRENDAN: Oh, hey, {PLAYER}!\p"
# 1129 "data/maps/RustboroCity/scripts.pory"
	.string "You had a MATCH CALL feature put\n"
# 1130 "data/maps/RustboroCity/scripts.pory"
	.string "on your POKéNAV! Cool!\p"
# 1131 "data/maps/RustboroCity/scripts.pory"
	.string "Let's register each other so we can\n"
# 1132 "data/maps/RustboroCity/scripts.pory"
	.string "get in touch anytime!\p"
# 1133 "data/maps/RustboroCity/scripts.pory"
	.string "… … … … … …$"
# 1134 "data/maps/RustboroCity/scripts.pory"

# 1135 "data/maps/RustboroCity/scripts.pory"
RustboroCity_Text_RegisteredBrendan:
# 1136 "data/maps/RustboroCity/scripts.pory"
	.string "Registered BRENDAN\n"
# 1137 "data/maps/RustboroCity/scripts.pory"
	.string "in the POKéNAV.$"
# 1138 "data/maps/RustboroCity/scripts.pory"

# 1139 "data/maps/RustboroCity/scripts.pory"
RustboroCity_Text_BrendanPassedBrineyWantToBattle:
# 1140 "data/maps/RustboroCity/scripts.pory"
	.string "BRENDAN: By the way, {PLAYER}, I walked\n"
# 1141 "data/maps/RustboroCity/scripts.pory"
	.string "by MR. BRINEY in PETALBURG WOODS.\p"
# 1142 "data/maps/RustboroCity/scripts.pory"
	.string "I bet he was on his way home to his\n"
# 1143 "data/maps/RustboroCity/scripts.pory"
	.string "cottage by the sea.\p"
# 1144 "data/maps/RustboroCity/scripts.pory"
	.string "{PLAYER}, how's your POKéDEX?\n"
# 1145 "data/maps/RustboroCity/scripts.pory"
	.string "Have you filled in any pages yet?\p"
# 1146 "data/maps/RustboroCity/scripts.pory"
	.string "Mine rules.\p"
# 1147 "data/maps/RustboroCity/scripts.pory"
	.string "Want to have a battle to test how\n"
# 1148 "data/maps/RustboroCity/scripts.pory"
	.string "far you've progressed?$"
# 1149 "data/maps/RustboroCity/scripts.pory"

# 1150 "data/maps/RustboroCity/scripts.pory"
RustboroCity_Text_BrendanNoConfidenceInPokemon:
# 1151 "data/maps/RustboroCity/scripts.pory"
	.string "BRENDAN: What's the matter? Don't have\n"
# 1152 "data/maps/RustboroCity/scripts.pory"
	.string "any confidence in your POKéMON?$"
# 1153 "data/maps/RustboroCity/scripts.pory"

# 1154 "data/maps/RustboroCity/scripts.pory"
RustboroCity_Text_BrendanWantToBattle:
# 1155 "data/maps/RustboroCity/scripts.pory"
	.string "BRENDAN: What's up?\n"
# 1156 "data/maps/RustboroCity/scripts.pory"
	.string "Want to have a battle with me?$"
# 1157 "data/maps/RustboroCity/scripts.pory"

# 1158 "data/maps/RustboroCity/scripts.pory"
RustboroCity_Text_BrendanIWontGoEasy:
# 1159 "data/maps/RustboroCity/scripts.pory"
	.string "BRENDAN: I know you just became\n"
# 1160 "data/maps/RustboroCity/scripts.pory"
	.string "a TRAINER, but I won't go easy!$"
# 1161 "data/maps/RustboroCity/scripts.pory"

# 1162 "data/maps/RustboroCity/scripts.pory"
RustboroCity_Text_BrendanDefeat:
# 1163 "data/maps/RustboroCity/scripts.pory"
	.string "Hmm…\n"
# 1164 "data/maps/RustboroCity/scripts.pory"
	.string "You're pretty good.$"
# 1165 "data/maps/RustboroCity/scripts.pory"

# 1166 "data/maps/RustboroCity/scripts.pory"
RustboroCity_Text_BrendanMrBrineyHint:
# 1167 "data/maps/RustboroCity/scripts.pory"
	.string "BRENDAN: By the way, you know\n"
# 1168 "data/maps/RustboroCity/scripts.pory"
	.string "MR. BRINEY? The guy I just passed?\p"
# 1169 "data/maps/RustboroCity/scripts.pory"
	.string "I bet you didn't know this, since you\n"
# 1170 "data/maps/RustboroCity/scripts.pory"
	.string "just moved here, {PLAYER}, but\l"
# 1171 "data/maps/RustboroCity/scripts.pory"
	.string "MR. BRINEY was once a great sailor.$"
# 1172 "data/maps/RustboroCity/scripts.pory"

# 1173 "data/maps/RustboroCity/scripts.pory"
RustboroCity_Text_TunnelNearingCompletion:
# 1174 "data/maps/RustboroCity/scripts.pory"
	.string "“Timesaving tunnel nearing\n"
# 1175 "data/maps/RustboroCity/scripts.pory"
	.string "completion!”\p"
# 1176 "data/maps/RustboroCity/scripts.pory"
	.string "…Is what it says on the sign, but\n"
# 1177 "data/maps/RustboroCity/scripts.pory"
	.string "there's also a big “X” splashed\l"
# 1178 "data/maps/RustboroCity/scripts.pory"
	.string "across it in red paint…$"
# 1179 "data/maps/RustboroCity/scripts.pory"

# 1180 "data/maps/RustboroCity/scripts.pory"
RustboroCity_Text_DevonCorpSign:
# 1181 "data/maps/RustboroCity/scripts.pory"
	.string "DEVON CORPORATION\p"
# 1182 "data/maps/RustboroCity/scripts.pory"
	.string "“For all your living needs, we make\n"
# 1183 "data/maps/RustboroCity/scripts.pory"
	.string "it all.”$"
# 1184 "data/maps/RustboroCity/scripts.pory"

# 1185 "data/maps/RustboroCity/scripts.pory"
RustboroCity_Text_GymSign:
# 1186 "data/maps/RustboroCity/scripts.pory"
	.string "RUSTBORO CITY POKéMON GYM\n"
# 1187 "data/maps/RustboroCity/scripts.pory"
	.string "LEADER: ROXANNE\p"
# 1188 "data/maps/RustboroCity/scripts.pory"
	.string "“The ROCK-loving honors student!”$"
# 1189 "data/maps/RustboroCity/scripts.pory"

# 1190 "data/maps/RustboroCity/scripts.pory"
RustboroCity_Text_DevonCorpBranchOfficeSign:
# 1191 "data/maps/RustboroCity/scripts.pory"
	.string "DEVON CORP. BRANCH OFFICE\p"
# 1192 "data/maps/RustboroCity/scripts.pory"
	.string "“Access limited to DEVON employees\n"
# 1193 "data/maps/RustboroCity/scripts.pory"
	.string "and authorized personnel.”$"
# 1194 "data/maps/RustboroCity/scripts.pory"

# 1195 "data/maps/RustboroCity/scripts.pory"
RustboroCity_Text_CitySign:
# 1196 "data/maps/RustboroCity/scripts.pory"
	.string "RUSTBORO CITY\p"
# 1197 "data/maps/RustboroCity/scripts.pory"
	.string "“The city probing the integration of\n"
# 1198 "data/maps/RustboroCity/scripts.pory"
	.string "nature and science.”$"
# 1199 "data/maps/RustboroCity/scripts.pory"

# 1200 "data/maps/RustboroCity/scripts.pory"
RustboroCity_Text_TrainersSchoolSign:
# 1201 "data/maps/RustboroCity/scripts.pory"
	.string "POKéMON TRAINER'S SCHOOL\p"
# 1202 "data/maps/RustboroCity/scripts.pory"
	.string "“We'll teach you anything about\n"
# 1203 "data/maps/RustboroCity/scripts.pory"
	.string "POKéMON!”$"
# 1204 "data/maps/RustboroCity/scripts.pory"

# 1205 "data/maps/RustboroCity/scripts.pory"
RustboroCity_Text_CuttersHouse:
# 1206 "data/maps/RustboroCity/scripts.pory"
	.string "CUTTER'S HOUSE$"
# 1207 "data/maps/RustboroCity/scripts.pory"

# 1208 "data/maps/RustboroCity/scripts.pory"
RustboroCity_Text_DevelopedNewPokenavFeature:
# 1209 "data/maps/RustboroCity/scripts.pory"
	.string "I've been developing an added feature\n"
# 1210 "data/maps/RustboroCity/scripts.pory"
	.string "for the POKéNAV…\p"
# 1211 "data/maps/RustboroCity/scripts.pory"
	.string "And it turned out great!\p"
# 1212 "data/maps/RustboroCity/scripts.pory"
	.string "{PLAYER}, may I see that POKéNAV?\n"
# 1213 "data/maps/RustboroCity/scripts.pory"
	.string "The one our PRESIDENT gave you?$"
# 1214 "data/maps/RustboroCity/scripts.pory"

# 1215 "data/maps/RustboroCity/scripts.pory"
RustboroCity_Text_AddedMatchCallPleaseCallMrStone:
# 1216 "data/maps/RustboroCity/scripts.pory"
	.string "I've added MATCH CALL to your POKéNAV!\p"
# 1217 "data/maps/RustboroCity/scripts.pory"
	.string "Call registered TRAINERS anytime.\n"
# 1218 "data/maps/RustboroCity/scripts.pory"
	.string "MR. STONE is already in your contacts.\p"
# 1219 "data/maps/RustboroCity/scripts.pory"
	.string "Good luck with the deliveries!$"
# 1220 "data/maps/RustboroCity/scripts.pory"

# 1221 "data/maps/RustboroCity/scripts.pory"
RustboroCity_Text_PleaseSelectPokenav:
# 1222 "data/maps/RustboroCity/scripts.pory"
	.string "Please select the POKéNAV.$"
# 1223 "data/maps/RustboroCity/scripts.pory"

# 1224 "data/maps/RustboroCity/scripts.pory"
RustboroCity_Text_IdBetterGetBackToWork:
# 1225 "data/maps/RustboroCity/scripts.pory"
	.string "Okay, I'd better get back to work.\n"
# 1226 "data/maps/RustboroCity/scripts.pory"
	.string "Please take care, {PLAYER}!$"
# 1227 "data/maps/RustboroCity/scripts.pory"

# 1228 "data/maps/RustboroCity/scripts.pory"
RustboroCity_Text_YouCanHave2On2Battle:
# 1229 "data/maps/RustboroCity/scripts.pory"
	.string "Did you know this?\p"
# 1230 "data/maps/RustboroCity/scripts.pory"
	.string "You can have a 2-on-2 battle even\n"
# 1231 "data/maps/RustboroCity/scripts.pory"
	.string "if you're not with another TRAINER.\p"
# 1232 "data/maps/RustboroCity/scripts.pory"
	.string "If you catch the eyes of two TRAINERS\n"
# 1233 "data/maps/RustboroCity/scripts.pory"
	.string "when you have two or more POKéMON,\l"
# 1234 "data/maps/RustboroCity/scripts.pory"
	.string "they'll both challenge you.\p"
# 1235 "data/maps/RustboroCity/scripts.pory"
	.string "Don't you think it'd be cool if you\n"
# 1236 "data/maps/RustboroCity/scripts.pory"
	.string "could beat two TRAINERS by yourself?$"

RustboroCity_OnTransition::
# 1240 "data/maps/RustboroCity/scripts.pory"
	setflag FLAG_VISITED_RUSTBORO_CITY
# 1241 "data/maps/RustboroCity/scripts.pory"
	call Common_EventScript_SetupRivalGfxId
# 1242 "data/maps/RustboroCity/scripts.pory"
	compare VAR_RUSTBORO_CITY_STATE, 6
	goto_if_eq RustboroCity_OnTransition_2
RustboroCity_OnTransition_1:
# 1245 "data/maps/RustboroCity/scripts.pory"
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
# 1246 "data/maps/RustboroCity/scripts.pory"
	compare VAR_RUSTBORO_CITY_STATE, 6
	goto_if_eq RustboroCity_OnTransition_5
RustboroCity_OnTransition_4:
# 1249 "data/maps/RustboroCity/scripts.pory"
	compare VAR_RUSTBORO_GYM_STATE, 1
	goto_if_eq RustboroCity_OnTransition_9
	return

RustboroCity_OnTransition_2:
# 1243 "data/maps/RustboroCity/scripts.pory"
	call RustboroCity_EventScript_HideMapNamePopup
	goto RustboroCity_OnTransition_1

RustboroCity_OnTransition_5:
# 1247 "data/maps/RustboroCity/scripts.pory"
	goto RustboroCity_EventScript_PositionScientistForExit
	goto RustboroCity_OnTransition_4

RustboroCity_OnTransition_7:
# 1251 "data/maps/RustboroCity/scripts.pory"
	setvar VAR_RUSTBORO_GYM_STATE, 2
	return

RustboroCity_OnTransition_8:
# 1249 "data/maps/RustboroCity/scripts.pory"
	compare VAR_TEMP_1, 19
	goto_if_eq RustboroCity_OnTransition_7
	return

RustboroCity_OnTransition_9:
# 1249 "data/maps/RustboroCity/scripts.pory"
	compare VAR_TEMP_0, 27
	goto_if_eq RustboroCity_OnTransition_8
	return


RustboroCity_EventScript_DrParkerIntro::
# 1264 "data/maps/RustboroCity/scripts.pory"
	lockall
# 1265 "data/maps/RustboroCity/scripts.pory"
	playbgm MUS_ENCOUNTER_SUSPICIOUS, TRUE
# 1266 "data/maps/RustboroCity/scripts.pory"
	addobject LOCALID_RUSTBORO_DR_PARKER
# 1267 "data/maps/RustboroCity/scripts.pory"
	setobjectmovementtype LOCALID_RUSTBORO_DR_PARKER, MOVEMENT_TYPE_FACE_RIGHT
# 1269 "data/maps/RustboroCity/scripts.pory"
	msgbox RustboroCity_EventScript_DrParkerIntro_Text_0
# 1270 "data/maps/RustboroCity/scripts.pory"
	closemessage
# 1271 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_RUSTBORO_DR_PARKER, RustboroCity_EventScript_DrParkerIntro_Movement_0
# 1275 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 1277 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_RUSTBORO_DR_PARKER, RustboroCity_EventScript_DrParkerIntro_Movement_1
# 1288 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 1290 "data/maps/RustboroCity/scripts.pory"
	playse SE_PIN
# 1291 "data/maps/RustboroCity/scripts.pory"
	waitse
# 1292 "data/maps/RustboroCity/scripts.pory"
	delay 8
# 1293 "data/maps/RustboroCity/scripts.pory"
	msgbox RustboroCity_Text_DrParkerIntroDialogue
# 1294 "data/maps/RustboroCity/scripts.pory"
	closemessage
# 1296 "data/maps/RustboroCity/scripts.pory"
	applymovement LOCALID_RUSTBORO_DR_PARKER, RustboroCity_EventScript_DrParkerIntro_Movement_2
# 1299 "data/maps/RustboroCity/scripts.pory"
	fadedefaultbgm
# 1300 "data/maps/RustboroCity/scripts.pory"
	waitmovement 0
# 1302 "data/maps/RustboroCity/scripts.pory"
	removeobject LOCALID_RUSTBORO_DR_PARKER
# 1303 "data/maps/RustboroCity/scripts.pory"
	setvar VAR_RUSTBORO_GYM_STATE, 3
# 1304 "data/maps/RustboroCity/scripts.pory"
	releaseall
	return


# 1271 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_DrParkerIntro_Movement_0:
# 1272 "data/maps/RustboroCity/scripts.pory"
	walk_faster_right
# 1272 "data/maps/RustboroCity/scripts.pory"
	walk_faster_right
# 1272 "data/maps/RustboroCity/scripts.pory"
	walk_faster_right
# 1273 "data/maps/RustboroCity/scripts.pory"
	walk_right
# 1273 "data/maps/RustboroCity/scripts.pory"
	walk_right
# 1273 "data/maps/RustboroCity/scripts.pory"
	walk_right
# 1273 "data/maps/RustboroCity/scripts.pory"
	walk_right
# 1273 "data/maps/RustboroCity/scripts.pory"
	walk_right
# 1273 "data/maps/RustboroCity/scripts.pory"
	walk_right
# 1273 "data/maps/RustboroCity/scripts.pory"
	walk_right
	step_end

# 1277 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_DrParkerIntro_Movement_1:
# 1278 "data/maps/RustboroCity/scripts.pory"
	face_up
# 1279 "data/maps/RustboroCity/scripts.pory"
	delay_16
# 1280 "data/maps/RustboroCity/scripts.pory"
	face_down
# 1281 "data/maps/RustboroCity/scripts.pory"
	delay_16
# 1282 "data/maps/RustboroCity/scripts.pory"
	face_left
# 1283 "data/maps/RustboroCity/scripts.pory"
	delay_16
# 1284 "data/maps/RustboroCity/scripts.pory"
	face_right
# 1285 "data/maps/RustboroCity/scripts.pory"
	delay_16
# 1286 "data/maps/RustboroCity/scripts.pory"
	face_player
	step_end

# 1296 "data/maps/RustboroCity/scripts.pory"
RustboroCity_EventScript_DrParkerIntro_Movement_2:
# 1297 "data/maps/RustboroCity/scripts.pory"
	walk_left
# 1297 "data/maps/RustboroCity/scripts.pory"
	walk_left
# 1297 "data/maps/RustboroCity/scripts.pory"
	walk_left
# 1297 "data/maps/RustboroCity/scripts.pory"
	walk_left
# 1297 "data/maps/RustboroCity/scripts.pory"
	walk_left
# 1297 "data/maps/RustboroCity/scripts.pory"
	walk_left
# 1297 "data/maps/RustboroCity/scripts.pory"
	walk_left
# 1297 "data/maps/RustboroCity/scripts.pory"
	walk_left
# 1297 "data/maps/RustboroCity/scripts.pory"
	walk_left
# 1297 "data/maps/RustboroCity/scripts.pory"
	walk_left
	step_end

RustboroCity_EventScript_DrParkerIntro_Text_0:
# 1269 "data/maps/RustboroCity/scripts.pory"
	.string "I know it's around here somewhere…$"

RustboroCity_Text_DrParkerIntroDialogue::
# 1255 "data/maps/RustboroCity/scripts.pory"
	.string "Oh, you're {PLAYER}?\p"
	.string "Did you happen to see anyone drop\n"
	.string "anything unusual around here?\p"
	.string "I'm DR. PARKER, a scientist over at\n"
	.string "DEVON CORPORATION.\p"
	.string "Just between you and me, I'm working on\n"
	.string "something in the attic of DEVON CORP.\p"
	.string "Now if you'll excuse me, I need to get\n"
	.string "back to important business.$"
