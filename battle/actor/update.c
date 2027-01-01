#include "battle/actor.h"
#include "battle/camera.h"
#include "battle/fighter.h"
#include "battle/staging.h"
#include "graphics/model.h"

void update_actors(void)
{
	int slot;

	for (slot = 0; slot < FIGHTER_SLOTS; slot++) {
		if (!actors[slot].loaded)
			continue;
		step_actor_motion(slot);
		scale_master_actor(slot);
		slide_actor(slot);
		turn_actor(slot);
		draw_and_animate_actor(slot);
	}
}

void scale_master_actor(int slot)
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

void set_actor_visible(int slot, int is_visible)
{
	if (actors[slot].loaded)
		actors[slot].visible = is_visible;
}

void draw_and_animate_actor(int slot)
{
	struct actor *actor = &actors[slot];

	if (!actor->loaded)
		return;
	if (actor->visible)
		draw_actor_model(&actor->model);
	animate_model(&actor->model);
}

void draw_actor_model(struct model *model)
{
	if (!model->unknown_102 || !model->opacity ||
	    !is_in_battle_view(&model->position))
		return;
	if (model->plain.unknown_0c)
		draw_plain_model(NULL, &model->plain, -1);
	draw_model(NULL, model, -1);
}
