#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/menu.h"
#include "item/item.h"
#include "skill/skill.h"
#include "sound/effect.h"

#define AIM_OWN 1
#define AIM_FOE 2
#define PANEL_CENTER 12
#define PANEL_REACH 16
#define ITEM_REVIVING 9

enum target_kind {
	TARGET_FOE = 1,
	TARGET_SCOUTED = 2,
};

int cursor_for_skill(u16 skill)
{
	u8 aim = skill_aim(skill);
	bool takes_side;

	takes_side = arm9_02036124((u8)(battle.first_slot[0] + ordering_member),
				   skill);
	if (aim == AIM_OWN)
		return takes_side ? CURSOR_OWN_SIDE : CURSOR_OWN_FIRST;
	if (aim == AIM_FOE)
		return takes_side ? CURSOR_FOE_SIDE : CURSOR_FOE_FIRST;
	return CURSOR_MEMBER;
}

int cursor_for_item(int item)
{
	u8 aim = item_at(item)->aim;
	u8 takes_side = item_at(item)->whole_side;

	if (!aim)
		return takes_side ? CURSOR_OWN_SIDE : CURSOR_OWN_FIRST;
	return takes_side ? CURSOR_FOE_SIDE : CURSOR_FOE_FIRST;
}

static int x_from_panel(void)
{
	const struct touch *touch = current_touch_point();

	return touch->x - ((current_panel->x >> 8) + PANEL_CENTER);
}

static int y_from_panel(void)
{
	const struct touch *touch = current_touch_point();

	return touch->y - ((current_panel->y >> 8) + PANEL_CENTER);
}

static bool is_panel_touched(void)
{
	int distance;

	if (x_from_panel() < 0)
		distance = -x_from_panel();
	else
		distance = x_from_panel();
	if (distance >= PANEL_REACH)
		return false;
	if (y_from_panel() < 0)
		distance = -y_from_panel();
	else
		distance = y_from_panel();
	return distance < PANEL_REACH;
}

static const struct fighter *fighter_under_cursor(int first, int cursor)
{
	return &fighters[first + (cursor & (SLOTS_PER_SIDE - 1))];
}

static bool is_foe_standing(int cursor)
{
	return fighter_under_cursor(battle.first_slot[1], cursor)->standing ==
	       STANDING_UP;
}

static inline void touch_target(s8 cursor, int side)
{
	if (cursor == target_cursor) {
		if (current_touch_state() == TOUCH_STARTED)
			menu_pad->pressed = KEY_A;
	} else if (side == 0 || is_foe_standing(cursor)) {
		target_cursor = cursor;
		play_sound_effect(EFFECT_MOVED);
	}
}

static inline bool touch_side(s8 first, int side)
{
	struct slot_panel *panel = &slot_panels[first];
	bool is_touched = false;

	for (s8 i = first; i < battle.count[side] + first; i++) {
		current_panel = panel++;
		if (is_panel_touched()) {
			is_touched = true;
			touch_target(i, side);
		}
	}
	return is_touched;
}

static inline void follow_touch(s8 first, int side)
{
	volatile int is_touched;

	if (current_touch_state() == TOUCH_STARTED ||
	    current_touch_state() == TOUCH_3)
		is_touched = touch_side(first, side);
	if (current_touch_state() == TOUCH_STARTED && !is_touched)
		menu_pad->pressed = KEY_B;
}

static inline void step_to_foe(int step, int edge, int other_end)
{
	volatile s8 *cursor = &target_cursor;

	do {
		*cursor += step;
		if (*cursor == edge)
			*cursor = other_end;
	} while (!is_foe_standing(*cursor));
	play_sound_effect(EFFECT_MOVED);
}

static void move_among_foes(void)
{
	if (current_menu_pad()->repeated & KEY_UP)
		step_to_foe(-1, CURSOR_FOE_FIRST - 1,
			    battle.count[1] + CURSOR_FOE_FIRST - 1);
	if (current_menu_pad()->repeated & KEY_DOWN)
		step_to_foe(1, battle.count[1] + CURSOR_FOE_FIRST,
			    CURSOR_FOE_FIRST);
}

static void move_among_own(void)
{
	if (current_menu_pad()->repeated & KEY_UP) {
		target_cursor--;
		if (target_cursor == -1)
			target_cursor = battle.count[0] - 1;
		play_sound_effect(EFFECT_MOVED);
	}
	if (current_menu_pad()->repeated & KEY_DOWN) {
		target_cursor++;
		if (target_cursor == battle.count[0])
			target_cursor = CURSOR_OWN_FIRST;
		play_sound_effect(EFFECT_MOVED);
	}
}

static void draw_target_cursor(void)
{
	current_panel = &slot_panels[target_cursor];
	set_sprite_priority(&menu_sprite, 2);
	arm9_0204a8e8(&menu_sprite, 1);
	draw_sprite(&menu_sprite, (s16)(current_panel->x >> 8),
		    (s16)(current_panel->y >> 8));
}

static bool suits_target(u8 choice, const struct fighter *fighter)
{
	if (command_cursor == COMMAND_ITEMS)
		return fighter->standing == (choice == ITEM_REVIVING
						     ? STANDING_FALLEN
						     : STANDING_UP);
	switch (choice) {
	case 41:
	case 163:
		return true;
	case 39:
	case 40:
	case 182:
	case 244:
		return fighter->standing == STANDING_FALLEN;
	default:
		return fighter->standing == STANDING_UP;
	}
}

static bool confirm_target(int kind)
{
	bool at_foes = kind == TARGET_FOE || kind == TARGET_SCOUTED;
	int first = battle.first_slot[at_foes];
	u8 rank = picked_choice();
	u8 choice = kind == TARGET_SCOUTED ? 0 : choices[rank].value;

	if (!suits_target(choice, fighter_under_cursor(first, target_cursor))) {
		play_sound_effect(EFFECT_REFUSED);
		return false;
	}
	play_sound_effect(EFFECT_CHOSEN);
	return true;
}

bool step_target_choice(u8 aim)
{
	u8 rank = aim - 1;

	if (rank <= 1) {
		follow_touch(CURSOR_FOE_FIRST, 1);
		move_among_foes();
	} else {
		follow_touch(CURSOR_OWN_FIRST, 0);
		move_among_own();
	}
	draw_target_cursor();
	if (current_menu_pad()->pressed & (KEY_A | KEY_L))
		return confirm_target(aim);
	if (!(current_menu_pad()->pressed & KEY_B))
		return false;
	target_cursor = NO_TARGET;
	play_sound_effect(EFFECT_REFUSED);
	return true;
}
