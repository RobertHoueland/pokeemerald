AbandonedShip_Rescue_Corridors_OnTransition::
# 4 "data/scripts/abandoned_ship_rescue.pory"
	setflag FLAG_HIDE_REUNITED_MACHOP
# 6 "data/scripts/abandoned_ship_rescue.pory"
	compare VAR_ABANDONED_SHIP_RESCUE_STATE, SHIP_RESCUE_MACHOP_REUNITED
	goto_if_ge AbandonedShip_Rescue_Corridors_OnTransition_2
AbandonedShip_Rescue_Corridors_OnTransition_1:
	end

AbandonedShip_Rescue_Corridors_OnTransition_2:
# 7 "data/scripts/abandoned_ship_rescue.pory"
	clearflag FLAG_HIDE_REUNITED_MACHOP
	goto AbandonedShip_Rescue_Corridors_OnTransition_1


AbandonedShip_Rescue_Rooms_OnTransition::
# 13 "data/scripts/abandoned_ship_rescue.pory"
	setflag FLAG_HIDE_RESCUE_MACHOP
# 15 "data/scripts/abandoned_ship_rescue.pory"
	compare VAR_ABANDONED_SHIP_RESCUE_STATE, SHIP_RESCUE_MACHOP_REUNITED
	goto_if_lt AbandonedShip_Rescue_Rooms_OnTransition_2
AbandonedShip_Rescue_Rooms_OnTransition_1:
	end

AbandonedShip_Rescue_Rooms_OnTransition_2:
# 16 "data/scripts/abandoned_ship_rescue.pory"
	clearflag FLAG_HIDE_RESCUE_MACHOP
	goto AbandonedShip_Rescue_Rooms_OnTransition_1


AbandonedShip_Rescue_Rooms_OnLoad::
# 23 "data/scripts/abandoned_ship_rescue.pory"
	compare VAR_ABANDONED_SHIP_RESCUE_STATE, SHIP_RESCUE_LOOSE_CHAIR_MOVED
	goto_if_ge AbandonedShip_Rescue_Rooms_OnLoad_2
AbandonedShip_Rescue_Rooms_OnLoad_1:
	end

AbandonedShip_Rescue_Rooms_OnLoad_2:
# 24 "data/scripts/abandoned_ship_rescue.pory"
	setmetatile 5, 7, METATILE_InsideShip_CabinFloor, FALSE
# 25 "data/scripts/abandoned_ship_rescue.pory"
	setmetatile 2, 7, METATILE_InsideShip_RescueChair, TRUE
	goto AbandonedShip_Rescue_Rooms_OnLoad_1


AbandonedShip_Rescue_EventScript_Worker::
# 31 "data/scripts/abandoned_ship_rescue.pory"
	lockall
# 32 "data/scripts/abandoned_ship_rescue.pory"
	faceplayer
# 33 "data/scripts/abandoned_ship_rescue.pory"
	compare VAR_ABANDONED_SHIP_RESCUE_STATE, SHIP_RESCUE_REWARD_RECEIVED
	goto_if_ge AbandonedShip_Rescue_EventScript_Worker_2
# 36 "data/scripts/abandoned_ship_rescue.pory"
	compare VAR_ABANDONED_SHIP_RESCUE_STATE, SHIP_RESCUE_MACHOP_REUNITED
	goto_if_ge AbandonedShip_Rescue_EventScript_Worker_3
# 39 "data/scripts/abandoned_ship_rescue.pory"
	compare VAR_ABANDONED_SHIP_RESCUE_STATE, SHIP_RESCUE_LOOSE_CHAIR_MOVED
	goto_if_eq AbandonedShip_Rescue_EventScript_Worker_4
# 44 "data/scripts/abandoned_ship_rescue.pory"
	msgbox AbandonedShip_Rescue_Text_Opening, MSGBOX_DEFAULT
AbandonedShip_Rescue_EventScript_Worker_1:
# 46 "data/scripts/abandoned_ship_rescue.pory"
	release
	end

