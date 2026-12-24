#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/hit.h"
#include "lib/random.h"
#include "skill/skill.h"

int lasting_turns(int unused, int kind, u8 shortest)
{
	bool foe = !plays_both_sides() && first_slot_of(battle.target);
	int roll = draw_for_battle() & 7;
	u8 turns = shortest;

	(void)unused;
	for (int step = 0; step < DURATION_STEPS; step++) {
		if (roll < duration_thresholds[foe][kind][step])
			break;
		turns++;
	}
	return turns;
}

bool roll_line_b(int target)
{
	u8 tier = fighters[target].resistances[skill_element(battle.skill)];

	if (tiers_immune[tier] || tiers_mirrored[tier])
		return false;
	return draw_for_battle() % 100 < line_b_chances[tier];
}

enum shift {
	SHIFT_RAISED = 0,
	SHIFT_NONE = 1,
	SHIFT_LOWERED = 2,
};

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
	s16 shift = SHIFT_NONE;

	if (fighter->resistance_raised)
		shift--;
	if (fighter->resistance_lowered)
		shift++;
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
