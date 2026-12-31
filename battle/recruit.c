#include "battle/battle.h"
#include "battle/battle_states.h"
#include "battle/fighter.h"
#include "battle/scouting.h"
#include "monster/encounter.h"
#include "monster/monster.h"
#include "monster/species.h"
#include "nintendo/memory.h"
#include "save/player.h"

#define HIGHEST_LEVEL 99
#define MASTER_PLACE 3

static void restore_scouted_fighter(struct fighter *scouted,
				    const struct statistics *base)
{
	scouted->max_hp = base->max_hp;
	scouted->max_mp = base->max_mp;
	scouted->attack = base->attack;
	scouted->defence = base->defence;
	scouted->agility = base->agility;
	scouted->wisdom = base->wisdom;
	scouted->hp = scouted->max_hp;
	scouted->mp = scouted->max_mp;
	scouted->tactic = 0;
	scouted->experience = 0;
}

static void copy_statistics(struct monster *monster,
			    const struct fighter *scouted)
{
	monster->level = scouted->level;
	monster->max_level = scouted->max_level;
	monster->base.max_hp = scouted->base.max_hp;
	monster->base.max_mp = scouted->base.max_mp;
	monster->base.attack = scouted->base.attack;
	monster->base.defence = scouted->base.defence;
	monster->base.agility = scouted->base.agility;
	monster->base.wisdom = scouted->base.wisdom;
	monster->max_hp = scouted->max_hp;
	monster->max_mp = scouted->max_mp;
	monster->attack = scouted->attack;
	monster->defence = scouted->defence;
	monster->agility = scouted->agility;
	monster->wisdom = scouted->wisdom;
	monster->hp = scouted->max_hp;
	monster->mp = scouted->max_mp;
	monster->tactic = 0;
}

static void draw_spurt(struct monster *monster)
{
	u32 length;

	monster->spurt_statistic = draw_for_battle() % STATISTICS;
	monster->spurt_first = draw_for_battle() % 60 + 15;
	length = draw_for_battle() % 6 + 4;
	monster->spurt_last = monster->spurt_first + length;
}

static void copy_identity(struct monster *monster,
			  const struct fighter *scouted)
{
	int i;

	for (i = 0; i < GROUP_EFFECTS; i++)
		monster->group_effects[i] = scouted->group_effects[i];
	monster->traits.metal_body = scouted->traits.metal_body;
	monster->traits.evasive = scouted->traits.evasive;
	for (i = 0; i < NAME_LENGTH; i++)
		monster->name[i] = scouted->name[i];
	monster->species = scouted->species;
	monster->gender = scouted->gender;
	monster->rank = scouted->rank;
	monster->family = scouted->family;
	monster->plus = 0;
}

static void copy_curves(struct monster *monster, const struct species *species)
{
	int bracket;
	int i;

	for (bracket = 0; bracket < LEVEL_BRACKETS; bracket++) {
		monster->experience_curves[bracket] =
			species->experience_curves[bracket];
		for (i = 0; i < STATISTICS; i++)
			monster->growth_curves[i][bracket] =
				species->growth_curves[i][bracket];
	}
}

static void copy_resistances(struct monster *monster,
			     const struct fighter *scouted)
{
	int i;

	for (i = 0; i < RESISTANCES; i++)
		monster->base_resistances[i] = scouted->base_resistances[i];
	for (i = 0; i < RESISTANCES; i++)
		monster->resistances[i] = scouted->resistances[i];
	monster->unknown_06f = 0;
}

static void set_groups(struct monster *monster, const struct fighter *scouted)
{
	int i = 0;

	monster->condition = 0;
	monster->weapon = 0;
	if (scouted->groups[0]) {
		for (; i < GROUPS_PER_MONSTER; i++)
			monster->groups[i] = scouted->groups[i];
	} else {
		monster->groups[i++] = species_of(monster->species)->group;
	}
	for (; i < GROUPS_PER_MONSTER; i++)
		monster->groups[i] = 0;
	for (i = 0; i < GROUPS_PER_MONSTER; i++)
		monster->group_points[i] = 0;
	for (i = 0; i < GROUPS_PER_MONSTER; i++)
		monster->group_ranks[i] = 0;
	monster->free_points = 0;
	for (i = 0; i < KNOWN_SKILLS; i++)
		monster->known_skills[i] = 0;
	monster->unknown_0f6 = 0;
}

static void set_master(struct monster *monster)
{
	switch (battle.mode) {
	case BATTLE_TRAINER:
	case BATTLE_MODE_11:
	case BATTLE_MODE_21:
	case BATTLE_ARENA:
		copy_bytes(fighters[battle.first_slot[1] + MASTER_PLACE].name,
			   monster->master, NAME_LENGTH);
		break;
	default:
		copy_bytes(player.name, monster->master, NAME_LENGTH);
		break;
	}
}

