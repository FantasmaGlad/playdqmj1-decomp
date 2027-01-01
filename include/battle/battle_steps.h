#ifndef BATTLE_BATTLE_STEPS_H
#define BATTLE_BATTLE_STEPS_H

#include "types.h"
#include "battle/battle.h"
#include "battle/battle_states.h"
#include "battle/fighter.h"

#define STILL_RUNNING 2

bool pass_status_gate(void);
u8 check_action_allowed(void);
void pay_mp(void);
bool gold_is_stolen(int slot);
u8 item_to_steal(int slot);
int end_action(void);
int overlay1_021bcc64(void);
int settle_sides(void);
int run_loading(void);
int run_entrance(void);
int ask_orders(void);
int plan_turn(void);
int step_turn(void);
int begin_action(void);
int aim_action(void);
int apply_action(void);
int use_item(void);
int step_scouting(void);
bool target_must_change(void);
int advance_to_next_action(void);
int close_battle(void);
void end_turn(void);
void restore_base_statistics(u16 slot);
void keep_party_state(void);
bool level_up(u8 index);
bool level_up_fighter(u8 slot);
int step_experience(void);
int step_loot(void);
int finish_battle(void);
void aim_master_item(int slot);
u8 arm9_020677a0(u8 side);
bool arm9_020677e8(const u8 *name, u16 species, u8 unknown_2);
bool earns_second_action(int slot, u32 skill);
bool overlay1_021bf9b0(int slot, u32 skill);
void begin_reaction(void);
void move_battle_camera(int move, int viewed);

static inline void leave_strike_for_status(void)
{
	battle.strike_step = 16;
	battle.memorizer = 0;
	battle.status_step = 1;
}

static inline void forget_kept_action(void)
{
	battle.kept_caster = NO_SLOT;
	battle.kept_target = NO_SLOT;
	battle.kept_strikes_side = 0;
	battle.kept_strikes = 0;
	battle.kept_next_target = NO_SLOT;
	battle.kept_caster_action = 0xff;
	battle.kept_caster_target = NO_SLOT;
	battle.kept_target_action = 0xff;
	battle.kept_target_target = NO_SLOT;
	battle.kept_target_state = 0xff;
}

static inline void close_fight(void)
{
	battle.phase = PHASE_CLOSING;
	battle.action_step = 0;
}

#endif
