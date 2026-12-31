#ifndef BATTLE_FOE_H
#define BATTLE_FOE_H

#include "types.h"
#include "monster/encounter.h"

struct trainer_item {
	u8 unknown_0;
	u8 odds;
	u16 item;
};

struct trainer {
	u8 model;
	u8 unknown_01[3];
	u8 scouting_habit;
	u8 item_habit;
	u8 unknown_06[2];
	union {
		struct trainer_item item;
		u32 item_word;
	};
	u32 gold;
	u8 strengthening_kinds[3];
	u8 unknown_13;
};

struct foe_tables {
	void *encounter_file;
	const struct encounter *encounters;
	void *trainer_file;
	const struct trainer *trainers;
};

SIZE_IS(struct trainer_item, 4);
SIZE_IS(struct trainer, 0x14);
SIZE_IS(struct foe_tables, 0x10);
FIELD_AT(struct trainer, model, 0x0);
FIELD_AT(struct trainer, scouting_habit, 0x4);
FIELD_AT(struct trainer, item_habit, 0x5);
FIELD_AT(struct trainer, item, 0x8);
FIELD_AT(struct trainer, gold, 0xc);
FIELD_AT(struct trainer, strengthening_kinds, 0x10);
FIELD_AT(struct trainer_item, odds, 0x1);
FIELD_AT(struct trainer_item, item, 0x2);
FIELD_AT(struct foe_tables, encounters, 0x4);
FIELD_AT(struct foe_tables, trainer_file, 0x8);
FIELD_AT(struct foe_tables, trainers, 0xc);

extern struct foe_tables foe_tables;
extern u16 foe_species[4];
extern u8 foe_name_suffixes[4];
extern const u8 foe_encounter_path[];
extern const u8 trainer_path[];
extern const u32 ailment_odds[4];

bool foes_share_species(void);
bool load_foe_encounters(void);
bool unload_foe_encounters(void);
bool load_trainers(void);
bool unload_trainers(void);

#endif
