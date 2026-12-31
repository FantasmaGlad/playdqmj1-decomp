#ifndef BATTLE_TENSION_RANKING_H
#define BATTLE_TENSION_RANKING_H

#include "types.h"
#include "battle/fighter.h"
#include "battle/target.h"

struct tense_choice {
	int resistance;
	int tension;
	int score;
	int tie;
	u8 target;
};

SIZE_IS(struct tense_choice, 0x14);

typedef bool (*tense_tie_fn)(const struct tense_choice *best,
			     const struct fighter *fighter);

static inline bool is_tenser(const struct tense_choice *best,
			     const struct fighter *fighter, int element,
			     tense_tie_fn wins_tie)
{
	if (best->resistance != fighter->resistances[element])
		return best->resistance > fighter->resistances[element];
	if (best->tension != fighter->tension)
		return best->tension < fighter->tension;
	return wins_tie(best, fighter);
}

static inline bool wins_by_hp(const struct tense_choice *best,
			      const struct fighter *fighter)
{
	return wins_or_draws(fighter->hp, best->score);
}

static inline s16 attack_and_hp(const struct fighter *fighter)
{
	return fighter->attack + fighter->hp * 2;
}

static inline bool wins_by_attack_and_hp(const struct tense_choice *best,
					 const struct fighter *fighter)
{
	s16 score = attack_and_hp(fighter);

	if (best->score != score)
		return best->score < score;
	return wins_or_draws(fighter->attack, best->tie);
}

#endif
