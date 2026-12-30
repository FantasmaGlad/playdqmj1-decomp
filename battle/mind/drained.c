#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/mind.h"

#define DRAINED_MP 20

static inline bool can_act(const struct fighter *ally)
{
	return !ally->asleep && !ally->confused && !ally->paralysed;
}

static inline bool can_cast(const struct fighter *ally)
{
	return can_act(ally) && !ally->spell_sealed;
}

static inline bool knows_32_to_38_or_188(u8 slot)
{
	return knows_skill(slot, 32) || knows_skill(slot, 33) ||
	       knows_skill(slot, 34) || knows_skill(slot, 35) ||
	       knows_skill(slot, 36) || knows_skill(slot, 37) ||
	       knows_skill(slot, 38) || knows_skill(slot, 188);
}

static inline bool knows_one_of_condition_66(u8 slot)
{
	return knows_skill(slot, 3) || knows_skill(slot, 4) ||
	       knows_skill(slot, 7) || knows_skill(slot, 8) ||
	       knows_skill(slot, 11) || knows_skill(slot, 12) ||
	       knows_skill(slot, 15) || knows_skill(slot, 16) ||
	       knows_skill(slot, 19) || knows_skill(slot, 20) ||
	       knows_skill(slot, 23) || knows_skill(slot, 24) ||
	       knows_skill(slot, 29) || knows_skill(slot, 30) ||
	       knows_skill(slot, 81);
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

static inline bool knows_39_or_40(u8 slot)
{
	return knows_skill(slot, 39) || knows_skill(slot, 40);
}

static inline bool knows_72_to_79(u8 slot)
{
	return knows_skill(slot, 72) || knows_skill(slot, 73) ||
	       knows_skill(slot, 74) || knows_skill(slot, 75) ||
	       knows_skill(slot, 76) || knows_skill(slot, 77) ||
	       knows_skill(slot, 78) || knows_skill(slot, 79);
}

static inline bool knows_158_to_164(u8 slot)
{
	return knows_skill(slot, 158) || knows_skill(slot, 159) ||
	       knows_skill(slot, 160) || knows_skill(slot, 161) ||
	       knows_skill(slot, 162) || knows_skill(slot, 163) ||
	       knows_skill(slot, 164);
}

static bool is_drained_with_32_to_38_or_188(const struct fighter *ally, u8 slot)
{
	return can_act(ally) && knows_32_to_38_or_188(slot) &&
	       ally->mp <= DRAINED_MP;
}

static bool is_drained_for_condition_66(const struct fighter *ally, u8 slot)
{
	return can_act(ally) && knows_one_of_condition_66(slot) &&
	       ally->mp <= DRAINED_MP;
}

static bool is_drained_with_39_or_40(const struct fighter *ally, u8 slot)
{
	return can_act(ally) && knows_39_or_40(slot) && ally->mp <= DRAINED_MP;
}

static bool is_drained_with_72_to_79(const struct fighter *ally, u8 slot)
{
	return can_act(ally) && knows_72_to_79(slot) && ally->mp <= DRAINED_MP;
}

static bool is_drained_with_158_to_164(const struct fighter *ally, u8 slot)
{
	return can_act(ally) && knows_158_to_164(slot) &&
	       ally->mp <= DRAINED_MP;
}

static bool
is_unsealed_and_drained_with_32_to_38_or_188(const struct fighter *ally,
					     u8 slot)
{
	return can_cast(ally) && knows_32_to_38_or_188(slot) &&
	       ally->mp <= DRAINED_MP;
}

static bool is_unsealed_and_drained_for_condition_66(const struct fighter *ally,
						     u8 slot)
{
	return can_cast(ally) && knows_one_of_condition_66(slot) &&
	       ally->mp <= DRAINED_MP;
}

static bool is_unsealed_and_drained_with_39_or_40(const struct fighter *ally,
						  u8 slot)
{
	return can_cast(ally) && knows_39_or_40(slot) && ally->mp <= DRAINED_MP;
}

int ai_condition_65(void)
{
	return some_other_ally(is_drained_with_32_to_38_or_188);
}

int ai_condition_66(void)
{
	return some_other_ally(is_drained_for_condition_66);
}

int ai_condition_67(int known)
{
	int side = !side_against(battle.chooser);
	int slot = battle.first_slot[side];
	int end = slot + battle.count[side];

	for (; slot < end; slot++) {
		const struct fighter *ally = &fighters[slot];

		if (slot == battle.chooser || ally->standing != STANDING_UP ||
		    !can_act(ally))
			continue;
		known = knows_one_of_condition_67(slot);
		if (known && ally->mp <= DRAINED_MP)
			return true;
	}
	return known;
}

int ai_condition_68(void)
{
	return some_other_ally(is_drained_with_39_or_40);
}

int ai_condition_69(void)
{
	return some_other_ally(is_drained_with_72_to_79);
}

int ai_condition_70(void)
{
	return some_other_ally(is_drained_with_158_to_164);
}

int ai_condition_71(void)
{
	return some_other_ally(is_unsealed_and_drained_with_32_to_38_or_188);
}

int ai_condition_72(void)
{
	return some_other_ally(is_unsealed_and_drained_for_condition_66);
}

int ai_condition_74(void)
{
	return some_other_ally(is_unsealed_and_drained_with_39_or_40);
}
