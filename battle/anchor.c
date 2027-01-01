#include "battle/staging.h"
#include "graphics/model.h"
#include "nintendo/math.h"

void place_plain_model(struct model *model)
{
	struct vector offset;
	struct rotation rotation;

	if (model->joint < 0) {
		model->plain.position = model->position;
		return;
	}
	if (!read_joint_position(model, model->joint, model->animation->frame,
				 &offset))
		return;
	offset = scale(&offset, model->scale.x);
	set_identity(&rotation);
	set_heading(&rotation, model->angles.y);
	rotate_vector(&offset, &rotation, &offset);
	offset = add(&offset, &model->position);
	model->plain.position.x = offset.x;
	model->plain.position.y = model->position.y;
	model->plain.position.z = offset.z;
}

bool animate_model(struct model *model)
{
	struct vector position;
	bool is_read = false;

	if (arm9_0203742c(model, &position)) {
		model->position = position;
		is_read = true;
	}
	place_plain_model(model);
	return is_read;
}

struct vector *model_origin(struct model *model, struct vector *to)
{
	if (to)
		*to = model->origin;
	return &model->origin;
}