AbandonedShip_Rescue_EventScript_Worker_2:
# 35 "data/scripts/abandoned_ship_rescue.pory"
	msgbox AbandonedShip_Rescue_Text_FusionHint, MSGBOX_DEFAULT
	goto AbandonedShip_Rescue_EventScript_Worker_1

AbandonedShip_Rescue_EventScript_Worker_3:
# 38 "data/scripts/abandoned_ship_rescue.pory"
	call AbandonedShip_Rescue_Reward
	goto AbandonedShip_Rescue_EventScript_Worker_1

AbandonedShip_Rescue_EventScript_Worker_4:
# 41 "data/scripts/abandoned_ship_rescue.pory"
	msgbox AbandonedShip_Rescue_Text_WorkerMachopHint, MSGBOX_DEFAULT
	goto AbandonedShip_Rescue_EventScript_Worker_1


AbandonedShip_Rescue_Reward:
# 51 "data/scripts/abandoned_ship_rescue.pory"
	checkitem ITEM_DNA_SPLICERS, 1
# 52 "data/scripts/abandoned_ship_rescue.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq AbandonedShip_Rescue_Reward_2
# 56 "data/scripts/abandoned_ship_rescue.pory"
	msgbox AbandonedShip_Rescue_Text_OfferSplicers, MSGBOX_DEFAULT
# 57 "data/scripts/abandoned_ship_rescue.pory"
	giveitem ITEM_DNA_SPLICERS, 1
# 59 "data/scripts/abandoned_ship_rescue.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq AbandonedShip_Rescue_Reward_5
# 62 "data/scripts/abandoned_ship_rescue.pory"
	setvar VAR_ABANDONED_SHIP_RESCUE_STATE, SHIP_RESCUE_REWARD_RECEIVED
# 63 "data/scripts/abandoned_ship_rescue.pory"
	msgbox AbandonedShip_Rescue_Text_RewardThanks, MSGBOX_DEFAULT
AbandonedShip_Rescue_Reward_1:
	return

AbandonedShip_Rescue_Reward_2:
# 53 "data/scripts/abandoned_ship_rescue.pory"
	msgbox AbandonedShip_Rescue_Text_AlreadyHasSplicers, MSGBOX_DEFAULT
# 54 "data/scripts/abandoned_ship_rescue.pory"
	setvar VAR_ABANDONED_SHIP_RESCUE_STATE, SHIP_RESCUE_REWARD_RECEIVED
	goto AbandonedShip_Rescue_Reward_1

AbandonedShip_Rescue_Reward_5:
# 60 "data/scripts/abandoned_ship_rescue.pory"
	msgbox AbandonedShip_Rescue_Text_RewardNoRoom, MSGBOX_DEFAULT
	goto AbandonedShip_Rescue_Reward_1


AbandonedShip_Rescue_EventScript_ReunitedMachop::
# 70 "data/scripts/abandoned_ship_rescue.pory"
	lockall
# 71 "data/scripts/abandoned_ship_rescue.pory"
	faceplayer
# 72 "data/scripts/abandoned_ship_rescue.pory"
	playmoncry SPECIES_MACHOP, CRY_MODE_NORMAL
# 73 "data/scripts/abandoned_ship_rescue.pory"
	msgbox AbandonedShip_Rescue_Text_ReunitedMachop, MSGBOX_DEFAULT
# 74 "data/scripts/abandoned_ship_rescue.pory"
	waitmoncry
# 75 "data/scripts/abandoned_ship_rescue.pory"
	release
	end


AbandonedShip_Rescue_EventScript_JammedPassage::
# 82 "data/scripts/abandoned_ship_rescue.pory"
	compare VAR_ABANDONED_SHIP_RESCUE_STATE, SHIP_RESCUE_LOOSE_CHAIR_MOVED
	goto_if_ge AbandonedShip_Rescue_EventScript_JammedPassage_2
# 85 "data/scripts/abandoned_ship_rescue.pory"
	lockall
