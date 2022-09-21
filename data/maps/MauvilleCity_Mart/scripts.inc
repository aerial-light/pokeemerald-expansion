MauvilleCity_Mart_MapScripts::
	.byte 0

MauvilleCity_Mart_EventScript_Clerk::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart MauvilleCity_Mart_Pokemart
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

MauvilleCity_Mart_EventScript_Clerk2::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart MauvilleCity_Mart_Pokemart_Alt
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2
MauvilleCity_Mart_Pokemart:
	.2byte ITEM_POKE_BALL
	.2byte ITEM_GREAT_BALL
	.2byte ITEM_SUPER_POTION
	.2byte ITEM_ANTIDOTE
	.2byte ITEM_PARALYZE_HEAL
	.2byte ITEM_AWAKENING
	.2byte ITEM_X_SPEED
	.2byte ITEM_X_ATTACK
	.2byte ITEM_X_DEFENSE
	.2byte ITEM_GUARD_SPEC
	.2byte ITEM_DIRE_HIT
	.2byte ITEM_X_ACCURACY
	.2byte ITEM_NONE
	release
	end

MauvilleCity_Mart_Pokemart_Alt:
	.2byte ITEM_TM09
	.2byte ITEM_TM40
	.2byte ITEM_TM47
	.2byte ITEM_TM57
	.2byte ITEM_TM78
	.2byte ITEM_TM82
	.2byte ITEM_TM98
	.2byte ITEM_NONE
	release
	end

MauvilleCity_Mart_EventScript_ExpertM::
	msgbox MauvilleCity_Mart_Text_ItemsToTemporarilyElevateStats, MSGBOX_NPC
	end

MauvilleCity_Mart_EventScript_Man::
	msgbox MauvilleCity_Mart_Text_DecisionsDetermineBattle, MSGBOX_NPC
	end

MauvilleCity_Mart_EventScript_Woman::
	goto_if_set FLAG_RECEIVED_TM58, MauvilleCity_Mart_EventScript_ExplainTM58
	msgbox MauvilleCity_Mart_Text_DoYouLikeJetCoasters, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, MauvilleCity_Mart_EventScript_GiveTM58
	msgbox MauvilleCity_Mart_Text_Lame, MSGBOX_NPC
	end

MauvilleCity_Mart_EventScript_GiveTM58::
	msgbox MauvilleCity_Mart_Text_YouCool, MSGBOX_NPC
	giveitem ITEM_TM58
	setflag FLAG_RECEIVED_TM58
	goto MauvilleCity_Mart_EventScript_ExplainTM58
	end

MauvilleCity_Mart_EventScript_ExplainTM58::
	msgbox MauvilleCity_Mart_Text_SkyDropIsSick, MSGBOX_NPC
	end

MauvilleCity_Mart_Text_ItemsToTemporarilyElevateStats:
	.string "There are items that temporarily\n"
	.string "elevate the stats of POKéMON.\p"
	.string "The ones I know you use in battle\n"
	.string "are X ATTACK and X DEFEND…\p"
	.string "I do believe that there are others\n"
	.string "like them.$"

MauvilleCity_Mart_Text_DecisionsDetermineBattle:
	.string "Use a certain move, or use an item\n"
	.string "instead…\p"
	.string "The TRAINER's decisions determine how\n"
	.string "battles turn out, I think.$"

MauvilleCity_Mart_Text_DoYouLikeJetCoasters:
	.string "Hey, you. Do you like scary rides,\n"
	.string "you know, like a roller coaster?$"

MauvilleCity_Mart_Text_Lame:
	.string "…Tsk. You’re lame.$"

MauvilleCity_Mart_Text_YouCool:
	.string "…Hey, you’re cool.\n"
	.string "Like, you are totally my BFF.\p"
	.string "As a proof, or as a token, you know,\n"
	.string "I’m giving you my favorite TM.$"

MauvilleCity_Mart_Text_SkyDropIsSick:
	.string "Sky Drop is seriously sick.\n"
	.string "It totally messes with the inner ear!$"
