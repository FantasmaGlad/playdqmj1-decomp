#ifndef GRAPHICS_MODEL_H
#define GRAPHICS_MODEL_H

#include "types.h"
#include "lib/vector.h"

struct draw_queue;
struct model_file;
struct model_motion;
struct plain_model;
struct rotation;

struct animation {
	u8 unknown_0[4];
	u16 frames;
};

struct animation_state {
	s32 frame;
	s32 weight;
	const struct animation *animation;
};

struct model {
	u8 unknown_000[0x60];
	struct animation_state *animation;
	u8 unknown_064[0xc];
	struct vector position;
	struct vector scale;
	struct vector angles;
	u8 unknown_094[0x54];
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
SIZE_IS(struct model, 0x1c0);
FIELD_AT(struct animation, frames, 0x4);
FIELD_AT(struct animation_state, weight, 0x4);
FIELD_AT(struct animation_state, animation, 0x8);
FIELD_AT(struct model, animation, 0x60);
FIELD_AT(struct model, position, 0x70);
FIELD_AT(struct model, scale, 0x7c);
FIELD_AT(struct model, angles, 0x88);
FIELD_AT(struct model, head, 0xe8);
FIELD_AT(struct model, opacity, 0x104);
FIELD_AT(struct model, number, 0x10e);
FIELD_AT(struct model, origin, 0x180);
FIELD_AT(struct model, pose, 0x18c);

struct vector *place_model(struct model *model, s32 x, s32 y, s32 z);
struct vector *move_model(struct model *model, s32 x, s32 y, s32 z);
struct vector *model_position(struct model *model, struct vector *to);
s32 set_model_heading(struct model *model, s32 angle, int is_applied);
void turn_model_to(struct model *model, const struct vector *target);
s32 turn_model(struct model *model, s32 angle, int is_applied);
bool remove_model(struct model *model);
bool arm9_02036e34(struct model *model);
bool arm9_02036e8c(struct model *model);
bool arm9_0203715c(struct model *model);
bool scale_plain_model(struct plain_model *model, s32 x, s32 y, s32 z);
int set_model_opacity(struct model *model, u8 value);
void *arm9_02037610(u32 key, void *places, int count);
void *arm9_0203765c(u32 key, void *places, int count);
bool arm9_020376c8(u32 key, void *places, int count);
void *arm9_02037734(u32 key, void *places, int count);
void *arm9_02037770(u32 key, void *places, int count);
bool arm9_020377cc(u32 key, void *places, int count);
void *arm9_02037828(u32 key, void *places, int count);
void *arm9_02037864(u32 key, void *places, int count);
bool arm9_020378c0(u32 key, void *places, int count);
void *arm9_0203791c(u32 key, void *places, int count);
void *arm9_02037958(u32 key, void *places, int count);
bool arm9_020379b4(u32 key, void *places, int count);
void *arm9_02039084(struct model_file *file);
bool start_model(struct model *model, struct model_file *file, int rank);
int unload_model_file(struct model_file *file);
int arm9_02039108(struct model_file *file);
bool set_model_motion(struct model_motion *motion, void *file);
bool load_model_motion(struct model_motion *motion, const u8 *path);
bool step_model_motion(struct model *model, s32 frames, int is_looping);
bool arm9_02039224(struct model *model, s32 frames, int is_looping);
void arm9_02039230(struct model *model, struct vector *to);
bool arm9_02039374(struct model *model, struct model_motion *motion,
		   int unknown_2, int is_kept);
bool unload_model_motion(struct model_motion *motion);
bool clear_model_motion(struct model_motion *motion);
bool arm9_020393fc(struct model *model);
bool arm9_02039418(struct model *model, struct model_motion *motion,
		   int unknown_2);
bool arm9_02039444(struct model_motion *motion, const u8 *path);
bool arm9_02039450(struct model_motion *motion);
bool arm9_0203945c(struct model *model, struct model_motion *motion,
		   int unknown_2);
void set_heading(struct rotation *rotation, s32 angle);
s32 wrap_angle(s32 angle);
s32 heading_between(const struct vector *from, const struct vector *to);
s32 vector_length(const struct vector *vector);
bool open_model_file(struct model_file *to, void *file, int is_loaded);
bool set_model_textures(struct model_file *to, void *file);
bool start_plain_model(struct plain_model *model, struct model_file *file,
		       int rank);
bool select_model_joint(struct model *model, const u8 *name);
int find_model_joint(struct model *model, const u8 *name);
bool hide_model(struct model *model);
bool hide_plain_model(struct plain_model *model);
void draw_model(struct draw_queue *queue, struct model *model, int place);
void draw_plain_model(struct draw_queue *queue, struct plain_model *model,
		      int place);
bool read_joint_position(struct model *model, int joint, s32 frame,
			 struct vector *to);
bool set_model_handler(struct model *model, int command, int stage,
		       void *handler, void *value);
bool arm9_02040578(struct model *model, int unknown_1, void *value);
bool arm9_02040a00(struct model *model);
void arm9_02040a50(struct model *model, s32 frames, int is_looping);
const struct vector *set_model_angles(struct model *model,
				      const struct vector *angles);
bool arm9_02040b6c(struct model *model);
bool project_point(const struct vector *point, s32 *x, s32 *y);

#endif
