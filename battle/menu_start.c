#include "battle/battle.h"
#include "battle/battle_states.h"
#include "battle/fighter_panel.h"
#include "battle/menu.h"
#include "battle/scene.h"
#include "graphics/screen.h"
#include "graphics/sprite.h"
#include "nintendo/memory.h"
#include "nintendo/screen.h"
#include "nintendo/string.h"
#include "nintendo/video.h"
#include "system/hardware.h"
#include "system/heap.h"
#include "system/pad.h"
#include "text/language.h"
#include "text/window.h"

#define MENU_HEAP 2
#define MENU_WINDOW 4
#define ALL_LAYERS 31
#define TILE_BYTES 0x8000
#define PALETTE_BYTES 0x200
#define SMALL_MAP_BYTES 0x800
#define LARGE_MAP_BYTES 0x1000
#define PATH_BYTES 32
#define SPRITES_FILE 12

static inline void prepare_sub_screen(void)
{
	arm9_020483e4(0);
	arm9_020534f8(1);
	arm9_02047e18(127);
	set_main_mode(1, 0, 1);
	set_sub_mode(0);
	give_sub_background_banks(VIDEO_BANK_C);
	give_sub_object_banks(VIDEO_BANK_I);
	SUB_SCREEN->backgrounds[0] = (SUB_SCREEN->backgrounds[0] & 0x43) | 8;
	SUB_SCREEN->backgrounds[1] =
		(SUB_SCREEN->backgrounds[1] & 0x43) | 0x210;
	SUB_SCREEN->backgrounds[2] =
		(SUB_SCREEN->backgrounds[2] & 0x43) | 0x4418;
	SUB_SCREEN->backgrounds[3] =
		(SUB_SCREEN->backgrounds[3] & 0x43) | 0x4604;
	clear_scrolls();
	SUB_SCREEN->control = (SUB_SCREEN->control & ~0x1f00) | 0x1f00;
}

static inline void clear_sub_tiles(void)
{
	fill_blocks(0, sub_tiles_0(), TILE_BYTES);
	fill_blocks(0, sub_tiles_1(), TILE_BYTES);
	fill_blocks(0, sub_tiles_2(), TILE_BYTES);
	fill_blocks(0, sub_tiles_3(), 0x4000);
}

static inline void place_menu_window(void)
{
	hide_window(MENU_WINDOW);
	set_window_outside(MENU_WINDOW, ALL_LAYERS, 1);
	set_window_inside(MENU_WINDOW, ALL_LAYERS, 1);
	set_window(MENU_WINDOW, 36, 0, 248, 32);
}

static inline void order_sub_backgrounds(void)
{
	SUB_SCREEN->backgrounds[0] |= 0x40;
	SUB_SCREEN->backgrounds[1] |= 0x40;
	SUB_SCREEN->backgrounds[2] |= 0x40;
	SUB_SCREEN->backgrounds[3] |= 0x40;
	SUB_SCREEN->backgrounds[0] = (SUB_SCREEN->backgrounds[0] & ~3) | 3;
	SUB_SCREEN->backgrounds[1] = (SUB_SCREEN->backgrounds[1] & ~3) | 2;
	SUB_SCREEN->backgrounds[2] = (SUB_SCREEN->backgrounds[2] & ~3) | 1;
	SUB_SCREEN->backgrounds[3] &= ~3;
}

static inline void load_menu_file(void)
{
	u8 path[PATH_BYTES];

	print_text(path, menu_file_path, arm9_0203dd80(-1));
	menu_file = load_file(path, MENU_HEAP);
	load_sub_tiles_0(overlay1_02212d60(3), 0, TILE_BYTES);
	load_sub_tiles_1(overlay1_02212d60(0), 0, TILE_BYTES);
	load_sub_tiles_2(overlay1_02212d60(5), 0, TILE_BYTES);
	copy_sub_background_palette(overlay1_02212d60(1), 0, PALETTE_BYTES);
}

static inline void allocate_menu_map(int rank, u32 size)
{
	u16 *map = allocate_in(MENU_HEAP, size, 4);

	menu_maps[rank] = map;
	fill_blocks(0, map, size);
}

static inline void prepare_menu_maps(void)
{
	u16 *map;

	menu_maps[0] = overlay1_02212d60(2);
	allocate_menu_map(1, SMALL_MAP_BYTES);
	allocate_menu_map(2, LARGE_MAP_BYTES);
	allocate_menu_map(3, LARGE_MAP_BYTES);
	map = menu_maps[1];
	copy_halfwords(overlay1_02212d60(4), map, SMALL_MAP_BYTES);
}

