#include "battle/amend.h"
#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/hit.h"
#include "battle/power.h"
#include "skill/skill.h"

static bool apply_breath_barrier(int slot)
{
	int barrier;

	if (!skill_flags(battle.skill).stopped_by_barrier)
		return false;
	barrier = fighters[battle.target].breath_barrier;
	if (!barrier)
		return false;
	hits[slot].amount >>= barrier;
	return true;
}

static bool apply_attack_stage(int slot)
{
	if (!skill_flags(battle.skill).follows_attack_stage ||
	    fighters[slot].critical)
		return false;
	hits[slot].amount =
		amount_at_stage(fighters[slot].attack_stage, hits[slot].amount);
	return true;
}

static bool apply_guard(int slot)
{
	if (!skill_flags(battle.skill).stopped_by_guard ||
	    !fighters[battle.target].guarding)
		return false;
	hits[slot].amount >>= 1;
	return true;
}

static bool apply_bulwark(int slot)
{
	if (!skill_flags(battle.skill).stopped_by_bulwark ||
	    !fighters[battle.target].bulwark)
		return false;
	hits[slot].amount /= 10;
	return true;
}

static bool apply_metal_weapon(int slot)
{
	bool amended = false;
	int grade;

	if (!skill_flags(battle.skill).physical ||
	    !skill_weapon_flags(battle.skill).uses_weapon)
		return false;
	grade = metal_weapon_grade(fighters[slot].weapon);
	for (; grade > 0; grade--) {
		if (skill_weapon_flags(battle.skill).hurts_metal &&
		    fighters[battle.target].traits.metal_body) {
			hits[slot].amount++;
			amended = true;
		}
	}
	return amended;
}

static bool apply_metal_hunter(int slot)
{
	if (!fighters[slot].traits.metal_hunter ||
	    !skill_weapon_flags(battle.skill).hurts_metal)
		return false;
	hits[slot].amount++;
	return true;
}

static bool apply_metal_body(int slot)
{
	bool amended;

	if (!skill_flags(battle.skill).physical || fighters[slot].critical)
		return false;
	amended = shrink_on_metal(slot, battle.target);
	if (fighters[battle.target].shrouded || fighters[battle.target].warded)
		return amended;
	amended |= apply_metal_weapon(slot);
	amended |= apply_metal_skill(slot, battle.target);
	amended |= apply_metal_hunter(slot);
	return amended;
}

static bool apply_target_tension(int slot)
{
	return skill_flags(battle.skill).weakened_by_tension &&
	       shrink_on_tension(slot, battle.target);
}

bool amend_returned_damage(int slot)
{
	bool amended;

	if (hits[slot].kind == HIT_DEATH)
		return false;
	amended = apply_breath_barrier(slot);
	amended |= apply_attack_stage(slot);
	amended |= apply_guard(slot);
	amended |= apply_bulwark(slot);
	amended |= apply_metal_body(slot);
	amended |= apply_target_tension(slot);
	amended |= apply_ceiling(slot);
	return amended;
}
