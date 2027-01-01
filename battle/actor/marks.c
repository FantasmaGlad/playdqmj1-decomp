#include "battle/actor.h"
#include "nintendo/memory.h"
#include "system/heap.h"

bool overlay1_021c6588(const u8 *path, int heap)
{
	mark_frames = load_file(path, heap);
	return mark_frames != NULL;
}

bool overlay1_021c65ac(int heap)
{
	if (!mark_frames)
		return false;
	release_in(heap, mark_frames);
	mark_frames = NULL;
	return true;
}

void overlay1_021c65e0(void)
{
	fill_blocks(0, actors, sizeof(actors));
}
