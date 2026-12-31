#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/menu.h"
#include "item/item.h"
#include "skill/skill.h"
#include "sound/effect.h"

#define AIM_OWN 1
#define AIM_FOE 2
#define PANEL_CENTER 12
#define PANEL_REACH 16
#define ITEM_REVIVING 9

enum target_kind {
	TARGET_FOE = 1,
	TARGET_SCOUTED = 2,
};

int cursor_for_skill(u16 skill)
{
	u8 aim = skill_aim(skill);
	bool takes_side;

	takes_side = arm9_02036124((u8)(battle.first_slot[0] + ordering_member),
				   skill);
	if (aim == AIM_OWN)
		return takes_side ? CURSOR_OWN_SIDE : CURSOR_OWN_FIRST;
	if (aim == AIM_FOE)
		return takes_side ? CURSOR_FOE_SIDE : CURSOR_FOE_FIRST;
	return CURSOR_MEMBER;
}

int cursor_for_item(int item)
{
	u8 aim = item_at(item)->aim;
	u8 takes_side = item_at(item)->whole_side;

	if (!aim)
		return takes_side ? CURSOR_OWN_SIDE : CURSOR_OWN_FIRST;
	return takes_side ? CURSOR_FOE_SIDE : CURSOR_FOE_FIRST;
}
