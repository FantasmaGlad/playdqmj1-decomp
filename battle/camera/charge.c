#include "battle/actor.h"
#include "battle/battle.h"
#include "battle/camera.h"
#include "graphics/model.h"
#include "monster/species.h"
#include "nintendo/math.h"

static inline s32 way_to_target(struct vector *aim)
{
	struct vector from = actors[battle.caster].position;
	struct vector to = actors[battle.target].position;
	struct vector way;
	s32 share, heading;

	if (camera_move.travelled >= mark_frame_of_motion_1(battle.caster)) {
		*aim = to;
		return 0;
	}
	share = mark_frame_of_motion_1(battle.caster);
	share = divide_fixed(camera_move.unknown_14c, share);
	way = subtract(&to, &from);
	heading = angle_of(way.x, way.z);
	way = scale(&way, share);
	*aim = add(&from, &way);
	return heading;
}

static inline void charge_offset(struct vector *offset, s32 heading)
{
	struct rotation rotation;
	s32 turn = camera_move.side ? 0x24000 : -0x24000;
	int size;

	set_identity(&rotation);
	set_heading(&rotation, heading + turn);
	size = species_of(fighters[battle.caster].species)->size;
	offset->x = 0;
	offset->y = size_eye_heights[size] + 0x6400;
	offset->z = size_eye_depths.of_size[size] + 0x1e000;
	offset->z -= divide_fixed(camera_move.travelled, 0x2000);
	rotate_vector(offset, &rotation, offset);
	turn = first_slot_of(battle.caster) == SLOTS_PER_SIDE ? 0xb4000 : 0;
	set_identity(&rotation);
	set_heading(&rotation, turn);
	rotate_vector(offset, &rotation, offset);
}

static inline struct vector charge_step(const struct vector *eye,
					const struct vector *aim)
{
	struct by_size shares = size_charge_shares;
	int size = species_of(fighters[battle.target].species)->size;
	s32 length = mark_frame_of_motion_1(battle.caster);
	s32 share = divide_fixed(camera_move.unknown_14c, length);
	struct vector way = subtract(aim, eye);

	share = round_fixed((s64)shares.of_size[size] * share);
	return scale(&way, share);
}

void step_camera_charge(void)
{
	struct vector aim, eye, offset, step, home;
	s32 heading;
	int size;

	if (!camera_move.step)
		return;
	look_up_first_species();
	heading = way_to_target(&aim);
	aim.y += 0x1000;
	size = species_of(fighters[battle.target].species)->size;
	aim.y += size_eye_heights[size];
	charge_offset(&offset, heading);
	home = actors[battle.caster].position;
	eye = add(&home, &offset);
	step = charge_step(&eye, &aim);
	if (camera_move.unknown_14c < mark_frame_of_motion_1(battle.caster))
		camera_move.unknown_14c += 0x1000;
	eye = add(&eye, &step);
	show_view(&eye, &aim);
	if (camera_move.travelled < 0xa000)
		camera_move.travelled += 0x800;
	if (actors[battle.caster].marks_reached[0])
		camera_move.step = 0;
}
