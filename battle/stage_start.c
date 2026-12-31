#include "battle/battle.h"
#include "battle/battle_states.h"
#include "battle/fighter.h"
#include "battle/sides.h"
#include "battle/stage_assets.h"
#include "battle/stage_scripts.h"
#include "battle/staging.h"
#include "sound/effect.h"

static inline void forget_progress(void)
{
	staging.caster_step = 0;
	staging.target_step = 0;
	staging.effect_step = 0;
	staging.camera_step = 0;
	staging.struck = 0;
	staging.unknown_18 = 0;
	staging.unknown_1c = 0;
}

static void run_staging(void)
{
	if (staging.caster_script || staging.target_script ||
	    staging.effect_script || staging.camera_script ||
	    staging.unknown_1f)
		staging.running = 1;
	forget_handles();
	if (staging.sound != NO_SOUND)
		play_sound_effect(staging.sound);
	if (staging.stream != NO_SOUND)
		play_sound_stream(staging.stream);
	overlay1_021c7fb0();
}

void overlay1_021c7bc4(void)
{
	staging.action = 0;
	staging.slot = 0;
	staging.moment = 0;
	staging.running = 0;
	staging.caster_script = 0;
	staging.target_script = 0;
	staging.effect_script = 0;
	staging.camera_script = 0;
	forget_progress();
	staging.sound = NO_SOUND;
	staging.stream = NO_SOUND;
	staging.unknown_1f = 0;
	forget_vanishings();
	overlay1_021c7ab4(1, 1);
	overlay1_021c7ab4(2, 1);
	overlay1_021c7ab4(3, 1);
	overlay1_021c7ab4(4, 1);
	overlay1_021c7ab4(8, 1);
	overlay1_021c7ab4(10, 1);
	overlay1_021c7ab4(11, 1);
	overlay1_021c7ab4(15, 1);
	overlay1_021c7ab4(60, 1);
	overlay1_021c7ab4(61, 1);
	overlay1_021c7ab4(62, 1);
	overlay1_021c7ab4(63, 1);
	overlay1_021c7ab4(205, 1);
	overlay1_021c7ab4(206, 1);
	overlay1_021c7ab4(207, 1);
	overlay1_021c7ab4(208, 1);
	forget_handles();
}

static inline const struct cue *cue_for(int skill, int moment)
{
	int rank = side_with(battle.caster) + moment * 2;
	const struct cue *cue = &cue_tables.cues[rank][skill];
	int weapon;

	if (moment >= 6 || skill != 0)
		return cue;
	weapon = fighters[battle.caster].weapon;
	if (weapon >= 125 && weapon <= 134 &&
	    battle.scouting[side_of(battle.caster)] != SCOUTING_UNDER_WAY)
		cue = &cue_tables.weapon_cues[rank];
	return cue;
}

u8 start_skill_effect(int skill, int slot, int moment)
{
	const struct cue *cue = cue_for(skill, moment);

	staging.action = skill;
	staging.slot = slot;
	staging.moment = moment;
	staging.running = 0;
	staging.caster_script = cue->caster_script;
	staging.target_script = cue->target_script;
	staging.effect_script = cue->effect_script;
	staging.camera_script = cue->camera_script;
	forget_progress();
	staging.sound = cue->sound;
	staging.stream = cue->stream;
	staging.unknown_1f = cue->unknown_6;
	forget_vanishings();
	run_staging();
	return staging.running;
}

void overlay1_021c7fb0(void)
{
	if (!staging.running)
		return;
	if (!staging.caster_script)
		staging.caster_step = 2;
	else
		caster_scripts[staging.caster_script]();
	if (!staging.target_script)
		staging.target_step = 2;
	else
		target_scripts[staging.target_script]();
	if (!staging.effect_script)
		staging.effect_step = 4;
	else
		effect_scripts[staging.effect_script]();
	if (!staging.camera_script)
		staging.camera_step = 2;
	else
		camera_scripts[staging.camera_script]();
	if (staging.unknown_1f)
		overlay1_0221a2a0[staging.unknown_1f]();
	if (staging.caster_step == 2 && staging.target_step == 2 &&
	    staging.effect_step == 4)
		staging.running = 0;
}

void start_lone_effect(int slot)
{
	staging.action = 0;
	staging.slot = slot;
	staging.moment = 1;
	staging.running = 0;
	staging.caster_script = 12;
	staging.target_script = 0;
	staging.effect_script = 227;
	staging.camera_script = 0;
	forget_progress();
	staging.sound = NO_SOUND;
	staging.stream = NO_SOUND;
	staging.unknown_1f = 0;
	forget_vanishings();
	run_staging();
}
