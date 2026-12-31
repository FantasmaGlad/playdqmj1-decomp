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

bool overlay1_02186ae8(int target)
{
	return takes_hold(target);
}

bool skill_46_takes_hold(int target)
{
	return takes_hold_as(target, 46);
}

bool overlay1_02186b1c(int target)
{
	return takes_hold(target);
}

bool skill_50_takes_hold(int target)
{
	return takes_hold_as(target, 50);
}

bool overlay1_02186b50(int target)
{
	return takes_hold(target);
}

bool skill_54_takes_hold(int target)
{
	return takes_hold_as(target, 54);
}

bool overlay1_02186b84(int target)
{
	return takes_hold(target);
}

bool skill_58_takes_hold(int target)
{
	return takes_hold_as(target, 58);
}

bool overlay1_02186bb8(int target)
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

bool overlay1_02186c40(int target)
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

bool overlay1_02186c9c(int target)
{
	return takes_hold(target);
}

bool skill_114_takes_hold(int target)
{
	return takes_hold_as(target, 114);
}

bool overlay1_02186cd0(int target)
{
	return takes_hold(target);
}

bool skill_115_takes_hold(int target)
{
	return takes_hold_as(target, 115);
}

bool overlay1_02186d04(int target)
{
	return takes_hold(target);
}

bool skill_116_takes_hold(int target)
{
	return takes_hold_as(target, 116);
}

bool overlay1_02186d38(int target)
{
	return takes_hold(target);
}

bool skill_176_takes_hold(int target)
{
	return takes_hold_as(target, 176);
}

bool overlay1_02186fc8(int target)
{
	return takes_hold(target);
}

bool skill_177_takes_hold(int target)
{
	return takes_hold_as(target, 177);
}

bool overlay1_02186ffc(int target)
{
	return takes_hold(target);
}

bool skill_175_takes_hold(int target)
{
	return takes_hold_as(target, 175);
}

bool overlay1_02187030(int target)
{
	return takes_hold(target);
}

bool overlay1_021870ec(int target)
{
	return takes_hold_as(target, 64);
}
