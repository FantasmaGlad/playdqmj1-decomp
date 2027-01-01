#include "battle/actor.h"
#include "battle/staging.h"
#include "graphics/model.h"
#include "monster/species.h"
#include "nintendo/geometry.h"
#include "system/heap.h"

bool start_models(void)
{
	arm9_02036660();
	return arm9_0203752c();
}

bool load_model_resources(int number)
{
	bool is_done;

	remember_heap();
	select_heap(2);
	is_done = arm9_020374d8(number);
	recall_heap();
	return is_done;
}

static inline s32 plain_width(int species)
{
	if (species <= 0)
		return 0x148;
	switch (species_of(species)->size) {
	case 1:
		return 0x267;
	case 2:
		return 0x334;
	case 3:
		return 0x4ce;
	case 4:
		return 0x668;
	default:
		return 0x19a;
	}
}

void scale_plain_model_by_size(struct model *model)
{
	int species = model->number - MODELS_BEFORE_SPECIES;
	s32 width;

	if (model->number < 0 || species > SPECIES_COUNT)
		return;
	width = plain_width(species);
	scale_plain_model(&model->plain, width, 0x155, width);
}

bool set_up_model(struct model *model, int number)
{
	if (!arm9_02036b48(model, number))
		return false;
	arm9_02037580(&model->plain, model);
	model->joint =
		find_resource(&model->content->joints, &overlay1_0221a290);
	scale_plain_model_by_size(model);
	model->unknown_102 = 1;
	model->opacity = OPAQUE_MODEL;
	return true;
}

bool set_model_pose(struct model *model, int pose, int is_restarted)
{
	int part = arm9_02037b2c(model->number)->parts[pose];
	bool is_started = arm9_02036904(model, part, is_restarted);

	model->pose = pose;
	return is_started;
}

bool load_model(struct model *model, int number)
{
	if (!load_model_resources(number) || !set_up_model(model, number))
		return false;
	set_model_pose(model, 0, 1);
	return true;
}
