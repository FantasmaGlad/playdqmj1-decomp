#ifndef BATTLE_CAMERA_H
#define BATTLE_CAMERA_H

#include "types.h"
#include "battle/battle.h"
#include "battle/fighter.h"
#include "graphics/camera.h"
#include "lib/vector.h"
#include "monster/species.h"

#define CAMERA_PATHS 8
#define MOVE_13 13
#define NO_PATH (-1)
#define SIZES 5

struct battle_camera {
	struct camera camera;
	u8 unknown_4c[0x4c];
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
	s32 unknown_14c;
	u32 side;
	u16 unknown_154;
	u16 former_move;
	u32 former_side;
	u16 unknown_15c;
	u8 unknown_15e[2];
	s32 bob_time;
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
FIELD_AT(struct camera_move, unknown_154, 0x154);
FIELD_AT(struct camera_move, bob_time, 0x160);

struct model;

struct framing {
	s32 drop;
	s32 rise;
	s32 back;
};

SIZE_IS(struct framing, 0xc);

struct by_size {
	s32 of_size[SIZES];
};

SIZE_IS(struct by_size, 0x14);

extern struct battle_camera battle_camera;
extern struct camera_move camera_move;
extern const u8 camera_path_file_format[];
extern const s32 size_eye_heights[];
extern const struct by_size size_eye_depths;
extern const struct vector first_path_shift;
extern const struct by_size size_charge_shares;
extern const struct by_size size_strike_distances;
extern const struct by_size size_strike_shares;
extern const struct vector face_view_offset;
extern const struct vector sweep_points[3];

void start_battle_camera(void);
void set_battle_camera_eye(s32 x, s32 y, s32 z);
void set_battle_camera_focus(s32 x, s32 y, s32 z);
void get_battle_camera_focus(struct vector *to);
bool draw_battle_camera(void);
void update_battle_camera(void);
bool load_camera_path(const u8 *name, struct camera_path *path);
bool release_camera_path(struct camera_path *path);
bool follow_camera_path(struct camera_path *path);
bool stop_camera_path(void);
void set_battle_camera_shift(const struct vector *shift);
void clear_battle_camera_shift(void);
s32 swap_battle_camera_angle(s32 angle);
bool is_in_battle_view(const struct vector *point);
void overlay1_021c4350(void);
void overlay1_021c390c(void);
void overlay1_021c467c(void);
s32 overlay1_021c46a8(void);
s32 overlay1_021c46dc(void);
bool overlay1_021c4718(int margin);
void overlay1_021c4740(void);
void overlay1_021c487c(void);
void overlay1_021c48c8(void);
void overlay1_021c4d58(void);
void overlay1_021c5288(void);
void overlay1_021c5308(void);
void overlay1_021c5388(void);
void overlay1_021c547c(void);
void overlay1_021c5674(void);
void overlay1_021c5804(void);
void overlay1_021c5954(void);
void overlay1_021c5c30(void);
void overlay1_021c5d78(void);
void overlay1_021c5e84(void);
void overlay1_021c5f58(void);
void overlay1_021c60ec(void);
void overlay1_021c622c(struct vector *to, struct model *model);
void overlay1_021c62b8(void);
void overlay1_021c62d0(void);
bool overlay1_021c63ec(void);
bool overlay1_021c6480(struct model *model, struct vector *to);
void overlay1_021c72e8(int slot, int is_visible);
s32 overlay1_021c7430(int slot);

static inline void refresh_view(void)
{
	clear_battle_camera_shift();
	swap_battle_camera_angle(0);
	update_battle_camera();
}

static inline void show_view(const struct vector *eye,
			     const struct vector *focus)
{
	set_battle_camera_eye(eye->x, eye->y, eye->z);
	set_battle_camera_focus(focus->x, focus->y, focus->z);
	refresh_view();
}

static inline void look_up_first_species(void)
{
	if (first_slot_of(battle.caster) == battle.first_slot[0])
		species_of(fighters[battle.caster].species);
	else
		species_of(fighters[battle.target].species);
}

static inline void show_target_side(int is_visible)
{
	int side = first_slot_of(battle.target);
	u8 first = side;
	u8 end = side + (side == battle.first_slot[0] ? battle.count[0]
						      : battle.count[1]);

	for (u8 slot = first; slot < end; slot++) {
		if (fighters[slot].standing == STANDING_UP)
			overlay1_021c72e8(slot, is_visible);
	}
}

static inline void show_hidden_target_side(void)
{
	if (!camera_move.running && camera_move.move == MOVE_13)
		show_target_side(true);
}

static inline void show_own_side(int is_visible)
{
	int slot;

	for (slot = battle.first_slot[0];
	     slot < battle.first_slot[0] + battle.count[0]; slot++) {
		if (fighters[slot].standing == STANDING_UP)
			overlay1_021c72e8(slot, is_visible);
	}
}

#endif
