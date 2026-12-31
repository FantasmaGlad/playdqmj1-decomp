#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/staging.h"
#include "sound/effect.h"

static inline int count_standing_with_target(void)
{
	int slot = first_slot_of(battle.target);
	int end = slot + (slot == battle.first_slot[0] ? battle.count[0]
						       : battle.count[1]);
	int standing = 0;

	for (; slot < end; slot++) {
		if (fighters[slot].standing == STANDING_UP)
			standing++;
	}
	return standing;
}

static void run_side_effect(void)
{
	if (staging.caster_script || staging.target_script ||
	    staging.effect_script)
		staging.running = 1;
	forget_handles();
	if (staging.sound != NO_SOUND)
		play_sound_effect(staging.sound);
	if (staging.stream != NO_SOUND)
		play_sound_stream(staging.stream);
	overlay1_021c7fb0();
}

void start_target_side_effect(void)
{
	int standing = count_standing_with_target();

	staging.action = 0;
	staging.slot = 0;
	staging.moment = 0;
	staging.running = 0;
	staging.caster_script = 0;
	staging.target_script = 0;
	staging.effect_script = 217;
	staging.camera_script = standing > 1 ? 7 : 6;
	staging.caster_step = 0;
	staging.target_step = 0;
	staging.effect_step = 0;
	staging.camera_step = 0;
	staging.unknown_18 = 0;
	staging.unknown_1c = 0;
	staging.sound = NO_SOUND;
	staging.stream = NO_SOUND;
	staging.unknown_1f = 0;
	forget_vanishings();
	run_side_effect();
}
