#ifndef BATTLE_MENU_PANELS_H
#define BATTLE_MENU_PANELS_H

#include "types.h"
#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/menu.h"
#include "battle/sides.h"
#include "graphics/sprite.h"
#include "save/player.h"

#define VANISHING_ANIMATION 16
#define CELL_SCOUTING 17
#define CELL_SPECIES_OWNED 18
#define CELL_FIRST_TACTIC 19
#define PANEL_WEIGHT 40
#define SLOWEST_BOUNCE (-192)

static inline s16 panel_x(void)
{
	return current_panel->x >> 8;
}

static inline s16 panel_y(void)
{
	return current_panel->y >> 8;
}

static inline void select_panel_fighter(int rank)
{
	if (rank >= 0 && rank < 3)
		select_ordered_fighter(battle.first_slot[0] + rank);
	else if (rank >= 4 && rank < 7)
		select_ordered_fighter(battle.first_slot[1] + (rank & 3));
	else
		select_ordered_fighter(rank);
}

static inline void draw_item_target(int x, int y)
{
	draw_sprite_cell(&item_target_sprite, item_target_sprite.cell, (s16)x,
			 y);
}

static inline void mark_item_target(int rank)
{
	s16 x;
	s16 y;

	if (item_target_cursor == -1)
		return;
	set_sprite_priority(&item_target_sprite, 2);
	x = panel_x();
	y = panel_y();
	if (item_target_cursor == rank) {
		draw_item_target(rank < SLOTS_PER_SIDE ? x - 4 : x + 16, y);
		return;
	}
	if (item_target_cursor == CURSOR_OWN_SIDE && rank < SLOTS_PER_SIDE)
		draw_item_target(x - 4, y);
	if (item_target_cursor == CURSOR_FOE_SIDE && rank >= SLOTS_PER_SIDE)
		draw_item_target(x + 8, y);
}

static inline void draw_hindrance(int hindrance)
{
	draw_sprite_cell(&hindrance_sprites[hindrance],
			 hindrance_sprites[hindrance].cell, panel_x(),
			 panel_y());
}

static inline void draw_hindrances(void)
{
	if (ordered_fighter->standing != STANDING_UP)
		return;
	if (ordered_fighter->paralysed)
		draw_hindrance(0);
	if (ordered_fighter->asleep)
		draw_hindrance(1);
	if (ordered_fighter->confused)
		draw_hindrance(2);
	if (ordered_fighter->envenomed || ordered_fighter->poisoned)
		draw_hindrance(3);
	if (ordered_fighter->blinded)
		draw_hindrance(4);
}

static inline void draw_member_order(int rank)
{
	s16 x = panel_x();
	s16 y = panel_y();
	u32 tactic;

	if (overlay1_02220be8 == 1) {
		int slot = battle.first_slot[0] + rank;

		if (fighters[slot].standing == STANDING_UP)
			draw_sprite_cell(&menu_sprite, CELL_SCOUTING, x, y);
		return;
	}
	set_sprite_priority(&menu_sprite, 2);
	tactic = ordered_fighter->tactic;
	if (tactic < TACTIC_MANUAL)
		draw_sprite_cell(&menu_sprite, CELL_FIRST_TACTIC + tactic, x,
				 y);
}

static inline void mark_owned_species(void)
{
	if (ordered_fighter->standing != STANDING_UP)
		return;
	if (is_species_bred(ordered_fighter->species) ||
	    is_species_owned(ordered_fighter->species))
		draw_sprite_cell(&menu_sprite, CELL_SPECIES_OWNED, panel_x(),
				 panel_y());
}

static inline void bounce_panel(void)
{
	current_panel->height += current_panel->speed;
	current_panel->speed -= PANEL_WEIGHT;
	if (current_panel->height >= 0)
		return;
	current_panel->height = 0;
	if (current_panel->speed > SLOWEST_BOUNCE)
		current_panel->state = PANEL_STILL;
	else
		current_panel->speed = -(current_panel->speed >> 1);
}

static inline bool keeps_portrait(int rank)
{
	return (faces_master() && ordered_fighter->standing != STANDING_GONE) ||
	       rank < SLOTS_PER_SIDE;
}

static inline void notice_fall(int rank)
{
	if (ordered_fighter->standing == STANDING_UP)
		return;
	if (!keeps_portrait(rank)) {
		set_sprite_animation(&current_panel->sprite,
				     VANISHING_ANIMATION);
		current_panel->state = PANEL_VANISHING;
		return;
	}
	if (rank < SLOTS_PER_SIDE)
		load_panel_portrait(rank, 0);
	current_panel->state = PANEL_FALLEN;
}

static inline void vanish_panel(void)
{
	draw_sprite(&current_panel->sprite, panel_x(), panel_y());
	if ((current_panel->sprite.options >> 18 & 0xff) == 0)
		current_panel->state = PANEL_FALLEN;
}

static inline void notice_return(int rank)
{
	if (ordered_fighter->standing != STANDING_UP)
		return;
	current_panel->state = PANEL_STILL;
	if (rank < SLOTS_PER_SIDE)
		load_panel_portrait(rank, ordered_fighter->species);
	else if (faces_master())
		load_panel_portrait(rank - 1, ordered_fighter->species);
}

static inline void step_panel(int rank)
{
	switch (current_panel->state) {
	case PANEL_STILL:
		notice_fall(rank);
		break;
	case PANEL_BOUNCING:
		bounce_panel();
		break;
	case PANEL_VANISHING:
		vanish_panel();
		break;
	case PANEL_FALLEN:
		notice_return(rank);
		break;
	}
}

static inline void draw_portrait(int rank)
{
	int x;
	s16 y;

	if (current_panel->unknown_07)
		current_panel->unknown_07--;
	else if (!keeps_portrait(rank) &&
		 ordered_fighter->standing != STANDING_UP)
		return;
	arm9_0204a8e8(&menu_sprite, 2);
	set_sprite_priority(&menu_sprite, 2);
	if (rank >= SLOTS_PER_SIDE && ordered_fighter->standing != STANDING_UP)
		return;
	x = current_panel->x >> 8;
	y = (current_panel->y - current_panel->height) >> 8;
	if (rank < SLOTS_PER_SIDE)
		x -= panel_shifts[current_panel->unknown_07];
	else
		x += panel_shifts[current_panel->unknown_07];
	draw_sprite_cell(&menu_sprite, current_panel->portrait, (s16)x, y);
}

static inline void draw_panels(void)
{
	for (s8 rank = 0; rank < FIGHTER_SLOTS; rank++) {
		current_panel = &slot_panels[rank];
		if (current_panel->state == PANEL_UNUSED)
			continue;
		select_panel_fighter(rank);
		mark_item_target(rank);
		draw_hindrances();
		if (rank < SLOTS_PER_SIDE)
			draw_member_order(rank);
		else
			mark_owned_species();
		step_panel(rank);
		draw_portrait(rank);
	}
}

#endif
