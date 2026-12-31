#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/battle_steps.h"
#include "battle/cover.h"
#include "battle/fighter.h"
#include "battle/sides.h"
#include "battle/stage_drops.h"
#include "battle/staging.h"
#include "battle/struck_effects.h"
#include "battle/takes_hold.h"
#include "skill/skill.h"

static inline bool strikes_again(void)
{
	return battle.strikes_side && battle.next_target != NO_SLOT;
}

static inline void turn_to_memorizers(void)
{
	battle.memorizer = 0;
	battle.status_step = 1;
}

static inline void apply_late_side_effect(void)
{
	switch (battle.skill) {
	case 118:
		slow_target(battle.target);
		break;
	case 119:
		dull_target(battle.target);
		break;
	case 120:
		seal_breath_of_target(battle.target);
		break;
	case 121:
		seal_dance_of_target(battle.target);
		break;
	case 122:
		dazzle_target(battle.target);
		break;
	case 172:
		seal_caster_side();
		break;
	case 174:
		crush_pinned_target();
		break;
	case 220 ... 222:
		announce_tension_of_caster(battle.target);
		break;
	}
}

static inline void apply_side_effect(void)
{
	switch (battle.skill) {
	case 104:
		weaken_target(battle.target);
		break;
	case 109:
		stun_target(battle.target);
		break;
	case 110:
		steal_gold(battle.target);
		break;
	case 111:
		steal_item();
		break;
	case 112:
		poison_target(battle.target);
		break;
	case 113:
		envenom_target(battle.target);
		break;
	case 114:
		paralyse_target(battle.target);
		break;
	case 115:
		send_target_to_sleep(battle.target);
		break;
	case 116:
		confuse_target(battle.target);
		break;
	case 117:
		blunt_target(battle.target);
		break;
	default:
		apply_late_side_effect();
		break;
	}
}

static inline void finish_skill(void)
{
	if (!battle.skill) {
		battle.status_step = 4;
		return;
	}
	if (battle.skill == 171) {
		if (calm_target_side())
			return;
	} else {
		apply_side_effect();
	}
	turn_to_memorizers();
}

static inline bool memorizer_watches(void)
{
	const struct fighter *fighter = &fighters[battle.memorizer];

	return battle.caster != battle.memorizer &&
	       fighter->standing != STANDING_FALLEN && fighter->memorizing;
}

static inline bool skill_is_new_to_memorizer(void)
{
	const struct fighter *fighter;

	if (!skill_flags(battle.skill).may_be_memorized)
		return false;
	fighter = &fighters[battle.memorizer];
	for (int i = 0; i < KNOWN_SKILLS; i++) {
		if (fighter->known_skills[i] == battle.skill)
			return false;
	}
	return true;
}

static inline void replace_memorized_skill(struct fighter *fighter)
{
	u8 former = fighter->memorized_skill;

	for (int i = 0; i < KNOWN_SKILLS; i++) {
		if (fighter->known_skills[i] == former) {
			fighter->known_skills[i] = battle.skill;
			break;
		}
	}
	for (int i = 0; i < CANDIDATES; i++) {
		if (fighter->candidates[i] == former && (former || i > 0)) {
			fighter->candidates[i] = battle.skill;
			break;
		}
	}
	fighter->memorized_skill = battle.skill;
}

static inline void announce_memorizing(int number)
{
	copy_fighter_name(battle.memorizer, 0);
	name_side_in_message(battle.memorizer);
	show_text(number);
}

static inline void show_memorizing(void)
{
	u8 skill = battle.skill;
	u8 target = battle.target;

	battle.skill = 197;
	battle.target = battle.memorizer;
	start_skill_effect(197, battle.memorizer, 3);
	announce_memorizing(247);
	battle.skill = skill;
	battle.target = target;
}

static inline void memorize_skill(void)
{
	struct fighter *fighter;

	if (skill_is_new_to_memorizer()) {
		replace_memorized_skill(&fighters[battle.memorizer]);
		show_memorizing();
	} else {
		announce_memorizing(248);
		move_battle_camera(6, battle.memorizer);
	}
	fighter = &fighters[battle.memorizer];
	fighter->memorizing = false;
	fighter->memorized = true;
}

static inline void pass_to_next_memorizer(void)
{
	u8 next = battle.memorizer + 1;
	int side = side_with(next);

	battle.memorizer = next;
	if (next >= battle.first_slot[side] + battle.count[side])
		battle.memorizer = first_slot_of(next + SLOTS_PER_SIDE);
}

static inline void visit_memorizers(void)
{
	if (strikes_again() && !is_covered(battle.target)) {
		battle.status_step = 2;
		return;
	}
	if (staging.running)
		return;
	do {
		if (memorizer_watches()) {
			memorize_skill();
			return;
		}
		pass_to_next_memorizer();
	} while (battle.memorizer && battle.memorizer < FIGHTER_SLOTS);
	battle.status_step = 2;
}

static inline void poison_with_weapon(void)
{
	if (!blow_reached_target(battle.target) ||
	    fighters[battle.target].poisoned ||
	    fighters[battle.target].envenomed ||
	    !skill_weapon_flags(battle.skill).uses_weapon ||
	    !fighters[battle.caster].traits.poison_attack)
		return;
	battle.skill = 112;
	if (skill_112_takes_hold(battle.target)) {
		announce_poison(112);
		fighters[battle.target].poisoned = true;
	}
	battle.skill = 0;
}

static inline void paralyse_with_weapon(void)
{
	if (!blow_reached_target(battle.target) ||
	    fighters[battle.target].paralysed ||
	    !skill_weapon_flags(battle.skill).uses_weapon ||
	    !fighters[battle.caster].traits.paralysis_attack)
		return;
	battle.skill = 114;
	if (skill_114_takes_hold(battle.target)) {
		show_on_target(114);
		announce_and_paralyse(114);
	}
	battle.skill = 0;
}

int end_action(void)
{
	switch (battle.status_step) {
	case 0:
		if (!strikes_again() && !fighters[battle.target].countering) {
			finish_skill();
			break;
		}
		turn_to_memorizers();
		__attribute__((fallthrough));
	case 1:
		visit_memorizers();
		break;
	case 2:
		battle.result_step = 0;
		battle.action_step = 4;
		battle.strike_step = 0;
		break;
	case 4:
		poison_with_weapon();
		battle.status_step = 5;
		break;
	case 5:
		paralyse_with_weapon();
		turn_to_memorizers();
		break;
	}
	return 2;
}
