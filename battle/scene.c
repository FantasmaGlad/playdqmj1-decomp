#include "battle/battle.h"
#include "battle/battle_states.h"
#include "battle/scene.h"
#include "battle/staging.h"
#include "graphics/screen.h"
#include "graphics/sprite.h"
#include "nintendo/memory.h"
#include "save/player.h"
#include "system/hardware.h"
#include "system/pad.h"
#include "text/tag.h"
#include "text/window.h"

static inline void sort_both_screens(void)
{
	select_sprite_screen(0);
	sort_sprites();
	select_sprite_screen(1);
	sort_sprites();
}

int run_battle_scene(void)
{
	s32 slide;
	int next;

	pad_state();
	slide = panel_slide;
	fill_halfwords(192, arm9_0209add0, sizeof(arm9_0209add0));
	battle.frames++;
	arm9_0216f7e0++;
	set_window(1, 0, slide, 255, 192 - slide);
	if (battle.phase && !arm9_02046fb8()->unknown_2f_0)
		arm9_02047368();
	draw_battle_menu();
	next = overlay1_021df8a4();
	if (battle.phase)
		overlay1_021dfa74();
	overlay1_022119d4(228, 2);
	sort_both_screens();
	copy_halfwords(arm9_0209add0, MAIN_MAP_2, sizeof(arm9_0209add0));
	if (battle.mode != BATTLE_WIFI_SYNCED && battle.mode != BATTLE_WIFI_A &&
	    battle.mode != BATTLE_WIFI_B)
		advance_play_time();
	return next;
}
