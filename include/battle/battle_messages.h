#ifndef BATTLE_BATTLE_MESSAGES_H
#define BATTLE_BATTLE_MESSAGES_H

#include "types.h"
#include "skill/skill.h"

extern const u16 mp_refusal_messages[SKILL_COUNT];
extern const u16 breath_refusal_messages[SKILL_COUNT];
extern const u16 dance_refusal_messages[SKILL_COUNT];

void announce_action(int skill, int caster, int aimed);
void announce_refusal(int refusal);
void open_battle_message(int unknown_0, int unknown_1, int number,
			 int unknown_3);
void arm9_0203636c(int amount);
bool name_side_in_message(int slot);
bool name_fighter_in_message(int place, int slot);
bool copy_fighter_name(int slot, int column);
void copy_master_name(int slot, int column);
void copy_table_text(int bank, int table, int entry, int column);
u8 arm9_02036124(int slot, u32 skill);
u16 arm9_0203637c(int slot);
u16 arm9_0203639c(u16 item);
void arm9_020361a4(void);
u16 arm9_02067994(u16 skill);
u16 arm9_02067598(u16 species);
void arm9_020357a8(u32 value, u32 counter);
void arm9_020359c0(u16 slot, u8 *name);
void arm9_020363a8(int column);
void arm9_020363c4(int column);
void arm9_020363e0(int column);
int arm9_02046ff0(u8 *to, const u8 *from);
int message_of_skill_use(int skill, int caster, int aimed);
int message_of_skill_effect(int skill, int unused, int target);
int message_of_falls(int skill, int target, int count);

static inline void show_text(int number)
{
	open_battle_message(1, 2, number, 2);
}

#endif
