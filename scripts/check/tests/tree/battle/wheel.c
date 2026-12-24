#include "battle/wheel.h"
#include "lib/random.h"

static const u8 doubled[] = { 0, 2, 4 };

static u32 weigh(const struct wheel *wheel, u32 count)
{
	u32 total = 0;

	for (u32 slot = 0; slot < count; slot++) {
		if (wheel->weights[slot] < 3)
			total += doubled[wheel->weights[slot]];
	}
	return total;
}

s32 pick_slot(struct wheel *wheel, u32 count)
{
	u32 total = weigh(wheel, count);
	u32 drawn;

	if (total == 0)
		return NO_SLOT;
	drawn = draw_below(total);
	wheel->on_pick(drawn);
	return drawn;
}

void restart_wheel(struct wheel *wheel)
{
	wheel->turns = 0;
	(void)pick_slot(wheel, SLOTS);
}
