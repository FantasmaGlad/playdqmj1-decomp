#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/battle_states.h"
#include "battle/battle_steps.h"
#include "battle/fighter.h"
#include "battle/spoils.h"
#include "monster/monster.h"
#include "monster/species.h"
#include "save/player.h"
#include "sound/effect.h"
#include "text/window.h"

#define MOST_EXPERIENCE 9999999
#define MOST_FREE_POINTS 999

enum experience_step {
	STEP_SHARE = 0,
	STEP_LEVELS = 1,
	STEP_POINTS_MESSAGE = 2,
	STEP_POINTS = 3,
	STEP_TOP_LEVEL = 4,
	STEP_NEXT_GAINER = 5,
};

static inline void leave_experience(void)
{
	battle.spoils_step = SPOILS_STEP_GOLD;
	battle.experience_step = STEP_SHARE;
}

static void add_gainer(u8 *gainers, int slot)
{
	gainers[battle.gainer_count] = slot;
	battle.gainer_count++;
}

static void drop_first_gainer(u8 *gainers)
{
	int i = 0;

	do {
		gainers[i] = gainers[i + 1];
		i++;
	} while (i < battle.gainer_count);
}

static void list_gainers(void)
{
	int slot = battle.first_slot[0];
	int end = slot + battle.count[0];

	battle.gainer_count = 0;
	for (; slot < end; slot++) {
		if (fighters[slot].standing == STANDING_UP)
			add_gainer(battle.gainers, slot);
	}
}

static void name_lone_gainer(void)
{
	int first = battle.first_slot[0];
	int rank;

	if (first_slot_of(battle.caster) == first)
		return;
	for (rank = 0; rank < SLOTS_PER_SIDE; rank++) {
		if (fighters[first + rank].standing == STANDING_UP) {
			name_side_in_message(first + rank);
			return;
		}
	}
}

static void share_experience(void)
{
	battle.experience_share = experience_prize.experience;
	if (!battle.experience_share) {
		leave_experience();
		return;
	}
	list_gainers();
	battle.experience_share =
		rounded_up_share(battle.experience_share, battle.gainer_count);
	copy_fighter_name(battle.caster, 0);
	arm9_02035ab8(battle.experience_share, 16);
	name_side_in_message(battle.caster);
	arm9_0203636c(battle.experience_share);
	if (battle.gainer_count > 1) {
		open_battle_message(1, 4, 33, 2);
	} else {
		name_lone_gainer();
		open_battle_message(1, 4, 32, 2);
	}
	battle.experience_step = STEP_LEVELS;
}

static void add_experience(void)
{
	struct fighter *fighter = &fighters[battle.caster];
	u32 limit = experience_at_level(fighter->experience_curves,
					(u8)(fighter->max_level - 1));

	fighter = &fighters[battle.caster];
	fighter->experience += battle.experience_share;
	if (fighter->experience > MOST_EXPERIENCE)
		fighter->experience = MOST_EXPERIENCE;
	if (fighter->experience > limit)
		fighter->experience = limit;
}

static void write_gains(const struct statistics *gains)
{
	arm9_02035b68(gains->max_hp, 32, 3);
	arm9_02035b68(gains->max_mp, 36, 3);
	arm9_02035b68(gains->attack, 40, 3);
	arm9_02035b68(gains->defence, 44, 3);
	arm9_02035b68(gains->agility, 48, 3);
	arm9_02035b68(gains->wisdom, 52, 3);
	arm9_020679d0(gains->max_hp, 128);
	arm9_020679d0(gains->max_mp, 136);
	arm9_020679d0(gains->attack, 144);
	arm9_020679d0(gains->defence, 152);
	arm9_020679d0(gains->agility, 160);
	arm9_020679d0(gains->wisdom, 168);
}

static void announce_levels(void)
{
	u16 reached = battle.gains.levels + fighters[battle.caster].level;

	play_sound_stream(4);
	copy_fighter_name(battle.caster, 0);
	arm9_02035ab8(reached, 16);
	arm9_02035ab8(fighters[battle.caster].level, 20);
	write_gains(&battle.gains.statistics);
	arm9_020679d0(fighters[battle.caster].level, 184);
	arm9_020679d0(reached, 176);
	name_side_in_message(battle.caster);
	open_battle_message(1, 4, battle.gains.levels > 1 ? 37 : 36, 2);
}

