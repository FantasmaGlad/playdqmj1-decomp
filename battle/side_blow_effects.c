#include "battle/battle.h"
#include "battle/blow_steps.h"
#include "battle/cover.h"
#include "battle/effect_steps.h"
#include "battle/fighter.h"
#include "battle/hit.h"
#include "battle/sides.h"
#include "battle/stage_scripts.h"
#include "battle/staging.h"
#include "skill/skill.h"

static void play_blow_sound(int slot, int armed, int bare)
{
	sound_blow(slot, armed, bare);
}

static inline bool ward_stops_skill_on(const struct fighter *fighter)
{
	return fighter->ward_ready &&
	       fighter->resistances[skill_element(battle.skill)] < 6;
}

static inline bool spares_slot(int slot)
{
	if (fighters[slot].standing || hits[slot].kind == HIT_DRAIN)
		return true;
	if (skill_flags(battle.skill).stopped_by_ward &&
	    ward_stops_skill_on(&fighters[slot]))
		return true;
	return hits[slot].reflected;
}

static inline bool spares_target(int slot)
{
	if (fighters[battle.target].standing || hits[slot].kind == HIT_DRAIN)
		return true;
	if (skill_flags(battle.skill).stopped_by_ward &&
	    ward_stops_skill_on(&fighters[battle.target]))
		return true;
	return hits[slot].reflected;
}

static inline u8 side_blow_receiver(int slot)
{
	if (is_covered((u8)slot))
		return battle.interceptors[side_of(slot)].slot;
	return slot;
}

static inline void cast_blow_on(const u8 *place, int receiver, int number,
				int scouted_number)
{
	cast_on_fighter(is_being_scouted(receiver) ? scouted_number : number,
			place, 1);
}

static inline void cast_blows(int receiver, const u8 *place)
{
	int amount = hits[receiver].amount;
	int max_hp = fighters[receiver].max_hp;

	if (amount < max_hp * 4) {
		play_blow_sound(receiver, 147, 149);
		cast_blow_on(place, receiver, 1, 60);
	} else if (amount < max_hp * 2) {
		play_blow_sound(receiver, 147, 149);
		cast_blow_on(place, receiver, 1, 60);
		cast_blow_on(place, receiver, 2, 61);
	} else {
		play_blow_sound(receiver, 148, 150);
		cast_blow_on(place, receiver, 1, 60);
		cast_blow_on(place, receiver, 2, 61);
		cast_blow_on(place, receiver, 3, 62);
	}
}

static inline void strike_target_side(int end)
{
	int slot;

	for (slot = battle.target; slot < end; slot++) {
		u8 receiver;

		if (spares_slot(slot))
			continue;
		receiver = side_blow_receiver(slot);
		cast_blows(receiver, &receiver);
	}
}

static inline void show_scouting_target_side(int end)
{
	int slot;

	for (slot = battle.target; slot < end; slot++) {
		u8 receiver;

		if (spares_slot(slot))
			continue;
		receiver = side_blow_receiver(slot);
		if (is_being_scouted(receiver))
			cast_on_fighter(63, &receiver, 1);
	}
}

static inline void strike_caster_side(int end)
{
	int slot;

	for (slot = battle.caster; slot < end; slot++) {
		u8 receiver;

		if (spares_target(slot))
			continue;
		receiver = side_blow_receiver(slot);
		cast_blows(receiver, &battle.target);
	}
}

static inline void show_scouting_caster_side(int end)
{
	int slot;

	for (slot = battle.caster; slot < end; slot++) {
		u8 receiver;

		if (spares_target(slot))
			continue;
		receiver = side_blow_receiver(slot);
		if (is_being_scouted(receiver))
			cast_on_fighter(63, &battle.target, 1);
	}
}

void overlay1_021db888(void)
{
	int end = end_of_side(battle.target);

	switch (staging.effect_step) {
	case 0:
		staging.effect_step = 1;
		__attribute__((fallthrough));
	case 1:
		strike_target_side(end);
		staging.effect_step = 2;
		break;
	case 2:
		if (!effects_are_over())
			break;
		show_scouting_target_side(end);
		staging.effect_step = 3;
		break;
	case 3:
		await_blow_end();
		break;
	}
}

void overlay1_021ddb18(void)
{
	int end = end_of_side(battle.caster);

	switch (staging.effect_step) {
	case 0:
		staging.effect_step = 1;
		__attribute__((fallthrough));
	case 1:
		strike_caster_side(end);
		staging.effect_step = 2;
		break;
	case 2:
		if (!effects_are_over())
			break;
		show_scouting_caster_side(end);
		staging.effect_step = 3;
		break;
	case 3:
		await_blow_end();
		break;
	}
}
