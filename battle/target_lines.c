#include "battle/battle.h"
#include "battle/menu.h"
#include "battle/scene.h"
#include "battle/target_lines.h"

#define FOE_SIDE_COLUMN 23
#define FIRST_LINE_PALETTE 10

void overlay1_022124d4(void)
{
	for (int slot = 0; slot < LINE_SLOTS; slot++)
		clear_status_panels(slot);
}

void overlay1_022124f8(s8 tile)
{
	current_line->tiles[current_line->column][current_line->row] = tile;
}

static inline void clear_line(int line)
{
	current_line = &target_lines[line];
	target_lines[line].step = LINE_NONE;
	for (int row = 0; row < TILE_ROWS; row++) {
		for (int column = 0; column < LINE_COLUMNS; column++)
			current_line->tiles[column][row] = NO_TILE;
	}
}

void clear_status_panels(s8 slot)
{
	for (int i = 0; i < LINES_PER_SLOT; i++)
		clear_line(slot * LINES_PER_SLOT + i);
}

static inline void aim_at_own_side(s8 slot)
{
	for (int i = 0; i < battle.count[0]; i++) {
		current_line = &target_lines[slot * LINES_PER_SLOT + i];
		if (slot == i) {
			current_line->step = LINE_TO_SELF;
		} else {
			current_line->step = LINE_TO_OWN;
			current_line->target = i;
		}
		current_line->slot = slot;
		current_line->first_step = current_line->step;
	}
}

static inline void aim_at_foe_side(s8 slot)
{
	for (int i = 0; i < battle.count[1]; i++) {
		current_line = &target_lines[slot * LINES_PER_SLOT + i];
		current_line->step = LINE_TO_FOE;
		current_line->slot = slot;
		current_line->target = i + TARGET_FOE_FIRST;
		current_line->first_step = current_line->step;
	}
}

void overlay1_022125a8(s8 slot, s8 cursor)
{
	if (cursor == NO_TARGET)
		return;
	clear_status_panels(slot);
	current_line = &target_lines[slot * LINES_PER_SLOT];
	current_line->slot = slot;
	current_line->target = cursor;
	if (slot == cursor)
		current_line->step = LINE_TO_SELF;
	else if (cursor >= TARGET_OWN_FIRST && cursor <= TARGET_OWN_LAST)
		current_line->step = LINE_TO_OWN;
	else if (cursor >= TARGET_FOE_FIRST && cursor <= TARGET_FOE_LAST)
		current_line->step = LINE_TO_FOE;
	else if (cursor == TARGET_OWN_SIDE)
		aim_at_own_side(slot);
	else if (cursor == TARGET_FOE_SIDE)
		aim_at_foe_side(slot);
	current_line->first_step = current_line->step;
}

static inline void mark_self(void)
{
	const struct slot_panel *panel = slot_panel_at((u8)current_line->slot);

	current_line->column = panel->column + 3;
	current_line->row = panel->row - 2;
	overlay1_022124f8(TILE_SELF);
	current_line->step = LINE_DONE;
}

static inline void place_ends(int next, int after_slot, int before_target)
{
	const struct slot_panel *from;
	const struct slot_panel *to;

	current_line->step = next;
	from = slot_panel_at((u8)current_line->slot);
	to = slot_panel_at(current_line->target);
	current_line->column = from->column + after_slot;
	current_line->row = from->row - 2 + (current_line->slot & 3);
	current_line->last_column = to->column - before_target;
	current_line->last_row = to->row - 2 + (current_line->slot & 3);
}

static inline void turn(int level, int rising, int rising_tile, int sinking,
			int sinking_tile)
{
	if (current_line->row == current_line->last_row) {
		current_line->step = level;
	} else if (current_line->row > current_line->last_row) {
		current_line->step = rising;
		overlay1_022124f8(rising_tile);
	} else {
		current_line->step = sinking;
		overlay1_022124f8(sinking_tile);
	}
}