# 86 "data/scripts/abandoned_ship_rescue.pory"
	playse SE_WALL_HIT
# 87 "data/scripts/abandoned_ship_rescue.pory"
	msgbox AbandonedShip_Rescue_Text_PassageBlocked, MSGBOX_DEFAULT
# 88 "data/scripts/abandoned_ship_rescue.pory"
	waitse
# 89 "data/scripts/abandoned_ship_rescue.pory"
	release
	end

AbandonedShip_Rescue_EventScript_JammedPassage_2:
	end


AbandonedShip_Rescue_EventScript_LooseChair::
# 95 "data/scripts/abandoned_ship_rescue.pory"
	lockall
# 96 "data/scripts/abandoned_ship_rescue.pory"
	compare VAR_ABANDONED_SHIP_RESCUE_STATE, SHIP_RESCUE_LOOSE_CHAIR_MOVED
	goto_if_ge AbandonedShip_Rescue_EventScript_LooseChair_2
# 99 "data/scripts/abandoned_ship_rescue.pory"
	getplayerxy VAR_0x8004, VAR_0x8005
# 100 "data/scripts/abandoned_ship_rescue.pory"
	compare VAR_0x8004, 4
	goto_if_ne AbandonedShip_Rescue_EventScript_LooseChair_5
# 100 "data/scripts/abandoned_ship_rescue.pory"
	compare VAR_0x8005, 7
	goto_if_ne AbandonedShip_Rescue_EventScript_LooseChair_5
# 105 "data/scripts/abandoned_ship_rescue.pory"
	msgbox AbandonedShip_Rescue_Text_LooseChair, MSGBOX_YESNO
# 106 "data/scripts/abandoned_ship_rescue.pory"
	compare VAR_RESULT, YES
	goto_if_eq AbandonedShip_Rescue_EventScript_LooseChair_10
AbandonedShip_Rescue_EventScript_LooseChair_1:
# 111 "data/scripts/abandoned_ship_rescue.pory"
	release
	end

AbandonedShip_Rescue_EventScript_LooseChair_2:
# 97 "data/scripts/abandoned_ship_rescue.pory"
	msgbox AbandonedShip_Rescue_Text_ChairMoved, MSGBOX_DEFAULT
	goto AbandonedShip_Rescue_EventScript_LooseChair_1

AbandonedShip_Rescue_EventScript_LooseChair_5:
# 102 "data/scripts/abandoned_ship_rescue.pory"
	msgbox AbandonedShip_Rescue_Text_FirstContact, MSGBOX_DEFAULT
	goto AbandonedShip_Rescue_EventScript_LooseChair_1

AbandonedShip_Rescue_EventScript_LooseChair_10:
# 107 "data/scripts/abandoned_ship_rescue.pory"
	call AbandonedShip_Rescue_PullChair
	goto AbandonedShip_Rescue_EventScript_LooseChair_1


AbandonedShip_Rescue_PullChair:
# 116 "data/scripts/abandoned_ship_rescue.pory"
	closemessage
# 118 "data/scripts/abandoned_ship_rescue.pory"
	setvar VAR_0x8006, 5
# 119 "data/scripts/abandoned_ship_rescue.pory"
	playse SE_TRUCK_MOVE
AbandonedShip_Rescue_PullChair_2:
# 120 "data/scripts/abandoned_ship_rescue.pory"
	compare VAR_0x8006, 2
	goto_if_gt AbandonedShip_Rescue_PullChair_3
# 130 "data/scripts/abandoned_ship_rescue.pory"
	playse SE_TRUCK_STOP
# 131 "data/scripts/abandoned_ship_rescue.pory"
	waitse
# 132 "data/scripts/abandoned_ship_rescue.pory"
	setvar VAR_ABANDONED_SHIP_RESCUE_STATE, SHIP_RESCUE_LOOSE_CHAIR_MOVED
# 133 "data/scripts/abandoned_ship_rescue.pory"
	msgbox AbandonedShip_Rescue_Text_ChairMoved, MSGBOX_DEFAULT
	return

