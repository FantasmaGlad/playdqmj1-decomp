#include "battle/battle.h"
#include "battle/battle_steps.h"
#include "battle/stage_scripts.h"
#include "battle/staging.h"

static inline bool starts_view(void)
{
	if (staging.camera_step == 1) {
		staging.camera_step = 2;
		return false;
	}
	return staging.camera_step == 0;
}

static inline void start_view(int move, int slot)
{
	move_battle_camera(move, slot);
	staging.camera_step = 1;
}

static inline void start_view_of_moment(int move)
{
	if (staging.moment == 0 || staging.moment == 6)
		start_view(move, battle.caster);
	else
		start_view(move, battle.target);
}

void view_fighter_of_moment(void)
{
	if (starts_view())
		start_view_of_moment(6);
}

void orbit_fighter_of_moment(void)
{
	if (starts_view())
		start_view_of_moment(8);
}

void view_side_of_moment(void)
{
	if (starts_view())
		start_view_of_moment(9);
}

void view_caster(void)
{
	if (starts_view())
		start_view(6, battle.caster);
}

void view_caster_side(void)
{
	if (starts_view())
		start_view(9, battle.caster);
}

void view_target(void)
{
	if (starts_view())
		start_view(6, battle.target);
}

void view_target_side(void)
{
	if (starts_view())
		start_view(9, battle.target);
}

void view_attack(void)
{
	if (starts_view())
		start_view(13, battle.target);
}

void back_away_from_caster(void)
{
	if (starts_view())
		start_view(14, battle.caster);
}

void close_in_on_target(void)
{
	if (starts_view())
		start_view(15, battle.target);
}

void pan_over_target_side(void)
{
	if (starts_view())
		start_view(16, battle.target);
}

void view_memorizer(void)
{
	if (starts_view())
		start_view(6, battle.memorizer);
}

void approach_caster(void)
{
	if (starts_view())
		start_view(17, battle.caster);
}

void approach_caster_for_item(void)
{
	if (starts_view())
		start_view(17, battle.caster);
}
