#include "battle/camera.h"
#include "battle/staging.h"
#include "graphics/model.h"
#include "monster/species.h"

static inline s32 scale_of_size(int size, const struct by_size *scales)
{
	return size < SIZES ? scales->of_size[size] : 0x1000;
}

static inline void fit(int number, s32 handle, const struct by_size *scales)
{
	s32 scale = 0xccc;

	if (number < 0 || number > LAST_MASTER_MODEL + SPECIES_COUNT)
		return;
	if (number > LAST_MASTER_MODEL)
		scale = scale_of_size(
			species_of(number - LAST_MASTER_MODEL)->size, scales);
	arm9_020381f0(handle, scale);
}

void fit_effect(const struct model *model, s32 handle)
{
	static const struct by_size scales = { { 0xb33, 0x119a, 0x1666, 0x1b33,
						 0x2000 } };

	fit(model->number, handle, &scales);
}

void fit_status_effect(const struct model *model, s32 handle)
{
	static const struct by_size scales = { { 0xccd, 0x119a, 0x1666, 0x1b33,
						 0x2000 } };

	fit(model->number, handle, &scales);
}

void fit_smaller_effect(const struct model *model, s32 handle)
{
	static const struct by_size scales = { { 0x666, 0x99a, 0xccd, 0x1000,
						 0x14cd } };

	fit(model->number, handle, &scales);
}
