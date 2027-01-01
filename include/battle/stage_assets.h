#ifndef BATTLE_STAGE_ASSETS_H
#define BATTLE_STAGE_ASSETS_H

#include "types.h"
#include "graphics/model.h"
#include "nintendo/geometry.h"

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
	struct cue *weapon_cues;
	struct cue (*cues)[256];
};

SIZE_IS(struct cue, 7);
SIZE_IS(struct cue_tables, 8);
FIELD_AT(struct cue_tables, cues, 0x4);

extern struct cue_tables cue_tables;
extern struct memory_bounds effect_palette_memory;
extern struct texture_memory effect_texture_memory;
extern struct memory_bounds battle_palette_memory;
extern struct texture_memory battle_texture_memory;
extern s8 heap_before_battle;
extern const u8 overlay1_0221b54c[];
extern const u8 overlay1_0221b55c[];
extern const u8 overlay1_0221b56c[];
extern const u8 overlay1_0221b580[];

bool release_damage_tables(int heap);
bool load_damage_tables(int heap);
bool release_ai_tables(int heap);
bool load_ai_tables(int heap);
void restore_effect_memory(void);
bool release_motion_file(int number);
bool release_model_file(int number);
bool take_down_model(struct model *model);
bool unload_model(struct model *model);
u8 release_plain_model(void);
bool load_battle_tables(void);
void release_battle_tables(void);
bool load_effect_file(int number, int unknown_1);
bool release_effect_file(int number);
bool load_cues(const u8 *path, int heap);
bool load_weapon_cues(const u8 *path, int heap);
bool release_cues(int heap);
bool release_weapon_cues(int heap);
void release_common_effects(void);

#endif
