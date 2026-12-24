#ifndef BATTLE_MIND_H
#define BATTLE_MIND_H

#include "types.h"
#include "battle/battle.h"

#define CONDITION_COUNT 320
#define RULES_PER_GROUP 40
#define TACTIC_COLUMNS 4
#define NO_RULE 0xffff
#define SCORE_FORBIDDEN (-0x8000)

struct mind_rule {
	u16 condition;
	s16 score_if_true;
	s16 score_if_false;
};

struct mind_tables {
	const u8 (*known_conditions)[WIT_LEVELS];
	const u8 *groups;
	const struct mind_rule (*rules)[RULES_PER_GROUP];
	const s16 (*scores)[TACTIC_COLUMNS];
};

SIZE_IS(struct mind_rule, 6);
SIZE_IS(struct mind_tables, 0x10);
FIELD_AT(struct mind_rule, score_if_true, 0x2);
FIELD_AT(struct mind_rule, score_if_false, 0x4);
FIELD_AT(struct mind_tables, groups, 0x4);
FIELD_AT(struct mind_tables, rules, 0x8);
FIELD_AT(struct mind_tables, scores, 0xc);

typedef int (*condition_fn)(void);

extern struct mind_tables mind_tables;
extern const condition_fn conditions[CONDITION_COUNT];

#endif
