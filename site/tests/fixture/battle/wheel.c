#include "battle/wheel.h"
#include "lib/random.h"

#define LEAST 2

struct tally {
	u32 total;
	u32 skipped;
};

enum side { SIDE_LEFT, SIDE_RIGHT };

static const u8 doubled[] = { 0, 2, 4 };
static const u8 halved[] = { 0, 1, 1 };

static u32 weight_of(const struct wheel *wheel, u32 slot)
{
	return doubled[wheel->slots[slot].weight & 1];
}

static u32 half_of(u32 weight)
{
	return halved[weight & 1];
}

s32 pick_weighted_slot(struct wheel *wheel, u32 count)
{
	struct tally tally = { 0 };

	for (u32 slot = 0; slot < count; slot++)
		tally.total += weight_of(wheel, slot);
	if (tally.total < LEAST)
		return NO_SLOT;
	wheel->on_pick(wheel, draw_below(tally.total));
	return SIDE_RIGHT;
}

void stop_wheel(struct wheel *wheel)
{
	wheel->turns = half_of(wheel->turns);
}
