#ifndef GRAPHICS_MODEL_H
#define GRAPHICS_MODEL_H

#include "types.h"
#include "lib/vector.h"

struct animation {
	u8 unknown_0[4];
	u16 frames;
};

struct animation_state {
	s32 frame;
	u32 unknown_4;
	const struct animation *animation;
};

struct actor_model {
	u8 unknown_000[0x60];
	const struct animation_state *animation;
	u8 unknown_064[0xc];
	struct vector position;
	struct vector scale;
	u8 unknown_088[0x60];
	struct vector head;
	u8 unknown_0f4[0x10];
	u8 opacity;
	u8 unknown_105[9];
	s16 number;
	u8 unknown_110[0x70];
	struct vector origin;
	s8 pose;
	u8 unknown_18d[0x33];
};

SIZE_IS(struct animation, 6);
SIZE_IS(struct animation_state, 0xc);
SIZE_IS(struct actor_model, 0x1c0);
FIELD_AT(struct animation, frames, 0x4);
FIELD_AT(struct animation_state, animation, 0x8);
FIELD_AT(struct actor_model, animation, 0x60);
FIELD_AT(struct actor_model, position, 0x70);
FIELD_AT(struct actor_model, scale, 0x7c);
FIELD_AT(struct actor_model, head, 0xe8);
FIELD_AT(struct actor_model, opacity, 0x104);
FIELD_AT(struct actor_model, number, 0x10e);
FIELD_AT(struct actor_model, origin, 0x180);
FIELD_AT(struct actor_model, pose, 0x18c);

#endif
