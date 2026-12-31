#include "battle/battle.h"
#include "battle/choice_answers.h"
#include "battle/choice_pages.h"
#include "battle/menu.h"
#include "graphics/sprite.h"
#include "nintendo/screen.h"
#include "sound/effect.h"
#include "text/window.h"

#define CHOICES_BOTTOM 160
#define MAP_BYTES 0x800
#define RESTING_FRAME 3
#define LAST_FRAME 5
#define DETAIL_WINDOW 7
#define SKILL_218 218
#define SKILL_220 220

static inline void draw_turned_page(void)
{
	draw_shown_choices();
	play_sound_effect(SOUND_MOVED);
	choice_window_step = CHOICES_OPEN;
}

static inline void animate_choice(s8 rank, bool advances)
{
	s16 y = (rank - first_shown_choice) * 16 + 33;
	s8 *frame = &overlay1_02220d6c[rank];

	if (highlighted_choice == rank && y > CHOICES_TOP && y < CHOICES_BOTTOM)
		draw_sprite_cell(&choice_sprite, (u8)(*frame + 128), 112, y);
	if (rank == highlighted_choice || *frame != RESTING_FRAME)
		*frame += advances;
	if (*frame > LAST_FRAME)
		*frame = 0;
}

static inline void draw_choice_sprites(void)
{
	bool advances;

	overlay1_022208f4++;
	advances = overlay1_022208f4 % 3 == 0;
	for (s8 rank = 0; rank < choice_count; rank++)
		animate_choice(rank, advances);
	if (choice_count <= CHOICES_SHOWN)
		return;
	if (first_shown_choice + CHOICES_SHOWN < choice_count)
		draw_sprite(&page_sprites[1], ARROWS_X, 130);
	if (first_shown_choice)
		draw_sprite(&page_sprites[0], ARROWS_X, 18);
}

static inline void draw_skill_detail(s16 skill)
{
	arm9_0205404c(DETAIL_WINDOW, 5, skill & 0xff, 0, 0);
	if (skill == 0 || skill == SKILL_218 || skill == SKILL_220)
		return;
	arm9_020523f4(0);
	select_ordered_fighter(battle.first_slot[0] + ordering_member);
	if (!choices[highlighted_choice].usable)
		arm9_020523f4(4);
	arm9_0205404c(DETAIL_WINDOW, 175, 17, 10, 4);
	arm9_02054110(DETAIL_WINDOW, choices[highlighted_choice].mp_cost, 1, 12,
		      4);
}

static inline void draw_choice_detail(void)
{
	s16 value = choices[highlighted_choice].value;

	arm9_020534e8(2);
	if (value & CHOICE_TACTIC)
		arm9_0205404c(DETAIL_WINDOW, MENU_MESSAGES, (value & 7) + 77, 0,
			      0);
	else if (value & CHOICE_ITEM)
		arm9_0205404c(DETAIL_WINDOW, 128, value & 0xff, 0, 0);
	else
		draw_skill_detail(value);
	arm9_020534e8(0);
}

void step_choice_window(void)
{
	switch (choice_window_step) {
	case CHOICES_CLOSED:
		return;
	case CHOICES_OPENING:
		slide_open();
		break;
	case CHOICES_OPEN:
		if (choose())
			return;
		break;
	case CHOICES_CLOSING:
		slide_closed();
		break;
	case CHOICES_NEXT_PAGE:
	case CHOICES_FORMER_PAGE:
		draw_turned_page();
		break;
	}
	if (choice_window_step == CHOICES_OPEN)
		draw_choice_sprites();
	load_sub_map_2(menu_maps[2], 0, MAP_BYTES);
	if (choice_window_step == CHOICES_OPEN)
		draw_choice_detail();
}
