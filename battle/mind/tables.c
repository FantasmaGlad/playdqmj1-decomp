#include "battle/mind.h"
#include "battle/stage_assets.h"
#include "system/heap.h"

bool load_ai_tables(int heap)
{
	mind_tables.rules = load_file(mind_rules_path, heap);
	mind_tables.groups = load_file(mind_groups_path, heap);
	mind_tables.scores = load_file(mind_scores_path, heap);
	mind_tables.known_conditions = load_file(known_conditions_path, heap);
	return mind_tables.groups && mind_tables.rules && mind_tables.scores &&
	       mind_tables.known_conditions;
}

bool overlay1_02204508(int heap)
{
	bool loaded = mind_tables.rules || mind_tables.groups ||
		      mind_tables.scores || mind_tables.known_conditions;

	if (mind_tables.rules) {
		release_in(heap, (void *)mind_tables.rules);
		mind_tables.rules = NULL;
	}
	if (mind_tables.groups) {
		release_in(heap, (void *)mind_tables.groups);
		mind_tables.groups = NULL;
	}
	if (mind_tables.scores) {
		release_in(heap, (void *)mind_tables.scores);
		mind_tables.scores = NULL;
	}
	if (mind_tables.known_conditions) {
		release_in(heap, (void *)mind_tables.known_conditions);
		mind_tables.known_conditions = NULL;
	}
	return loaded;
}
