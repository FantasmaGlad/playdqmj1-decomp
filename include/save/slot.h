#ifndef SAVE_SLOT_H
#define SAVE_SLOT_H

#include "types.h"
#include "monster/monster.h"
#include "save/journey.h"
#include "save/player.h"

#define SAVE_MAGIC 0x4d5144
#define SAVE_VERSION 0x10200
#define SAVE_SUMMED_WORDS 0x2975
#define SETTINGS_SUMMED_WORDS 0x11
#define SETTINGS_BYTES 64

enum save_error {
	SAVE_DONE = 0,
	SAVE_WRITE_FAILED = 1,
	SAVE_READ_FAILED = 2,
	SAVE_WRONG_MAGIC = 3,
	SAVE_WRONG_VERSION = 4,
	SAVE_WRONG_CHECKSUM = 5,
	SAVE_WRONG_SIZE = 6,
	SAVE_NO_MEMORY = 7,
};

struct save_name {
	u8 letters[NAME_LENGTH];
	u8 unknown_b;
};

struct save_summary {
	struct play_time play_time;
	u8 party_size;
	u8 map;
	u8 name[NAME_LENGTH];
	u8 unknown_11;
	struct save_name party_names[PARTY_SIZE];
	u16 party_species[PARTY_SIZE];
	u8 party_levels[PARTY_SIZE];
	u8 collected;
	u8 unknown_40;
	u8 first_variable;
	u8 unknown_42[2];
};

struct save_header {
	u32 magic;
	u32 version;
	u32 size;
	u32 checksum;
	u32 date[4];
	u32 time[3];
	struct save_summary summary;
};

struct save_slot {
	struct save_header header;
	struct journey journey;
	struct player player;
	struct monster monsters[MONSTERS_OWNED];
	struct monster pending_monster;
	u8 event_variables[EVENT_VARIABLES];
	u32 event_flags[EVENT_FLAG_WORDS];
	u32 unknown_a640;
};

struct settings_slot {
	struct save_header header;
	u8 settings[SETTINGS_BYTES];
	u32 unknown_b0;
};

SIZE_IS(struct save_name, 0xc);
SIZE_IS(struct save_summary, 0x44);
SIZE_IS(struct save_header, 0x70);
SIZE_IS(struct save_slot, 0xa644);
SIZE_IS(struct settings_slot, 0xb4);
FIELD_AT(struct save_name, letters, 0x0);
FIELD_AT(struct save_summary, play_time, 0x0);
FIELD_AT(struct save_summary, party_size, 0x4);
FIELD_AT(struct save_summary, map, 0x5);
FIELD_AT(struct save_summary, name, 0x6);
FIELD_AT(struct save_summary, party_names, 0x12);
FIELD_AT(struct save_summary, party_species, 0x36);
FIELD_AT(struct save_summary, party_levels, 0x3c);
FIELD_AT(struct save_summary, collected, 0x3f);
FIELD_AT(struct save_summary, first_variable, 0x41);
FIELD_AT(struct save_header, magic, 0x0);
FIELD_AT(struct save_header, version, 0x4);
FIELD_AT(struct save_header, size, 0x8);
FIELD_AT(struct save_header, checksum, 0xc);
FIELD_AT(struct save_header, date, 0x10);
FIELD_AT(struct save_header, time, 0x20);
FIELD_AT(struct save_header, summary, 0x2c);
FIELD_AT(struct save_slot, header, 0x0);
FIELD_AT(struct save_slot, journey, 0x70);
FIELD_AT(struct save_slot, player, 0x178);
FIELD_AT(struct save_slot, monsters, 0x65c);
FIELD_AT(struct save_slot, pending_monster, 0xa42c);
FIELD_AT(struct save_slot, event_variables, 0xa5c0);
FIELD_AT(struct save_slot, event_flags, 0xa600);
FIELD_AT(struct settings_slot, header, 0x0);
FIELD_AT(struct settings_slot, settings, 0x70);

extern u8 save_error;
extern struct save_summary save_summary;
extern struct save_slot *save_slot;
extern s8 save_heap;

void save_begin(void);
u32 save_checksum(const struct save_slot *slot);
void save_pack(struct save_slot *slot, int in_field);
void save_unpack(const struct save_slot *slot);
bool save_validate(const struct save_slot *slot);
bool start_saving(int place, int heap);
bool finish_saving(void);
bool load_save(int place, int heap);
bool read_save_header(int place, struct save_header *header);
u32 settings_checksum(const struct settings_slot *slot);
void settings_pack(struct settings_slot *slot);
void settings_unpack(const struct settings_slot *slot);
bool settings_validate(const struct settings_slot *slot);

#endif
