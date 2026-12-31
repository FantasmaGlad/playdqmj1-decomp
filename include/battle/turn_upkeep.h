#ifndef BATTLE_TURN_UPKEEP_H
#define BATTLE_TURN_UPKEEP_H

#include "types.h"
#include "battle/ailments.h"
#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/battle_steps.h"
#include "battle/fighter.h"
#include "battle/sides.h"
#include "battle/staging.h"
#include "battle/target.h"
#include "battle/turn_poison.h"
#include "battle/turn_steps.h"
#include "skill/skill.h"

static inline bool keeps_spell_seal(void)
{
	struct fighter *fighter = &fighters[battle.caster];

	turn_end_step++;
	if (!fighter->spell_sealed)
		return true;
	if (fighter->spell_seal_turns) {
		fighter->spell_seal_turns--;
		return true;
	}
	fighter->spell_sealed = false;
	fighter->spell_seal_turns = 0;
	tell_side_of_caster(80);
	watch_caster();
	return false;
}

static inline bool keeps_dance_seal(void)
{
	struct fighter *fighter = &fighters[battle.caster];

	turn_end_step++;
	if (!fighter->dance_sealed)
		return true;
	if (fighter->dance_seal_turns) {
		fighter->dance_seal_turns--;
		return true;
	}
	fighter->dance_sealed = false;
	fighter->dance_seal_turns = 0;
	tell_side_of_caster(139);
	watch_caster();
	return false;
}

static inline bool keeps_breath_seal(void)
{
	struct fighter *fighter = &fighters[battle.caster];

	turn_end_step++;
	if (!fighter->breath_sealed)
		return true;
	if (fighter->breath_seal_turns) {
		fighter->breath_seal_turns--;
		return true;
	}
	fighter->breath_sealed = false;
	fighter->breath_seal_turns = 0;
	tell_side_of_caster(136);
	watch_caster();
	return false;
}

static inline bool keeps_blindness(void)
{
	struct fighter *fighter = &fighters[battle.caster];

	turn_end_step++;
	if (!fighter->blinded)
		return true;
	if (fighter->blindness_turns) {
		fighter->blindness_turns--;
		return true;
	}
	if (fighter->blinded == 1)
		tell_target_and_caster(66);
	else if (fighter->blinded == 2)
		tell_side_of_caster(0x143);
	else
		tell_side_of_caster(0x144);
	watch_caster();
	fighters[battle.caster].blinded = 0;
	fighters[battle.caster].blindness_turns = 0;
	return false;
}

static inline bool keeps_mirror(void)
{
	struct fighter *fighter = &fighters[battle.caster];

	turn_end_step++;
	if (!fighter->mirroring)
		return true;
	if (fighter->mirror_turns) {
		fighter->mirror_turns--;
		return true;
	}
	fighter->mirroring = false;
	fighter->mirror_turns = 0;
	tell_caster(85);
	watch_caster();
	return false;
}

static inline bool keeps_tension(void)
{
	struct fighter *fighter;

	turn_end_step++;
	if (!skill_limits(battle.skill).uses_tension)
		return true;
	fighter = &fighters[battle.caster];
	if (fighter->standing != STANDING_UP || !fighter->tension ||
	    (fighter->critical && !fighter->tension_spent))
		return true;
	drop_tension(fighter);
	tell_side_of_caster(0x125);
	watch_caster();
	return false;
}

static inline bool spent_tension(const struct fighter *fighter)
{
	return skill_limits(battle.skill).uses_tension &&
	       fighter->standing == STANDING_UP && fighter->tension &&
	       fighter->tension_spent;
}

static inline bool calm_one_struck(void)
{
	int slot = first_slot_of(battle.target);

	for (; slot < end_of_rank(side_with(battle.target)); slot++) {
		if (!spent_tension(&fighters[slot]))
			continue;
		drop_tension(&fighters[slot]);
		copy_fighter_name((u16)slot, 0);
		name_side_in_message(slot);
		show_text(0x125);
		move_battle_camera(6, (u8)slot);
		return true;
	}
	return false;
}

static inline bool expose_one_struck(int end)
{
	for (int slot = first_slot_of(battle.target); slot < end; slot++) {
		struct fighter *fighter = &fighters[slot];

		if (fighter->standing != STANDING_UP || !fighter->warded)
			continue;
		fighter->ward_ready = false;
		fighter->warded = false;
		move_battle_camera(6, (u8)slot);
		copy_fighter_name((u8)slot, 0);
		name_side_in_message(slot);
		show_text(208);
		return true;
	}
	return false;
}

static inline bool settles_struck_side(void)
{
	int end = end_of_side(battle.target);

	if (calm_one_struck() || expose_one_struck(end))
		return false;
	if (caster_acts_again() ||
	    fighters[battle.caster].standing != STANDING_UP) {
		turn_end_step = LAST_UPKEEP;
		return false;
	}
	turn_end_step++;
	return true;
}

static inline bool keeps_raised_resistance(void)
{
	struct fighter *fighter = &fighters[battle.caster];

	turn_end_step++;
	if (!fighter->resistance_raised)
		return true;
	if (fighter->raised_turns) {
		fighter->raised_turns--;
		return true;
	}
	fighter->resistance_raised = false;
	fighter->raised_turns = 0;
	tell_caster(115);
	watch_caster();
	return false;
}

static inline bool run_seal_steps(u32 step)
{
	switch (step) {
	case 6:
		turn_end_step++;
		__attribute__((fallthrough));
	case 7:
		turn_end_step++;
		__attribute__((fallthrough));
	case 8:
		turn_end_step++;
		__attribute__((fallthrough));
	case 9:
		if (!keeps_spell_seal())
			return false;
		__attribute__((fallthrough));
	case 10:
		if (!keeps_dance_seal())
			return false;
		__attribute__((fallthrough));
	case 11:
		if (!keeps_breath_seal())
			return false;
		__attribute__((fallthrough));
	case 12:
		if (!keeps_blindness())
			return false;
		__attribute__((fallthrough));
	case 13:
		if (!keeps_mirror())
			return false;
		__attribute__((fallthrough));
	case 14:
		if (!keeps_tension())
			return false;
		__attribute__((fallthrough));
	case 15:
		turn_end_step++;
		__attribute__((fallthrough));
	case 16:
		if (!settles_struck_side())
			return false;
		__attribute__((fallthrough));
	default:
		return keeps_raised_resistance();
	}
}

#endif
