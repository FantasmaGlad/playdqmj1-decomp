#include "battle/camera.h"
#include "graphics/model.h"
#include "nintendo/math.h"

void locate_model_face(struct vector *to, struct model *model)
{
	struct vector offset = face_view_offset;
	struct vector turned;
	struct rotation rotation;

	set_identity(&rotation);
	set_heading(&rotation, model->angles.y);
	rotate_vector(&offset, &rotation, &turned);
	*to = add(&turned, &model->head);
}

bool locate_model_joint(struct model *model, struct vector *to)
{
	struct vector joint;
	struct rotation rotation;

	if (model->joint < 0)
		return false;
	read_joint_position(model, model->joint, model->animation->frame,
			    &joint);
	joint.x = round_fixed((s64)model->scale.x * joint.x);
	joint.y = round_fixed((s64)model->scale.x * joint.y);
	joint.z = round_fixed((s64)model->scale.x * joint.z);
	set_identity(&rotation);
	set_heading(&rotation, model->angles.y);
	rotate_vector(&joint, &rotation, &joint);
	*to = add(&joint, &model->position);
	return true;
}
