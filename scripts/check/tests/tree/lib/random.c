#include "lib/random.h"

u32 draw_below(u32 bound)
{
	draw_state = draw_state * 5 + 1;
	return draw_state % bound;
}
