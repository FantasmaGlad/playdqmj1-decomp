#ifndef GRAPHICS_CAMERA_H
#define GRAPHICS_CAMERA_H

#include "types.h"
#include "lib/vector.h"

struct camera_animation {
	u8 unknown_0[4];
	s32 frames;
};

struct camera_path {
	u32 running;
	s32 frame;
	struct vector eye;
	struct vector focus;
	const struct camera_animation *animation;
};

SIZE_IS(struct camera_animation, 8);
SIZE_IS(struct camera_path, 0x24);
FIELD_AT(struct camera_animation, frames, 0x4);
FIELD_AT(struct camera_path, frame, 0x4);
FIELD_AT(struct camera_path, eye, 0x8);
FIELD_AT(struct camera_path, focus, 0x14);
FIELD_AT(struct camera_path, animation, 0x20);

#endif
