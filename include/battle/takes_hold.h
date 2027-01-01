#ifndef BATTLE_TAKES_HOLD_H
#define BATTLE_TAKES_HOLD_H

#include "types.h"
#include "battle/battle.h"
#include "battle/resistance.h"

#define DURATION_STEPS 4
#define DURATION_KINDS 4

extern const u8 duration_thresholds[2][DURATION_KINDS][DURATION_STEPS];
extern const u8 healing_share_draws[10];
extern const struct tier_line roll_tiers_a;
extern const struct tier_line roll_tiers_b;
extern const struct tier_line roll_tiers_c;
extern const struct tier_line roll_tiers_d;
extern const struct tier_line roll_tiers_e;
extern const struct tier_line roll_tiers_f;
extern const struct tier_line roll_tiers_g;
extern const struct tier_line roll_tiers_h;

bool takes_hold(int target);
bool roll_line_a(int target);
bool roll_line_b(int target);
bool roll_line_c(int target);
bool roll_line_d(int target);
bool roll_line_e(int target);
bool roll_line_f(int target);
bool roll_line_g(int target);
bool roll_line_h(int target);
int lasting_turns(int unused, int duration, u8 shortest);
bool try_to_wake(void);
bool skill_29_takes_hold(int target);
bool current_skill_takes_hold(int target);
bool skill_46_takes_hold(int target);
bool attack_drop_takes_hold(int target);
bool skill_50_takes_hold(int target);
bool defence_drop_takes_hold(int target);
bool skill_54_takes_hold(int target);
bool agility_drop_takes_hold(int target);
bool skill_58_takes_hold(int target);
bool wisdom_drop_takes_hold(int target);
bool skill_60_takes_hold_awake(int target);
bool takes_hold_awake(int target);
bool mp_loss_takes_hold(int target);
bool skill_64_takes_hold(int target);
bool skill_112_takes_hold(int target);
bool poison_takes_hold(int target);
bool skill_114_takes_hold(int target);
bool paralysis_takes_hold(int target);
bool skill_115_takes_hold(int target);
bool sleep_takes_hold(int target);
bool skill_116_takes_hold(int target);
bool confusion_takes_hold(int target);
bool skill_176_takes_hold(int target);
bool dance_seal_takes_hold(int target);
bool skill_177_takes_hold(int target);
bool breath_seal_takes_hold(int target);
bool skill_175_takes_hold(int target);
bool pin_or_stun_takes_hold(int target);
bool spell_seal_takes_hold(int target);
bool roll_50_in_100(void);
bool roll_60_in_100(void);
bool gamble_critical(void);
void draw_revival(void);

static inline int turns_on_target(int kind, u8 shortest)
{
	int turns = lasting_turns(battle.target, kind, shortest);

	if (battle.caster == battle.target)
		turns++;
	return turns;
}

#endif
