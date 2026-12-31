#include "battle/foe.h"
#include "battle/teams.h"
#include "system/heap.h"

#define FILE_HEADER 8

bool load_foe_encounters(void)
{
	void *file = load_file(foe_encounter_path, -1);
	const void *records;

	foe_tables.encounter_file = file;
	if (!file)
		return false;
	records = (const u8 *)file + FILE_HEADER;
	foe_tables.encounters = records;
	return true;
}

bool unload_foe_encounters(void)
{
	if (!foe_tables.encounter_file)
		return false;
	release_file(foe_tables.encounter_file, -1);
	foe_tables.encounter_file = NULL;
	foe_tables.encounters = NULL;
	return true;
}

u32 overlay1_021e0cec(u16 encounter)
{
	const struct encounter *from = &foe_tables.encounters[encounter];

	return from->species | (u32)from->unknown_02[0] << 16 |
	       (u32)from->unknown_02[1] << 24;
}

bool load_trainers(void)
{
	void *file = load_file(trainer_path, -1);
	const void *records;

	foe_tables.trainer_file = file;
	if (!file)
		return false;
	records = (const u8 *)file + FILE_HEADER;
	foe_tables.trainers = records;
	return true;
}

bool unload_trainers(void)
{
	if (!foe_tables.trainer_file)
		return false;
	release_file(foe_tables.trainer_file, -1);
	foe_tables.trainer_file = NULL;
	foe_tables.trainers = NULL;
	return true;
}

const struct trainer *overlay1_021e143c(u16 trainer)
{
	return &foe_tables.trainers[trainer];
}
