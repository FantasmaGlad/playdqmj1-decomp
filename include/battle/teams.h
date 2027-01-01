#ifndef BATTLE_TEAMS_H
#define BATTLE_TEAMS_H

#include "types.h"
#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/foe.h"
#include "monster/monster.h"
#include "monster/species.h"

#define MOST_FOES 3
#define STEP_SOUNDS 17
#define TEXT_TABLES 12
#define ADMITTED_SKILLS 180
#define GROUND_VARIANTS 2
#define FORCED_GROUNDS 55
#define DRAWN_GROUNDS 72
#define NO_REQUEST 11

struct network_battle_rules {
	u8 turn_limit;
	u8 bans_skills;
	u8 bans_orders;
};

struct forced_teams {
	u16 allies[MOST_FOES];
	u16 foes[MOST_FOES];
	u16 ally_count;
	u16 foe_count;
};

struct forced_ground {
	u16 variant;
	u16 ground;
};

struct admitted_skills {
	u8 numbers[ADMITTED_SKILLS];
};

struct battle_request {
	u16 foes[MOST_FOES];
	u16 trainer;
	u8 scenery[8];
	u8 foe_count;
	u8 unknown_11;
	u8 surprise;
	u8 unknown_13;
};

struct step_sounds {
	u8 numbers[STEP_SOUNDS];
};

SIZE_IS(struct network_battle_rules, 3);
SIZE_IS(struct forced_teams, 0x10);
SIZE_IS(struct forced_ground, 4);
SIZE_IS(struct admitted_skills, 0xb4);
SIZE_IS(struct battle_request, 0x14);
SIZE_IS(struct step_sounds, 0x11);
FIELD_AT(struct forced_teams, foes, 0x6);
FIELD_AT(struct forced_teams, ally_count, 0xc);
FIELD_AT(struct forced_teams, foe_count, 0xe);
FIELD_AT(struct forced_ground, ground, 0x2);
FIELD_AT(struct battle_request, trainer, 0x6);
FIELD_AT(struct battle_request, foe_count, 0x10);
FIELD_AT(struct battle_request, surprise, 0x12);

extern u32 teams_forced;
extern struct forced_teams forced_teams;
extern struct forced_ground forced_ground;
extern const u8 *const forced_grounds[FORCED_GROUNDS * GROUND_VARIANTS];
extern const u8 *const drawn_grounds[DRAWN_GROUNDS];
extern const u8 shared_ground[];
extern const struct admitted_skills admitted_skills;
extern s8 network_side;
extern struct network_battle_rules network_battle_rules;
extern struct monster exchanged_monsters[FIGHTER_SLOTS];
extern struct battle_request battle_request;
extern s8 arm9_0216f7f0;
extern u32 arm9_0216f7f4;
extern u32 arm9_0216f7f8;
extern const struct step_sounds step_sounds;
extern const struct step_sounds party_step_sounds;
extern void *overlay1_0221ea28;
extern const u8 overlay1_0221b5ac[];
extern const u8 **const arm9_02075c80[TEXT_TABLES];
extern const u16 arm9_02075c68[TEXT_TABLES];

void load_teams(void);
u32 admit_skill(u32 skill);
void arm9_0205c444(int unknown_0, u8 *name, int species, u32 unused);
struct battle_request *arm9_02054368(void);
void arm9_02054a70(void);
void arm9_02054b0c(u8 side, u8 *name);
void arm9_02043d8c(int bank, int table, int entry, u8 *to);
void set_foe_name_suffix(int slot, int suffix);
void draw_opening_skill(u16 slot);
void count_level_gains(u8 slot, u8 level);
u8 wit_of_wisdom(u16 wisdom);
u8 instinct_of_wisdom(u16 wisdom);
void read_fighter_traits(u8 slot);
void overlay1_021c2cb8(u8 slot, u8 unused);
void read_attack_views(u8 slot);
void record_party_bests(void);
u16 draw_random_species(void);
bool overlay1_021dfb54(void);
void *arm9_02068478(int heap, const u8 *path, const u8 **const *tables,
		    const u16 *counts, int count);
u8 *arm9_0206850c(u8 *path, const u8 *name);
bool arm9_02068540(int heap, void **file);
int item_use_message(int item);
int message_of_item_falls(void);
bool load_battle_texts(void);
bool release_battle_texts(void);
u32 species_of_encounter(u16 encounter);
void load_enemy(u8 slot, u16 foe);
const struct trainer *find_trainer(u16 trainer);

static inline bool are_foes_drawn(void)
{
	return !overlay1_021dfb54() || arm9_0216f7f8 == NO_REQUEST ||
	       arm9_0216f7f4 == NO_REQUEST;
}

static inline bool refuses_scouting(u16 species)
{
	return species == 174 || (species >= 336 && species <= 344);
}

static inline bool foes_are_of_one_species(void)
{
	switch (battle.count[1]) {
	case 2:
		return foe_species[0] == foe_species[1];
	case 3:
		return foe_species[0] == foe_species[1] &&
		       foe_species[0] == foe_species[2];
	default:
		return false;
	}
}

#endif
