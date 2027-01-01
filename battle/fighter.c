#include "battle/battle_messages.h"
#include "battle/fighter.h"
#include "battle/teams.h"
#include "monster/monster.h"
#include "monster/species.h"
#include "nintendo/memory.h"

#define NAME_END 0xff
#define NAME_ROOM 32

static inline void copy_statistics(struct fighter *fighter,
				   const struct monster *monster)
{
	fighter->base.max_hp = monster->base.max_hp;
	fighter->max_hp = monster->max_hp;
	fighter->base.max_mp = monster->base.max_mp;
	fighter->max_mp = monster->max_mp;
	fighter->base.attack = monster->base.attack;
	fighter->attack = monster->attack;
	fighter->base.defence = monster->base.defence;
	fighter->defence = monster->defence;
	fighter->base.agility = monster->base.agility;
	fighter->agility = monster->agility;
	fighter->base.wisdom = monster->base.wisdom;
	fighter->wisdom = monster->wisdom;
	fighter->hp = monster->hp;
	fighter->mp = monster->mp;
}

static inline void copy_identity(struct fighter *fighter,
				 const struct monster *monster)
{
	copy_bytes(monster, fighter->name, NAME_ROOM);
	fighter->species = monster->species;
	fighter->rank = monster->rank;
	fighter->family = monster->family;
	fighter->gender = monster->gender;
	fighter->standing = STANDING_UP;
	copy_statistics(fighter, monster);
	fighter->experience = monster->experience;
	fighter->least_gold = 0;
	fighter->gold = 0;
	fighter->unknown_0cc = 0;
	fighter->weapon = monster->weapon;
}

static inline void copy_progress(struct fighter *fighter,
				 const struct monster *monster)
{
	int i;

	for (i = 0; i < GROUPS_PER_MONSTER; i++)
		fighter->groups[i] = monster->groups[i];
	for (i = 0; i < GROUPS_PER_MONSTER; i++)
		fighter->group_points[i] = monster->group_points[i];
	fighter->level = monster->level;
	fighter->max_level = monster->max_level;
	for (i = 0; i < GROUPS_PER_MONSTER; i++)
		fighter->group_ranks[i] = monster->group_ranks[i];
	fighter->free_points = monster->free_points;
	fighter->tactic = monster->tactic;
	fighter->spurt_statistic = monster->spurt_statistic;
	fighter->spurt_first = monster->spurt_first;
	fighter->spurt_last = monster->spurt_last;
	for (i = 0; i < GROUP_EFFECTS; i++)
		fighter->group_effects[i] = monster->group_effects[i];
}

static inline void admit_skills(struct fighter *fighter,
				const struct monster *monster)
{
	int i;

	for (i = 0; i < KNOWN_SKILLS; i++)
		fighter->opening_skills[i] =
			admit_skill(monster->known_skills[i]);
}

static inline void reset_turn(int slot)
{
	struct fighter *fighter = &fighters[slot];

	fighter->memorized_skill = 0;
	clear_effects(slot);
	fighter->robbed = 0;
	fighter->turn_state = 0xff;
	fighter->action = 0xff;
	fighter->action_target = NO_SLOT;
	keep_base_statistics(slot);
}

static inline void take_condition(struct fighter *fighter, u8 condition)
{
	if (condition & CONDITION_FALLEN)
		fighter->standing = STANDING_FALLEN;
	else if (condition & CONDITION_POISONED)
		fighter->poisoned = 1;
	fighter->defeated = 0;
	fighter->without_spoils = 0;
}

static inline void set_mind(int slot, const struct step_sounds *sounds)
{
	struct fighter *fighter = &fighters[slot];

	fighter->wit = wit_of_wisdom(fighter->wisdom);
	fighter->instinct = instinct_of_wisdom(fighter->wisdom);
	fighter->pattern = 6;
	fighter->step_sound =
		sounds->numbers[species_of(fighter->species)->unknown_56];
	read_attack_views(slot);
	fighter->scouting_rate = refuses_scouting(fighter->species) ? 0 : 100;
	fighter->scouting_hp = fighter->max_hp;
}

static inline void copy_heritage(struct fighter *fighter,
				 const struct monster *monster)
{
	int bracket;
	int i;

	for (bracket = 0; bracket < LEVEL_BRACKETS; bracket++) {
		fighter->experience_curves[bracket] =
			monster->experience_curves[bracket];
		for (i = 0; i < STATISTICS; i++)
			fighter->growth_curves[i][bracket] =
				monster->growth_curves[i][bracket];
	}
	fighter->parents[0] = monster->parents[0];
	fighter->parents[1] = monster->parents[1];
	for (i = 0; i < RESISTANCES; i++) {
		fighter->base_resistances[i] = monster->base_resistances[i];
		fighter->resistances[i] = monster->resistances[i];
	}
}

static inline void list_actions(struct fighter *fighter)
{
	int count = 2;
	int i;

	fighter->candidates[0] = 0;
	fighter->candidates[1] = 218;
	if (fighter->traits.focuses)
		fighter->candidates[count++] = 220;
	for (i = 0; i < KNOWN_SKILLS; i++) {
		fighter->known_skills[i] = fighter->opening_skills[i];
		fighter->candidates[count + i] = fighter->opening_skills[i];
	}
}

void fighter_from_monster(int slot, const struct monster *monster)
{
	struct step_sounds sounds = party_step_sounds;
	struct fighter *fighter = &fighters[slot];

	copy_identity(fighter, monster);
	copy_progress(fighter, monster);
	read_fighter_traits(slot);
	fighter->strengthened = 0;
	admit_skills(fighter, monster);
	reset_turn(slot);
	take_condition(fighter, monster->condition);
	set_mind(slot, &sounds);
	copy_heritage(fighter, monster);
	list_actions(fighter);
}

void set_foe_name_suffix(int slot, int suffix)
{
	struct fighter *fighter = &fighters[slot];
	u8 name[NAME_ROOM];

	fighter->name[0] = NAME_END;
	if (suffix == 0xff)
		return;
	arm9_020359c0(slot, name);
	arm9_02046ff0(fighter->name, name);
}
