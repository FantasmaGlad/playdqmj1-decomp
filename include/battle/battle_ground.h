#ifndef BATTLE_BATTLE_GROUND_H
#define BATTLE_BATTLE_GROUND_H

#include "types.h"
#include "graphics/model.h"
#include "lib/vector.h"

#define SCENE_LIGHTS 4
#define FOG_DENSITIES 32
#define EDGE_COLORS 8

struct scene_light {
	struct vector direction;
	u8 red;
	u8 green;
	u8 blue;
	u8 is_used;
};

struct battle_scene {
	u32 magic;
	struct scene_light lights[SCENE_LIGHTS];
	u8 fog_red;
	u8 fog_green;
	u8 fog_blue;
	u8 fog_alpha;
	s32 fog_offset;
	s32 fog_shift;
	u8 is_fog_alpha_only;
	u8 has_fog;
	u8 unknown_52[2];
	u8 fog_densities[FOG_DENSITIES];
	u16 edge_colors[EDGE_COLORS];
	u8 has_edges;
	u8 sets_edges;
	u8 unknown_86[2];
};

struct battle_ground {
	struct model_file file;
	u8 model[0x104];
	u16 color;
	u8 unknown_15e[2];
};

struct drawn_object {
	u8 unknown_00[0x2c];
	void *value;
};

struct drawn_material {
	u8 unknown_0[4];
	u32 diffuse_ambient;
};

struct drawing_state {
	u8 unknown_00[4];
	const struct drawn_object *object;
	u8 unknown_08[0xa8];
	struct drawn_material *material;
};

SIZE_IS(struct scene_light, 0x10);
SIZE_IS(struct battle_scene, 0x88);
SIZE_IS(struct battle_ground, 0x160);
SIZE_IS(struct drawn_object, 0x30);
SIZE_IS(struct drawn_material, 8);
SIZE_IS(struct drawing_state, 0xb4);
FIELD_AT(struct scene_light, is_used, 0xf);
FIELD_AT(struct battle_scene, fog_red, 0x44);
FIELD_AT(struct battle_scene, fog_offset, 0x48);
FIELD_AT(struct battle_scene, fog_shift, 0x4c);
FIELD_AT(struct battle_scene, is_fog_alpha_only, 0x50);
FIELD_AT(struct battle_scene, fog_densities, 0x54);
FIELD_AT(struct battle_scene, edge_colors, 0x74);
FIELD_AT(struct battle_scene, has_edges, 0x84);
FIELD_AT(struct battle_ground, model, 0x58);
FIELD_AT(struct battle_ground, color, 0x15c);
FIELD_AT(struct drawing_state, material, 0xb0);

extern struct battle_ground battle_ground;
extern struct model ground_model;
extern const u8 battle_scene_path[];
extern const u8 ground_model_format[];

void overlay1_021dfe60(struct drawing_state *state);
bool overlay1_021dff38(void);
bool overlay1_021dff58(void);
u16 overlay1_021dff8c(u16 color);

#endif
