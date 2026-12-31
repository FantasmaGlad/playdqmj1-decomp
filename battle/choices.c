#include "battle/banned_skills.h"
#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/menu.h"
#include "item/item.h"
#include "save/player.h"
#include "skill/skill.h"
#include "text/window.h"

#define COST_ALL_MP (-1)
#define COST_HALF_MP (-2)
#define SKILL_218 218
#define SKILL_220 220
#define CHOICES_SHOWN 6
#define ITEM_NAME_LENGTH 32

void add_choice(s16 value)
{
	u8 slot = battle.first_slot[0] + ordering_member;
	struct choice *choice = &choices[choice_count];

	choice->mp_cost = -1;
	choice->usable = 1;
	choice->value = value;
	choice->mp_cost = mp_cost_for((u16)value, slot);
	if (choice->mp_cost == COST_ALL_MP) {
		choice->mp_cost = fighters[slot].mp;
		if (ordered_fighter->mp < 1)
			choice->usable = 0;
	} else if (choice->mp_cost == COST_HALF_MP) {
		choice->mp_cost = fighters[slot].mp / 2 + fighters[slot].mp % 2;
		if (ordered_fighter->mp < 1)
			choice->usable = 0;
	}
	choice_count++;
	if (value & CHOICE_TACTIC || value & CHOICE_ITEM)
		return;
	choice = &choices[choice_count - 1];
	if (ordered_fighter->mp < choice->mp_cost)
		choice->usable = 0;
}

struct choice *choice_table(void)
{
	return choices;
}

static inline void clear_choices(void)
{
	for (int i = 0; i < MOST_CHOICES; i++) {
		choices[i].value = NO_CHOICE;
		choices[i].mp_cost = -1;
	}
}

void list_known_skills(const struct fighter *fighter)
{
	clear_choices();
	for (int i = 0; i < KNOWN_SKILLS; i++) {
		if (fighter->known_skills[i])
			add_choice(fighter->known_skills[i]);
	}
}

static void list_skills(const struct fighter *fighter)
{
	add_choice(0);
	if (!battle.unknown_03a)
		add_choice(SKILL_218);
	if (!battle.unknown_03a && fighter->traits.focuses)
		add_choice(SKILL_220);
	for (int i = 0; i < KNOWN_SKILLS; i++) {
		u8 skill = fighter->known_skills[i];

		if (skill && !is_banned_skill(skill))
			add_choice(skill);
	}
}

static void list_tactics(void)
{
	for (int tactic = 0; tactic <= TACTIC_MANUAL; tactic++)
		add_choice(CHOICE_TACTIC + tactic);
}

static void list_items(void)
{
	for (int i = 0; i < POCKET_PLACES; i++) {
		u8 item = player.pocket[i];

		if (item && item_at(item)->used_in_battle)
			add_choice(item | CHOICE_ITEM);
	}
}

void list_choices(const struct fighter *fighter)
{
	choice_count = 0;
	clear_choices();
	if (command_cursor == COMMAND_SKILLS)
		list_skills(fighter);
	else if (command_cursor == COMMAND_TACTICS)
		list_tactics();
	else if (command_cursor == COMMAND_ITEMS)
		list_items();
}

static void draw_item(u8 window, int item)
{
	u8 name[ITEM_NAME_LENGTH];

	arm9_02046ff0(name, arm9_020537ec(8, item));
	name[0] = arm9_02047280(name[0]);
	arm9_020540c0(window, name, 0, 0);
}

static void draw_skill(u8 window, u16 skill)
{
	u8 icon = skill_icon(skill);

	if (icon)
		arm9_0205408c(window, 137, icon + 59, 0);
	arm9_0205408c(window, 4, skill, icon != 0);
}

void draw_choice(s16 rank)
{
	u8 window = rank % CHOICES_SHOWN + 1;

	arm9_020523f4(0);
	if (rank >= 0 && rank < choice_count) {
		s16 value = choices[rank].value;

		if (value & CHOICE_TACTIC)
			arm9_0205408c(window, 138, (value & 0xff) + 1, 0);
		else if (value & CHOICE_ITEM)
			draw_item(window, value & 0xff);
		else
			draw_skill(window, value);
	} else {
		arm9_0205408c(window, 8, 0, 0);
	}
	arm9_020523f4(0);
}
