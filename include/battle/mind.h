#ifndef BATTLE_MIND_H
#define BATTLE_MIND_H

#include "types.h"
#include "battle/battle.h"
#include "battle/battle_states.h"
#include "battle/fighter.h"
#include "battle/sides.h"

#define RULES_PER_GROUP 40
#define TACTIC_COLUMNS 4
#define NO_RULE 0xffff
#define PATTERN_RANKS 6
#define SCORE_FORBIDDEN (-0x8000)

struct mind_rule {
	u16 condition;
	s16 score_if_true;
	s16 score_if_false;
};

struct mind_tables {
	const u8 *known_conditions;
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

extern struct mind_tables mind_tables;
extern const u32 pattern_weights[4][PATTERN_RANKS];
extern const u8 items_by_habit[][CARRIED_ITEMS];
extern const u8 mind_rules_path[];
extern const u8 mind_groups_path[];
extern const u8 mind_scores_path[];
extern const u8 known_conditions_path[];

void choose_skill(int slot);
void choose_skill_again(int slot);
void score_skill(int candidate_rank);
void sort_candidates(void);
bool is_attack_favoured(void);
void start_patterns(void);
void choose_by_pattern(int slot, bool outside_planning);
void follow_pattern(int slot);
int pattern_0_rank(void);
int pattern_1_rank(void);
int pattern_2_rank(void);
int pattern_3_rank(void);
int pattern_4_rank(int slot);
int pattern_5_rank(int slot);
int pattern_6_rank(int slot);
void give_master_items(void);
void choose_for_master(void);
s16 estimate_healing(int skill, int caster, int target);

static inline bool chooses_by_wit(void)
{
	return plays_both_sides() ||
	       first_slot_of(battle.chooser) == battle.first_slot[0];
}

static inline bool chooser_has_none(void)
{
	const struct fighter *self = &fighters[battle.chooser];

	if (chooses_by_wit())
		return !self->wit;
	return !self->instinct;
}

static inline bool is_scouting(int slot)
{
	int side = side_of(slot);

	return battle.scouting[side] == SCOUTING_CHOSEN ||
	       battle.scouting[side] == SCOUTING_UNDER_WAY;
}

static inline bool is_noticed(bool found)
{
	return found && !(chooser_has_none() && draw_for_battle() % 100 < 10);
}

#endif
