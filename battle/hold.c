#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/takes_hold.h"

static inline bool takes_hold_as(int target, u8 skill)
{
	u8 kept = battle.skill;
	bool held;

	battle.skill = skill;
	held = takes_hold(target);
	battle.skill = kept;
	return held;
}

bool skill_29_takes_hold(int target)
{
	return takes_hold_as(target, 29);
}

bool current_skill_takes_hold(int target)
{
	return takes_hold(target);
}

bool skill_46_takes_hold(int target)
{
	return takes_hold_as(target, 46);
}

bool attack_drop_takes_hold(int target)
{
	return takes_hold(target);
}

bool skill_50_takes_hold(int target)
{
	return takes_hold_as(target, 50);
}

bool defence_drop_takes_hold(int target)
{
	return takes_hold(target);
}

bool skill_54_takes_hold(int target)
{
	return takes_hold_as(target, 54);
}

bool agility_drop_takes_hold(int target)
{
	return takes_hold(target);
}

bool skill_58_takes_hold(int target)
{
	return takes_hold_as(target, 58);
}

bool wisdom_drop_takes_hold(int target)
{
	return takes_hold(target);
}

bool skill_60_takes_hold_awake(int target)
{
	u8 kept = battle.skill;
	bool held;
	bool asleep;

	battle.skill = 60;
	held = takes_hold(target);
	asleep = fighters[target].asleep;
	battle.skill = kept;
	return held && !asleep;
}

bool takes_hold_awake(int target)
{
	bool held = takes_hold(target);

	return held && !fighters[target].asleep;
}

bool mp_loss_takes_hold(int target)
{
	return takes_hold(target);
}

bool skill_64_takes_hold(int target)
{
	return takes_hold_as(target, 64);
}

bool skill_112_takes_hold(int target)
{
	return takes_hold_as(target, 112);
}

bool poison_takes_hold(int target)
{
	return takes_hold(target);
}

bool skill_114_takes_hold(int target)
{
	return takes_hold_as(target, 114);
}

bool paralysis_takes_hold(int target)
{
	return takes_hold(target);
}

bool skill_115_takes_hold(int target)
{
	return takes_hold_as(target, 115);
}

bool sleep_takes_hold(int target)
{
	return takes_hold(target);
}

bool skill_116_takes_hold(int target)
{
	return takes_hold_as(target, 116);
}

bool confusion_takes_hold(int target)
{
	return takes_hold(target);
}

bool skill_176_takes_hold(int target)
{
	return takes_hold_as(target, 176);
}

bool dance_seal_takes_hold(int target)
{
	return takes_hold(target);
}

bool skill_177_takes_hold(int target)
{
	return takes_hold_as(target, 177);
}

bool breath_seal_takes_hold(int target)
{
	return takes_hold(target);
}

bool skill_175_takes_hold(int target)
{
	return takes_hold_as(target, 175);
}

bool pin_or_stun_takes_hold(int target)
{
	return takes_hold(target);
}

bool spell_seal_takes_hold(int target)
{
	return takes_hold_as(target, 64);
}
