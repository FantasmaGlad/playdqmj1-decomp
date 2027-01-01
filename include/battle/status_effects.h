#ifndef BATTLE_STATUS_EFFECTS_H
#define BATTLE_STATUS_EFFECTS_H

#include "types.h"
#include "battle/fighter.h"

struct status_effects {
	s32 poison[FIGHTER_SLOTS];
	s32 paralysis[FIGHTER_SLOTS];
	s32 sleep[FIGHTER_SLOTS];
	s32 confusion[FIGHTER_SLOTS];
	s8 poison_heard[FIGHTER_SLOTS];
	s8 paralysis_heard[FIGHTER_SLOTS];
	s8 sleep_heard[FIGHTER_SLOTS];
	s8 confusion_heard[FIGHTER_SLOTS];
};

SIZE_IS(struct status_effects, 0xa0);
FIELD_AT(struct status_effects, paralysis, 0x20);
FIELD_AT(struct status_effects, sleep, 0x40);
FIELD_AT(struct status_effects, confusion, 0x60);
FIELD_AT(struct status_effects, poison_heard, 0x80);
FIELD_AT(struct status_effects, paralysis_heard, 0x88);
FIELD_AT(struct status_effects, sleep_heard, 0x90);
FIELD_AT(struct status_effects, confusion_heard, 0x98);

extern struct status_effects status_effects;

void clear_status_effects(void);
void update_status_effects(void);

#endif
