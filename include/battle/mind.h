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

static inline bool some_foe(bool (*holds)(const struct fighter *))
{
	int side = side_against(battle.chooser);
	int slot = battle.first_slot[side];
	int end = slot + battle.count[side];

	for (; slot < end; slot++) {
		const struct fighter *foe = &fighters[slot];

		if (foe->standing == STANDING_UP && holds(foe))
			return true;
	}
	return false;
}

static inline bool every_foe(bool (*holds)(const struct fighter *))
{
	int side = side_against(battle.chooser);
	int slot = battle.first_slot[side];
	int end = slot + battle.count[side];

	for (; slot < end; slot++) {
		const struct fighter *foe = &fighters[slot];

		if (foe->standing == STANDING_UP && !holds(foe))
			return false;
	}
	return true;
}

int ai_condition_126(void);
int ai_condition_127(void);
int ai_condition_128(void);
int ai_condition_129(void);
int ai_condition_130(void);
int ai_condition_131(void);
int ai_condition_132(void);
int ai_condition_133(void);
int ai_condition_134(void);
int ai_condition_135(void);
int ai_condition_136(void);
int ai_condition_137(void);
int ai_condition_138(void);
int ai_condition_139(void);
int ai_condition_140(void);
int ai_condition_141(void);
int ai_condition_142(void);
int ai_condition_143(void);
int ai_condition_144(void);
int ai_condition_145(void);
int ai_condition_146(void);
int ai_condition_147(void);
int ai_condition_148(void);
int ai_condition_149(void);
int ai_condition_150(void);
int ai_condition_151(void);
int ai_condition_152(void);
int ai_condition_153(void);
int ai_condition_154(void);
int ai_condition_155(void);
int ai_condition_156(void);
int ai_condition_157(void);

#endif
