#ifndef GRAPHICS_CAMERA_H
#define GRAPHICS_CAMERA_H

#include "types.h"
#include "lib/vector.h"

struct draw_queue;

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

struct camera {
	struct camera *next;
	u32 kind;
	s32 angle;
	s32 aspect;
	s32 near;
	s32 far;
	s32 roll;
	struct vector position;
	struct vector target;
	struct vector up;
	s32 sine;
	s32 cosine;
	u8 unknown_48;
	u8 is_applied;
	u8 unknown_4a[2];
};

SIZE_IS(struct camera_animation, 8);
SIZE_IS(struct camera_path, 0x24);
FIELD_AT(struct camera_animation, frames, 0x4);
FIELD_AT(struct camera_path, frame, 0x4);
FIELD_AT(struct camera_path, eye, 0x8);
FIELD_AT(struct camera_path, focus, 0x14);
FIELD_AT(struct camera_path, animation, 0x20);
SIZE_IS(struct camera, 0x4c);
FIELD_AT(struct camera, position, 0x1c);
FIELD_AT(struct camera, target, 0x28);
FIELD_AT(struct camera, up, 0x34);
FIELD_AT(struct camera, sine, 0x40);
FIELD_AT(struct camera, is_applied, 0x49);

bool start_cameras(void);
bool arm9_0203f370(int heap);
bool clear_camera(struct camera *camera);
struct camera *select_camera(struct camera *camera);
s32 set_camera_angle(struct camera *camera, s32 angle);
s32 camera_angle(const struct camera *camera);
s32 set_camera_aspect(struct camera *camera, s32 aspect);
s32 set_camera_near(struct camera *camera, s32 near);
s32 set_camera_far(struct camera *camera, s32 far);
void place_camera(struct camera *camera, s32 x, s32 y, s32 z);
void aim_camera(struct camera *camera, s32 x, s32 y, s32 z);
s32 roll_camera(struct camera *camera, s32 roll);
void move_camera(struct camera *camera, s32 x, s32 y, s32 z);
void move_camera_target(struct camera *camera, s32 x, s32 y, s32 z);
struct vector *camera_position(struct camera *camera, struct vector *to);
struct vector *camera_target(struct camera *camera, struct vector *to);
int arm9_0203f7d0(struct camera *camera, u8 value);
bool arm9_02036488(const u8 *name, struct camera_path *path);
bool arm9_020364ec(struct camera_path *path);
int arm9_0203654c(struct camera_path *path);
void draw_camera(struct draw_queue *queue, struct camera *camera, int place);

#endif
