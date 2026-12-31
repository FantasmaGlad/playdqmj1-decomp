#include "battle/battle.h"
#include "battle/battle_steps.h"
#include "battle/spoils.h"
#include "monster/monster.h"
#include "monster/species.h"
#include "save/player.h"

#define MOST_EXPERIENCE 9999999
#define MOST_FREE_POINTS 999

static bool is_in_party(int index)
{
	bool found = false;
	int rank;

	for (rank = 0; rank < player.party_size; rank++) {
		if (index == player.party[rank])
			found = true;
	}
	return found;
}

static void add_experience(struct monster *monster, int index)
{
	bool in_reserve = arm9_02063fb8(index);
	u32 limit = experience_at_level(monster->experience_curves,
					(u8)(monster->max_level - 1));

	if (!in_reserve)
		monster->experience +=
			rounded_up_share(experience_prize.experience, 24);
	else if (!(monster->condition & CONDITION_FALLEN) && monster->hp)
		monster->experience +=
			rounded_up_share(experience_prize.experience, 12);
	if (monster->experience > MOST_EXPERIENCE)
		monster->experience = MOST_EXPERIENCE;
	if (monster->experience > limit)
		monster->experience = limit;
}

static void add_gains(struct monster *monster)
{
	const struct level_gains *gains = &battle.gains;
	struct statistics *base = &monster->base;

	monster->level += gains->levels;
	add_gain(&base->max_hp, &monster->max_hp, gains->statistics.max_hp);
	add_gain(&base->max_mp, &monster->max_mp, gains->statistics.max_mp);
	add_gain(&base->attack, &monster->attack, gains->statistics.attack);
	add_gain(&base->defence, &monster->defence, gains->statistics.defence);
	add_gain(&base->agility, &monster->agility, gains->statistics.agility);
	add_gain(&base->wisdom, &monster->wisdom, gains->statistics.wisdom);
	monster->free_points += gains->free_points;
	if (monster->free_points > MOST_FREE_POINTS)
		monster->free_points = MOST_FREE_POINTS;
}

static void train_monster(struct monster *monster, int index)
{
	add_experience(monster, index);
	if (!level_up(index))
		return;
	add_gains(monster);
	if (!arm9_02063fb8(index)) {
		monster->hp = monster->max_hp;
		monster->mp = monster->max_mp;
	}
}

void train_absent_monsters(void)
{
	int index;

	for (index = 0; index < player.monster_count; index++) {
		struct monster *monster = &monsters[index];

		if (is_in_party(index))
			continue;
		if (monster->level < monster->max_level)
			train_monster(monster, index);
		seal_monster(monster);
	}
}
