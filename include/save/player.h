#ifndef SAVE_PLAYER_H
#define SAVE_PLAYER_H

#include "types.h"
#include "monster/monster.h"

#define PARTY_SIZE 3
#define POCKET_PLACES 16
#define BAG_ITEMS 256
#define SPECIES_FLAG_BYTES 45
#define GROUP_FLAG_BYTES 24
#define GROUP_RANK_BYTES 97
#define STOCK_ENTRIES 29
#define OFFERS 50
#define CONSOLES_MET 3
#define CONSOLE_ADDRESS 6
#define EVENT_FLAG_WORDS 16
#define EVENT_VARIABLES 64

enum field_skill {
	FIELD_SKILL_202 = 1,
	FIELD_SKILL_201 = 2,
	FIELD_SKILL_200 = 4,
	FIELD_SKILL_205 = 8,
};

struct play_time {
	u32 frames : 6;
	u32 seconds : 6;
	u32 minutes : 6;
	u32 hours : 14;
};

struct player {
	u8 name[NAME_LENGTH];
	u8 unknown_00b;
	u32 gold;
	u32 savings;
	u8 pocket[POCKET_PLACES];
	u8 bag[BAG_ITEMS];
	u8 collected;
	u8 unknown_125;
	u8 unknown_126[2];
	struct play_time play_time;
	u8 party_size;
	u8 monster_count;
	u8 party[PARTY_SIZE];
	u8 species_met[SPECIES_FLAG_BYTES];
	u8 species_defeated[SPECIES_FLAG_BYTES];
	u8 species_owned[SPECIES_FLAG_BYTES];
	u8 groups_known[GROUP_FLAG_BYTES];
	u8 group_ranks[GROUP_RANK_BYTES];
	u8 unknown_231[3];
	u32 best_strength;
	u8 best_level;
	u8 unknown_239;
	u8 unknown_23a;
	u8 field_skills;
	u8 next_gender;
	u8 goes_unnoticed;
	u8 unknown_23e;
	u8 unknown_23f;
	u16 unknown_240[4];
	u8 unknown_248[4];
	u32 unknown_24c;
	u32 unknown_250;
	u32 unknown_254;
	u32 unknown_258;
	u32 unknown_25c;
	u32 syntheses;
	s32 goal_progress;
	s32 goal;
	u16 hunted_species;
	u16 hunted_count;
	u32 unknown_270;
	u8 unknown_274[8];
	u8 unknown_27c[3];
	u8 unknown_27f;
	u32 stocked[STOCK_ENTRIES];
	u32 offers_open[OFFERS];
	u32 offers_seen[OFFERS];
	u8 unknown_484;
	u8 unknown_485[3];
	u32 stocked_hours;
	u32 stocked_minutes;
	u32 stocked_seconds;
	s8 reserve_size;
	u8 unknown_495;
	s16 reserve[PARTY_SIZE];
	u8 unknown_49c;
	u8 unknown_49d;
	u8 unknown_49e;
	u8 unknown_49f;
	u8 unknown_4a0[0x1c];
	u32 unknown_4bc;
	u8 unknown_4c0[8];
	u8 unknown_4c8;
	u8 consoles[CONSOLES_MET][CONSOLE_ADDRESS];
	u8 unknown_4db[6];
	u8 unknown_4e1[3];
};

SIZE_IS(struct play_time, 4);
SIZE_IS(struct player, 0x4e4);
FIELD_AT(struct player, name, 0x0);
FIELD_AT(struct player, gold, 0xc);
FIELD_AT(struct player, savings, 0x10);
FIELD_AT(struct player, pocket, 0x14);
FIELD_AT(struct player, bag, 0x24);
FIELD_AT(struct player, collected, 0x124);
FIELD_AT(struct player, play_time, 0x128);
FIELD_AT(struct player, party_size, 0x12c);
FIELD_AT(struct player, monster_count, 0x12d);
FIELD_AT(struct player, party, 0x12e);
FIELD_AT(struct player, species_met, 0x131);
FIELD_AT(struct player, species_defeated, 0x15e);
FIELD_AT(struct player, species_owned, 0x18b);
FIELD_AT(struct player, groups_known, 0x1b8);
FIELD_AT(struct player, group_ranks, 0x1d0);
FIELD_AT(struct player, best_strength, 0x234);
FIELD_AT(struct player, best_level, 0x238);
FIELD_AT(struct player, field_skills, 0x23b);
FIELD_AT(struct player, next_gender, 0x23c);
FIELD_AT(struct player, goes_unnoticed, 0x23d);
FIELD_AT(struct player, syntheses, 0x260);
FIELD_AT(struct player, goal_progress, 0x264);
FIELD_AT(struct player, goal, 0x268);
FIELD_AT(struct player, hunted_species, 0x26c);
FIELD_AT(struct player, hunted_count, 0x26e);
FIELD_AT(struct player, stocked, 0x280);
FIELD_AT(struct player, offers_open, 0x2f4);
FIELD_AT(struct player, offers_seen, 0x3bc);
FIELD_AT(struct player, stocked_hours, 0x488);
FIELD_AT(struct player, stocked_minutes, 0x48c);
FIELD_AT(struct player, stocked_seconds, 0x490);
FIELD_AT(struct player, reserve_size, 0x494);
FIELD_AT(struct player, reserve, 0x496);
FIELD_AT(struct player, consoles, 0x4c9);

extern struct player player;
extern u32 event_flags[EVENT_FLAG_WORDS];
extern u8 event_variables[EVENT_VARIABLES];

void reset_player(int keeps_name);
void advance_play_time(void);
u8 event_variable(int variable);
u8 set_event_variable(int variable, u8 value);
u8 *event_variable_table(void);
bool event_flag(int flag);
bool set_event_flag(int flag, int value);
u32 *event_flag_table(void);
void clear_events(void);
void mark_species_met(u16 species);
void mark_species_defeated(u16 species);
void mark_species_bred(u16 species);
void mark_species_owned(u16 species);
bool is_species_met(u16 species);
bool is_species_defeated(u16 species);
bool is_species_bred(u16 species);
bool is_species_owned(u16 species);
bool is_group_known(u16 group);
u32 known_group_rank(u16 group);
int join_reserve(s16 index);
void leave_reserve(int index);
void leave_party(int rank);
bool arm9_02063fb8(s16 index);

#endif
