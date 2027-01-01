#include "battle/actor.h"
#include "battle/battle.h"
#include "battle/camera.h"
#include "graphics/model.h"
#include "monster/species.h"
#include "nintendo/math.h"

static inline void strike_start(struct vector *eye,
				const struct by_size *distances)
{
	struct vector head, offset;
	struct rotation rotation;
	s32 turn = camera_move.side ? 0x24000 : -0x24000;
	int size;

	set_identity(&rotation);
	set_heading(&rotation, turn);
	head = actors[battle.caster].model.head;
	size = species_of(fighters[battle.caster].species)->size;
	offset.x = 0;
	offset.y = distances->of_size[size] + 0x2800;
	offset.z = distances->of_size[size] + 0x19000;
	rotate_vector(&offset, &rotation, &offset);
	turn = first_slot_of(battle.caster) != SLOTS_PER_SIDE ? 0xb4000 : 0;
	set_identity(&rotation);
	set_heading(&rotation, turn);
	rotate_vector(&offset, &rotation, &offset);
	*eye = add(&offset, &head);
}

static inline void move_towards(struct vector *eye, const struct vector *aim)
{
	struct by_size shares = size_strike_shares;
	int size = species_of(fighters[battle.target].species)->size;
	s32 length = mark_frame_of_motion_1(battle.caster);
	s32 share = divide_fixed(camera_move.unknown_14c, length);
	struct vector way;

	share = round_fixed((s64)shares.of_size[size] * share);
	way = subtract(aim, eye);
	way = scale(&way, share);
	*eye = add(eye, &way);
}

static inline void view_struck(struct vector *eye, struct vector *aim,
			       const struct by_size *distances)
{
	int size;

	*aim = actors[battle.target].position;
	aim->y += 0x1000;
	size = species_of(fighters[battle.target].species)->size;
	aim->y += size_eye_heights[size];
	strike_start(eye, distances);
	move_towards(eye, aim);
	camera_move.step = 0;
	show_target_side(1);
}

static inline void view_striking(struct vector *eye, struct vector *aim)
{
	struct vector from = actors[battle.caster].model.position;
	struct vector to = actors[battle.target].model.position;
	int size;

	if (!locate_model_joint(&actors[battle.caster].model, aim)) {
		*aim = from;
		aim->y += 0x1000;
		size = species_of(fighters[battle.caster].species)->size;
		aim->y += size_eye_heights[size];
	}
	*eye = to;
	eye->y += 0x1000;
	if (first_slot_of(battle.caster) == SLOTS_PER_SIDE)
		eye->z += 0x3c00;
	else
		eye->z -= 0x3c00;
	show_target_side(0);
}

void step_camera_strike(void)
{
	struct by_size distances = size_strike_distances;
	struct vector eye, aim;

	if (!camera_move.step)
		return;
	look_up_first_species();
	if (actors[battle.caster].marks_reached[0])
		view_struck(&eye, &aim, &distances);
	else
		view_striking(&eye, &aim);
	if (camera_move.unknown_14c < mark_frame_of_motion_1(battle.caster))
		camera_move.unknown_14c += 0x1000;
	show_view(&eye, &aim);
}
