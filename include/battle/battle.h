#ifndef BATTLE_BATTLE_H
#define BATTLE_BATTLE_H

#include "types.h"
#include "battle/fighter.h"
#include "battle/foe.h"
#include "monster/species.h"

struct battle_message {
	u16 unknown_0;
	u16 unknown_2;
	u16 number;
};

struct interceptor {
	u8 unknown_0;
	u8 slot;
};

struct reactions {
	u32 returned : 1;
	u32 unknown_0_1 : 1;
	u32 intercepted : 1;
	u32 unknown_0_3 : 1;
	u32 unknown_0_4 : 1;
	u32 countered : 1;
	u32 without_effect : 1;
	u32 unknown_0_7 : 1;
	u32 unknown_1 : 24;
};

struct level_gains {
	u8 levels;
	u8 unknown_1;
	struct statistics statistics;
	u16 free_points;
};

struct battle {
	u8 mode;
	u8 unknown_001;
	u8 first_slot[2];
	u8 count[2];
	u16 turn;
	u8 caster;
	u8 target;
	u8 skill;
	u8 refusal;
	u32 strikes_side;
	u8 strikes;
	u8 next_target;
	s16 wait;
	u16 mp_spent;
	u8 unknown_016[2];
	u32 frames;
	u32 menu_choice;
	u32 amount_shown;
	struct battle_message messages[2];
	u8 action_rank;
	u8 action_count;
	u8 order[FIGHTER_SLOTS];
	u8 unknown_03a;
	u8 surprised_side;
	u8 ending;
	u8 master_item;
	u8 master_target;
	u8 item_rank;
	u8 unknown_040;
	u8 side_effects[2];
	u8 turn_effects[2];
	struct interceptor interceptors[2];
	u8 unknown_049[2];
	u8 kept_hit_kind;
	u8 kept_caster;
	u8 kept_target;
	u8 unknown_04e[2];
	u32 kept_strikes_side;
	u8 kept_strikes;
	u8 kept_next_target;
	u8 kept_caster_action;
	u8 kept_caster_target;
	u8 kept_target_action;
	u8 kept_target_target;
	u8 kept_target_state;
	u8 unknown_05b;
	u8 unknown_05c[4];
	struct reactions reactions;
	u16 stolen_gold[2];
	u8 memorizer;
	u8 unknown_069;
	u8 chooser;
	u8 candidate;
	u8 candidates[CANDIDATES];
	u8 unknown_08d;
	s16 scores[CANDIDATES];
	u16 trainer;
	u8 unknown_0d2[2];
	struct trainer trainer_record;
	u8 status_slot;
	u8 scouted_slot;
	u8 unknown_0ea[2];
	u32 experience_share;
	u32 gold_won;
	u8 gainers[3];
	union {
		u8 gainer_count;
		u8 loot_rank;
	};
	struct level_gains gains;
	u8 scouting[2];
	u8 scouting_targets[2];
	u8 unknown_10c[8];
	u32 unknown_114;
	u16 scouting_hp[2];
	u16 scouting_gauge[2];
	u16 shown_gauge[2];
	u16 unknown_124[2];
	u32 scouting_succeeds[2];
	u16 gauge_ceiling;
	u8 unknown_132[2];
	u32 gauge_fed;
	s32 scouting_bonus;
	u32 gave_up[2];
	u32 forfeited[2];
	u8 unknown_14c[2];
	u8 unknown_14e[2];
	u16 closing_step;
	u16 unknown_152;
	u16 loot_step;
	u16 experience_step;
	u16 scouting_step;
	u16 payment_step;
	u16 item_step;
	u16 blow_step;
	u16 aftermath_step;
	u16 status_step;
	u16 result_step;
	u16 strike_step;
	u16 opening_step;
	u16 unknown_16a[2];
	u16 flight_step;
	u16 unknown_170;
	u16 unknown_172;
	u16 orders_end_step;
	u16 spoils_step;
	u16 next_action_step;
	u16 action_step;
	u16 planning_step;
	u16 orders_step;
	u16 entrance_step;
	u16 loading_step;
	u16 phase;
	u8 unknown_186[2];
};

