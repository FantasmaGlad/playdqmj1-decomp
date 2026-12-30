#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/mind.h"

static bool has_not_fallen(const struct fighter *ally)
{
	return ally->standing != STANDING_FALLEN;
}

static bool is_near_death(const struct fighter *ally)
{
	return ally->standing != STANDING_FALLEN &&
	       ally->hp <= ally->max_hp / 4;
}

static bool has_one_hit_point(const struct fighter *ally)
{
	return ally->hp == 1;
}

static bool is_above_three_quarters(const struct fighter *ally)
{
	return ally->hp > ally->max_hp * 3 / 4;
}

static bool is_at_most_three_quarters(const struct fighter *ally)
{
	return ally->hp <= ally->max_hp * 3 / 4;
}

static bool is_at_most_half(const struct fighter *ally)
{
	return ally->hp <= ally->max_hp / 2;
}

static bool is_unscathed(const struct fighter *ally)
{
	return ally->unscathed;
}

static bool is_in_mode_0_1_10_11_20_or_21(void)
{
	return battle.mode == BATTLE_SOLO || battle.mode == BATTLE_TRAINER ||
	       battle.mode == 0x10 || battle.mode == BATTLE_MODE_11 ||
	       battle.mode == 0x20 || battle.mode == BATTLE_MODE_21;
}

int ai_condition_98(void)
{
	return every_ally_standing_or_not(has_not_fallen);
}

int ai_condition_99(void)
{
	return every_ally_standing_or_not(is_near_death);
}

int ai_condition_100(void)
{
	return count_allies(has_one_hit_point) >= 1;
}

int ai_condition_101(void)
{
	return every_ally(is_above_three_quarters);
}

int ai_condition_102(void)
{
	return count_allies(is_at_most_three_quarters) >= 1;
}

int ai_condition_103(void)
{
	return count_allies(is_at_most_half) >= 1;
}

int ai_condition_276(void)
{
	return is_in_mode_0_1_10_11_20_or_21() &&
	       first_slot_of(battle.chooser) == battle.first_slot[1] &&
	       every_ally(is_unscathed);
}

int ai_condition_281(void)
{
	int side = side_with(battle.chooser);
	int slot = first_slot_of(battle.chooser);
	int end = battle.first_slot[side] + battle.count[side];
	int found = 0;

	for (; slot < end; slot++) {
		if (fighters[slot].standing == STANDING_UP &&
		    is_at_most_half(&fighters[slot]))
			found++;
	}
	return found > 1;
}
