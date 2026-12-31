#include "battle/camera.h"
#include "lib/vector.h"
#include "nintendo/math.h"
#include "nintendo/memory.h"
#include "graphics/camera.h"
#include "graphics/model.h"

void start_battle_camera(void)
{
	fill_bytes(&battle_camera, 0, sizeof(battle_camera));
	clear_camera(&battle_camera.camera);
	select_camera(&battle_camera.camera);
	set_camera_angle(NULL, 0x1e000);
	set_camera_aspect(NULL, 0x1555);
	set_camera_near(NULL, 0x1000);
	set_camera_far(NULL, 0xfa000);
	roll_camera(NULL, 0);
	aim_camera(NULL, 0, 0, 0);
	place_camera(NULL, 0, 0x1800, 0x18000);
	arm9_0203f7d0(NULL, 1);
}

void set_battle_camera_eye(s32 x, s32 y, s32 z)
{
	battle_camera.eye.x = x;
	battle_camera.eye.y = y;
	battle_camera.eye.z = z;
}

void set_battle_camera_focus(s32 x, s32 y, s32 z)
{
	battle_camera.focus.x = x;
	battle_camera.focus.y = y;
	battle_camera.focus.z = z;
}

void get_battle_camera_focus(struct vector *to)
{
	*to = battle_camera.focus;
}

bool draw_battle_camera(void)
{
	draw_camera(NULL, &battle_camera.camera, 0);
	return true;
}

void update_battle_camera(void)
{
	struct vector eye;
	struct vector focus;

	if (!arm9_0203654c(battle_camera.path)) {
		battle_camera.eye = battle_camera.path->eye;
		battle_camera.focus = battle_camera.path->focus;
	}
	eye = add(&battle_camera.eye, &battle_camera.shift);
	focus = add(&battle_camera.focus, &battle_camera.shift);
	if (battle_camera.angle) {
		struct rotation rotation;

		set_identity(&rotation);
		set_heading(&rotation, battle_camera.angle);
		rotate_vector(&eye, &rotation, &eye);
		rotate_vector(&focus, &rotation, &focus);
	}
	place_camera(NULL, eye.x, eye.y, eye.z);
	aim_camera(NULL, focus.x, focus.y, focus.z);
}

void set_battle_camera_shift(const struct vector *shift)
{
	battle_camera.shift = *shift;
}

void clear_battle_camera_shift(void)
{
	battle_camera.shift.x = 0;
	battle_camera.shift.y = 0;
	battle_camera.shift.z = 0;
}

s32 swap_battle_camera_angle(s32 angle)
{
	s32 former = battle_camera.angle;

	battle_camera.angle = angle;
	return former;
}

static inline int degrees_of(s32 opposite, s32 adjacent)
{
	return angle_of(opposite, adjacent) / 0.017453292f;
}

bool is_in_battle_view(const struct vector *point)
{
	struct vector position;
	struct vector target;
	int view;
	int heading;
	int gap;

	camera_position(NULL, &position);
	camera_target(NULL, &target);
	view = degrees_of(target.x - position.x, target.z - position.z);
	heading = degrees_of(point->x - position.x, point->z - position.z);
	gap = view < heading ? heading - view : view - heading;
	return gap < 0x4b000 || gap > 0x11d000;
}
