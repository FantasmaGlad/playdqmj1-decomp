#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/mind.h"

static inline bool knows_skill_between(int slot, int first, int last)
{
	int skill;

	for (skill = first; skill <= last; skill++) {
		if (knows_skill((u8)slot, skill))
			return true;
	}
	return false;
}

static bool knows_heavy_spell(int slot)
{
	return knows_skill_between(slot, 3, 4) ||
	       knows_skill_between(slot, 7, 8) ||
	       knows_skill_between(slot, 11, 12) ||
	       knows_skill_between(slot, 15, 16) ||
	       knows_skill_between(slot, 19, 20) ||
	       knows_skill_between(slot, 23, 24) ||
	       knows_skill_between(slot, 29, 30) || knows_skill((u8)slot, 81);
}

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

static inline void ask_skills_between(int slot, int first, int last)
{
	int skill;

	for (skill = first; skill <= last; skill++)
		knows_skill((u8)slot, skill);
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
