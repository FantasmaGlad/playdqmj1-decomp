#include "battle/battle.h"
#include "battle/battle_states.h"
#include "battle/fighter.h"
#include "battle/mind_conditions.h"
#include "battle/mind_fighters.h"
#include "battle/mind_sides.h"
#include "battle/sides.h"

static inline bool
every_ally_standing_or_not(bool (*holds)(const struct fighter *))
{
	int side = side_with(battle.chooser);
	int slot = battle.first_slot[side];
	int end = slot + battle.count[side];

	for (; slot < end; slot++) {
		const struct fighter *ally = &fighters[slot];

		if (!holds(ally))
			return false;
	}
	return true;
}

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

static bool has_above_three_quarters_of_hp(const struct fighter *ally)
{
	return ally->hp > ally->max_hp * 3 / 4;
}

static bool has_at_most_three_quarters_of_hp(const struct fighter *ally)
{
	return ally->hp <= ally->max_hp * 3 / 4;
}

static bool has_at_most_half_of_hp(const struct fighter *ally)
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

static bool is_at_full_health(const struct fighter *ally)
{
	return ally->hp >= ally->max_hp;
}

static bool other_has_one_hit_point(const struct fighter *ally, u8 unused)
{
	(void)unused;
	return has_one_hit_point(ally);
}

static bool other_has_at_most_three_quarters_of_hp(const struct fighter *ally,
						   u8 unused)
{
	(void)unused;
	return has_at_most_three_quarters_of_hp(ally);
}

static bool other_has_at_most_half_of_hp(const struct fighter *ally, u8 unused)
{
	(void)unused;
	return has_at_most_half_of_hp(ally);
}

static bool other_has_at_most_a_quarter_of_hp(const struct fighter *ally,
					      u8 unused)
{
	(void)unused;
	return has_at_most_a_quarter_of_hp(ally);
}

static bool other_has_at_most_a_tenth_of_hp(const struct fighter *ally,
					    u8 unused)
{
	(void)unused;
	return has_at_most_a_tenth_of_hp(ally);
}

int ai_condition_33(void)
{
	return is_at_full_health(&fighters[battle.chooser]);
}

int ai_condition_34(void)
{
	return has_one_hit_point(&fighters[battle.chooser]);
}

int ai_condition_35(void)
{
	return some_other_ally(other_has_one_hit_point);
}

int ai_condition_36(void)
{
	return has_above_three_quarters_of_hp(&fighters[battle.chooser]);
}

int ai_condition_37(void)
{
	return has_at_most_three_quarters_of_hp(&fighters[battle.chooser]);
}

int ai_condition_38(void)
{
	return has_at_most_half_of_hp(&fighters[battle.chooser]);
}

int ai_condition_39(void)
{
	return has_at_most_a_quarter_of_hp(&fighters[battle.chooser]);
}

int ai_condition_40(void)
{
	return has_at_most_a_tenth_of_hp(&fighters[battle.chooser]);
}

int ai_condition_41(void)
{
	return some_other_ally(other_has_at_most_three_quarters_of_hp);
}

int ai_condition_42(void)
{
	return some_other_ally(other_has_at_most_half_of_hp);
}

int ai_condition_43(void)
{
	return some_other_ally(other_has_at_most_a_quarter_of_hp);
}

int ai_condition_44(void)
{
	return some_other_ally(other_has_at_most_a_tenth_of_hp);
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
	return every_ally(has_above_three_quarters_of_hp);
}

int ai_condition_102(void)
{
	return count_allies(has_at_most_three_quarters_of_hp) >= 1;
}

int ai_condition_103(void)
{
	return count_allies(has_at_most_half_of_hp) >= 1;
}

int ai_condition_234(void)
{
	return every_ally(is_at_full_health);
}

int ai_condition_276(void)
{
	return is_in_mode_0_1_10_11_20_or_21() &&
	       first_slot_of(battle.chooser) == battle.first_slot[1] &&
	       every_ally(is_unscathed);
}

static bool has_lost_a_quarter(const struct fighter *ally)
{
	return ally->hp <= ally->max_hp - (ally->max_hp >> 2);
}

static inline bool several_allies(bool (*holds)(const struct fighter *))
{
	int side = side_with(battle.chooser);
	int slot = first_slot_of(battle.chooser);
	int end = battle.first_slot[side] + battle.count[side];
	int found = 0;

	for (; slot < end; slot++) {
		if (fighters[slot].standing == STANDING_UP &&
		    holds(&fighters[slot]))
			found++;
	}
	return found > 1;
}

int ai_condition_281(void)
{
	return several_allies(has_at_most_half_of_hp);
}

int ai_condition_297(void)
{
	return several_allies(has_lost_a_quarter);
}