static void add_gains(struct fighter *fighter)
{
	const struct statistics *gains = &battle.gains.statistics;
	struct statistics *base = &fighter->base;

	fighter->level += battle.gains.levels;
	add_gain(&base->max_hp, &fighter->max_hp, gains->max_hp);
	add_gain(&base->max_mp, &fighter->max_mp, gains->max_mp);
	add_gain(&base->attack, &fighter->attack, gains->attack);
	add_gain(&base->defence, &fighter->defence, gains->defence);
	add_gain(&base->agility, &fighter->agility, gains->agility);
	add_gain(&base->wisdom, &fighter->wisdom, gains->wisdom);
}

static bool raise_gainer(const struct fighter *fighter)
{
	if (fighter->standing == STANDING_FALLEN ||
	    fighter->level >= fighter->max_level)
		return false;
	add_experience();
	if (!level_up_fighter(battle.caster))
		return false;
	announce_levels();
	add_gains(&fighters[battle.caster]);
	return true;
}

static void raise_first_gainer(void)
{
	battle.caster = battle.gainers[0];
	if (raise_gainer(&fighters[battle.caster]))
		battle.experience_step = STEP_POINTS_MESSAGE;
	else
		battle.experience_step = STEP_NEXT_GAINER;
}

static void announce_free_points(void)
{
	if (!battle.gains.free_points) {
		battle.experience_step = STEP_TOP_LEVEL;
		return;
	}
	copy_fighter_name(battle.caster, 0);
	arm9_02035ab8(battle.gains.free_points, 16);
	name_side_in_message(battle.caster);
	arm9_0203636c(battle.gains.free_points);
	open_battle_message(1, 4, 64, 2);
	battle.experience_step = STEP_POINTS;
}

static void add_free_points(struct fighter *fighter)
{
	fighter->free_points += battle.gains.free_points;
	if (fighter->free_points > MOST_FREE_POINTS)
		fighter->free_points = MOST_FREE_POINTS;
	battle.experience_step = STEP_TOP_LEVEL;
}

static void announce_top_level(const struct fighter *fighter)
{
	if (fighter->level >= fighter->max_level) {
		copy_fighter_name(battle.caster, 0);
		name_fighter_in_message(0, battle.caster);
		open_battle_message(1, 4, 39, 2);
	}
	battle.experience_step = STEP_NEXT_GAINER;
}

static void note_points_to_spend(void)
{
	u8 noted[SLOTS_PER_SIDE] = { 0 };
	int slot = battle.first_slot[0];
	int end = slot + battle.count[0];

	for (; slot < end; slot++) {
		const struct fighter *fighter = &fighters[slot];

		if (fighter->level != monsters[player.party[slot]].level &&
		    fighter->free_points)
			noted[slot] = 1;
	}
	arm9_020543e8(noted[0], noted[1], noted[2]);
}

static void take_next_gainer(void)
{
	if (arm9_02042600())
		return;
	battle.gainer_count--;
	if (!battle.gainer_count) {
		note_points_to_spend();
		train_absent_monsters();
		leave_experience();
		return;
	}
	drop_first_gainer(battle.gainers);
	battle.experience_step = STEP_LEVELS;
}

int step_experience(void)
{
	switch (battle.experience_step) {
	case STEP_SHARE:
		share_experience();
		break;
	case STEP_LEVELS:
		raise_first_gainer();
		break;
	case STEP_POINTS_MESSAGE:
		announce_free_points();
		break;
	case STEP_POINTS:
		add_free_points(&fighters[battle.caster]);
		break;
	case STEP_TOP_LEVEL:
		announce_top_level(&fighters[battle.caster]);
		break;
	case STEP_NEXT_GAINER:
		take_next_gainer();
		break;
	}
	return STILL_RUNNING;
}
