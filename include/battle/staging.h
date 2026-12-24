#ifndef BATTLE_STAGING_H
#define BATTLE_STAGING_H

#include "types.h"
#include "battle/fighter.h"
#include "battle/hit.h"

#define EFFECT_HANDLES 32
#define NO_EFFECT (-1)
#define MOST_VANISHING 3
#define NUMBERS_SHOWN 3
#define NUMBER_DIGITS 5

struct cue {
	u8 caster_script;
	u8 target_script;
	u8 effect_script;
	u8 camera_script;
	u8 sound;
	u8 stream;
	u8 unknown_6;
};

struct cue_tables {
	const struct cue *weapon_cues;
	const struct cue (*cues)[256];
};

struct effects {
	s32 handles[EFFECT_HANDLES];
	s32 count;
};

struct staging {
	u8 action;
	u8 slot;
	u8 unknown_02[2];
	u32 moment;
	u8 running;
	u8 caster_script;
	u8 target_script;
	u8 effect_script;
	u8 camera_script;
	u8 caster_step;
	u8 target_step;
	u8 effect_step;
	u8 camera_step;
	u8 unknown_11[3];
	u32 struck;
	u32 unknown_18;
	u8 unknown_1c;
	u8 sound;
	u8 stream;
	u8 unknown_1f;
	u8 vanishing[MOST_VANISHING];
	u8 vanishing_slots[MOST_VANISHING];
	u8 vanishing_count;
	u8 appearing;
	u8 appearing_slot;
	u8 unknown_29[3];
};

struct status_effects {
	s32 poison[FIGHTER_SLOTS];
	s32 paralysis[FIGHTER_SLOTS];
	s32 sleep[FIGHTER_SLOTS];
	s32 confusion[FIGHTER_SLOTS];
	s8 poison_heard[FIGHTER_SLOTS];
	s8 paralysis_heard[FIGHTER_SLOTS];
	s8 sleep_heard[FIGHTER_SLOTS];
	s8 confusion_heard[FIGHTER_SLOTS];
};

struct scouting_display {
	u32 shown;
	u16 sprites[4];
	s32 glows[FIGHTER_SLOTS];
	u32 glowing[FIGHTER_SLOTS];
};

struct amount_display {
	s32 shown[NUMBERS_SHOWN];
	u16 palettes[NUMBERS_SHOWN][NUMBER_DIGITS];
	u8 unknown_2a[2];
	s32 count;
	u32 running[NUMBERS_SHOWN];
	u32 unknown_3c[NUMBERS_SHOWN];
	u16 slots[NUMBERS_SHOWN];
	u16 amounts[NUMBERS_SHOWN];
	u16 digits[NUMBERS_SHOWN][NUMBER_DIGITS];
	u8 unknown_72[2];
	s32 x[NUMBERS_SHOWN];
	s32 y[NUMBERS_SHOWN];
	s32 x_shift[NUMBERS_SHOWN];
	s32 y_shift[NUMBERS_SHOWN];
	u32 frames[NUMBERS_SHOWN];
};

SIZE_IS(struct cue, 7);
SIZE_IS(struct cue_tables, 8);
SIZE_IS(struct effects, 0x84);
SIZE_IS(struct staging, 0x2c);
SIZE_IS(struct status_effects, 0xa0);
SIZE_IS(struct scouting_display, 0x4c);
SIZE_IS(struct amount_display, 0xb0);
FIELD_AT(struct cue_tables, cues, 0x4);
FIELD_AT(struct effects, count, 0x80);
FIELD_AT(struct staging, slot, 0x1);
FIELD_AT(struct staging, moment, 0x4);
FIELD_AT(struct staging, running, 0x8);
FIELD_AT(struct staging, caster_script, 0x9);
FIELD_AT(struct staging, target_script, 0xa);
FIELD_AT(struct staging, effect_script, 0xb);
FIELD_AT(struct staging, camera_script, 0xc);
FIELD_AT(struct staging, caster_step, 0xd);
FIELD_AT(struct staging, target_step, 0xe);
FIELD_AT(struct staging, effect_step, 0xf);
FIELD_AT(struct staging, camera_step, 0x10);
FIELD_AT(struct staging, struck, 0x14);
FIELD_AT(struct staging, sound, 0x1d);
FIELD_AT(struct staging, stream, 0x1e);
FIELD_AT(struct staging, vanishing, 0x20);
FIELD_AT(struct staging, vanishing_slots, 0x23);
FIELD_AT(struct staging, vanishing_count, 0x26);
FIELD_AT(struct staging, appearing, 0x27);
FIELD_AT(struct staging, appearing_slot, 0x28);
FIELD_AT(struct status_effects, paralysis, 0x20);
FIELD_AT(struct status_effects, sleep, 0x40);
FIELD_AT(struct status_effects, confusion, 0x60);
FIELD_AT(struct status_effects, poison_heard, 0x80);
FIELD_AT(struct status_effects, paralysis_heard, 0x88);
FIELD_AT(struct status_effects, sleep_heard, 0x90);
FIELD_AT(struct status_effects, confusion_heard, 0x98);
FIELD_AT(struct scouting_display, sprites, 0x4);
FIELD_AT(struct scouting_display, glows, 0xc);
FIELD_AT(struct scouting_display, glowing, 0x2c);
FIELD_AT(struct amount_display, palettes, 0xc);
FIELD_AT(struct amount_display, count, 0x2c);
FIELD_AT(struct amount_display, running, 0x30);
FIELD_AT(struct amount_display, slots, 0x48);
FIELD_AT(struct amount_display, amounts, 0x4e);
FIELD_AT(struct amount_display, digits, 0x54);
FIELD_AT(struct amount_display, x, 0x74);
FIELD_AT(struct amount_display, y, 0x80);
FIELD_AT(struct amount_display, x_shift, 0x8c);
FIELD_AT(struct amount_display, y_shift, 0x98);
FIELD_AT(struct amount_display, frames, 0xa4);

typedef void (*script_fn)(void);

extern struct cue_tables cue_tables;
extern struct effects effects;
extern struct staging staging;
extern struct status_effects status_effects;
extern struct scouting_display scouting_display;
extern struct amount_display amount_display;
extern struct hit kept_hits[FIGHTER_SLOTS];
extern u32 battle_fade;
extern s32 panel_slide;
extern u32 turn_end_step;
extern const script_fn target_scripts[14];
extern const script_fn camera_scripts[15];
extern const script_fn caster_scripts[16];
extern const script_fn effect_scripts[238];

#endif
