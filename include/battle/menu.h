#ifndef BATTLE_MENU_H
#define BATTLE_MENU_H

#include "types.h"
#include "battle/fighter.h"
#include "graphics/sprite.h"
#include "nintendo/touch.h"
#include "system/pad.h"

#define MOST_CHOICES 32
#define MENU_MAPS 4
#define MENU_MESSAGES 138
#define NO_CHOICE (-1)
#define SHOWN_CHOICES 6
#define NO_PANEL (-1)
#define NO_TARGET (-1)
#define CHOICE_LEFT (-2)
#define HINDRANCE_SPRITES 6
#define PANEL_SHIFTS 9

enum command {
	COMMAND_0 = 0,
	COMMAND_SKILLS = 1,
	COMMAND_TACTICS = 2,
	COMMAND_3 = 3,
	COMMAND_ITEMS = 4,
	COMMAND_5 = 5,
	COMMANDS = 6,
};

enum menu_step {
	MENU_CLOSED = 0,
	MENU_COMMANDS = 1,
	MENU_TACTICS = 2,
	MENU_NEXT_TACTICS = 3,
	MENU_SHEET_OPENING = 4,
	MENU_SHEET = 5,
	MENU_SKILLS = 6,
	MENU_NEXT_SKILLS = 7,
	MENU_SKILL_TARGET = 8,
	MENU_SCOUTING = 9,
	MENU_SCOUTING_TARGET = 10,
	MENU_ITEMS = 11,
	MENU_ITEM_TARGET = 12,
	MENU_RETURN = 13,
	MENU_ORDERS_GIVEN = 19,
	MENU_WAITING = 20,
	MENU_COMMAND_5_GIVEN = 22,
	MENU_QUESTION = 23,
	MENU_SCOUTING_CHOSEN = 26,
	MENU_PAUSE = 28,
};

enum panel_state {
	PANEL_UNUSED = 0,
	PANEL_STILL = 1,
	PANEL_BOUNCING = 2,
	PANEL_VANISHING = 3,
	PANEL_FALLEN = 4,
};

enum choice_kind {
	CHOICE_TACTIC = 0x100,
	CHOICE_ITEM = 0x200,
};

enum choice_window_step {
	CHOICES_CLOSED = 0,
	CHOICES_OPENING = 1,
	CHOICES_OPEN = 2,
	CHOICES_CLOSING = 3,
	CHOICES_NEXT_PAGE = 4,
	CHOICES_FORMER_PAGE = 5,
};

enum target_cursor {
	CURSOR_OWN_FIRST = 0,
	CURSOR_OWN_LAST = 2,
	CURSOR_OWN_SIDE = 3,
	CURSOR_FOE_FIRST = 4,
	CURSOR_FOE_LAST = 6,
	CURSOR_FOE_SIDE = 7,
	CURSOR_MEMBER = 8,
};

struct choice {
	s16 value;
	s16 mp_cost;
	u32 usable;
};

struct slot_panel {
	u8 state;
	u8 unknown_01[2];
	u8 column;
	u8 row;
	u8 portrait;
	u8 unknown_06;
	u8 unknown_07;
	s32 x;
	s32 y;
	s32 height;
	u8 unknown_14[8];
	s32 speed;
	struct sprite sprite;
};

SIZE_IS(struct choice, 8);
SIZE_IS(struct slot_panel, 0x38);
FIELD_AT(struct choice, mp_cost, 0x2);
FIELD_AT(struct choice, usable, 0x4);
FIELD_AT(struct slot_panel, column, 0x3);
FIELD_AT(struct slot_panel, row, 0x4);
FIELD_AT(struct slot_panel, portrait, 0x5);
FIELD_AT(struct slot_panel, x, 0x8);
FIELD_AT(struct slot_panel, y, 0xc);
FIELD_AT(struct slot_panel, height, 0x10);
FIELD_AT(struct slot_panel, speed, 0x1c);
FIELD_AT(struct slot_panel, sprite, 0x20);

