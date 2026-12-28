EventScript_UseSurf::
	goto_if_unset FLAG_UNLOCKED_POKERIDE_DEWGONG_PADDLE, EventScript_EndUseSurf
	bufferpartymonnick STR_VAR_1, VAR_RESULT
	setfieldeffectargument 0, VAR_RESULT							@ Idk what this does, maybe unnecessary
	lockall
	msgbox gText_WantToUseSurf, MSGBOX_YESNO
	closemessage
	goto_if_eq VAR_RESULT, NO, EventScript_ReleaseUseSurf
	setfieldeffectargument 3, TRUE 									@ Skip pose?
	dofieldeffect FLDEFF_USE_SURF
EventScript_ReleaseUseSurf::
	releaseall
EventScript_EndUseSurf::
	end

EventScript_CurrentTooFast::
	lockall
	goto_if_unset FLAG_UNLOCKED_POKERIDE_DEWGONG_PADDLE, EventScript_CurrentTooFastEndMsg
	playse SE_SELECT
	msgbox Text_CurrentTooFast
EventScript_CurrentTooFastEndMsg::
	releaseall
	end
