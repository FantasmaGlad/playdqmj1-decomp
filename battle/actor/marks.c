#include "battle/actor.h"
#include "nintendo/memory.h"
#include "system/heap.h"

bool load_mark_frames(const u8 *path, int heap)
{
	mark_frames = load_file(path, heap);
	return mark_frames != NULL;
}

bool release_mark_frames(int heap)
{
	if (!mark_frames)
		return false;
	release_in(heap, mark_frames);
	mark_frames = NULL;
	return true;
}

void clear_actors(void)
{
	fill_blocks(0, actors, sizeof(actors));
}