AbandonedShip_Rescue_PullChair_3:
# 121 "data/scripts/abandoned_ship_rescue.pory"
	applymovement OBJ_EVENT_ID_PLAYER, AbandonedShip_Rescue_Movement_PullBack
# 122 "data/scripts/abandoned_ship_rescue.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 123 "data/scripts/abandoned_ship_rescue.pory"
	setmetatile VAR_0x8006, 7, METATILE_InsideShip_CabinFloor, FALSE
# 124 "data/scripts/abandoned_ship_rescue.pory"
	subvar VAR_0x8006, 1
# 125 "data/scripts/abandoned_ship_rescue.pory"
	setmetatile VAR_0x8006, 7, METATILE_InsideShip_RescueChair, TRUE
# 126 "data/scripts/abandoned_ship_rescue.pory"
	special DrawWholeMapView
	goto AbandonedShip_Rescue_PullChair_2


AbandonedShip_Rescue_EventScript_MovedChair::
# 138 "data/scripts/abandoned_ship_rescue.pory"
	lockall
# 139 "data/scripts/abandoned_ship_rescue.pory"
	compare VAR_ABANDONED_SHIP_RESCUE_STATE, SHIP_RESCUE_LOOSE_CHAIR_MOVED
	goto_if_ge AbandonedShip_Rescue_EventScript_MovedChair_2
AbandonedShip_Rescue_EventScript_MovedChair_1:
# 142 "data/scripts/abandoned_ship_rescue.pory"
	release
	end

AbandonedShip_Rescue_EventScript_MovedChair_2:
# 140 "data/scripts/abandoned_ship_rescue.pory"
	msgbox AbandonedShip_Rescue_Text_ChairMoved, MSGBOX_DEFAULT
	goto AbandonedShip_Rescue_EventScript_MovedChair_1


AbandonedShip_Rescue_EventScript_Machop::
# 148 "data/scripts/abandoned_ship_rescue.pory"
	compare VAR_ABANDONED_SHIP_RESCUE_STATE, SHIP_RESCUE_MACHOP_REUNITED
	goto_if_ge AbandonedShip_Rescue_EventScript_Machop_2
# 151 "data/scripts/abandoned_ship_rescue.pory"
	lockall
# 152 "data/scripts/abandoned_ship_rescue.pory"
	faceplayer
# 153 "data/scripts/abandoned_ship_rescue.pory"
	playmoncry SPECIES_MACHOP, CRY_MODE_NORMAL
# 154 "data/scripts/abandoned_ship_rescue.pory"
	waitmoncry
# 156 "data/scripts/abandoned_ship_rescue.pory"
	compare VAR_ABANDONED_SHIP_RESCUE_STATE, SHIP_RESCUE_LOOSE_CHAIR_MOVED
	goto_if_lt AbandonedShip_Rescue_EventScript_Machop_5
# 159 "data/scripts/abandoned_ship_rescue.pory"
	getplayerxy VAR_0x8004, VAR_0x8005
# 161 "data/scripts/abandoned_ship_rescue.pory"
	compare VAR_0x8004, 6
	goto_if_ne AbandonedShip_Rescue_EventScript_Machop_8
# 161 "data/scripts/abandoned_ship_rescue.pory"
	compare VAR_0x8005, 8
	goto_if_ne AbandonedShip_Rescue_EventScript_Machop_8
# 164 "data/scripts/abandoned_ship_rescue.pory"
	call AbandonedShip_Rescue_RescueMachop
AbandonedShip_Rescue_EventScript_Machop_4:
# 167 "data/scripts/abandoned_ship_rescue.pory"
	release
	end

AbandonedShip_Rescue_EventScript_Machop_2:
	end

AbandonedShip_Rescue_EventScript_Machop_5:
# 157 "data/scripts/abandoned_ship_rescue.pory"
	msgbox AbandonedShip_Rescue_Text_FirstContact, MSGBOX_DEFAULT
	goto AbandonedShip_Rescue_EventScript_Machop_4

