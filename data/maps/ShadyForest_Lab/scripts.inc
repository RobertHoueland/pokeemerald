# 1 "data/maps/ShadyForest_Lab/scripts.pory"

# 2 "data/maps/ShadyForest_Lab/scripts.pory"
ShadyForest_Lab_MapScripts::
# 3 "data/maps/ShadyForest_Lab/scripts.pory"
	.byte 0

ShadyForest_Lab_EventScript_FieldNotes::
# 7 "data/maps/ShadyForest_Lab/scripts.pory"
	lockall
# 8 "data/maps/ShadyForest_Lab/scripts.pory"
	msgbox ShadyForest_Lab_EventScript_FieldNotes_Text_0
# 11 "data/maps/ShadyForest_Lab/scripts.pory"
	releaseall
	end


ShadyForest_Lab_EventScript_Myra::
# 43 "data/maps/ShadyForest_Lab/scripts.pory"
	lockall
# 44 "data/maps/ShadyForest_Lab/scripts.pory"
	faceplayer
# 45 "data/maps/ShadyForest_Lab/scripts.pory"
	goto_if_set FLAG_MET_MYRA, Met_Myra
# 48 "data/maps/ShadyForest_Lab/scripts.pory"
	msgbox Myra_IntroText
# 49 "data/maps/ShadyForest_Lab/scripts.pory"
	setflag FLAG_MET_MYRA
# 50 "data/maps/ShadyForest_Lab/scripts.pory"
	releaseall
# 51 "data/maps/ShadyForest_Lab/scripts.pory"
	end
# 53 "data/maps/ShadyForest_Lab/scripts.pory"
Met_Myra:
# 57 "data/maps/ShadyForest_Lab/scripts.pory"
	goto_if_set FLAG_MYRA_PRISM_HINT, PrismHint_Given
# 59 "data/maps/ShadyForest_Lab/scripts.pory"
	goto_if_set FLAG_OBTAINED_NECROZMA_LINE, PrismHint
# 61 "data/maps/ShadyForest_Lab/scripts.pory"
	goto Myra_Finished
# 62 "data/maps/ShadyForest_Lab/scripts.pory"
	releaseall
# 63 "data/maps/ShadyForest_Lab/scripts.pory"
	end
# 65 "data/maps/ShadyForest_Lab/scripts.pory"
PrismHint:
# 66 "data/maps/ShadyForest_Lab/scripts.pory"
	msgbox Myra_PrismHint
# 67 "data/maps/ShadyForest_Lab/scripts.pory"
	setflag FLAG_MYRA_PRISM_HINT
# 68 "data/maps/ShadyForest_Lab/scripts.pory"
	releaseall
# 69 "data/maps/ShadyForest_Lab/scripts.pory"
	end
# 71 "data/maps/ShadyForest_Lab/scripts.pory"
PrismHint_Given:
# 73 "data/maps/ShadyForest_Lab/scripts.pory"
	goto_if_set FLAG_RECEIVED_SOLARIZER, Myra_Finished
# 74 "data/maps/ShadyForest_Lab/scripts.pory"
	goto_if_set FLAG_RECEIVED_LUNARIZER, Myra_Finished
# 75 "data/maps/ShadyForest_Lab/scripts.pory"
	msgbox ShadyForest_Lab_EventScript_Myra_Text_0
# 76 "data/maps/ShadyForest_Lab/scripts.pory"
	releaseall
# 77 "data/maps/ShadyForest_Lab/scripts.pory"
	end
# 79 "data/maps/ShadyForest_Lab/scripts.pory"
Myra_Finished:
# 80 "data/maps/ShadyForest_Lab/scripts.pory"
	msgbox ShadyForest_Lab_EventScript_Myra_Text_1
# 81 "data/maps/ShadyForest_Lab/scripts.pory"
	releaseall
# 82 "data/maps/ShadyForest_Lab/scripts.pory"
	end
# 84 "data/maps/ShadyForest_Lab/scripts.pory"
Mythical_Path_Unlocked:
# 86 "data/maps/ShadyForest_Lab/scripts.pory"
	releaseall
	return


ShadyForest_Lab_EventScript_FieldNotes_Text_0:
# 8 "data/maps/ShadyForest_Lab/scripts.pory"
	.string "A ring-stained page of MYRA's field\n"
	.string "notes sits under the teacup.\p"
	.string "Day: huge clawed tracks by the window.\n"
	.string "Heavy, like something pulled straight\l"
	.string "out of a fossil book.\p"
	.string "Night: smooth, tire-like marks in the\n"
	.string "same mud. The ground felt faintly warm.$"

ShadyForest_Lab_EventScript_Myra_Text_0:
# 75 "data/maps/ShadyForest_Lab/scripts.pory"
	.string "MYRA: Don't forget to check out that\n"
	.string "strange fracturing light on ROUTE 114\l"
	.string "near METEOR FALLS!\p"
	.string "I'm sure it's tied to your NECROZMA-V.$"

ShadyForest_Lab_EventScript_Myra_Text_1:
# 80 "data/maps/ShadyForest_Lab/scripts.pory"
	.string "MYRA: I think the ancient PARADOX\n"
	.string "POKéMON might be ancestors of modern\l"
	.string "POKéMON, and the future ones might be\l"
	.string "what they'll be someday. Maybe!!$"

Myra_IntroText::
# 15 "data/maps/ShadyForest_Lab/scripts.pory"
	.string "MYRA: Oh my gosh, a visitor!\p"
	.string "I was starting to think nobody could\n"
	.string "find this place!\p"
	.string "I'm MYRA, and this is basically my new\n"
	.string "home. So welcome!\p"
	.string "This place is super cool actually,\n"
	.string "there's a time rift right outside\l"
	.string "apparently! It's making POKéMON from\l"
	.string "the past and the future end up here\l"
	.string "somehow.\p"
	.string "I don't really understand it all, but it's\n"
	.string "a lot of fun to watch from my window.\p"
	.string "I've been calling them PARADOX POKéMON.\n"
	.string "It seems like there's ancient ones from\l"
	.string "a longgg time ago, and ones that\l"
	.string "shouldn't even exist yet.\p"
	.string "I guess different ones show up at\n"
	.string "different times of day...\p"
	.string "Anyways, you should go explore out\n"
	.string "there. Just don't annoy the big ones,\p"
	.string "I learned that the hard way.$"

Myra_PrismHint::
# 30 "data/maps/ShadyForest_Lab/scripts.pory"
	.string "Oh! You got NECROZMA-V?\p"
	.string "From DR. PARKER?\p"
	.string "That's amazing! It's like a living prism...\p"
	.string "Actually, I've been noticing something\n"
	.string "weird lately.\p"
	.string "There's this spot on ROUTE 114 near\n"
	.string "METEOR FALLS, where the light does this\l"
	.string "strange fracturing thing. It's like the\l"
	.string "air itself is splitting into rainbows.\p"
	.string "I think it might be connected to\n"
	.string "NECROZMA-V somehow. Maybe if you have\l"
	.string "the right POKéMON with you, you could\l"
	.string "unlock whatever's hiding there?$"