static void clear_ancestor(struct ancestor *ancestor)
{
	ancestor->species = 0;
	ancestor->name[0] = 0xff;
	ancestor->master[0] = 0xff;
}

static void clear_ancestors(struct monster *monster)
{
	int i;

	for (i = 0; i < 2; i++) {
		clear_ancestor(&monster->parents[i]);
		clear_ancestor(&monster->grandparents[i][0]);
		clear_ancestor(&monster->grandparents[i][1]);
	}
}

static void draw_experience(struct monster *monster)
{
	const u8 *curves = monster->experience_curves;

	scouted_growth.roll = draw_for_battle();
	scouted_growth.level = monster->level;
	scouted_growth.limit =
		experience_at_level(curves, scouted_growth.level) - 1;
	scouted_growth.reached =
		experience_at_level(curves, (u8)(scouted_growth.level - 1));
	monster->experience = scouted_growth.reached +
			      scouted_growth.roll % (scouted_growth.limit -
						     scouted_growth.reached);
}

static void add_free_points(struct monster *monster)
{
	u8 groups = 0;
	int i;

	for (i = 0; i < GROUPS_PER_MONSTER; i++) {
		if (monster->groups[i])
			groups++;
	}
	for (i = 0; i < scouted_growth.level; i++) {
		u8 points = skill_points_gained((u8)i, groups);

		monster->free_points += points;
	}
}

static u16 amend_statistic(u16 value, s16 change, int rate)
{
	u16 changed = value + change;

	return changed * rate / 100;
}

static void amend_statistics(struct statistics *base,
			     const struct statistic_changes *changes)
{
	int rate = draw_for_battle() % 20 + 90;

	base->max_hp = amend_statistic(base->max_hp, changes->max_hp, rate);
	base->max_mp = amend_statistic(base->max_mp, changes->max_mp, rate);
	base->attack = amend_statistic(base->attack, changes->attack, rate);
	base->defence = amend_statistic(base->defence, changes->defence, rate);
	base->agility = amend_statistic(base->agility, changes->agility, rate);
	base->wisdom = amend_statistic(base->wisdom, changes->wisdom, rate);
}

static u32 limit_value(u32 value, u32 cap, u32 highest)
{
	scouted_growth.limit = highest;
	if (cap < highest)
		scouted_growth.limit = cap;
	if (value > scouted_growth.limit)
		value = scouted_growth.limit;
	return value;
}

static u16 limit_statistic(u16 value, u16 cap)
{
	return limit_value(value, cap, HIGHEST_STATISTIC);
}

static void limit_scouted_monster(struct monster *monster,
				  const struct statistics *caps)
{
	struct statistics *base = &monster->base;

	monster->level =
		limit_value(monster->level, monster->max_level, HIGHEST_LEVEL);
	base->max_hp = limit_statistic(base->max_hp, caps->max_hp);
	monster->max_hp = base->max_hp;
	base->max_mp = limit_statistic(base->max_mp, caps->max_mp);
	monster->max_mp = base->max_mp;
	base->attack = limit_statistic(base->attack, caps->attack);
	monster->attack = base->attack;
	base->defence = limit_statistic(base->defence, caps->defence);
	monster->defence = base->defence;
	base->agility = limit_statistic(base->agility, caps->agility);
	monster->agility = base->agility;
	base->wisdom = limit_statistic(base->wisdom, caps->wisdom);
	monster->wisdom = base->wisdom;
	monster->hp = monster->max_hp;
	monster->mp = monster->max_mp;
}

void make_scouted_monster(void)
{
	struct monster *monster = &recruited_monster;
	struct fighter *scouted;

	draw_for_battle();
	scouted = &fighters[battle.scouted_slot];
	restore_scouted_fighter(scouted, &base_stats[battle.scouted_slot]);
	copy_statistics(monster, scouted);
	draw_spurt(monster);
	copy_identity(monster, scouted);
	copy_curves(monster, species_of(monster->species));
	copy_resistances(monster, &fighters[battle.scouted_slot]);
	set_origin(monster);
	set_groups(monster, &fighters[battle.scouted_slot]);
	set_master(monster);
	clear_ancestors(monster);
	draw_experience(monster);
	add_free_points(monster);
	scouted = &fighters[battle.scouted_slot];
	scouted->experience = monster->experience;
	scouted->free_points = monster->free_points;
	amend_statistics(&monster->base, &scouted->scouted_changes);
	limit_scouted_monster(monster, &species_of(monster->species)->caps);
	seal_monster(monster);
}