AbandonedShip_Rescue_EventScript_Machop_8:
# 162 "data/scripts/abandoned_ship_rescue.pory"
	msgbox AbandonedShip_Rescue_Text_MachopNeedsRoom, MSGBOX_DEFAULT
	goto AbandonedShip_Rescue_EventScript_Machop_4


AbandonedShip_Rescue_EventScript_Barricade::
# 173 "data/scripts/abandoned_ship_rescue.pory"
	compare VAR_ABANDONED_SHIP_RESCUE_STATE, SHIP_RESCUE_LOOSE_CHAIR_MOVED
	goto_if_ge AbandonedShip_Rescue_EventScript_Barricade_2
# 176 "data/scripts/abandoned_ship_rescue.pory"
	lockall
# 177 "data/scripts/abandoned_ship_rescue.pory"
	playmoncry SPECIES_MACHOP, CRY_MODE_NORMAL
# 178 "data/scripts/abandoned_ship_rescue.pory"
	msgbox AbandonedShip_Rescue_Text_FirstContact, MSGBOX_DEFAULT
# 179 "data/scripts/abandoned_ship_rescue.pory"
	waitmoncry
# 180 "data/scripts/abandoned_ship_rescue.pory"
	release
	end

AbandonedShip_Rescue_EventScript_Barricade_2:
	end


AbandonedShip_Rescue_RescueMachop:
# 185 "data/scripts/abandoned_ship_rescue.pory"
	msgbox AbandonedShip_Rescue_Text_MachopHesitates, MSGBOX_DEFAULT
# 186 "data/scripts/abandoned_ship_rescue.pory"
	closemessage
# 187 "data/scripts/abandoned_ship_rescue.pory"
	applymovement LOCALID_SHIP_RESCUE_MACHOP, AbandonedShip_Rescue_Movement_Hesitate
# 188 "data/scripts/abandoned_ship_rescue.pory"
	waitmovement LOCALID_SHIP_RESCUE_MACHOP
# 189 "data/scripts/abandoned_ship_rescue.pory"
	applymovement OBJ_EVENT_ID_PLAYER, AbandonedShip_Rescue_Movement_StepAside
# 190 "data/scripts/abandoned_ship_rescue.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 191 "data/scripts/abandoned_ship_rescue.pory"
	applymovement LOCALID_SHIP_RESCUE_MACHOP, AbandonedShip_Rescue_Movement_CautiousStep
# 192 "data/scripts/abandoned_ship_rescue.pory"
	waitmovement LOCALID_SHIP_RESCUE_MACHOP
# 193 "data/scripts/abandoned_ship_rescue.pory"
	msgbox AbandonedShip_Rescue_Text_CautiousStep, MSGBOX_DEFAULT
# 194 "data/scripts/abandoned_ship_rescue.pory"
	closemessage
# 195 "data/scripts/abandoned_ship_rescue.pory"
	applymovement LOCALID_SHIP_RESCUE_MACHOP, AbandonedShip_Rescue_Movement_ReturnToWorker
# 196 "data/scripts/abandoned_ship_rescue.pory"
	waitmovement LOCALID_SHIP_RESCUE_MACHOP
# 197 "data/scripts/abandoned_ship_rescue.pory"
	opendoor 4, 1
# 198 "data/scripts/abandoned_ship_rescue.pory"
	waitdooranim
# 199 "data/scripts/abandoned_ship_rescue.pory"
	applymovement LOCALID_SHIP_RESCUE_MACHOP, AbandonedShip_Rescue_Movement_ExitCabin
# 200 "data/scripts/abandoned_ship_rescue.pory"
	waitmovement LOCALID_SHIP_RESCUE_MACHOP
# 201 "data/scripts/abandoned_ship_rescue.pory"
	removeobject LOCALID_SHIP_RESCUE_MACHOP
# 202 "data/scripts/abandoned_ship_rescue.pory"
	closedoor 4, 1
