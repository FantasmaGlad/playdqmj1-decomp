#include "monster/encounter.h"
#include "system/heap.h"

bool load_encounters(void)
{
	void *file = load_file(encounter_path, -1);
	const void *records;

	encounter_table.file = file;
	if (!file)
		return false;
	records = (const u8 *)file + 8;
	encounter_table.encounters = records;
	return true;
}

bool unload_encounters(void)
{
	if (!encounter_table.file)
		return false;
	release_file(encounter_table.file, -1);
	encounter_table.file = NULL;
	encounter_table.encounters = NULL;
	return true;
}
