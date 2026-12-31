#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/hit.h"
#include "battle/stage_assets.h"
#include "system/heap.h"

bool load_damage_tables(int heap)
{
	hit_rules.skills = load_file(damage_table_path, heap);
	hit_rules.items = load_file(item_damage_table_path, heap);
	return hit_rules.skills && hit_rules.items;
}

bool release_damage_tables(int heap)
{
	bool loaded = hit_rules.skills || hit_rules.items;

	if (hit_rules.skills) {
		release_in(heap, (void *)hit_rules.skills);
		hit_rules.skills = NULL;
	}
	if (hit_rules.items) {
		release_in(heap, (void *)hit_rules.items);
		hit_rules.items = NULL;
	}
	return loaded;
}

void clear_hits(void)
{
	battle.amount_shown = 0;
	for (int slot = 0; slot < FIGHTER_SLOTS; slot++) {
		struct hit *hit = &hits[slot];

		hit->landed = false;
		hit->kind = 0;
		hit->amount = 0;
		hit->reflected = false;
	}
}
