#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/hit.h"
#include "skill/skill.h"

enum damage_skill {
	SKILL_98 = 98,
	SKILL_105 = 105,
	SKILL_173 = 173,
	SKILL_178 = 178,
	SKILL_180 = 180,
};

static bool apply_critical(void)
{
	if (!skill_flags(battle.skill).may_be_critical &&
	    battle.skill != SKILL_105)
		return false;
	if (!fighters[battle.caster].critical)
		return false;
	critical_damage();
	return true;
}

static bool apply_breath_barrier(int target)
{
	if (!skill_flags(battle.skill).stopped_by_barrier ||
	    !fighters[target].breath_barrier)
		return false;
	hits[target].amount >>= fighters[target].breath_barrier;
	return true;
}

static bool apply_attack_stage(int target)
{
	const struct fighter *caster;

	if (!skill_flags(battle.skill).follows_attack_stage)
		return false;
	caster = &fighters[battle.caster];
	if (caster->critical)
		return false;
	hits[target].amount =
		amount_at_stage(caster->attack_stage, hits[target].amount);
	return true;
}

static bool may_be_covered(void)
{
	return skill_flags(battle.skill).breath && battle.skill != SKILL_180 &&
	       battle.skill != SKILL_178 && battle.skill != SKILL_173;
}

static const struct fighter *struck_fighter(int target, bool coverable)
{
	if (coverable && is_covered(target))
		return &fighters[battle.interceptors[side_of(target)].slot];
	return &fighters[target];
}

static bool apply_guard(int target, bool coverable)
{
	if (!skill_flags(battle.skill).stopped_by_guard ||
	    !struck_fighter(target, coverable)->guarding)
		return false;
	hits[target].amount >>= 1;
	return true;
}

static bool apply_bulwark(int target, bool coverable)
{
	if (!skill_flags(battle.skill).stopped_by_bulwark ||
	    !struck_fighter(target, coverable)->bulwark)
		return false;
	hits[target].amount /= 10;
	return true;
}

static bool shrink_on_metal(int target)
{
	s16 amount = hits[target].amount;

	if (!fighters[target].traits.metal_body)
		return false;
	hits[target].amount = amount / 3 + (amount % 3 != 0);
	return true;
}

static int metal_weapon_grade(u8 weapon)
{
	switch (weapon) {
	case 0x5e:
		return 3;
	case 0x8d:
		return 2;
	case 0x56:
	case 0x88:
		return 1;
	default:
		return 0;
	}
}

static bool apply_metal_weapon(int target)
{
	bool amended = false;
	int grade;

	if (!skill_flags(battle.skill).physical ||
	    !skill_weapon_flags(battle.skill).uses_weapon)
		return false;
	grade = metal_weapon_grade(fighters[battle.caster].weapon);
	for (; grade > 0; grade--) {
		if (skill_weapon_flags(battle.skill).hurts_metal &&
		    fighters[target].traits.metal_body) {
			hits[target].amount++;
			amended = true;
		}
	}
	return amended;
}

static bool apply_metal_skill(int target)
{
	if (battle.skill != SKILL_98 || !fighters[target].traits.metal_body)
		return false;
	hits[target].amount++;
	return true;
}

static bool apply_metal_hunter(int target)
{
	if (!fighters[battle.caster].traits.metal_hunter ||
	    !skill_weapon_flags(battle.skill).hurts_metal)
		return false;
	hits[target].amount++;
	return true;
}

static bool apply_metal_body(int target)
{
	bool amended;

	if (!skill_flags(battle.skill).physical ||
	    fighters[battle.caster].critical)
		return false;
	amended = shrink_on_metal(target);
	if (fighters[target].shrouded || fighters[target].warded)
		return amended;
	amended |= apply_metal_weapon(target);
	amended |= apply_metal_skill(target);
	amended |= apply_metal_hunter(target);
	return amended;
}

static bool apply_target_tension(int target)
{
	if (!skill_flags(battle.skill).weakened_by_tension ||
	    fighters[target].tension < 4)
		return false;
	hits[target].amount = hits[target].amount * 70 / 100;
	return true;
}

static bool apply_ceiling(int target)
{
	(void)skill_limits(battle.skill);
	if (skill_limits(battle.skill).ceiling >= hits[target].amount)
		return false;
	hits[target].amount = skill_limits(battle.skill).ceiling;
	return true;
}

bool amend_damage(int target)
{
	bool amended;
	bool coverable;

	if (hits[target].kind == HIT_DEATH)
		return false;
	amended = apply_critical();
	amended |= apply_breath_barrier(target);
	amended |= apply_attack_stage(target);
	coverable = may_be_covered();
	amended |= apply_guard(target, coverable);
	amended |= apply_bulwark(target, coverable);
	amended |= apply_metal_body(target);
	amended |= apply_target_tension(target);
	amended |= apply_ceiling(target);
	return amended;
}
