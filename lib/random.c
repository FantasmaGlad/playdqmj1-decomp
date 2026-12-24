#include "lib/random.h"

u32 draw_random(void)
{
	return advance(&main_generator);
}
