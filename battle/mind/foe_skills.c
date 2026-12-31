#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/mind_conditions.h"
#include "battle/mind_fighters.h"
#include "battle/mind_sides.h"
#include "battle/sides.h"

static bool knows_blow(int slot)
{
	return knows_skill_between(slot, 0, 24) ||
	       knows_skill_between(slot, 72, 79) || knows_skill((u8)slot, 81) ||
	       knows_skill_between(slot, 84, 106) ||
	       knows_skill_between(slot, 109, 146) ||
	       knows_skill_between(slot, 153, 157) ||
	       knows_skill((u8)slot, 193) || knows_skill((u8)slot, 229) ||
	       knows_skill((u8)slot, 233) || knows_skill((u8)slot, 234);
}

static bool knows_power(int slot)
{
	return knows_skill_between(slot, 1, 24) || knows_skill((u8)slot, 32) ||
	       knows_skill((u8)slot, 33) || knows_skill((u8)slot, 35) ||
	       knows_skill((u8)slot, 164) || knows_skill((u8)slot, 181);
}

static bool knows_spell_or_breath(int slot)
{
	return knows_skill_between(slot, 1, 24) ||
	       knows_skill_between(slot, 1, 82) ||
	       knows_skill_between(slot, 153, 157) ||
	       knows_skill((u8)slot, 173) || knows_skill((u8)slot, 187) ||
	       knows_skill((u8)slot, 188);
}

static bool knows_skill_up_to_197(int slot)
{
	return knows_skill_between(slot, 1, 197);
}

static bool knows_late_spell(int slot)
{
	return knows_skill((u8)slot, 81) || knows_skill((u8)slot, 82) ||
	       knows_skill((u8)slot, 187) || knows_skill((u8)slot, 188);
}

static bool knows_spell(int slot)
{
	return knows_skill_between(slot, 1, 24) ||
	       knows_skill_between(slot, 29, 70) || knows_late_spell(slot);
}

static bool may_cast_spell(int slot)
{
	return !fighters[slot].spell_sealed && knows_spell(slot);
}

static bool knows_breath_from_72_to_79(int slot)
{
	return knows_skill_between(slot, 72, 79);
}

static bool knows_breath(int slot)
{
	return knows_breath_from_72_to_79(slot) ||
	       knows_skill_between(slot, 153, 157) ||
	       knows_skill((u8)slot, 173);
}

static bool may_breathe(int slot)
{
	return !fighters[slot].breath_sealed && knows_breath(slot);
}

static bool may_breathe_from_72_to_79(int slot)
{
	return !fighters[slot].breath_sealed &&
	       knows_breath_from_72_to_79(slot);
}

static bool knows_skill_from_158_to_164(int slot)
{
	return knows_skill_between(slot, 158, 164);
}

static bool may_use_skill_from_158_to_164(int slot)
{
	return !fighters[slot].dance_sealed &&
	       knows_skill_from_158_to_164(slot);
}

static bool is_unsealed_without_late_spell(int slot)
{
	if (fighters[slot].spell_sealed)
		return false;
	ask_skills_between(slot, 1, 24);
	ask_skills_between(slot, 29, 70);
	return !knows_late_spell(slot);
}

static bool is_unsealed_without_skill_173(int slot)
{
	if (fighters[slot].breath_sealed)
		return false;
	ask_skills_between(slot, 72, 79);
	ask_skills_between(slot, 153, 157);
	return !knows_skill((u8)slot, 173);
}

static int mean_of(int total, int count)
{
	return total / count;
}

static inline int mean_tier_17(bool (*counts)(int slot))
{
	int side = side_against(battle.chooser);
	int slot = battle.first_slot[side];
	int end = slot + battle.count[side];
	u16 total = 0;
	u16 count = 0;

	for (; slot < end; slot++) {
		if (fighters[slot].standing == STANDING_UP && counts(slot)) {
			count++;
			total += fighters[slot].resistances[17];
		}
	}
	return mean_of(total, count);
}

int ai_condition_184(void)
{
	return some_foe_slot(knows_heavy_spell);
}

int ai_condition_185(void)
{
	return !some_foe_slot(knows_blow);
}

int ai_condition_186(void)
{
	return !some_foe_slot(knows_power);
}

int ai_condition_187(void)
{
	return !some_foe_slot(knows_spell_or_breath);
}

int ai_condition_188(void)
{
	return !some_foe_slot(knows_skill_up_to_197);
}

int ai_condition_190(void)
{
	return !some_foe_slot(knows_spell);
}

int ai_condition_191(void)
{
	return !some_foe_slot(may_cast_spell);
}

int ai_condition_192(void)
{
	return mean_tier_17(is_unsealed_without_late_spell) >= 5;
}

int ai_condition_193(void)
{
	return !some_foe_slot(knows_breath);
}

int ai_condition_194(void)
{
	return !some_foe_slot(may_breathe);
}

int ai_condition_195(void)
{
	return mean_tier_17(is_unsealed_without_skill_173) >= 5;
}

int ai_condition_196(void)
{
	return !some_foe_slot(knows_breath_from_72_to_79);
}

int ai_condition_197(void)
{
	return !some_foe_slot(may_breathe_from_72_to_79);
}

int ai_condition_199(void)
{
	return !some_foe_slot(knows_skill_from_158_to_164);
}

int ai_condition_200(void)
{
	return !some_foe_slot(may_use_skill_from_158_to_164);
}
