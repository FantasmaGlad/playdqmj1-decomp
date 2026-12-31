#ifndef BATTLE_TARGET_LINES_H
#define BATTLE_TARGET_LINES_H

#include "types.h"

#define LINES_PER_SLOT 3
#define LINE_SLOTS 3
#define TARGET_LINES 9
#define TILE_COLUMNS 32
#define TILE_ROWS 24
#define LINE_COLUMNS 24
#define NO_TILE (-1)
#define NO_TARGET (-1)

enum line_target {
	TARGET_OWN_FIRST = 0,
	TARGET_OWN_LAST = 2,
	TARGET_OWN_SIDE = 3,
	TARGET_FOE_FIRST = 4,
	TARGET_FOE_LAST = 6,
	TARGET_FOE_SIDE = 7,
};

enum line_step {
	LINE_NONE = 0,
	LINE_TO_SELF = 1,
	LINE_TO_FOE = 2,
	LINE_FOE_LEAVING = 3,
	LINE_FOE_RISING = 4,
	LINE_FOE_SINKING = 5,
	LINE_FOE_ARRIVING = 6,
	LINE_TO_OWN = 7,
	LINE_OWN_LEAVING = 8,
	LINE_OWN_RISING = 9,
	LINE_OWN_SINKING = 10,
	LINE_OWN_ARRIVING = 11,
	LINE_DONE = 14,
};

enum line_tile {
	TILE_ACROSS = 37,
	TILE_UPRIGHT = 38,
	TILE_CORNER_39 = 39,
	TILE_CORNER_40 = 40,
	TILE_CORNER_41 = 41,
	TILE_CORNER_42 = 42,
	TILE_END = 43,
	TILE_SELF = 44,
	TILE_ACROSS_TWO = 45,
};

struct target_line {
	u8 step;
	u8 first_step;
	s8 slot;
	u8 target;
	s8 column;
	s8 row;
	s8 last_column;
	s8 last_row;
	s8 tiles[TILE_COLUMNS][TILE_ROWS];
};

SIZE_IS(struct target_line, 0x308);
FIELD_AT(struct target_line, first_step, 0x1);
FIELD_AT(struct target_line, slot, 0x2);
FIELD_AT(struct target_line, target, 0x3);
FIELD_AT(struct target_line, column, 0x4);
FIELD_AT(struct target_line, row, 0x5);
FIELD_AT(struct target_line, last_column, 0x6);
FIELD_AT(struct target_line, last_row, 0x7);
FIELD_AT(struct target_line, tiles, 0x8);

extern s8 drawn_tiles[TILE_COLUMNS][TILE_ROWS];
extern struct target_line *current_line;
extern struct target_line target_lines[TARGET_LINES];
extern const int overlay1_0221af0c[LINE_SLOTS];

void overlay1_022124f8(s8 tile);
void clear_status_panels(s8 slot);
void overlay1_022125a8(s8 slot, s8 cursor);
u8 overlay1_02212724(int line);
void overlay1_02212ba0(void);

#endif
