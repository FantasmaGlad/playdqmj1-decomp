#include "battle/actor.h"
#include "battle/aim_tables.h"
#include "battle/stage_assets.h"
#include "graphics/model.h"
#include "nintendo/memory.h"
#include "system/heap.h"

bool release_motion_file(int number)
{
	bool is_done;

	remember_heap();
	select_heap(2);
	is_done = arm9_0203698c(number);
	recall_heap();
	return is_done;
}

bool release_model_file(int number)
{
	bool is_done;

	remember_heap();
	select_heap(2);
	is_done = arm9_02036728(number);
	recall_heap();
	return is_done;
}

bool take_down_model(struct model *model)
{
	if (!remove_model(model))
		return false;
	hide_plain_model(&model->plain);
	return true;
}

static inline void release_parts(const struct model *model)
{
	int i;

	for (i = 0; i < MODEL_PARTS; i++) {
		int part = arm9_02037b2c(model->number)->parts[i];

		if (part <= 0)
			break;
		release_motion_file(part);
	}
}

bool unload_model(struct model *model)
{
	bool is_released = false;

	if (model->unknown_100 && take_down_model(model)) {
		release_parts(model);
		release_model_file(arm9_02037b2c(model->number)->unknown_2);
		model->unknown_100 = 0;
		is_released = true;
	}
	return is_released;
}

u8 release_plain_model(void)
{
	return arm9_0203755c();
}

bool load_battle_tables(void)
{
	bool is_loaded = true;

	is_loaded &= arm9_02037ad4(overlay1_0221b54c, 2);
	is_loaded &= load_cues(overlay1_0221b55c, 2);
	is_loaded &= load_weapon_cues(overlay1_0221b56c, 2);
	is_loaded &= load_mark_frames(overlay1_0221b580, 2);
	is_loaded &= load_ai_tables(2);
	is_loaded &= load_aim_tables(2);
	is_loaded &= load_damage_tables(2);
	return is_loaded;
}

void release_battle_tables(void)
{
	release_damage_tables(2);
	release_aim_tables(2);
	release_ai_tables(2);
	release_mark_frames(2);
	release_weapon_cues(2);
	release_cues(2);
	arm9_02037af8(2);
}

bool load_effect_file(int number, int unknown_1)
{
	bool is_done;

	remember_heap();
	select_heap(2);
	is_done = arm9_02037d4c(number, unknown_1);
	recall_heap();
	return is_done;
}

bool release_effect_file(int number)
{
	bool is_done;

	remember_heap();
	select_heap(2);
	is_done = arm9_02037eec(number);
	recall_heap();
	return is_done;
}

bool load_cues(const u8 *path, int heap)
{
	cue_tables.cues = load_file(path, heap);
	return cue_tables.cues != NULL;
}

bool load_weapon_cues(const u8 *path, int heap)
{
	cue_tables.weapon_cues = load_file(path, heap);
	return cue_tables.weapon_cues != NULL;
}

bool release_cues(int heap)
{
	if (!cue_tables.cues)
		return false;
	release_in(heap, cue_tables.cues);
	cue_tables.cues = NULL;
	return true;
}

bool release_weapon_cues(int heap)
{
	if (!cue_tables.weapon_cues)
		return false;
	release_in(heap, cue_tables.weapon_cues);
	cue_tables.weapon_cues = NULL;
	return true;
}

void release_common_effects(void)
{
	release_effect_file(208);
	release_effect_file(207);
	release_effect_file(206);
	release_effect_file(205);
	release_effect_file(63);
	release_effect_file(62);
	release_effect_file(61);
	release_effect_file(60);
	release_effect_file(15);
	release_effect_file(11);
	release_effect_file(10);
	release_effect_file(8);
	release_effect_file(4);
	release_effect_file(3);
	release_effect_file(2);
	release_effect_file(1);
}