extern const u8 menu_file_path[];
extern const void *menu_file;
extern struct choice choices[MOST_CHOICES];
extern s8 choice_count;
extern s8 first_shown_choice;
extern s8 highlighted_choice;
extern s8 picked_rank;
extern u8 choice_window_step;
extern u32 overlay1_022208ec;
extern s16 overlay1_022208f0;
extern s16 overlay1_022208f2;
extern u8 overlay1_022208f4;
extern u8 overlay1_022208f7;
extern u8 overlay1_022208f8;
extern s8 overlay1_022208fb;
extern struct slot_panel *current_panel;
extern struct slot_panel slot_panels[FIGHTER_SLOTS];
extern u32 overlay1_02220bd4;
extern u32 overlay1_02220bdc;
extern u32 overlay1_02220be0;
extern u32 overlay1_02220be8;
extern s8 item_target_cursor;
extern u8 battle_menu_step;
extern s8 target_cursor;
extern s8 ordering_member;
extern s8 command_cursor;
extern struct sprite command_sprite;
extern struct sprite page_sprites[2];
extern struct sprite choice_sprite;
extern u16 *menu_maps[MENU_MAPS];
extern struct pad *menu_pad;
extern u32 commands_open[COMMANDS];
extern s8 overlay1_02220d6c[48];
extern s8 aims_at_foes;
extern s8 overlay1_02220bf3;
extern u8 overlay1_02220bf4;
extern s16 last_touch_x;
extern s16 last_touch_y;
extern u32 menu_message_frames;
extern u32 menu_message_cleared;
extern u16 panel_portraits[8];
extern u32 may_scout;
extern s8 marked_panel;
extern struct sprite menu_sprite;
extern struct touch *menu_touch;
extern struct touch_state *menu_touch_state;
extern u8 overlay1_02220d54[24];
extern s8 chosen_rank;
extern s8 menu_pause;
extern s32 highlighted_answer;
extern struct sprite hindrance_sprites[HINDRANCE_SPRITES];
extern struct sprite item_target_sprite;
extern const s8 panel_shifts[PANEL_SHIFTS];

void add_choice(s16 value);
struct choice *choice_table(void);
void list_known_skills(const struct fighter *fighter);
void list_choices(const struct fighter *fighter);
void draw_choice(s16 rank);
bool open_choices(void);
void close_choices(void);
void draw_shown_choices(void);
void step_choice_window(void);
void remove_choice_windows(void);
s8 picked_choice(void);
bool give_order(int rank);
bool is_anything_pressed(void);
struct slot_panel *slot_panel_at(int slot);
void close_commands_but_tactics(void);
void forget_master_item(void);
void select_ordered_fighter(u8 place);
void draw_wait_panel(void);
void clear_menu_panel(void);
u32 has_chosen_to_give_up(void);
void draw_commands(void);
void hide_commands(void);
void enable_scouting(void);
bool choose_command(void);
u16 *menu_file_part(int part);
void draw_command_message(int command);
struct pad *current_menu_pad(void);
u8 current_touch_state(void);
struct touch *current_touch_point(void);
void clear_choice_texts(void);
u16 *menu_map(int map);
void draw_own_points(void);
void draw_status_panels(void);
u16 message_width(int bank, int entry, int font);
void draw_menu_prompt(int step);
const u8 *fighter_name_at(u8 slot);
void load_panel_portrait(u8 rank, s16 species);
void mark_panel(s8 rank);
void draw_panel_mark(void);
void read_menu_input(void);
void prepare_choice_window(void);
bool move_ordering_member(int direction);
int cursor_for_skill(u16 skill);
int cursor_for_item(int item);
void alternate_menu_message(int is_second);
void clear_menu_message(void);
void reset_message_window(void);
void draw_menu_tile(int tile, int column, int row, int palette);
bool run_menu_button(int cell);
void arm9_0205c35c(int rank, u16 species);
bool step_target_choice(u8 aim);

#endif
