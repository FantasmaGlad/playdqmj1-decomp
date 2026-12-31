#ifndef MONSTER_SYNTHESIS_H
#define MONSTER_SYNTHESIS_H

#include "types.h"
#include "monster/monster.h"

#define CHILD_PARENTS 2
#define SUGGESTIONS 3
#define OFFERED_GROUPS 32
#define EVOLVED_GROUPS 8
#define RECIPE_GRANDPARENTS 4

struct pair_recipe {
	s16 first;
	s16 second;
	s16 result;
};

struct grandparent_recipe {
	s16 child;
	s16 grandparents[RECIPE_GRANDPARENTS];
};

struct suggestion {
	s16 species;
	u8 first;
	u8 second;
	u8 library_number;
	u8 unknown_05;
};

struct offered_group {
	s16 group;
	u8 points;
	u8 unknown_3;
};

SIZE_IS(struct pair_recipe, 6);
SIZE_IS(struct grandparent_recipe, 0xa);
SIZE_IS(struct suggestion, 6);
SIZE_IS(struct offered_group, 4);
FIELD_AT(struct pair_recipe, result, 0x4);
FIELD_AT(struct grandparent_recipe, grandparents, 0x2);
FIELD_AT(struct suggestion, first, 0x2);
FIELD_AT(struct suggestion, second, 0x3);
FIELD_AT(struct suggestion, library_number, 0x4);
FIELD_AT(struct offered_group, points, 0x2);
FIELD_AT(struct offered_group, unknown_3, 0x3);

extern const struct pair_recipe family_recipes[];
extern const struct grandparent_recipe grandparent_recipes[];
extern const struct pair_recipe overlay0_021d9f38[];
extern const struct pair_recipe species_recipes[];
extern u8 evolved_group_count;
extern struct offered_group offered_groups[OFFERED_GROUPS];
extern u8 offered_group_count;
extern struct monster *child_parents[CHILD_PARENTS];
extern struct monster child_monster;
extern u8 suggestion_slot;
extern struct suggestion suggestions[SUGGESTIONS];
extern s8 matched_grandparent_count;
extern u32 matched_grandparents[RECIPE_GRANDPARENTS];
extern struct monster *second_offered_parent;
extern struct monster *first_offered_parent;
extern u8 evolved_groups[EVOLVED_GROUPS];

u8 overlay0_0218c344(int first, int second);
int family_recipe_child(int species, int family);
int species_recipe_child(int first, int second);
int overlay0_0218c4b8(int child, int species);
int grandparent_recipe_child(const struct monster *first,
			     const struct monster *second);
void match_grandparent(const s16 *grandparents, int species);
int overlay0_0218c0a8(int first, int second, int rank);

void suggest_children(void);
int suggested_child(int first, int second, int rank);
struct suggestion *suggestion_at(int rank);

void make_child(int species, struct monster *first, struct monster *second);
void place_child_of_pair(int first, int second, int species);
void place_child_replacing(int index, int species, struct monster *first,
			   struct monster *second);
void offer_groups_of_pair(int first, int second, int species);
void insert_child(void);
void overlay0_0219a7dc(u8 index);

void offer_child_groups(int species, struct monster *first,
			struct monster *second);
u8 count_offered_groups(void);
struct offered_group *offered_group_at(int place);
void offer_group(int group, int points);
void offer_evolved_groups(void);
void overlay0_0218d480(void);
void confirm_child_groups(const s8 *choices);

#endif
