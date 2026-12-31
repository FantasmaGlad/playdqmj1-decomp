#include "battle/staging.h"
#include "graphics/model.h"
#include "nintendo/math.h"

void overlay1_021c7770(struct model *model)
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

bool overlay1_021c788c(struct model *model)
{
	struct vector position;
	bool is_read = false;

	if (arm9_0203742c(model, &position)) {
		model->position = position;
		is_read = true;
	}
	overlay1_021c7770(model);
	return is_read;
}

struct vector *overlay1_021c78d4(struct model *model, struct vector *to)
{
	if (to)
		*to = model->origin;
	return &model->origin;
}
