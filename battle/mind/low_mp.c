#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/mind_conditions.h"
#include "battle/mind_fighters.h"
#include "battle/mind_sides.h"
#include "battle/sides.h"

#define LOW_MP 20

static inline bool can_act(const struct fighter *ally)
{
	return !ally->asleep && !ally->confused && !ally->paralysed;
}

static inline bool can_cast(const struct fighter *ally)
{
	return can_act(ally) && !ally->spell_sealed;
}

static inline bool can_breathe(const struct fighter *ally)
{
	return can_act(ally) && !ally->breath_sealed;
}

static inline bool knows_32_to_38_or_188(int slot)
{
	return knows_skill_between(slot, 32, 38) || knows_skill((u8)slot, 188);
}

static inline bool knows_one_of_condition_67(u8 slot)
{
	return knows_skill(slot, 75) || knows_skill(slot, 79) ||
	       knows_skill(slot, 102) || knows_skill(slot, 103) ||
	       knows_skill(slot, 125) || knows_skill(slot, 128) ||
	       knows_skill(slot, 131) || knows_skill(slot, 134) ||
	       knows_skill(slot, 137) || knows_skill(slot, 140) ||
	       knows_skill(slot, 143) || knows_skill(slot, 146);
}

static bool is_low_with_32_to_38_or_188(const struct fighter *ally, u8 slot)
{
	return can_act(ally) && knows_32_to_38_or_188(slot) &&
	       ally->mp <= LOW_MP;
}

static bool is_low_with_heavy_spell(const struct fighter *ally, u8 slot)
{
	return can_act(ally) && knows_heavy_spell(slot) && ally->mp <= LOW_MP;
}

static bool is_low_with_39_or_40(const struct fighter *ally, u8 slot)
{
	return can_act(ally) && knows_skill_between(slot, 39, 40) &&
	       ally->mp <= LOW_MP;
}

static bool is_low_with_72_to_79(const struct fighter *ally, u8 slot)
{
	return can_act(ally) && knows_skill_between(slot, 72, 79) &&
	       ally->mp <= LOW_MP;
}

static bool is_low_with_158_to_164(const struct fighter *ally, u8 slot)
{
	return can_act(ally) && knows_skill_between(slot, 158, 164) &&
	       ally->mp <= LOW_MP;
}

static bool can_cast_low_with_32_to_38_or_188(const struct fighter *ally,
					      u8 slot)
{
	return can_cast(ally) && knows_32_to_38_or_188(slot) &&
	       ally->mp <= LOW_MP;
}

static bool can_cast_low_with_heavy_spell(const struct fighter *ally, u8 slot)
{
	return can_cast(ally) && knows_heavy_spell(slot) && ally->mp <= LOW_MP;
}

static bool can_cast_low_with_39_or_40(const struct fighter *ally, u8 slot)
{
	return can_cast(ally) && knows_skill_between(slot, 39, 40) &&
	       ally->mp <= LOW_MP;
}

static bool can_breathe_low_with_72_to_79(const struct fighter *ally, u8 slot)
{
	return can_breathe(ally) && knows_skill_between(slot, 72, 79) &&
	       ally->mp <= LOW_MP;
}

static bool can_breathe_low_with_158_to_164(const struct fighter *ally, u8 slot)
{
	return can_breathe(ally) && knows_skill_between(slot, 158, 164) &&
	       ally->mp <= LOW_MP;
}

int ai_condition_65(void)
{
	return some_other_ally(is_low_with_32_to_38_or_188);
}

int ai_condition_66(void)
{
	return some_other_ally(is_low_with_heavy_spell);
}

int ai_condition_67(int known)
{
	int side = side_with(battle.chooser);
	int slot = battle.first_slot[side];
	int end = slot + battle.count[side];

	for (; slot < end; slot++) {
		const struct fighter *ally = &fighters[slot];

		if (slot == battle.chooser || ally->standing != STANDING_UP ||
		    !can_act(ally))
			continue;
		known = knows_one_of_condition_67(slot);
		if (known && ally->mp <= LOW_MP)
			return true;
	}
	return known;
}

int ai_condition_68(void)
{
	return some_other_ally(is_low_with_39_or_40);
}

int ai_condition_69(void)
{
	return some_other_ally(is_low_with_72_to_79);
}

int ai_condition_70(void)
{
	return some_other_ally(is_low_with_158_to_164);
}

int ai_condition_71(void)
{
	return some_other_ally(can_cast_low_with_32_to_38_or_188);
}

int ai_condition_72(void)
{
	return some_other_ally(can_cast_low_with_heavy_spell);
}

int ai_condition_74(void)
{
	return some_other_ally(can_cast_low_with_39_or_40);
}

int ai_condition_75(void)
{
	return some_other_ally(can_breathe_low_with_72_to_79);
}

int ai_condition_76(void)
{
	return some_other_ally(can_breathe_low_with_158_to_164);
}

int ai_condition_243(void)
{
	return fighters[battle.chooser].mp <= 5;
}
