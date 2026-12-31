#include "battle/battle.h"
#include "battle/battle_states.h"
#include "battle/fighter.h"
#include "battle/foe.h"
#include "battle/takes_hold.h"
#include "battle/teams.h"
#include "monster/encounter.h"
#include "monster/species.h"

static void set_statistics(struct fighter *fighter,
			   const struct statistics *from)
{
	fighter->base.max_hp = from->max_hp;
	fighter->base.max_mp = from->max_mp;
	fighter->base.attack = from->attack;
	fighter->base.defence = from->defence;
	fighter->base.agility = from->agility;
	fighter->base.wisdom = from->wisdom;
	fighter->max_hp = fighter->base.max_hp;
	fighter->max_mp = fighter->base.max_mp;
	fighter->attack = fighter->base.attack;
	fighter->defence = fighter->base.defence;
	fighter->agility = fighter->base.agility;
	fighter->wisdom = fighter->base.wisdom;
}

static void draw_hp(struct fighter *fighter)
{
	if (battle.mode == BATTLE_SOLO) {
		u32 share = draw_for_battle() % 21 + 80;

		fighter->hp = fighter->max_hp * share / 100;
	} else {
		fighter->hp = fighter->max_hp;
	}
	if (fighter->hp < 1)
		fighter->hp = 1;
	fighter->mp = fighter->max_mp;
}

static void copy_strengthening(struct strengthening *to,
			       const struct strengthening *from)
{
	to->kind = from->kind;
	to->raises_max_hp = from->raises_max_hp;
	to->raises_max_mp = from->raises_max_mp;
	to->raises_attack = from->raises_attack;
	to->raises_defence = from->raises_defence;
	to->raises_agility = from->raises_agility;
	to->raises_wisdom = from->raises_wisdom;
}

static void copy_changes(struct statistic_changes *to,
			 const struct statistic_changes *from)
{
	to->max_hp = from->max_hp;
	to->max_mp = from->max_mp;
	to->attack = from->attack;
	to->defence = from->defence;
	to->agility = from->agility;
	to->wisdom = from->wisdom;
}

static void set_growth(struct fighter *fighter, const struct encounter *from)
{
	int i;

	fighter->weapon = 0;
	for (i = 0; i < GROUPS_PER_MONSTER; i++)
		fighter->groups[i] = from->groups[i];
	for (i = 0; i < GROUPS_PER_MONSTER; i++)
		fighter->group_points[i] = 0;
	fighter->level = from->level;
	fighter->max_level = 50;
	for (i = 0; i < GROUPS_PER_MONSTER; i++)
		fighter->group_ranks[i] = 0;
	fighter->tactic = 0;
}

static void set_traits_and_skills(struct fighter *fighter,
				  const struct encounter *from)
{
	const struct species *species = species_of(fighter->species);
	int i;

	for (i = 0; i < INNATE_TRAITS; i++)
		fighter->group_effects[i] = species->innate_traits[i];
	for (i = 0; i < ENCOUNTER_SKILLS; i++) {
		fighter->opening_skills[i] = from->skills[i].skill;
		fighter->unknown_128[i] = from->skills[i].unknown_0;
	}
	for (; i < KNOWN_SKILLS; i++) {
		fighter->opening_skills[i] = 0;
		fighter->unknown_128[i] = 0;
	}
}

static void draw_ailment(int slot, const struct encounter *from)
{
	struct fighter *fighter = &fighters[slot];

	if ((draw_for_battle() & 3) >= ailment_odds[from->ailment_odds])
		return;
	switch (from->ailment) {
	case AILMENT_SLEEP:
		fighter->asleep = 1;
		fighter->sleep_turns = lasting_turns(slot, 2, 1);
		break;
	case AILMENT_PARALYSIS:
		fighter->paralysed = 1;
		fighter->paralysis_turns = lasting_turns(slot, 3, 1);
		break;
	case AILMENT_CONFUSION:
		fighter->confused = 1;
		fighter->confusion_turns = lasting_turns(slot, 1, 1);
		break;
	}
}

static void set_mind_and_spoils(struct fighter *fighter,
				const struct encounter *from)
{
	int i;

	fighter->wit = wit_of_wisdom(fighter->wisdom);
	fighter->instinct = from->instinct;
	fighter->pattern = from->pattern;
	for (i = 0; i < CARRIED_ITEMS; i++) {
		fighter->carried_items[i] = from->items[i].item;
		fighter->carried_odds[i] = from->items[i].odds;
	}
	fighter->least_gold = from->gold;
	fighter->gold = fighter->least_gold;
	fighter->scouting_rate = from->scouting_rate;
	fighter->scouting_hp = from->scouting_hp;
}

static void copy_resistances(struct fighter *fighter,
			     const struct species *species)
{
	int i;

	fighter->base_resistances[0] = 0;
	for (i = 0; i < RESISTANCES - 1; i++)
		fighter->base_resistances[i + 1] =
			species->resistances[i / 8] >> i % 8 * 4 & 15;
	for (i = 0; i < RESISTANCES; i++)
		fighter->resistances[i] = fighter->base_resistances[i];
}

void load_enemy(u8 slot, u16 foe)
{
	const struct encounter *from = &foe_tables.encounters[foe];
	struct fighter *fighter = &fighters[slot];

	fighter->species = from->species;
	fighter->gender = draw_for_battle() % 17 >> 3;
	fighter->standing = STANDING_UP;
	fighter->defeated = 0;
	fighter->without_spoils = 0;
	set_statistics(fighter, &from->statistics);
	draw_hp(fighter);
	fighter->experience = from->experience;
	copy_strengthening(&fighter->strengthening, &from->strengthening);
	fighter->unknown_0cc = 0;
	copy_changes(&fighter->scouted_changes, &from->scouted_changes);
	set_growth(fighter, from);
	set_traits_and_skills(fighter, from);
	clear_effects(slot);
	fighter->turn_state = 0xff;
	fighter->action = 0xff;
	fighter->action_target = 0xff;
	draw_ailment(slot, from);
	set_mind_and_spoils(fighter, from);
	copy_resistances(fighter, species_of(from->species));
}
