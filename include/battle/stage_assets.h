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
bool overlay1_02204508(int heap);
bool load_ai_tables(int heap);
void overlay1_021dfb34(void);
bool overlay1_021c78f0(int number);
bool overlay1_021c791c(int number);
bool overlay1_021c7948(struct model *model);
bool overlay1_021c7970(struct model *model);
u8 overlay1_021c79ec(void);
bool overlay1_021c79f8(void);
void overlay1_021c7a74(void);
bool overlay1_021c7ab4(int number, int unknown_1);
bool overlay1_021c7ae8(int number);
bool overlay1_021c7b14(const u8 *path, int heap);
bool overlay1_021c7b38(const u8 *path, int heap);
bool overlay1_021c7b5c(int heap);
bool overlay1_021c7b90(int heap);
void overlay1_021c7d3c(void);

#endif
