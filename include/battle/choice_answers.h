#ifndef BATTLE_CHOICE_ANSWERS_H
#define BATTLE_CHOICE_ANSWERS_H

#include "types.h"
#include "battle/battle.h"
#include "battle/choice_pages.h"
#include "battle/menu.h"
#include "sound/effect.h"

#define KEY_A 0x001
#define KEY_B 0x002
#define KEY_RIGHT 0x010
#define KEY_LEFT 0x020
#define KEY_UP 0x040
#define KEY_DOWN 0x080
#define KEY_L 0x200
#define TOUCH_STARTED 1
#define TOUCH_3 3
#define CHOICES_LEFT 120
#define CHOICES_RIGHT 232
#define CHOICES_TOP 32
#define ARROWS_X 184
#define SOUND_REFUSED 58
#define SOUND_MOVED 60
#define CANCELLED (-2)

enum tap {
	TAP_ELSEWHERE,
	TAP_REFUSED,
	TAP_ANSWERED,
};

static inline enum tap tap_choice(void)
{
	const struct touch *touch;
	s8 rank;

	if (current_touch_state() != TOUCH_STARTED)
		return TAP_ELSEWHERE;
	touch = current_touch_point();
	if (touch->x < CHOICES_LEFT) {
		picked_rank = CANCELLED;
		return TAP_ANSWERED;
	}
	if (touch->x == CHOICES_LEFT || touch->x >= CHOICES_RIGHT)
		return TAP_ELSEWHERE;
	rank = first_shown_choice + (s8)((touch->y - CHOICES_TOP) >> 4);
	if (highlighted_choice != rank)
		return TAP_ELSEWHERE;
	if (!choices[rank].usable) {
		play_sound_effect(SOUND_REFUSED);
		return TAP_REFUSED;
	}
	picked_rank = rank;
	if (command_cursor == COMMAND_ITEMS)
		battle.item_rank = rank;
	return TAP_ANSWERED;
}

static inline s8 count_shown(void)
{
	s8 count = choice_count;

	if (first_shown_choice + CHOICES_SHOWN <= count)
		return CHOICES_SHOWN;
	return count % CHOICES_SHOWN;
}

static inline int touch_gap_x(int x)
{
	if (current_touch_point()->x - x < 0)
		return -(current_touch_point()->x - x);
	return current_touch_point()->x - x;
}

static inline int touch_gap_y(int y)
{
	if (current_touch_point()->y - y < 0)
		return -(current_touch_point()->y - y);
	return current_touch_point()->y - y;
}

static inline bool touch_arrows(void)
{
	if (choice_count <= CHOICES_SHOWN || touch_gap_x(ARROWS_X) >= 18)
		return false;
	if (touch_gap_y(12) < 16 && first_shown_choice > 0) {
		highlighted_choice = first_shown_choice - 1;
		show_former_page();
		return true;
	}
	if (touch_gap_y(152) < 16 &&
	    first_shown_choice + CHOICES_SHOWN < choice_count) {
		show_next_page();
		highlighted_choice = first_shown_choice;
		return true;
	}
	return false;
}

static inline void touch_row(int shown)
{
	s8 row;
	s8 rank;

	if (current_touch_point()->x <= CHOICES_LEFT)
		return;
	row = (current_touch_point()->y - CHOICES_TOP) >> 4;
	if (row < 0 || row >= shown)
		return;
	rank = row + first_shown_choice;
	if (highlighted_choice != rank)
		play_sound_effect(SOUND_MOVED);
	highlighted_choice = rank;
}

static inline bool turn_page(void)
{
	if (current_menu_pad()->repeated & KEY_RIGHT &&
	    first_shown_choice + CHOICES_SHOWN < choice_count) {
		highlighted_choice += CHOICES_SHOWN;
		if (highlighted_choice >= choice_count)
			highlighted_choice = choice_count - 1;
		show_next_page();
		return true;
	}
	if (current_menu_pad()->repeated & KEY_LEFT &&
	    highlighted_choice >= CHOICES_SHOWN) {
		highlighted_choice -= CHOICES_SHOWN;
		show_former_page();
		return true;
	}
	return false;
}

static inline bool move_up(void)
{
	highlighted_choice--;
	if (highlighted_choice == NO_CHOICE) {
		if (choice_count > CHOICES_SHOWN) {
			highlighted_choice = 0;
			return true;
		}
		play_sound_effect(SOUND_MOVED);
		highlighted_choice = choice_count - 1;
		return true;
	}
	if (highlighted_choice % CHOICES_SHOWN == CHOICES_SHOWN - 1) {
		show_former_page();
		return true;
	}
	play_sound_effect(SOUND_MOVED);
	return false;
}

static inline bool move_down(void)
{
	highlighted_choice++;
	if (choice_count <= CHOICES_SHOWN) {
		if (highlighted_choice == choice_count) {
			highlighted_choice = 0;
			play_sound_effect(SOUND_MOVED);
			return true;
		}
	} else if (highlighted_choice == choice_count) {
		highlighted_choice--;
		return true;
	} else if (highlighted_choice % CHOICES_SHOWN == 0) {
		show_next_page();
		return true;
	}
	play_sound_effect(SOUND_MOVED);
	return false;
}

static inline void answer_with_keys(void)
{
	if (current_menu_pad()->repeated & (KEY_A | KEY_L)) {
		if (!choices[highlighted_choice].usable) {
			play_sound_effect(SOUND_REFUSED);
			return;
		}
		picked_rank = highlighted_choice;
		if (ordering_member == COMMAND_ITEMS)
			battle.item_rank = highlighted_choice;
	}
	if (current_menu_pad()->repeated & KEY_B)
		picked_rank = CANCELLED;
}

static inline bool choose(void)
{
	enum tap tap = tap_choice();
	int shown;

	if (tap != TAP_ELSEWHERE)
		return tap == TAP_ANSWERED;
	shown = count_shown();
	if (current_touch_state() == TOUCH_3) {
		if (touch_arrows())
			return false;
		touch_row(shown);
	}
	if (turn_page())
		return false;
	if (current_menu_pad()->repeated & KEY_UP && move_up())
		return false;
	if (current_menu_pad()->repeated & KEY_DOWN && move_down())
		return false;
	answer_with_keys();
	return false;
}

#endif