# 203 "data/scripts/abandoned_ship_rescue.pory"
	waitdooranim
# 205 "data/scripts/abandoned_ship_rescue.pory"
	setflag FLAG_HIDE_RESCUE_MACHOP
# 206 "data/scripts/abandoned_ship_rescue.pory"
	clearflag FLAG_HIDE_REUNITED_MACHOP
# 207 "data/scripts/abandoned_ship_rescue.pory"
	setvar VAR_ABANDONED_SHIP_RESCUE_STATE, SHIP_RESCUE_MACHOP_REUNITED
# 208 "data/scripts/abandoned_ship_rescue.pory"
	msgbox AbandonedShip_Rescue_Text_MachopReturned, MSGBOX_DEFAULT
	return


# 212 "data/scripts/abandoned_ship_rescue.pory"
AbandonedShip_Rescue_Movement_PullBack:
# 213 "data/scripts/abandoned_ship_rescue.pory"
	face_right
# 214 "data/scripts/abandoned_ship_rescue.pory"
	lock_facing_direction
# 215 "data/scripts/abandoned_ship_rescue.pory"
	walk_left
# 216 "data/scripts/abandoned_ship_rescue.pory"
	unlock_facing_direction
	step_end

# 219 "data/scripts/abandoned_ship_rescue.pory"
AbandonedShip_Rescue_Movement_StepAside:
# 220 "data/scripts/abandoned_ship_rescue.pory"
	walk_up
# 221 "data/scripts/abandoned_ship_rescue.pory"
	walk_right
# 222 "data/scripts/abandoned_ship_rescue.pory"
	face_left
	step_end

# 225 "data/scripts/abandoned_ship_rescue.pory"
AbandonedShip_Rescue_Movement_Hesitate:
# 226 "data/scripts/abandoned_ship_rescue.pory"
	face_up
# 227 "data/scripts/abandoned_ship_rescue.pory"
	delay_16
	step_end

# 230 "data/scripts/abandoned_ship_rescue.pory"
AbandonedShip_Rescue_Movement_CautiousStep:
# 231 "data/scripts/abandoned_ship_rescue.pory"
	walk_slow_up
# 232 "data/scripts/abandoned_ship_rescue.pory"
	delay_16
	step_end

# 236 "data/scripts/abandoned_ship_rescue.pory"
AbandonedShip_Rescue_Movement_ReturnToWorker:
# 237 "data/scripts/abandoned_ship_rescue.pory"
	walk_up
# 238 "data/scripts/abandoned_ship_rescue.pory"
	walk_left
# 238 "data/scripts/abandoned_ship_rescue.pory"
	walk_left
# 238 "data/scripts/abandoned_ship_rescue.pory"
	walk_left
# 239 "data/scripts/abandoned_ship_rescue.pory"
	walk_up
# 239 "data/scripts/abandoned_ship_rescue.pory"
	walk_up
# 239 "data/scripts/abandoned_ship_rescue.pory"
	walk_up
# 240 "data/scripts/abandoned_ship_rescue.pory"
	walk_right
# 241 "data/scripts/abandoned_ship_rescue.pory"
	walk_up
# 241 "data/scripts/abandoned_ship_rescue.pory"
	walk_up
	step_end

# 244 "data/scripts/abandoned_ship_rescue.pory"
AbandonedShip_Rescue_Movement_ExitCabin:
# 245 "data/scripts/abandoned_ship_rescue.pory"
	walk_up
	step_end

AbandonedShip_Rescue_Text_Opening::
# 248 "data/scripts/abandoned_ship_rescue.pory"
	.string "My MACHOP went ahead of me…\n"
	.string "Then I heard the furniture fall.\p"
	.string "It's strong, but those creaking floors\n"
	.string "scare it half to death.\p"
	.string "I can still hear it in the cabins.\n"
	.string "I hope it's all right…$"

AbandonedShip_Rescue_Text_FirstContact::
# 257 "data/scripts/abandoned_ship_rescue.pory"
	.string "A frightened cry comes from beyond.\p"
	.string "The chairs are wedged together.$"

