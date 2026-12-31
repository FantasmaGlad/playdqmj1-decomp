#include "battle/battle.h"
#include "battle/battle_states.h"
#include "battle/fighter.h"
#include "battle/scouting.h"
#include "battle/sides.h"
#include "monster/monster.h"
#include "skill/skill.h"

#define FULL_GAUGE 10000

static int bend_share(int share)
{
	double bent;

	if (share <= 2000)
		bent = share;
	else if (share <= 3000)
		bent = 400.0 + 0.8 * share;
	else if (share <= 4000)
		bent = 1000.0 + 0.6 * share;
	else if (share <= 5000)
		bent = 1800.0 + 0.4 * share;
	else
		bent = 2800.0 + 0.2 * share;
	return bent;
}

static int weakness_weight(const struct fighter *foe)
{
	int weight = (foe->max_hp - foe->hp) * 100 / foe->max_hp / 3 + 100;

	if (foe->attack * 100 / fighters[battle.caster].attack > 150)
		weight = 0;
	return weight;
}

static void roll_scouting_bonus(const struct fighter *foe, int allies)
{
	int bonus = (3 - allies) * 100 + draw_for_battle() % 331;

	if (foe->level - fighters[battle.caster].level > 5)
		bonus = 0;
	battle.scouting_bonus = bonus;
}

u16 scouting_share(int damage)
{
	int allies = battle.count[side_with(battle.caster)];
	const struct fighter *foe =
		&fighters[battle.scouting_targets[side_of(battle.caster)]];
	int owned = count_owned_of_species(foe->species);
	int bent = bend_share(foe->scouting_rate * (damage * 100 / 3) /
			      foe->scouting_hp);
	int weight = weakness_weight(foe);
	int share;

	if (battle.scouting_bonus == -1)
		roll_scouting_bonus(foe, allies);
	share = bent * weight / 100 / (owned + 1);
	if (foe->scouting_rate == 255)
		share = FULL_GAUGE;
	if (foe->scouting_rate == 0)
		share = 0;
	if (share >= battle.gauge_ceiling)
		share = battle.gauge_ceiling;
	return share;
}

static void add_to_gauge(int damage)
{
	u16 share = scouting_share(damage);

	battle.scouting_gauge[side_of(battle.caster)] += share;
	if (battle.scouting_gauge[side_of(battle.caster)] >=
	    battle.gauge_ceiling)
		battle.scouting_gauge[side_of(battle.caster)] =
			battle.gauge_ceiling;
}

void feed_scouting_gauge(int target, int damage)
{
	int side = side_of(battle.caster);
	int scouted = battle.scouting_targets[side];

	if (battle.scouting[side] == SCOUTING_UNDER_WAY &&
	    skill_spares_scouted(battle.skill) && target == scouted)
		add_to_gauge(damage);
	battle.unknown_114 = 0;
}

static inline int rounded_gauge(int side)
{
	int gauge = battle.scouting_gauge[side];

	if (gauge > 9900)
		gauge = (gauge + 99) / 100 * 100;
	return gauge;
}

bool scouting_is_certain(int side)
{
	int gauge = rounded_gauge(side);

	if (battle.scouting[side] == SCOUTING_UNDER_WAY &&
	    battle.first_slot[0] == side * SLOTS_PER_SIDE &&
	    gauge >= FULL_GAUGE) {
		battle.scouting_succeeds[side] = 1;
		arm9_02054a40(1);
		battle.scouting[side] = SCOUTING_SETTLED;
		return true;
	}
	return false;
}

bool is_gauge_full(int side)
{
	return rounded_gauge(side) >= FULL_GAUGE;
}

u32 scouting_roll(int side)
{
	u32 gauge = rounded_gauge(side);

	if (battle.scouting[side] == SCOUTING_UNDER_WAY) {
		battle.scouting_succeeds[side] = 0;
		if (battle.first_slot[0] == side * SLOTS_PER_SIDE &&
		    gauge > draw_for_battle() % FULL_GAUGE) {
			battle.scouting_succeeds[side] = 1;
			arm9_02054a40(1);
		}
		battle.scouting[side] = SCOUTING_DRAWN;
	}
	return battle.scouting_succeeds[side];
}
