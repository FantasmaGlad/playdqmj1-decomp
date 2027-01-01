#include "battle/amount_display.h"
#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/cover.h"
#include "battle/fighter.h"
#include "battle/formulas.h"
#include "battle/hit.h"
#include "battle/hit_landing.h"
#include "battle/result_messages.h"
#include "battle/returned_formulas.h"
#include "skill/skill.h"

static void miss(int slot)
{
	hits[slot].amount = 0;
	hits[slot].landed = false;
}

static void double_if_exposed(int slot)
{
	if (fighters[slot].exposed)
		hits[slot].amount += hits[slot].amount;
}

static void miss_if_shrouded(int slot)
{
	if (fighters[slot].shrouded)
		miss(slot);
}

static bool ward_stops_skill(int slot)
{
	return fighters[slot].ward_ready &&
	       fighters[slot].resistances[skill_element(battle.skill)] < 6;
}

static void settle_hit(int slot)
{
	if (is_skill_reflected(battle.skill, battle.caster, slot))
		hits[slot].reflected = true;
	if (hits[slot].landed && skill_flags(battle.skill).doubled_by_exposure)
		double_if_exposed(slot);
	if (hits[slot].landed && !is_covered(slot) &&
	    skill_flags(battle.skill).stopped_by_ward && ward_stops_skill(slot))
		miss(slot);
	if (hits[slot].landed && skill_flags(battle.skill).stopped_by_shroud)
		miss_if_shrouded(slot);
}

static void stop_target_by_ward(int slot)
{
	if (!ward_stops_skill(slot))
		return;
	hits[slot].amount = 0;
	hits[battle.target].landed = false;
}

static void settle_target_hit(void)
{
	if (is_skill_reflected(battle.skill, battle.caster, battle.target))
		hits[battle.target].reflected = true;
	if (hits[battle.target].landed &&
	    skill_flags(battle.skill).doubled_by_exposure)
		double_if_exposed(battle.target);
	if (hits[battle.target].landed && !is_covered(battle.target) &&
	    skill_flags(battle.skill).stopped_by_ward)
		stop_target_by_ward(battle.target);
	if (hits[battle.target].landed &&
	    skill_flags(battle.skill).stopped_by_shroud)
		miss_if_shrouded(battle.target);
}

static void cap_past_the_hits(void)
{
	(void)skill_limits(battle.skill);
	if (skill_limits(battle.skill).ceiling < amount_display.capped_by_skill)
		amount_display.capped_by_skill =
			skill_limits(battle.skill).ceiling;
}

static void cap_target_hit(void)
{
	(void)skill_limits(battle.skill);
	if (skill_limits(battle.skill).ceiling < hits[battle.target].amount)
		hits[battle.target].amount = skill_limits(battle.skill).ceiling;
}

static void settle_hits(void)
{
	int slot;

	for (slot = 0; slot < FIGHTER_SLOTS; slot++)
		settle_hit(slot);
	cap_past_the_hits();
}

static void offer_breath_barrier(void)
{
	if (fighters[battle.target].standing != STANDING_UP)
		return;
	if (fighters[battle.target].breath_barrier > 1)
		land_without_stages(battle.target);
	else
		land_stages(battle.target, 1);
}

static void announce_breath_barrier(int barrier)
{
	if (barrier > 1) {
		battle.messages[0].number = 368;
		name_fighter_in_message(0, battle.target);
	} else if (!barrier) {
		battle.messages[0].number = 94;
	} else {
		battle.messages[0].number = 367;
		name_fighter_in_message(0, battle.target);
	}
}

void formula_205(void)
{
	int barrier;

	offer_breath_barrier();
	barrier = fighters[battle.target].breath_barrier;
	frame_returned_messages();
	announce_breath_barrier(barrier);
	battle.messages[1].number = 25;
	name_fighter_in_message(0, battle.target);
}

void formula_206(void)
{
	battle.action_step = 5;
}

void skip_formula(void)
{
}

void run_skill_formula(void)
{
	clear_hits();
	formulas[hit_rule_for_skill(battle.skill).formula]();
	if (hit_rule_for_skill(battle.skill).unknown_4_0 &&
	    hit_rule_for_skill(battle.skill).unknown_4_1) {
		settle_hits();
	} else {
		settle_target_hit();
		cap_target_hit();
	}
	if (battle.amount_shown)
		announce_skill_amount(battle.skill);
}

void run_returned_formula(void)
{
	returned_formulas[hit_rule_for_skill(battle.skill).returned_formula]();
}

void run_item_formula(void)
{
	clear_hits();
	formulas[hit_rules.items[battle.skill].formula]();
	if (battle.amount_shown)
		announce_skill_amount(battle.skill);
}
