#ifndef BATTLE_RANDOM_FOE_H
#define BATTLE_RANDOM_FOE_H

#include "types.h"
#include "battle/battle.h"
#include "battle/battle_states.h"
#include "battle/fighter.h"
#include "battle/foe.h"
#include "battle/teams.h"
#include "monster/encounter.h"
#include "monster/monster.h"
#include "monster/species.h"

static inline void set_rank_and_family(struct fighter *fighter,
				       const struct species *species)
{
	fighter->rank = species->rank;
	fighter->family = species->family;
}

static void take_starting_statistics(struct fighter *fighter,
				     const struct starting_statistics *start)
{
	fighter->max_hp = start->max_hp;
	fighter->base.max_hp = fighter->max_hp;
	fighter->max_mp = start->max_mp;
	fighter->base.max_mp = fighter->max_mp;
	fighter->attack = start->attack;
	fighter->base.attack = fighter->attack;
	fighter->defence = start->defence;
	fighter->base.defence = fighter->defence;
	fighter->agility = start->agility;
	fighter->base.agility = fighter->agility;
	fighter->wisdom = start->wisdom;
	fighter->base.wisdom = fighter->wisdom;
}

static void draw_strengthening(struct strengthening *strengthening)
{
	strengthening->kind = draw_for_battle() & 15;
	strengthening->raises_max_hp = 1;
	strengthening->raises_max_mp = 1;
	strengthening->raises_attack = 1;
	strengthening->raises_defence = 1;
	strengthening->raises_agility = 1;
	strengthening->raises_wisdom = 1;
}

static void draw_origins(struct fighter *fighter)
{
	const struct species *species = species_of(fighter->species);
	int i;

	set_rank_and_family(fighter, species);
	fighter->gender = draw_for_battle() % 17 >> 3;
	fighter->standing = STANDING_UP;
	take_starting_statistics(fighter, &species->start);
	fighter->experience = draw_for_battle() % 10 + 5;
	fighter->least_gold = (draw_for_battle() % 10 + 5) * 10;
	fighter->gold = fighter->least_gold;
	draw_strengthening(&fighter->strengthening);
	fighter->unknown_0cc = 0;
	fighter->weapon = 0;
	for (i = 0; i < GROUPS_PER_MONSTER; i++)
		fighter->groups[i] = draw_for_battle() % 18 + 1;
	for (i = 0; i < GROUPS_PER_MONSTER; i++)
		fighter->group_points[i] = draw_for_battle() % 18 + 1;
	fighter->level = 1;
	fighter->max_level = 50;
}

static void copy_curves(struct fighter *fighter, u16 *number)
{
	int bracket;
	int i;

	for (bracket = 0; bracket < LEVEL_BRACKETS; bracket++) {
		const struct species *species = species_of(*number);

		fighter->experience_curves[bracket] =
			species->experience_curves[bracket];
		for (i = 0; i < STATISTICS; i++)
			fighter->growth_curves[i][bracket] =
				species->growth_curves[i][bracket];
	}
}

static void add_gains(struct fighter *fighter, const struct level_gains *gains)
{
	const struct statistics *more = &gains->statistics;

	fighter->base.max_hp += more->max_hp;
	fighter->max_hp += more->max_hp;
	fighter->base.max_mp += more->max_mp;
	fighter->max_mp += more->max_mp;
	fighter->base.attack += more->attack;
	fighter->attack += more->attack;
	fighter->base.defence += more->defence;
	fighter->defence += more->defence;
	fighter->base.agility += more->agility;
	fighter->agility += more->agility;
	fighter->base.wisdom += more->wisdom;
	fighter->wisdom += more->wisdom;
	fighter->level += gains->levels;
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

static void scale_to_level(struct fighter *fighter, int level)
{
	int i;

	fighter->experience *= level;
	fighter->least_gold = fighter->gold * level;
	fighter->gold = fighter->least_gold;
	for (i = 0; i < GROUPS_PER_MONSTER; i++) {
		int rank = fighter->group_points[i] / 10;

		fighter->group_ranks[i] = rank ? rank : 1;
	}
	fighter->free_points = 0;
	fighter->tactic = 0;
	fighter->spurt_statistic = draw_for_battle() % 6;
	fighter->spurt_first = draw_for_battle() % 60 + 15;
	fighter->spurt_last = draw_for_battle() % 6 + 4 + fighter->spurt_first;
}

static void draw_traits_and_skills(int slot)
{
	struct fighter *fighter = &fighters[slot];
	int i;

	for (i = 0; i < INNATE_TRAITS; i++)
		fighter->group_effects[i] =
			species_of(fighter->species)->innate_traits[i];
	read_fighter_traits(slot);
	fighter->strengthened = 0;
	for (i = 0; i < KNOWN_SKILLS; i++) {
		fighter->opening_skills[i] = 0;
		fighter->unknown_128[i] = 0;
	}
	for (i = 0; i < 6; i++)
		overlay1_021c2548(slot);
}

static void reset_condition(int slot)
{
	struct fighter *fighter = &fighters[slot];

	fighter->memorized_skill = 0;
	clear_effects((u16)slot);
	fighter->robbed = 0;
	fighter->turn_state = 0xff;
	fighter->action = 0xff;
	fighter->action_target = 0xff;
	overlay1_021c2624(slot);
	fighter->standing = STANDING_UP;
	fighter->defeated = 0;
	fighter->without_spoils = 0;
	fighter->poisoned = 0;
	fighter->envenomed = 0;
}

static void draw_mind(int slot, const struct step_sounds *sounds)
{
	struct fighter *fighter = &fighters[slot];
	int i;

	fighter->wit = wit_of_wisdom(fighter->wisdom);
	fighter->instinct = overlay1_021c2918(fighter->wisdom);
	fighter->pattern = draw_for_battle() % 7;
	fighter->step_sound =
		sounds->numbers[species_of(fighter->species)->unknown_56];
	overlay1_021c2cf4(slot);
	fighter->scouting_rate = refuses_scouting(fighter->species) ? 0 : 100;
	fighter->scouting_hp = fighter->max_hp;
	for (i = 0; i < CARRIED_ITEMS; i++) {
		fighter->carried_items[i] = 0;
		fighter->carried_odds[i] = 0;
	}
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

static void list_candidates(struct fighter *fighter)
{
	int count = 2;
	int i;

	fighter->candidates[0] = 0;
	fighter->candidates[1] = 218;
	if (fighter->traits.focuses) {
		fighter->candidates[2] = 220;
		count = 3;
	}
	for (i = 0; i < KNOWN_SKILLS; i++) {
		fighter->known_skills[i] = fighter->opening_skills[i];
		fighter->candidates[count + i] = fighter->opening_skills[i];
	}
}

static __attribute__((unused)) void draw_foe(int slot, int party_level,
					     const struct step_sounds *sounds)
{
	struct fighter *fighter = &fighters[slot];
	u16 *species = &foe_species[slot & 3];
	int level;

	fighter->species = *species;
	draw_origins(fighter);
	level = party_level + draw_for_battle() % 5;
	copy_curves(fighter, species);
	overlay1_021c2680(slot, level);
	add_gains(fighter, &battle.gains);
	draw_hp(fighter);
	scale_to_level(fighter, level);
	draw_traits_and_skills(slot);
	reset_condition(slot);
	draw_mind(slot, sounds);
	copy_resistances(fighter, species_of(*species));
	list_candidates(fighter);
	fighter->unscathed = 1;
}

#endif
