#include "monster/monster.h"
#include "lib/random.h"

static u8 count_groups(const struct monster *monster)
{
	u8 count = 0;
	int i;

	for (i = 0; i < GROUPS_PER_MONSTER; i++) {
		if (monster->groups[i])
			count++;
	}
	return count;
}

void set_experience_and_points(struct monster *monster)
{
	u32 roll = draw_random();
	u32 level = monster->level;
	int next = experience_at_level(monster->experience_curves, level) - 1;
	int reached = experience_at_level(monster->experience_curves,
					  (u8)(level - 1));
	u8 groups;
	u32 i;

	monster->experience = reached + roll % (u32)(next - reached);
	groups = count_groups(monster);
	for (i = 0; i < level; i++)
		monster->free_points += skill_points_gained((u8)i, groups);
}
