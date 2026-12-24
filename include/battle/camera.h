#ifndef BATTLE_CAMERA_H
#define BATTLE_CAMERA_H

#include "types.h"
#include "graphics/camera.h"
#include "lib/vector.h"

#define CAMERA_PATHS 8
#define NO_PATH (-1)

struct battle_camera {
	u8 unknown_00[0x98];
	struct vector eye;
	struct vector focus;
	struct vector shift;
	s32 angle;
	struct camera_path *path;
};

struct camera_move {
	u32 running;
	u16 move;
	u8 unknown_006[2];
	struct camera_path paths[CAMERA_PATHS];
	s32 path;
	s32 step;
	s32 travelled;
	u8 slot;
	u8 unknown_135[3];
	u32 unknown_138;
	u32 unknown_13c;
	u32 unknown_140;
	u32 unknown_144;
	u8 unknown_148;
	u8 unknown_149[3];
	u32 unknown_14c;
	u32 side;
	u16 unknown_154;
	u16 former_move;
	u32 former_side;
	u16 unknown_15c;
	u8 unknown_15e[2];
	u32 unknown_160;
};

SIZE_IS(struct battle_camera, 0xc4);
SIZE_IS(struct camera_move, 0x164);
FIELD_AT(struct battle_camera, eye, 0x98);
FIELD_AT(struct battle_camera, focus, 0xa4);
FIELD_AT(struct battle_camera, shift, 0xb0);
FIELD_AT(struct battle_camera, angle, 0xbc);
FIELD_AT(struct battle_camera, path, 0xc0);
FIELD_AT(struct camera_move, move, 0x4);
FIELD_AT(struct camera_move, paths, 0x8);
FIELD_AT(struct camera_move, path, 0x128);
FIELD_AT(struct camera_move, step, 0x12c);
FIELD_AT(struct camera_move, travelled, 0x130);
FIELD_AT(struct camera_move, slot, 0x134);
FIELD_AT(struct camera_move, side, 0x150);
FIELD_AT(struct camera_move, former_move, 0x156);
FIELD_AT(struct camera_move, former_side, 0x158);

extern struct battle_camera battle_camera;
extern struct camera_move camera_move;

#endif
