#ifndef GRAPHICS_MODEL_H
#define GRAPHICS_MODEL_H

#include "types.h"
#include "lib/vector.h"
#include "nintendo/geometry.h"
#include "nintendo/math.h"

struct draw_queue;
struct model_motion;

#define MODEL_PARTS 11
#define OPAQUE_MODEL 31

struct model_file {
	void *unknown_00;
	u8 unknown_04[4];
	void *unknown_08;
	u8 unknown_0c[0x2d];
	u8 unknown_39;
	u8 unknown_3a[0x1e];
};

struct model_file_slot {
	u32 key;
	struct model_file file;
};

struct model_motion {
	u32 unknown_0;
};

struct model_motion_slot {
	u32 key;
	struct model_motion motion;
};

struct plain_model {
	u8 unknown_00[0xc];
	u16 unknown_0c;
	u8 unknown_0e[2];
	struct vector position;
	s8 ground[0xc];
};

struct model_entry {
	u8 unknown_0[2];
	s16 unknown_2;
	s16 parts[MODEL_PARTS];
};

struct animation {
	u8 unknown_0[4];
	u16 frames;
};

struct animation_state {
	s32 frame;
	s32 weight;
	const struct animation *animation;
};

struct model_content {
	u8 unknown_00[0x40];
	struct resource_names joints;
};

struct model {
	u8 unknown_000[0x10];
	const struct model_content *content;
	u8 unknown_014[0x4c];
	struct animation_state *animation;
	u8 unknown_064[4];
	struct animation_state *unknown_068;
	struct animation_state *unknown_06c;
	struct vector position;
	struct vector scale;
	struct vector angles;
	struct rotation rotation;
	struct vector unknown_b8;
	u8 unknown_c4[0x24];
	struct vector head;
	u8 unknown_0f4[0xc];
	u8 unknown_100;
	u8 unknown_101;
	u8 unknown_102;
	u8 unknown_103;
	u8 opacity;
	u8 unknown_105;
	u8 unknown_106;
	u8 unknown_107;
	s32 unknown_108;
	u8 unknown_10c[2];
	s16 number;
	s32 motion_step;
	u8 unknown_114[0x6c];
	union {
		struct vector origin;
		struct {
			u8 unknown_180[2];
			u8 is_drawn;
			u8 draws_second_plain;
		};
	};
	s8 pose;
	u8 unknown_18d[3];
	struct plain_model plain;
	u8 unknown_1b8[4];
	s32 joint;
};

struct model_info {
	u8 unknown_0[0xc];
	u32 flags;
};

SIZE_IS(struct model_info, 0x10);
SIZE_IS(struct model_file, 0x58);
SIZE_IS(struct model_file_slot, 0x5c);
SIZE_IS(struct model_motion, 4);
SIZE_IS(struct model_motion_slot, 8);
SIZE_IS(struct animation, 6);
SIZE_IS(struct animation_state, 0xc);
SIZE_IS(struct model_content, 0x48);
SIZE_IS(struct model, 0x1c0);
SIZE_IS(struct plain_model, 0x28);
SIZE_IS(struct model_entry, 0x1a);
FIELD_AT(struct model, unknown_b8, 0xb8);
FIELD_AT(struct model, unknown_108, 0x108);
FIELD_AT(struct model, motion_step, 0x110);
FIELD_AT(struct model_file, unknown_08, 0x8);
FIELD_AT(struct model_file, unknown_39, 0x39);
FIELD_AT(struct model, unknown_068, 0x68);
FIELD_AT(struct model, unknown_108, 0x108);
FIELD_AT(struct plain_model, unknown_0c, 0xc);
FIELD_AT(struct plain_model, position, 0x10);
FIELD_AT(struct model_content, joints, 0x40);
FIELD_AT(struct model, content, 0x10);
FIELD_AT(struct model, unknown_102, 0x102);
FIELD_AT(struct model_entry, parts, 0x4);
FIELD_AT(struct model, unknown_100, 0x100);
FIELD_AT(struct model, plain, 0x190);
FIELD_AT(struct animation, frames, 0x4);
FIELD_AT(struct animation_state, weight, 0x4);
FIELD_AT(struct animation_state, animation, 0x8);
FIELD_AT(struct model, animation, 0x60);
FIELD_AT(struct model, position, 0x70);
FIELD_AT(struct model, scale, 0x7c);
FIELD_AT(struct model, angles, 0x88);
FIELD_AT(struct model, head, 0xe8);
FIELD_AT(struct model, rotation, 0x94);
FIELD_AT(struct model, unknown_106, 0x106);
FIELD_AT(struct model, unknown_108, 0x108);
FIELD_AT(struct model, is_drawn, 0x182);
FIELD_AT(struct model, opacity, 0x104);
FIELD_AT(struct model, unknown_108, 0x108);
FIELD_AT(struct model, number, 0x10e);
FIELD_AT(struct model, origin, 0x180);
FIELD_AT(struct model, pose, 0x18c);
FIELD_AT(struct model, joint, 0x1bc);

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
void arm9_02036660(void);
bool arm9_02036728(int number);
u8 arm9_02036978(struct model *model);
bool arm9_02038f00(struct model_file *file, const u8 *path, int is_textured);
bool arm9_02036904(struct model *model, int part, int is_restarted);
bool arm9_0203698c(int number);
struct model_info *arm9_02037ac0(u32 number);
bool arm9_02036b48(struct model *model, int number);
bool arm9_0203742c(struct model *model, struct vector *to);
bool arm9_020374d8(int number);
bool arm9_0203752c(void);
u8 arm9_0203755c(void);
bool arm9_02037580(struct plain_model *plain, struct model *model);
void arm9_02037a28(void);
bool arm9_02037ad4(const u8 *path, int heap);
bool arm9_02037af8(int heap);
const struct model_entry *arm9_02037b2c(int number);
bool arm9_02037d4c(int number, int unknown_1);
bool arm9_02037e40(int number);
bool arm9_02037eec(int number);
s32 arm9_02038024(int unknown_0, struct vector at);
s32 arm9_020380a8(int unknown_0, struct model *model, int unknown_2);
bool arm9_0203816c(s32 handle, s32 angle);
bool arm9_020381f0(s32 handle, s32 scale);
bool arm9_020386ec(s32 handle);
void arm9_02037a10(void);
void arm9_02037b44(void);
u32 arm9_020389e8(u32 value);
u32 arm9_02038a00(u32 value);
bool arm9_02038cc0(int value);
bool arm9_02038cd8(int value);
int arm9_02038550(void);
int arm9_020385b8(void);
bool arm9_0203871c(s32 handle);

#endif
