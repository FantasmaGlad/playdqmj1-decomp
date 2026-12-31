#ifndef BATTLE_AIM_DRAWS_H
#define BATTLE_AIM_DRAWS_H

#include "types.h"
#include "battle/fighter.h"
#include "battle/sensitive.h"
#include "battle/sides.h"
#include "battle/target.h"

static inline u8 draw_exposed(u8 target, int slot, int end, int element)
{
	if (target == NO_SLOT)
		target = draw_among(side_against(slot), end, element,
				    is_sensitive);
	if (target == NO_SLOT)
		target = draw_among(side_against(slot), end, element,
				    is_unshrouded);
	return target;
}

static inline u8 draw_strikable(u8 target, int slot, int end, int element)
{
	if (target == NO_SLOT)
		target = draw_among(side_against(slot), end, element,
				    is_sensitive_uncountering);
	if (target == NO_SLOT)
		target = draw_among(side_against(slot), end, element,
				    is_unshrouded_uncountering);
	if (target == NO_SLOT)
		target = draw_among(side_against(slot), end, element,
				    is_sensitive_unshrouded);
	return target;
}

static inline u8 draw_elusive(u8 target, int slot, int end)
{
	if (target == NO_SLOT)
		target = draw_among(side_against(slot), end, 0, is_shrouded);
	if (target == NO_SLOT)
		target = draw_among(side_against(slot), end, 0, is_countering);
	return target;
}

static inline u8 draw_prey(int rank, int end, int element)
{
	u8 target;

	target = draw_among(rank, end, element, is_unguarded_mobile);
	if (target == NO_SLOT)
		target = draw_among(rank, end, element, is_unguarded_awake);
	if (target == NO_SLOT)
		target = draw_among(rank, end, element, is_active_despite_ward);
	if (target == NO_SLOT)
		target = draw_among(rank, end, element,
				    is_active_despite_shroud);
	if (target == NO_SLOT)
		target = draw_among(rank, end, element,
				    is_active_despite_resistance);
	if (target == NO_SLOT)
		target = draw_among(rank, end, element,
				    is_active_despite_counter);
	return target;
}

#endif
