#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/mind.h"

static bool has_critical_ward(const struct fighter *foe)
{
	return foe->critical_ward;
}

static bool has_lowered_resistance(const struct fighter *foe)
{
	return foe->resistance_lowered;
}

static bool lacks_breath_barrier(const struct fighter *foe)
{
	return !foe->breath_barrier;
}

static bool has_deep_breath(const struct fighter *foe)
{
	return foe->deep_breath;
}

static bool has_ward_ready(const struct fighter *ally)
{
	return ally->ward_ready;
}

static bool is_mirroring_or_shrouded(const struct fighter *ally)
{
	return ally->mirroring || ally->shrouded;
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

int ai_condition_78(void)
{
	return every_ally(has_ward_ready);
}

int ai_condition_79(void)
{
	return every_ally(is_mirroring_or_shrouded);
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
	int side = side_of(first_slot_of(battle.chooser + SLOTS_PER_SIDE));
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
	int side = side_of(first_slot_of(battle.chooser + SLOTS_PER_SIDE));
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

int ai_condition_271(void)
{
	return some_ally(has_lowered_resistance);
}