AbandonedShip_Rescue_Text_PassageBlocked::
# 262 "data/scripts/abandoned_ship_rescue.pory"
	.string "You give the chair a shove.\n"
	.string "It won't budge.$"

AbandonedShip_Rescue_Text_LooseChair::
# 267 "data/scripts/abandoned_ship_rescue.pory"
	.string "The chair rocks against the others.\n"
	.string "One of its legs is splintered.\p"
	.string "Pull it free?$"

AbandonedShip_Rescue_Text_ChairMoved::
# 273 "data/scripts/abandoned_ship_rescue.pory"
	.string "The path is now clear!$"

AbandonedShip_Rescue_Text_MachopHesitates::
# 277 "data/scripts/abandoned_ship_rescue.pory"
	.string "MACHOP looks unsure of its footing…\p"
	.string "You reassure MACHOP softly.\n"
	.string "You'll wait until it's ready.$"

AbandonedShip_Rescue_Text_MachopNeedsRoom::
# 283 "data/scripts/abandoned_ship_rescue.pory"
	.string "MACHOP flinches at every creak.\n"
	.string "It seems afraid to squeeze past you.$"

AbandonedShip_Rescue_Text_CautiousStep::
# 288 "data/scripts/abandoned_ship_rescue.pory"
	.string "MACHOP takes a cautious step closer.$"

AbandonedShip_Rescue_Text_MachopReturned::
# 292 "data/scripts/abandoned_ship_rescue.pory"
	.string "MACHOP hurries out of the cabin!$"

AbandonedShip_Rescue_Text_WorkerMachopHint::
# 296 "data/scripts/abandoned_ship_rescue.pory"
	.string "You found it? Oh, thank goodness!\p"
	.string "It won't set foot on a creaking plank,\n"
	.string "no matter how much I coax it.$"

AbandonedShip_Rescue_Text_OfferSplicers::
# 302 "data/scripts/abandoned_ship_rescue.pory"
	.string "MACHOP! You're safe!\n"
	.string "Thank you for helping my partner.\p"
	.string "You were so patient with MACHOP.\n"
	.string "I'd like you to have something.\p"
	.string "Before salvage work, I maintained\n"
	.string "POKéMON research equipment.\p"
	.string "These are DNA SPLICERS. They join\n"
	.string "certain compatible POKéMON together.\p"
	.string "They're no use sitting in my tool case.\n"
	.string "Please, take them.$"

AbandonedShip_Rescue_Text_RewardThanks::
# 315 "data/scripts/abandoned_ship_rescue.pory"
	.string "You can use them again to separate\n"
	.string "the joined POKéMON, too.\p"
	.string "Take good care of your partners.\n"
	.string "We won't forget what you did for us!$"

AbandonedShip_Rescue_Text_AlreadyHasSplicers::
# 322 "data/scripts/abandoned_ship_rescue.pory"
	.string "Thank you for bringing MACHOP back!\n"
	.string "You took such good care of it.\p"
	.string "I was going to offer my DNA SPLICERS,\n"
	.string "but I see you already have a set!\p"
	.string "Then you already have the right tools.\n"
	.string "Take good care of your partners!$"

AbandonedShip_Rescue_Text_RewardNoRoom::
# 331 "data/scripts/abandoned_ship_rescue.pory"
	.string "You can't carry them right now?\n"
	.string "Don't worry. I'll keep them for you.\p"
	.string "Come back when you have room.$"

AbandonedShip_Rescue_Text_FusionHint::
# 337 "data/scripts/abandoned_ship_rescue.pory"
	.string "MACHOP and I are sticking together!\p"
	.string "Those DNA SPLICERS let KYUREM-V join\n"
	.string "with RESHIRAM-V or ZEKROM-V.$"

AbandonedShip_Rescue_Text_ReunitedMachop::
# 343 "data/scripts/abandoned_ship_rescue.pory"
	.string "MACHOP: Maa-chop!$"
