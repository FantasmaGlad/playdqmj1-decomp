#ifndef BATTLE_ACTOR_H
#define BATTLE_ACTOR_H

#include "types.h"
#include "battle/fighter.h"
#include "graphics/model.h"
#include "lib/vector.h"
#include "nintendo/geometry.h"

#define ACTOR_MARKS 4
#define NO_MARK (-0x1000)
#define MODELS_BEFORE_SPECIES 37

enum motion {
	MOTION_IDLE = 0,
	MOTION_1 = 1,
	MOTION_2 = 2,
	MOTION_3 = 3,
	MOTION_4 = 4,
	MOTION_HURT = 5,
	MOTION_FADE_OUT = 6,
	MOTION_FADE_IN = 7,
};

struct actor {
	u8 is_master;
	u8 unknown_001;
	u16 number;
	u32 marks_reached[ACTOR_MARKS];
	u32 loaded;
	u32 visible;
	struct model model;
	struct vector position;
	s32 angle;
	u32 moving;
	u32 motion;
	u32 former_motion;
	u32 unknown_1f8;
	u32 pose;
	u32 former_pose;
	u32 sliding;
	struct vector slide_start;
	struct vector slide_end;
	s32 slide_length;
	s32 slide_time;
	struct vector home;
	u32 turning;
	s32 turn_start;
	s32 turn_end;
	s32 turn_length;
	s32 turn_time;
	s32 home_angle;
	u32 fading_out;
	u8 fade_out;
	u8 unknown_251[3];
	u32 fading_in;
	u8 fade_in;
	u8 unknown_259;
	s16 steps;
	struct vector last_position;
	u8 unknown_268[4];
};

struct formation_row {
	s32 slots[FIGHTER_SLOTS];
};

struct mark_frames {
	s32 motion_1;
	s32 motion_3;
	s32 motion_2;
};

SIZE_IS(struct actor, 0x26c);
SIZE_IS(struct mark_frames, 0xc);
SIZE_IS(struct formation_row, 0x20);
FIELD_AT(struct actor, number, 0x2);
FIELD_AT(struct actor, marks_reached, 0x4);
FIELD_AT(struct actor, loaded, 0x14);
FIELD_AT(struct actor, visible, 0x18);
FIELD_AT(struct actor, model, 0x1c);
FIELD_AT(struct actor, position, 0x1dc);
FIELD_AT(struct actor, angle, 0x1e8);
FIELD_AT(struct actor, moving, 0x1ec);
FIELD_AT(struct actor, motion, 0x1f0);
FIELD_AT(struct actor, former_motion, 0x1f4);
FIELD_AT(struct actor, pose, 0x1fc);
FIELD_AT(struct actor, former_pose, 0x200);
FIELD_AT(struct actor, sliding, 0x204);
FIELD_AT(struct actor, slide_start, 0x208);
FIELD_AT(struct actor, slide_end, 0x214);
FIELD_AT(struct actor, slide_length, 0x220);
FIELD_AT(struct actor, slide_time, 0x224);
FIELD_AT(struct actor, home, 0x228);
FIELD_AT(struct actor, turning, 0x234);
FIELD_AT(struct actor, turn_start, 0x238);
FIELD_AT(struct actor, turn_end, 0x23c);
FIELD_AT(struct actor, turn_length, 0x240);
FIELD_AT(struct actor, turn_time, 0x244);
FIELD_AT(struct actor, home_angle, 0x248);
FIELD_AT(struct actor, fading_out, 0x24c);
FIELD_AT(struct actor, fade_out, 0x250);
FIELD_AT(struct actor, fading_in, 0x254);
FIELD_AT(struct actor, fade_in, 0x258);
FIELD_AT(struct actor, steps, 0x25a);
FIELD_AT(struct actor, last_position, 0x25c);

extern struct actor actors[FIGHTER_SLOTS];
extern const s32 facings[FIGHTER_SLOTS];
extern const struct vector stands[FIGHTER_SLOTS];
extern const struct formation_row formation_headings[3];
extern const struct formation_row formation_distances;
extern const struct vector formation_focuses[2];
extern const struct vector formation_origin;
extern struct mark_frames *mark_frames;
extern const struct resource_name overlay1_0221a290;

static inline s32 end_of_motion(const struct actor *actor)
{
	return (actor->model.animation->animation->frames << FIXED_SHIFT) - 1;
}

static inline bool motion_is_over(const struct model *model)
{
	const struct animation_state *state = model->animation;

	return state->frame >= (state->animation->frames << FIXED_SHIFT) - 1;
}

bool overlay1_021c65ac(int heap);
bool overlay1_021c6588(const u8 *path, int heap);
void overlay1_021c65e0(void);
void start_motion(int slot, int motion);
void overlay1_021c6f04(int slot, int pose);
void start_turn(int slot, s32 angle, s32 frames);
void overlay1_021c6600(int slot, u16 number, struct vector at, s32 angle);
void overlay1_021c68bc(void);
void overlay1_021c6914(void);
void overlay1_021c6b1c(int slot);
void overlay1_021c6fb0(int slot);
void overlay1_021c7008(int slot);
void overlay1_021c71f0(int slot);
void overlay1_021c7310(int slot);
bool overlay1_021c736c(int slot);
bool overlay1_021c7520(void);
bool overlay1_021c7530(int number);
void overlay1_021c755c(struct model *model);
bool overlay1_021c7628(struct model *model, int number);
bool overlay1_021c76b8(struct model *model, int number);
void overlay1_021c7708(struct model *model);

#endif
