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

static inline bool some_of(int side, bool (*holds)(const struct fighter *))
{
	int slot = battle.first_slot[side];
	int end = slot + battle.count[side];

	for (; slot < end; slot++) {
		const struct fighter *fighter = &fighters[slot];

		if (fighter->standing == STANDING_UP && holds(fighter))
			return true;
	}
	return false;
}

static inline bool every_of(int side, bool (*holds)(const struct fighter *))
{
	int slot = battle.first_slot[side];
	int end = slot + battle.count[side];

	for (; slot < end; slot++) {
		const struct fighter *fighter = &fighters[slot];

		if (fighter->standing == STANDING_UP && !holds(fighter))
			return false;
	}
	return true;
}

static inline bool some_foe(bool (*holds)(const struct fighter *))
{
	return some_of(side_against(battle.chooser), holds);
}

static inline bool every_foe(bool (*holds)(const struct fighter *))
{
	return every_of(side_against(battle.chooser), holds);
}

static inline bool some_ally(bool (*holds)(const struct fighter *))
{
	return some_of(side_with(battle.chooser), holds);
}

static inline bool every_ally(bool (*holds)(const struct fighter *))
{
	return every_of(side_with(battle.chooser), holds);
}

static inline bool
every_ally_standing_or_not(bool (*holds)(const struct fighter *))
{
	int side = side_with(battle.chooser);
	int slot = battle.first_slot[side];
	int end = slot + battle.count[side];

	for (; slot < end; slot++) {
		const struct fighter *ally = &fighters[slot];

		if (!holds(ally))
			return false;
	}
	return true;
}

static inline u8 count_allies(bool (*holds)(const struct fighter *))
{
	int side = side_with(battle.chooser);
	int slot = battle.first_slot[side];
	int end = slot + battle.count[side];
	u8 found = 0;

	for (; slot < end; slot++) {
		const struct fighter *ally = &fighters[slot];

		if (ally->standing == STANDING_UP && holds(ally))
			found++;
	}
	return found;
}

static inline bool some_other_ally(bool (*holds)(const struct fighter *, u8))
{
	int side = side_with(battle.chooser);
	int slot = battle.first_slot[side];
	int end = slot + battle.count[side];

	for (; slot < end; slot++) {
		const struct fighter *ally = &fighters[slot];

		if (slot != battle.chooser && ally->standing == STANDING_UP &&
		    holds(ally, slot))
			return true;
	}
	return false;
}

static inline bool some_slot_of(int side, bool (*holds)(int slot))
{
	int slot = battle.first_slot[side];
	int end = slot + battle.count[side];

	for (; slot < end; slot++) {
		if (fighters[slot].standing == STANDING_UP && holds(slot))
			return true;
	}
	return false;
}

static inline bool some_foe_slot(bool (*holds)(int slot))
{
	return some_slot_of(side_against(battle.chooser), holds);
}

static inline int side_across(void)
{
	return side_of(first_slot_of(battle.chooser + SLOTS_PER_SIDE));
}

static inline bool knows_skill_between(int slot, int first, int last)
{
	int skill;

	for (skill = first; skill <= last; skill++) {
		if (knows_skill((u8)slot, skill))
			return true;
	}
	return false;
}

static inline bool knows_heavy_spell(int slot)
{
	return knows_skill_between(slot, 3, 4) ||
	       knows_skill_between(slot, 7, 8) ||
	       knows_skill_between(slot, 11, 12) ||
	       knows_skill_between(slot, 15, 16) ||
	       knows_skill_between(slot, 19, 20) ||
	       knows_skill_between(slot, 23, 24) ||
	       knows_skill_between(slot, 29, 30) || knows_skill((u8)slot, 81);
}

int ai_condition_60(void);
int ai_condition_61(void);
int ai_condition_62(void);
int ai_condition_63(void);
int ai_condition_64(void);
int ai_condition_65(void);
int ai_condition_66(void);
int ai_condition_67(int known);
int ai_condition_68(void);
int ai_condition_69(void);
int ai_condition_70(void);
int ai_condition_71(void);
int ai_condition_72(void);
int ai_condition_73(void);
int ai_condition_74(void);
int ai_condition_75(void);
int ai_condition_76(void);
int ai_condition_77(void);
int ai_condition_78(void);
int ai_condition_79(void);
int ai_condition_80(void);
int ai_condition_81(void);
int ai_condition_82(void);
int ai_condition_83(void);
int ai_condition_84(void);
int ai_condition_85(void);
int ai_condition_86(void);
int ai_condition_87(void);
int ai_condition_88(void);
int ai_condition_89(void);
int ai_condition_90(void);
int ai_condition_91(void);
int ai_condition_92(void);
int ai_condition_93(void);
int ai_condition_94(void);
int ai_condition_95(void);
int ai_condition_96(void);
int ai_condition_97(void);
int ai_condition_98(void);
int ai_condition_99(void);
int ai_condition_100(void);
int ai_condition_101(void);
int ai_condition_102(void);
int ai_condition_103(void);
int ai_condition_104(void);
int ai_condition_105(void);
int ai_condition_106(void);
int ai_condition_107(void);
int ai_condition_108(void);
int ai_condition_109(void);
int ai_condition_110(void);
int ai_condition_111(void);
int ai_condition_112(void);
int ai_condition_113(void);
int ai_condition_114(void);
int ai_condition_115(void);
int ai_condition_116(void);
int ai_condition_117(void);
int ai_condition_118(void);
int ai_condition_119(void);
int ai_condition_120(void);
int ai_condition_121(void);
int ai_condition_122(void);
int ai_condition_123(void);
int ai_condition_124(void);
int ai_condition_125(void);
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
int ai_condition_181(void);
int ai_condition_182(void);
int ai_condition_183(void);
int ai_condition_184(void);
int ai_condition_185(void);
int ai_condition_186(void);
int ai_condition_187(void);
int ai_condition_188(void);
int ai_condition_189(void);
int ai_condition_190(void);
int ai_condition_191(void);
int ai_condition_192(void);
int ai_condition_193(void);
int ai_condition_194(void);
int ai_condition_195(void);
int ai_condition_196(void);
int ai_condition_253(void);
int ai_condition_254(void);
int ai_condition_255(void);
int ai_condition_256(void);
int ai_condition_257(void);
int ai_condition_258(void);
int ai_condition_259(void);
int ai_condition_260(void);
int ai_condition_261(void);
int ai_condition_262(void);
int ai_condition_263(void);
int ai_condition_264(void);
int ai_condition_265(void);
int ai_condition_266(void);
int ai_condition_267(void);
int ai_condition_268(void);
int ai_condition_269(void);
int ai_condition_270(void);
int ai_condition_271(void);
int ai_condition_272(void);
int ai_condition_273(void);
int ai_condition_274(void);
int ai_condition_275(void);
int ai_condition_276(void);
int ai_condition_277(void);
int ai_condition_278(void);
int ai_condition_279(void);
int ai_condition_280(void);
int ai_condition_281(void);

#endif
