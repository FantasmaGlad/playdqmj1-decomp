#include "monster/synthesis.h"
#include "skill/group.h"

u8 count_offered_groups(void)
{
	return offered_group_count;
}

struct offered_group *offered_group_at(int place)
{
	return &offered_groups[place];
}

static inline void add_evolved_group(int group)
{
	evolved_groups[evolved_group_count++] = group + 1;
}

static inline void raise_group(struct offered_group *offered, int group,
			       int points)
{
	int max_points;

	offered->points += points;
	max_points = skill_group_at(group)->max_points;
	if (offered->points >= max_points)
		add_evolved_group(group);
}

static inline bool join_offer(struct offered_group *offered, int group,
			      int points, int evolution)
{
	if (offered->group != group)
		return false;
	if (evolution <= 0)
		offered->points += points;
	else if (points != -1)
		raise_group(offered, group, points);
	return true;
}

void offer_group(int group, int points)
{
	const struct skill_group *info = skill_group_at(group);
	struct offered_group *offered;
	int state = 0;
	int evolution;
	int i;

	if (points == 255) {
		points = 0;
		state = 2;
	}
	evolution = info->evolution;
	if (evolution > 0 && points >= skill_group_at(group)->max_points)
		add_evolved_group(group);
	for (i = 0; i < offered_group_count; i++) {
		offered = offered_group_at((u8)i);
		if (join_offer(offered, group, points, evolution))
			return;
	}
	offered = offered_group_at(offered_group_count);
	offered->group = group;
	offered->points = points;
	offered->unknown_3 = state;
	offered_group_count++;
}

static inline bool is_not_offered(const u8 *group)
{
	bool missing = true;
	int i;

	for (i = 0; i < offered_group_count; i++) {
		if (offered_group_at((u8)i)->group == *group)
			missing = false;
	}
	return missing;
}

void offer_evolved_groups(void)
{
	struct offered_group *offered;
	int i;

	for (i = 0; i < evolved_group_count; i++) {
		if (is_not_offered(&evolved_groups[i])) {
			offered = offered_group_at(offered_group_count);
			offered->group = evolved_groups[i];
			offered->points = 0;
			offered->unknown_3 = 3;
			offered_group_count++;
		}
	}
}

static inline void offer_parent_groups(const struct monster *parent)
{
	int i;

	for (i = 0; i < GROUPS_PER_MONSTER; i++) {
		if (parent->groups[i] != 0)
			offer_group(parent->groups[i], parent->group_points[i]);
	}
}

void offer_child_groups(int species, struct monster *first,
			struct monster *second)
{
	int count;
	int i;

	first_offered_parent = first;
	second_offered_parent = second;
	for (i = 0; i < OFFERED_GROUPS; i++)
		offered_groups[i].group = 0;
	offered_group_count = 0;
	for (i = 0; i < EVOLVED_GROUPS; i++)
		evolved_groups[i] = 0;
	evolved_group_count = 0;
	offer_parent_groups(first);
	offer_parent_groups(second);
	offer_group(species_of(species)->group, 0);
	overlay0_0218d480();
	offer_evolved_groups();
	count = offered_group_count;
	for (i = 0; i < count; i++)
		offered_groups[i].points >>= 1;
}

void confirm_child_groups(const s8 *choices)
{
	struct monster *child = monsters;
	int points;
	s8 i;

	for (i = 0; i < GROUPS_PER_MONSTER; i++) {
		if (choices[i] == -1)
			break;
		child->groups[i] = offered_group_at((u8)choices[i])->group;
		points = offered_group_at((u8)choices[i])->points;
		child->group_points[i] = points;
		child->group_ranks[i] = group_rank(child->groups[i], points);
		apply_group(child, i);
		add_weapon_bonuses(child);
	}
	child->checked_level = 0;
	refresh_monster(child);
	seal_monster(child);
	child->hp = child->max_hp;
	child->mp = child->max_mp;
}
