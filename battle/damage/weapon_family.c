#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/fighter.h"
#include "battle/hit.h"
#include "battle/power.h"
#include "battle/result_messages.h"
#include "battle/scouting.h"
#include "battle/takes_hold.h"
#include "skill/skill.h"

static u8 prey_of_weapon(u8 weapon)
{
	switch (weapon) {
	case 95:
	case 116:
	case 121:
		return 1;
	case 82:
	case 85:
	case 89:
	case 92:
	case 101:
		return 2;
	case 96:
	case 106:
	case 108:
	case 111:
	case 113:
		return 3;
	case 100:
		return 4;
	case 98:
		return 5;
	case 97:
	case 138:
	case 143:
		return 6;
	case 81:
	case 84:
	case 88:
	case 91:
	case 99:
		return 7;
	default:
		return 0;
	}
}

static u8 other_prey_of_weapon(u8 weapon)
{
	switch (weapon) {
	case 106:
	case 108:
	case 111:
	case 113:
		return 4;
	case 116:
	case 121:
		return 5;
	default:
		return prey_of_weapon(weapon);
	}
}

static int rate_of_weapon(u8 weapon)
{
	switch (weapon) {
	case 84:
	case 85:
	case 108:
	case 116:
		return 1;
	case 88:
	case 89:
	case 111:
	case 138:
		return 2;
	case 91:
	case 92:
	case 113:
	case 121:
	case 143:
		return 3;
	default:
		return 0;
	}
}

static s16 hurt_family(u8 weapon, int target, u32 skill, s16 amount)
{
	u8 prey = prey_of_weapon(weapon);
	u8 family;

	if (!prey || !skill_weapon_flags(skill).hurts_family)
		return amount;
	family = fighters[target].family;
	if (family != prey && family != other_prey_of_weapon(weapon))
		return amount;
	return amount * weapon_family_rates[rate_of_weapon(weapon)] / 1000;
}

static s16 try_to_slay(int target, u32 skill, s16 amount, u32 odds)
{
	if (!skill_weapon_flags(skill).uses_weapon)
		return amount;
	if ((draw_for_battle() & 0xff) >= odds || !skill_29_takes_hold(target))
		return amount;
	hits[target].kind = HIT_DEATH;
	hits[target].landed = true;
	frame_returned_messages();
	battle.messages[0].number = 0;
	battle.messages[1].number = 19;
	name_fighter_in_message(0, target);
	return 0;
}

s16 weapon_family_bonus(int caster, int target, u32 skill, s16 amount)
{
	u32 odds;
	u8 weapon;

	if (!skill_flags(skill).physical ||
	    !skill_weapon_flags(skill).uses_weapon)
		return amount;
	weapon = fighters[caster].weapon;
	switch (weapon) {
	case 118:
		odds = 8;
		break;
	case 123:
		odds = 16;
		break;
	default:
		return hurt_family(weapon, target, skill, amount);
	}
	if (is_under_scouting(target, side_of(caster)))
		odds = 0;
	return try_to_slay(target, skill, amount, odds);
}
