#include "battle/actor.h"
#include "battle/aim_tables.h"
#include "battle/stage_assets.h"
#include "graphics/model.h"
#include "nintendo/memory.h"
#include "system/heap.h"

bool overlay1_021c78f0(int number)
{
	bool is_done;

	remember_heap();
	select_heap(2);
	is_done = arm9_0203698c(number);
	recall_heap();
	return is_done;
}

bool overlay1_021c791c(int number)
{
	bool is_done;

	remember_heap();
	select_heap(2);
	is_done = arm9_02036728(number);
	recall_heap();
	return is_done;
}

bool overlay1_021c7948(struct model *model)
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
		overlay1_021c78f0(part);
	}
}

bool overlay1_021c7970(struct model *model)
{
	bool is_released = false;

	if (model->unknown_100 && overlay1_021c7948(model)) {
		release_parts(model);
		overlay1_021c791c(arm9_02037b2c(model->number)->unknown_2);
		model->unknown_100 = 0;
		is_released = true;
	}
	return is_released;
}

u8 overlay1_021c79ec(void)
{
	return arm9_0203755c();
}

bool overlay1_021c79f8(void)
{
	bool is_loaded = true;

	is_loaded &= arm9_02037ad4(overlay1_0221b54c, 2);
	is_loaded &= overlay1_021c7b14(overlay1_0221b55c, 2);
	is_loaded &= overlay1_021c7b38(overlay1_0221b56c, 2);
	is_loaded &= overlay1_021c6588(overlay1_0221b580, 2);
	is_loaded &= load_ai_tables(2);
	is_loaded &= load_aim_tables(2);
	is_loaded &= load_damage_tables(2);
	return is_loaded;
}

void overlay1_021c7a74(void)
{
	release_damage_tables(2);
	release_aim_tables(2);
	overlay1_02204508(2);
	overlay1_021c65ac(2);
	overlay1_021c7b90(2);
	overlay1_021c7b5c(2);
	arm9_02037af8(2);
}

bool overlay1_021c7ab4(int number, int unknown_1)
{
	bool is_done;

	remember_heap();
	select_heap(2);
	is_done = arm9_02037d4c(number, unknown_1);
	recall_heap();
	return is_done;
}

bool overlay1_021c7ae8(int number)
{
	bool is_done;

	remember_heap();
	select_heap(2);
	is_done = arm9_02037eec(number);
	recall_heap();
	return is_done;
}

bool overlay1_021c7b14(const u8 *path, int heap)
{
	cue_tables.cues = load_file(path, heap);
	return cue_tables.cues != NULL;
}

bool overlay1_021c7b38(const u8 *path, int heap)
{
	cue_tables.weapon_cues = load_file(path, heap);
	return cue_tables.weapon_cues != NULL;
}

bool overlay1_021c7b5c(int heap)
{
	if (!cue_tables.cues)
		return false;
	release_in(heap, cue_tables.cues);
	cue_tables.cues = NULL;
	return true;
}

bool overlay1_021c7b90(int heap)
{
	if (!cue_tables.weapon_cues)
		return false;
	release_in(heap, cue_tables.weapon_cues);
	cue_tables.weapon_cues = NULL;
	return true;
}

void overlay1_021c7d3c(void)
{
	overlay1_021c7ae8(208);
	overlay1_021c7ae8(207);
	overlay1_021c7ae8(206);
	overlay1_021c7ae8(205);
	overlay1_021c7ae8(63);
	overlay1_021c7ae8(62);
	overlay1_021c7ae8(61);
	overlay1_021c7ae8(60);
	overlay1_021c7ae8(15);
	overlay1_021c7ae8(11);
	overlay1_021c7ae8(10);
	overlay1_021c7ae8(8);
	overlay1_021c7ae8(4);
	overlay1_021c7ae8(3);
	overlay1_021c7ae8(2);
	overlay1_021c7ae8(1);
}
