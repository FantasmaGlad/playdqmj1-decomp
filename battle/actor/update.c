#include "battle/actor.h"
#include "battle/camera.h"
#include "battle/fighter.h"
#include "battle/staging.h"
#include "graphics/model.h"

void overlay1_021c68bc(void)
{
	int slot;

	for (slot = 0; slot < FIGHTER_SLOTS; slot++) {
		if (!actors[slot].loaded)
			continue;
		overlay1_021c6b1c(slot);
		overlay1_021c6fb0(slot);
		overlay1_021c7008(slot);
		overlay1_021c71f0(slot);
		overlay1_021c7310(slot);
	}
}

void overlay1_021c6fb0(int slot)
{
	struct actor *actor = &actors[slot];

	if (!actor->is_master) {
		actor->unknown_1f8 = 0;
		return;
	}
	actor->model.scale.x = 0x333;
	actor->model.scale.y = 0x333;
	actor->model.scale.z = 0x333;
}

void overlay1_021c72e8(int slot, int is_visible)
{
	if (actors[slot].loaded)
		actors[slot].visible = is_visible;
}

void overlay1_021c7310(int slot)
{
	struct actor *actor = &actors[slot];

	if (!actor->loaded)
		return;
	if (actor->visible)
		overlay1_021c7708(&actor->model);
	overlay1_021c788c(&actor->model);
}

void overlay1_021c7708(struct model *model)
{
	if (!model->unknown_102 || !model->opacity ||
	    !is_in_battle_view(&model->position))
		return;
	if (model->plain.unknown_0c)
		draw_plain_model(NULL, &model->plain, -1);
	draw_model(NULL, model, -1);
}