SIZE_IS(struct battle_message, 6);
SIZE_IS(struct interceptor, 2);
SIZE_IS(struct reactions, 4);
SIZE_IS(struct level_gains, 0x10);
SIZE_IS(struct battle, 0x188);
FIELD_AT(struct battle, mode, 0x0);
FIELD_AT(struct battle, first_slot, 0x2);
FIELD_AT(struct battle, count, 0x4);
FIELD_AT(struct battle, turn, 0x6);
FIELD_AT(struct battle, caster, 0x8);
FIELD_AT(struct battle, target, 0x9);
FIELD_AT(struct battle, skill, 0xa);
FIELD_AT(struct battle, refusal, 0xb);
FIELD_AT(struct battle, strikes_side, 0xc);
FIELD_AT(struct battle, strikes, 0x10);
FIELD_AT(struct battle, next_target, 0x11);
FIELD_AT(struct battle, wait, 0x12);
FIELD_AT(struct battle, mp_spent, 0x14);
FIELD_AT(struct battle, frames, 0x18);
FIELD_AT(struct battle, menu_choice, 0x1c);
FIELD_AT(struct battle, amount_shown, 0x20);
FIELD_AT(struct battle, messages, 0x24);
FIELD_AT(struct battle, action_rank, 0x30);
FIELD_AT(struct battle, action_count, 0x31);
FIELD_AT(struct battle, order, 0x32);
FIELD_AT(struct battle, surprised_side, 0x3b);
FIELD_AT(struct battle, ending, 0x3c);
FIELD_AT(struct battle, master_item, 0x3d);
FIELD_AT(struct battle, master_target, 0x3e);
FIELD_AT(struct battle, item_rank, 0x3f);
FIELD_AT(struct battle, side_effects, 0x41);
FIELD_AT(struct battle, turn_effects, 0x43);
FIELD_AT(struct battle, interceptors, 0x45);
FIELD_AT(struct battle, kept_hit_kind, 0x4b);
FIELD_AT(struct battle, kept_caster, 0x4c);
FIELD_AT(struct battle, kept_target, 0x4d);
FIELD_AT(struct battle, kept_strikes_side, 0x50);
FIELD_AT(struct battle, kept_strikes, 0x54);
FIELD_AT(struct battle, kept_next_target, 0x55);
FIELD_AT(struct battle, kept_caster_action, 0x56);
FIELD_AT(struct battle, kept_caster_target, 0x57);
FIELD_AT(struct battle, kept_target_action, 0x58);
FIELD_AT(struct battle, kept_target_target, 0x59);
FIELD_AT(struct battle, kept_target_state, 0x5a);
FIELD_AT(struct battle, reactions, 0x60);
FIELD_AT(struct battle, stolen_gold, 0x64);
FIELD_AT(struct battle, memorizer, 0x68);
FIELD_AT(struct battle, chooser, 0x6a);
FIELD_AT(struct battle, candidate, 0x6b);
FIELD_AT(struct battle, candidates, 0x6c);
FIELD_AT(struct battle, scores, 0x8e);
FIELD_AT(struct battle, trainer, 0xd0);
FIELD_AT(struct battle, trainer_record, 0xd4);
FIELD_AT(struct battle, status_slot, 0xe8);
FIELD_AT(struct battle, scouted_slot, 0xe9);
FIELD_AT(struct battle, experience_share, 0xec);
FIELD_AT(struct battle, gold_won, 0xf0);
FIELD_AT(struct battle, gainers, 0xf4);
FIELD_AT(struct battle, gainer_count, 0xf7);
FIELD_AT(struct battle, loot_rank, 0xf7);
FIELD_AT(struct battle, gains, 0xf8);
FIELD_AT(struct battle, scouting, 0x108);
FIELD_AT(struct battle, scouting_targets, 0x10a);
FIELD_AT(struct battle, scouting_hp, 0x118);
FIELD_AT(struct battle, scouting_gauge, 0x11c);
FIELD_AT(struct battle, shown_gauge, 0x120);
FIELD_AT(struct battle, scouting_succeeds, 0x128);
FIELD_AT(struct battle, gauge_ceiling, 0x130);
FIELD_AT(struct battle, gauge_fed, 0x134);
FIELD_AT(struct battle, scouting_bonus, 0x138);
FIELD_AT(struct battle, gave_up, 0x13c);
FIELD_AT(struct battle, forfeited, 0x144);
FIELD_AT(struct battle, closing_step, 0x150);
FIELD_AT(struct battle, loot_step, 0x154);
FIELD_AT(struct battle, experience_step, 0x156);
FIELD_AT(struct battle, scouting_step, 0x158);
FIELD_AT(struct battle, payment_step, 0x15a);
FIELD_AT(struct battle, item_step, 0x15c);
FIELD_AT(struct battle, blow_step, 0x15e);
FIELD_AT(struct battle, aftermath_step, 0x160);
FIELD_AT(struct battle, status_step, 0x162);
FIELD_AT(struct battle, result_step, 0x164);
FIELD_AT(struct battle, strike_step, 0x166);
FIELD_AT(struct battle, opening_step, 0x168);
FIELD_AT(struct battle, flight_step, 0x16e);
FIELD_AT(struct battle, orders_end_step, 0x174);
FIELD_AT(struct battle, spoils_step, 0x176);
FIELD_AT(struct battle, next_action_step, 0x178);
FIELD_AT(struct battle, action_step, 0x17a);
FIELD_AT(struct battle, planning_step, 0x17c);
FIELD_AT(struct battle, orders_step, 0x17e);
FIELD_AT(struct battle, entrance_step, 0x180);
FIELD_AT(struct battle, loading_step, 0x182);
FIELD_AT(struct battle, phase, 0x184);

extern struct battle battle;

u32 draw_for_battle(void);

static inline bool is_answered(void)
{
	return battle.reactions.returned || battle.reactions.unknown_0_1 ||
	       battle.reactions.intercepted || battle.reactions.unknown_0_3 ||
	       battle.reactions.countered;
}

#endif
