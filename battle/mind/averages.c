#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/mind_conditions.h"
#include "battle/sides.h"
#include "skill/skill.h"

static int attack_of(const struct fighter *fighter)
{
	return fighter->attack;
}

static int defence_of(const struct fighter *fighter)
{
	return fighter->defence;
}

static int agility_of(const struct fighter *fighter)
{
	return fighter->agility;
}

static int wisdom_of(const struct fighter *fighter)
{
	return fighter->wisdom;
}

static int mp_of(const struct fighter *fighter)
{
	return fighter->mp;
}

static int candidate_resistance_of(const struct fighter *fighter)
{
	return fighter->resistances[skill_element(battle.candidate)];
}

static bool is_not_blinded(const struct fighter *fighter)
{
	return !fighter->blinded;
}

static inline void add_up(int side, int (*measure)(const struct fighter *),
			  bool (*counts)(const struct fighter *), u16 *total,
			  u16 *count)
{
	int slot = battle.first_slot[side];
	int end = slot + battle.count[side];

	for (; slot < end; slot++) {
		const struct fighter *fighter = &fighters[slot];

		if (fighter->standing == STANDING_UP &&
		    (!counts || counts(fighter))) {
			(*count)++;
			*total += measure(fighter);
		}
	}
}

static int mean_of(int total, int count)
{
	return total / count;
}

static inline int mean_of_foes(int (*measure)(const struct fighter *))
{
	u16 total = 0;
	u16 count = 0;

	add_up(side_against(battle.chooser), measure, NULL, &total, &count);
	return mean_of(total, count);
}

static u32 unsigned_quotient(u32 total, u32 count)
{
	return total / count;
}

static inline u16 unsigned_mean(int side,
				int (*measure)(const struct fighter *),
				bool (*counts)(const struct fighter *))
{
	u16 total = 0;
	u16 count = 0;

	add_up(side, measure, counts, &total, &count);
	return unsigned_quotient(total, count);
}

static inline u16 mean_foe_candidate_resistance(void)
{
	return unsigned_mean(side_against(battle.chooser),
			     candidate_resistance_of, NULL);
}

int ai_condition_167(void)
{
	u16 total = 0;
	u16 count = 0;

	add_up(side_against(battle.chooser), mp_of, NULL, &total, &count);
	return !total;
}

int ai_condition_168(void)
{
	return mean_of_foes(defence_of) == 1;
}

int ai_condition_169(void)
{
	return mean_of_foes(agility_of) == 1;
}

int ai_condition_170(void)
{
	return mean_of_foes(wisdom_of) == 1;
}

int ai_condition_171(void)
{
	u16 attack = unsigned_mean(side_with(battle.chooser), attack_of, NULL);
	u16 defence =
		unsigned_mean(side_against(battle.chooser), defence_of, NULL);

	return defence >= (u16)(attack * 2);
}

int ai_condition_172(void)
{
	u16 own = unsigned_mean(side_with(battle.chooser), agility_of, NULL);
	u16 foes =
		unsigned_mean(side_against(battle.chooser), agility_of, NULL);

	return foes >= own;
}

int ai_condition_173(void)
{
	u16 defence =
		unsigned_mean(side_with(battle.chooser), defence_of, NULL);
	u16 attack = unsigned_mean(side_against(battle.chooser), attack_of,
				   is_not_blinded);

	return defence * 2 <= attack;
}

int ai_condition_174(void)
{
	return mean_foe_candidate_resistance() == 0;
}

int ai_condition_175(void)
{
	return mean_foe_candidate_resistance() >= 3;
}

int ai_condition_176(void)
{
	return mean_foe_candidate_resistance() >= 5;
}
