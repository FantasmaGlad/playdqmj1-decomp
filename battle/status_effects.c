#include "types.h"
#include "battle/actor.h"
#include "battle/battle.h"
#include "battle/battle_states.h"
#include "battle/fighter.h"
#include "battle/scouting_display.h"
#include "battle/staging.h"
#include "battle/status_effects.h"
#include "sound/effect.h"

static inline void show_effect(s32 *handle, struct actor *actor, int effect)
{
	*handle = arm9_020380a8(effect, &actor->model, 2);
	fit_status_effect(&actor->model, *handle);
	arm9_0203825c(*handle, 1);
}

static inline void follow_actor(const s32 *handle, const struct actor *actor)
{
	if (*handle != NO_EFFECT)
		arm9_0203816c(*handle, actor->angle);
}

static inline void stop_effect(s32 *handle)
{
	if (*handle != NO_EFFECT) {
		arm9_02038740(*handle);
		*handle = NO_EFFECT;
	}
}

static inline void silence_effect(s32 *handle, s8 *heard)
{
	if (*handle != NO_EFFECT) {
		arm9_02038740(*handle);
		*handle = NO_EFFECT;
		*heard = 0;
	}
}

static inline void announce_poison(const struct fighter *fighter)
{
	if (battle.phase <= PHASE_ORDERS)
		return;
	if (fighter->envenomed)
		play_sound_stream(75);
	else
		play_sound_effect(141);
}

static inline void announce_status(int effect)
{
	if (battle.phase > PHASE_ORDERS)
		play_sound_effect(effect);
}

static void update_poison(int slot)
{
	const struct fighter *fighter = &fighters[slot];
	struct actor *actor = &actors[slot];
	s32 *handle = &status_effects.poison[slot];
	s8 *heard = &status_effects.poison_heard[slot];

	if (!fighter->poisoned && !fighter->envenomed) {
		silence_effect(handle, heard);
		return;
	}
	if (*handle == NO_EFFECT) {
		show_effect(handle, actor, 205);
		if (!*heard) {
			announce_poison(fighter);
			*heard = 1;
		}
	}
	follow_actor(handle, actor);
}

static void update_paralysis(int slot)
{
	struct actor *actor = &actors[slot];
	s32 *handle = &status_effects.paralysis[slot];
	s8 *heard = &status_effects.paralysis_heard[slot];

	if (!fighters[slot].paralysed) {
		silence_effect(handle, heard);
		return;
	}
	if (*handle == NO_EFFECT) {
		show_effect(handle, actor, 206);
		if (!*heard) {
			announce_status(143);
			*heard = 1;
		}
	}
	follow_actor(handle, actor);
}

static void update_sleep(int slot)
{
	struct actor *actor = &actors[slot];
	s32 *handle = &status_effects.sleep[slot];
	s8 *heard = &status_effects.sleep_heard[slot];

	if (!fighters[slot].asleep) {
		silence_effect(handle, heard);
		return;
	}
	if (*handle == NO_EFFECT) {
		show_effect(handle, actor, 207);
		if (!*heard) {
			announce_status(142);
			*heard = 1;
		}
	}
	follow_actor(handle, actor);
}

static void update_confusion(int slot)
{
	struct actor *actor = &actors[slot];
	s32 *handle = &status_effects.confusion[slot];
	s8 *heard = &status_effects.confusion_heard[slot];

	if (!fighters[slot].confused) {
		silence_effect(handle, heard);
		return;
	}
	if (*handle == NO_EFFECT) {
		show_effect(handle, actor, 208);
		if (!*heard)
			*heard = 1;
	}
	follow_actor(handle, actor);
}

static void update_glow(int slot)
{
	struct actor *actor = &actors[slot];
	s32 *handle = &scouting_display.glows[slot];

	if (!scouting_display.glowing[slot])
		return;
	if (*handle == NO_EFFECT) {
		*handle = arm9_020380a8(8, &actor->model, 2);
		fit_effect(&actor->model, *handle);
		arm9_0203825c(*handle, 1);
	}
	follow_actor(handle, actor);
}

static void stop_hidden_effects(int slot)
{
	stop_effect(&status_effects.poison[slot]);
	stop_effect(&status_effects.paralysis[slot]);
	stop_effect(&status_effects.sleep[slot]);
	stop_effect(&status_effects.confusion[slot]);
	stop_effect(&scouting_display.glows[slot]);
}

static void end_effects(int slot)
{
	silence_effect(&status_effects.poison[slot],
		       &status_effects.poison_heard[slot]);
	silence_effect(&status_effects.paralysis[slot],
		       &status_effects.paralysis_heard[slot]);
	silence_effect(&status_effects.sleep[slot],
		       &status_effects.sleep_heard[slot]);
	silence_effect(&status_effects.confusion[slot],
		       &status_effects.confusion_heard[slot]);
	stop_effect(&scouting_display.glows[slot]);
}

void update_status_effects(void)
{
	for (int slot = 0; slot < FIGHTER_SLOTS; slot++) {
		if (fighters[slot].standing != STANDING_UP) {
			end_effects(slot);
		} else if (!actors[slot].visible) {
			stop_hidden_effects(slot);
		} else {
			update_poison(slot);
			update_paralysis(slot);
			update_sleep(slot);
			update_confusion(slot);
			update_glow(slot);
		}
	}
}
