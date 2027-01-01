#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/hit.h"
#include "battle/resistance.h"
#include "battle/sides.h"
#include "battle/takes_hold.h"
#include "lib/random.h"
#include "skill/skill.h"

int lasting_turns(int unused, int duration, u8 shortest)
{
	bool foe = !plays_both_sides() && first_slot_of(battle.target);
	int roll = draw_for_battle() & 7;
	u8 turns = shortest;

	(void)unused;
	for (int step = 0; step < DURATION_STEPS; step++) {
		if (roll < duration_thresholds[foe][duration][step])
			break;
		turns++;
	}
	return turns;
}

static bool roll_by_tier(const struct tier_line *line, int target)
{
	u8 tier = fighters[target].resistances[skill_element(battle.skill)];

	if (line->drained[tier] || line->mirrored[tier])
		return false;
	return draw_for_battle() % 100 < line->percents[tier];
}

bool roll_line_a(int target)
{
	return roll_by_tier(&roll_tiers_a, target);
}

bool roll_line_b(int target)
{
	return roll_by_tier(&roll_tiers_b, target);
}

bool roll_line_c(int target)
{
	return roll_by_tier(&roll_tiers_c, target);
}

bool roll_line_d(int target)
{
	return roll_by_tier(&roll_tiers_d, target);
}

bool roll_line_e(int target)
{
	return roll_by_tier(&roll_tiers_e, target);
}

bool roll_line_f(int target)
{
	return roll_by_tier(&roll_tiers_f, target);
}

bool roll_line_g(int target)
{
	return roll_by_tier(&roll_tiers_g, target);
}

bool roll_line_h(int target)
{
	return roll_by_tier(&roll_tiers_h, target);
}

static bool roll_shifted(int target, s16 shift, bool (*raised)(int),
			 bool (*plain)(int), bool (*lowered)(int))
{
	switch (shift) {
	case SHIFT_RAISED:
		return raised(target);
	case SHIFT_LOWERED:
		return lowered(target);
	default:
		return plain(target);
	}
}

bool takes_hold(int target)
{
	const struct fighter *fighter = &fighters[target];
	s16 shift = resistance_shift(fighter);

	switch (skill_class_against_target(battle.skill)) {
	case 1:
		return roll_shifted(target, shift, roll_line_b, roll_line_a,
				    roll_line_a);
	case 2:
		return roll_shifted(target, shift, roll_line_c, roll_line_b,
				    roll_line_a);
	case 3:
		return roll_shifted(target, shift, roll_line_d, roll_line_c,
				    roll_line_b);
	case 4:
		return roll_shifted(target, shift, roll_line_e, roll_line_d,
				    roll_line_c);
	case 9:
		return roll_shifted(target, shift, roll_line_f, roll_line_e,
				    roll_line_d);
	case 10:
		return roll_shifted(target, shift, roll_line_g, roll_line_f,
				    roll_line_e);
	case 11:
		return roll_shifted(target, shift, roll_line_h, roll_line_g,
				    roll_line_f);
	case 12:
		return roll_shifted(target, shift, roll_line_h, roll_line_h,
				    roll_line_g);
	default:
		return false;
	}
}
