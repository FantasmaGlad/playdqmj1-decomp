#include "battle/actor.h"
#include "battle/battle.h"
#include "battle/camera.h"
#include "battle/sides.h"

static inline void hide_other_side(int slot)
{
	int side = side_against(slot);
	u8 first = battle.first_slot[side];
	u8 end = first + battle.count[side];

	for (u8 other = first; other < end; other++) {
		if (fighters[other].standing == STANDING_UP)
			set_actor_visible(other, 0);
	}
}

void hold_fighter_view(void)
{
	struct vector focus, eye;
	int slot;

	if (camera_move.step)
		camera_move.step = 0;
	slot = camera_move.slot;
	focus = actors[slot].position;
	eye = focus;
	focus.y += 0x2000;
	eye.y += 0x2000;
	eye.z += slot < SLOTS_PER_SIDE ? -0xc800 : 0xc800;
	hide_other_side(slot);
	show_view(&eye, &focus);
}

static inline struct framing framing_of(int species)
{
	struct framing framing = { 0, 0x2000, 0xc800 };

	switch (species) {
	case 53:
	case 59:
		framing.drop = 0x1000;
		framing.rise = 0x800;
		break;
	case 68:
	case 74:
	case 82:
	case 83:
		framing.drop = 0x2000;
		framing.rise = 0;
		framing.back = 0xf000;
		break;
	}
	return framing;
}

void hold_framed_fighter_view(void)
{
	struct vector focus, eye;
	struct framing framing;
	int slot;

	if (camera_move.step)
		camera_move.step = 0;
	if (!locate_model_joint(&actors[camera_move.slot].model, &focus))
		focus = actors[camera_move.slot].position;
	eye = focus;
	slot = camera_move.slot;
	framing = framing_of(fighters[slot].species);
	focus.y -= framing.drop;
	eye.y += framing.rise;
	eye.z += slot < SLOTS_PER_SIDE ? -framing.back : framing.back;
	hide_other_side(slot);
	show_view(&eye, &focus);
}

void hold_side_view(void)
{
	if (camera_move.slot < SLOTS_PER_SIDE) {
		set_battle_camera_eye(0, 0x5052, -0x9a14);
		set_battle_camera_focus(0, 0x26b8, 0xa000);
		swap_battle_camera_angle(0xf000);
	} else {
		set_battle_camera_eye(0, 0x5052, 0x9a14);
		set_battle_camera_focus(0, 0x26b8, -0xa000);
		swap_battle_camera_angle(-0xf000);
	}
	hide_other_side(camera_move.slot);
	refresh_view();
}
