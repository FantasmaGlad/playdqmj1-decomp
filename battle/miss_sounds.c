#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/hit.h"
#include "battle/sides.h"
#include "battle/stage_scripts.h"
#include "battle/staging.h"
#include "sound/effect.h"

#define MISS_SOUND 153

static inline bool sound_miss(int target, int slot)
{
	if (fighters[target].standing != STANDING_UP || hits[slot].landed ||
	    hits[slot].reflected || hits[slot].kind == HIT_DRAIN)
		return false;
	play_sound_effect(MISS_SOUND);
	return true;
}

static inline void await_miss_if(bool is_heard)
{
	staging.target_step = 1;
	if (!is_heard)
		staging.target_step = 2;
}

static inline void await_silence(void)
{
	if (!arm9_02042598())
		staging.target_step = 2;
}

void sound_miss_on_target(void)
{
	switch (staging.target_step) {
	case 0:
		await_miss_if(sound_miss(battle.target, battle.target));
		break;
	case 1:
		await_silence();
		break;
	}
}

void sound_misses_on_target_side(void)
{
	u8 slot = first_slot_of(battle.target);
	u8 end = end_of_side(battle.target);
	bool is_heard = false;

	switch (staging.target_step) {
	case 0:
		for (; slot < end; slot++)
			is_heard |= sound_miss(slot, slot);
		await_miss_if(is_heard);
		break;
	case 1:
		await_silence();
		break;
	}
}

void sound_caster_miss_on_target(void)
{
	switch (staging.target_step) {
	case 0:
		await_miss_if(sound_miss(battle.target, battle.caster));
		break;
	case 1:
		await_silence();
		break;
	}
}

void sound_caster_side_miss_on_target(void)
{
	u8 slot = first_slot_of(battle.caster);
	u8 end = slot + battle.count[side_with(battle.target)];
	bool is_heard = false;

	switch (staging.target_step) {
	case 0:
		for (; slot < end; slot++)
			is_heard |= sound_miss(battle.target, slot);
		await_miss_if(is_heard);
		break;
	case 1:
		await_silence();
		break;
	}
}