static inline void start_menu_sprite(struct sprite *sprite, int priority,
				     int unknown_2, int animation)
{
	start_sprite(sprite, overlay1_02212d60(SPRITES_FILE));
	set_sprite_priority(sprite, priority);
	arm9_0204a8e8(sprite, unknown_2);
	set_sprite_animation(sprite, animation);
}

static inline void start_menu_sprites(void)
{
	int i;

	select_sprite_screen(1);
	show_sprites();
	load_sub_object_tiles(overlay1_02212d60(10), 0, 0x2000);
	copy_sub_object_palette(overlay1_02212d60(11), 0, PALETTE_BYTES);
	start_sprite(&menu_sprite, overlay1_02212d60(SPRITES_FILE));
	arm9_0204a8e8(&menu_sprite, 0);
	set_sprite_animation(&menu_sprite, 0);
	start_menu_sprite(&choice_sprite, 1, 0, 15);
	for (i = 0; i < 2; i++)
		start_menu_sprite(&page_sprites[i], 1, 1, i + 1);
	start_menu_sprite(&item_target_sprite, 2, 2, 18);
	start_menu_sprite(&command_sprite, 0, 2, 19);
	for (i = 0; i < HINDRANCE_SPRITES; i++)
		start_menu_sprite(&hindrance_sprites[i], 2, 2, i + 8);
}

static inline void place_slot_panel(int slot)
{
	current_panel->state = 0;
	if (slot < SLOTS_PER_SIDE) {
		current_panel->column = 11;
		current_panel->x = 88 << 8;
		current_panel->unknown_06 = slot + 14;
	} else {
		current_panel->column = 24;
		current_panel->unknown_06 = 17;
		current_panel->x = 192 << 8;
	}
	if (slot < 3)
		current_panel->portrait = slot;
	else
		current_panel->portrait = slot - 1;
}

static inline void start_slot_panel(int slot)
{
	struct slot_panel *panel = &slot_panels[slot];
	const u16 *sprites;

	panel_portraits[slot] = 0xffff;
	current_panel = panel;
	fill_blocks(0, panel, sizeof(*panel));
	place_slot_panel(slot);
	sprites = overlay1_02212d60(SPRITES_FILE);
	start_sprite(&current_panel->sprite, sprites);
	arm9_0204a8e8(&current_panel->sprite, 0);
	set_sprite_priority(&current_panel->sprite, 0);
	set_sprite_animation(&current_panel->sprite, 16);
	current_panel->height = 0;
}

static inline bool mode_forbids_scouting(void)
{
	return battle.mode == BATTLE_MODE_10 || battle.mode == BATTLE_MODE_11 ||
	       battle.mode == BATTLE_MODE_20 || battle.mode == BATTLE_MODE_21 ||
	       battle.mode == BATTLE_WIFI_SYNCED ||
	       battle.mode == BATTLE_WIFI_B;
}

static inline bool mode_sets_bdc(void)
{
	return battle.mode == BATTLE_ARENA || battle.mode == BATTLE_MODE_10 ||
	       battle.mode == BATTLE_MODE_11 || battle.mode == BATTLE_MODE_21 ||
	       battle.mode == BATTLE_WIFI_SYNCED ||
	       battle.mode == BATTLE_WIFI_B;
}

static inline void clear_menu_state(void)
{
	battle_menu_step = 0;
	may_scout = !mode_forbids_scouting();
	menu_message_cleared = 0;
	overlay1_02220be0 = may_scout;
	overlay1_022208ec = 0;
	overlay1_02220bdc = mode_sets_bdc();
	highlighted_answer = 0;
	overlay1_02220bd4 = 0;
	item_target_cursor = -1;
	overlay1_02220bf4 = 0;
	arm9_020534f8(1);
	mark_panel(NO_PANEL);
	overlay1_02220be8 = 0;
}

void overlay1_02212d7c(void)
{
	prepare_sub_screen();
	clear_sub_tiles();
	place_menu_window();
	order_sub_backgrounds();
	load_menu_file();
	prepare_menu_maps();
	start_menu_sprites();
	arm9_02048be4();
	set_repeat_delay(6);
	set_repeat_period(3);
	close_commands_but_tactics();
	for (int slot = 0; slot < FIGHTER_SLOTS; slot++)
		start_slot_panel(slot);
	prepare_choice_window();
	overlay1_02211a30();
	clear_menu_state();
	overlay1_022124d4();
	forget_master_item();
}
