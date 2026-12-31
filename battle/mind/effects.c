#include "battle/battle.h"
#include "battle/battle_states.h"
#include "battle/fighter.h"
#include "battle/mind_conditions.h"
#include "battle/mind_sides.h"
#include "battle/sides.h"

static bool has_critical_ward(const struct fighter *foe)
{
	return foe->critical_ward;
}

static bool has_lowered_resistance(const struct fighter *fighter)
{
	return fighter->resistance_lowered;
}

static bool lacks_breath_barrier(const struct fighter *foe)
{
	return !foe->breath_barrier;
}

static bool has_deep_breath(const struct fighter *foe)
{
	return foe->deep_breath;
}

static bool has_breath_barrier(const struct fighter *ally)
{
	return ally->breath_barrier;
}

static bool has_raised_resistance(const struct fighter *ally)
{
	return ally->resistance_raised;
}

static bool has_tension(const struct fighter *ally)
{
	return ally->tension;
}

static bool has_high_tension(const struct fighter *fighter)
{
	return fighter->tension > 3;
}

static bool is_regenerating(const struct fighter *ally)
{
	return ally->regenerating;
}

static bool has_tension_of_1(const struct fighter *foe)
{
	return foe->tension == 1;
}

static bool has_tension_over_1(const struct fighter *foe)
{
	return foe->tension > 1;
}

static bool is_dodging(const struct fighter *foe)
{
	return foe->dodging;
}

int ai_condition_21(void)
{
	return has_tension(&fighters[battle.chooser]);
}

int ai_condition_22(void)
{
	return has_high_tension(&fighters[battle.chooser]);
}

int ai_condition_80(void)
{
	return every_ally(has_breath_barrier);
}

int ai_condition_82(void)
{
	return every_ally(has_raised_resistance);
}

int ai_condition_83(void)
{
	return every_ally(has_lowered_resistance);
}

int ai_condition_84(void)
{
	return every_ally(has_tension);
}

int ai_condition_116(void)
{
	int side = side_across();
	int foes = side_against(battle.chooser);
	int slot = battle.first_slot[foes];
	int end = slot + battle.count[foes];

	for (; slot < end; slot++) {
		if (fighters[slot].standing == STANDING_UP &&
		    battle.side_effects[side] != SIDE_HEADWIND)
			return false;
	}
	return true;
}

int ai_condition_130(void)
{
	return every_foe(has_critical_ward);
}

int ai_condition_145(void)
{
	return every_foe(has_lowered_resistance);
}

int ai_condition_147(void)
{
	return every_foe(lacks_breath_barrier);
}

int ai_condition_156(void)
{
	int side = side_across();
	int foes = side_against(battle.chooser);
	int slot = battle.first_slot[foes];
	int end = slot + battle.count[foes];

	for (; slot < end; slot++) {
		if (fighters[slot].standing == STANDING_UP &&
		    battle.side_effects[side] == SIDE_INTERCEPTING)
			return true;
	}
	return false;
}

int ai_condition_157(void)
{
	return some_foe(has_deep_breath);
}

int ai_condition_235(void)
{
	return count_allies(is_regenerating) != 0;
}

int ai_condition_245(void)
{
	return every_foe(has_tension);
}

int ai_condition_246(void)
{
	return some_foe(has_tension_of_1);
}

int ai_condition_247(void)
{
	return some_foe(has_tension_over_1);
}

int ai_condition_271(void)
{
	return some_ally(has_lowered_resistance);
}

int ai_condition_294(void)
{
	return some_foe(is_dodging);
}

int ai_condition_295(void)
{
	return every_foe(is_dodging);
}