static inline void climb(int rows, int corner, int next)
{
	current_line->row += rows;
	overlay1_022124f8(TILE_UPRIGHT);
	if (current_line->row != current_line->last_row)
		return;
	overlay1_022124f8(corner);
	if (current_line->row == current_line->last_row)
		current_line->step = next;
}

static inline void arrive(int last_column)
{
	current_line->column++;
	if (current_line->column != last_column) {
		overlay1_022124f8(TILE_ACROSS);
		return;
	}
	overlay1_022124f8(TILE_END);
	current_line->step = LINE_DONE;
}

static inline void leave_for_foe(void)
{
	current_line->column++;
	overlay1_022124f8(TILE_ACROSS);
	if (current_line->column == overlay1_0221af0c[current_line->slot])
		turn(LINE_FOE_ARRIVING, LINE_FOE_RISING, TILE_CORNER_42,
		     LINE_FOE_SINKING, TILE_CORNER_40);
}

static inline void leave_for_own(void)
{
	current_line->column--;
	overlay1_022124f8(TILE_ACROSS);
	if (current_line->column == current_line->slot + 6)
		turn(LINE_OWN_ARRIVING, LINE_OWN_RISING, TILE_CORNER_41,
		     LINE_OWN_SINKING, TILE_CORNER_39);
}

u8 overlay1_02212724(int line)
{
	current_line = &target_lines[line];
	switch (current_line->step) {
	case LINE_TO_SELF:
		mark_self();
		break;
	case LINE_TO_FOE:
		place_ends(LINE_FOE_LEAVING, 2, 3);
		break;
	case LINE_FOE_LEAVING:
		leave_for_foe();
		break;
	case LINE_FOE_RISING:
		climb(-1, TILE_CORNER_39, LINE_FOE_ARRIVING);
		break;
	case LINE_FOE_SINKING:
		climb(1, TILE_CORNER_41, LINE_FOE_ARRIVING);
		break;
	case LINE_FOE_ARRIVING:
		arrive(FOE_SIDE_COLUMN);
		break;
	case LINE_TO_OWN:
		place_ends(LINE_OWN_LEAVING, 0, 0);
		break;
	case LINE_OWN_LEAVING:
		leave_for_own();
		break;
	case LINE_OWN_RISING:
		climb(-1, TILE_CORNER_39, LINE_OWN_ARRIVING);
		break;
	case LINE_OWN_SINKING:
		climb(1, TILE_CORNER_41, LINE_OWN_ARRIVING);
		break;
	case LINE_OWN_ARRIVING:
		arrive(current_line->last_column);
		break;
	}
	return current_line->step;
}

static inline void draw_across(int column, int row, int palette)
{
	int tile = TILE_ACROSS;

	if (column % 2 == 0) {
		if (current_line->tiles[column - 1][row] == TILE_ACROSS)
			return;
	} else if (current_line->tiles[column + 1][row] == TILE_ACROSS) {
		tile = TILE_ACROSS_TWO;
	}
	overlay1_02218518(tile, column, row, palette);
}

static inline void draw_line_tile(int column, int row, int palette)
{
	s8 tile = current_line->tiles[column][row];

	if (tile == NO_TILE || drawn_tiles[column][row] == tile)
		return;
	if (tile == TILE_ACROSS)
		draw_across(column, row, palette);
	else
		overlay1_02218518(tile, column, row, palette);
	drawn_tiles[column][row] = tile;
}

static inline void draw_current_line(int palette)
{
	for (int row = 0; row < TILE_ROWS; row++) {
		for (int column = 0; column < LINE_COLUMNS; column++)
			draw_line_tile(column, row, palette);
	}
}

void overlay1_02212ba0(void)
{
	for (int row = 0; row < TILE_ROWS; row++) {
		for (int column = 0; column < TILE_COLUMNS; column++)
			drawn_tiles[column][row] = NO_TILE;
	}
	for (int i = TARGET_LINES - 1; i >= 0; i--) {
		current_line = &target_lines[i];
		draw_current_line(i / LINES_PER_SLOT + FIRST_LINE_PALETTE);
	}
}
