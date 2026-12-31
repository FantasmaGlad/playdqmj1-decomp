#ifndef BATTLE_SENSITIVE_H
#define BATTLE_SENSITIVE_H

#include "types.h"
#include "battle/fighter.h"
#include "battle/target.h"

static inline bool is_sensitive(const struct fighter *fighter, int element)
{
	return fighter->resistances[element] < 5;
}

static inline bool is_sensitive_unmirrored(const struct fighter *fighter,
					   int element)
{
	return !fighter->mirroring && is_sensitive(fighter, element);
}

static inline bool is_sensitive_unshrouded(const struct fighter *fighter,
					   int element)
{
	return !fighter->shrouded && is_sensitive(fighter, element);
}

static inline bool is_merely_reachable(const struct fighter *fighter,
				       int unused)
{
	(void)unused;
	return is_reachable(fighter);
}

static inline bool is_reachable_weak(const struct fighter *fighter, int element)
{
	return is_reachable(fighter) && is_sensitive(fighter, element);
}

static inline bool may_slow(const struct fighter *fighter)
{
	return fighter->agility != 0 && fighter->agility_stage > -2;
}

static inline bool can_dull(const struct fighter *fighter)
{
	return fighter->wisdom != 0 && fighter->wisdom_stage > -2;
}

static inline bool may_shrink(const struct fighter *fighter)
{
	return fighter->attack_stage > -2;
}

static inline bool is_strikable(const struct fighter *fighter, int element)
{
	return !fighter->countering &&
	       is_sensitive_unshrouded(fighter, element);
}

static inline bool is_sensitive_uncountering(const struct fighter *fighter,
					     int element)
{
	return !fighter->countering && is_sensitive(fighter, element);
}

static inline bool is_mobile_weak(const struct fighter *fighter, int element)
{
	return is_reachable_weak(fighter, element) && !fighter->paralysed;
}

static inline bool is_paralysed(const struct fighter *fighter, int unused)
{
	(void)unused;
	return fighter->paralysed;
}

static inline bool is_shrouded(const struct fighter *fighter, int unused)
{
	(void)unused;
	return fighter->shrouded;
}

static inline bool is_mirroring(const struct fighter *fighter, int unused)
{
	(void)unused;
	return fighter->mirroring;
}

static inline bool is_unshrouded(const struct fighter *fighter, int unused)
{
	(void)unused;
	return !fighter->shrouded;
}

static inline bool is_countering(const struct fighter *fighter, int unused)
{
	(void)unused;
	return fighter->countering;
}

static inline bool is_unshrouded_uncountering(const struct fighter *fighter,
					      int unused)
{
	(void)unused;
	return !fighter->shrouded && !fighter->countering;
}

static inline bool is_unbraced(const struct fighter *fighter, int unused)
{
	return is_unshrouded_uncountering(fighter, unused) &&
	       !fighter->bulwark && !fighter->guarding && !fighter->paralysed;
}

static inline bool is_unbraced_weak(const struct fighter *fighter, int element)
{
	return is_strikable(fighter, element) && !fighter->bulwark &&
	       !fighter->guarding && !fighter->paralysed;
}

static inline bool is_not_countering(const struct fighter *fighter, int unused)
{
	(void)unused;
	return !fighter->countering;
}

static inline bool is_wardless_uncountering(const struct fighter *fighter,
					    int unused)
{
	return is_unshrouded_uncountering(fighter, unused) &&
	       !fighter->ward_ready;
}

static inline bool is_uncountering_wardless(const struct fighter *fighter,
					    int unused)
{
	(void)unused;
	return !fighter->countering && !fighter->ward_ready;
}

static inline bool is_unshrouded_wardless(const struct fighter *fighter,
					  int unused)
{
	(void)unused;
	return !fighter->shrouded && !fighter->ward_ready;
}

static inline bool is_off_guard(const struct fighter *fighter, int unused)
{
	(void)unused;
	return !fighter->shrouded && !fighter->countering &&
	       !fighter->bulwark && !fighter->guarding && !fighter->paralysed &&
	       !fighter->asleep && !fighter->pinned && !fighter->stunned &&
	       !fighter->confused;
}

static inline bool is_wardless_off_guard(const struct fighter *fighter,
					 int unused)
{
	return is_off_guard(fighter, unused) && !fighter->ward_ready;
}

static inline bool is_ward_ready(const struct fighter *fighter, int unused)
{
	(void)unused;
	return fighter->ward_ready;
}

static inline bool is_unguarded(const struct fighter *fighter)
{
	return !fighter->shrouded && !fighter->countering &&
	       !fighter->ward_ready;
}

static inline bool is_active(const struct fighter *fighter)
{
	return !fighter->paralysed && !fighter->asleep;
}

static inline bool is_wholly_free(const struct fighter *fighter, int element)
{
	return is_unguarded(fighter) && !fighter->bulwark &&
	       !fighter->guarding && is_active(fighter) && !fighter->pinned &&
	       !fighter->stunned && !fighter->confused &&
	       is_sensitive(fighter, element);
}

static inline bool is_unguarded_active(const struct fighter *fighter,
				       int element)
{
	return is_unguarded(fighter) && is_active(fighter) &&
	       is_sensitive(fighter, element);
}

static inline bool is_unguarded_mobile(const struct fighter *fighter,
				       int element)
{
	return is_unguarded(fighter) && !fighter->paralysed &&
	       is_sensitive(fighter, element);
}

static inline bool is_unguarded_awake(const struct fighter *fighter,
				      int element)
{
	return is_unguarded(fighter) && !fighter->asleep &&
	       is_sensitive(fighter, element);
}

static inline bool is_active_despite_ward(const struct fighter *fighter,
					  int element)
{
	return !fighter->shrouded && !fighter->countering &&
	       is_active(fighter) && is_sensitive(fighter, element);
}

static inline bool is_active_despite_shroud(const struct fighter *fighter,
					    int element)
{
	return !fighter->countering && !fighter->ward_ready &&
	       is_active(fighter) && is_sensitive(fighter, element);
}

static inline bool is_active_despite_resistance(const struct fighter *fighter,
						int unused)
{
	(void)unused;
	return is_unguarded(fighter) && is_active(fighter);
}

static inline bool is_active_despite_counter(const struct fighter *fighter,
					     int element)
{
	return !fighter->shrouded && !fighter->ward_ready &&
	       is_active(fighter) && is_sensitive(fighter, element);
}

static inline bool is_resistant(const struct fighter *fighter, int element)
{
	return !is_sensitive(fighter, element);
}

static inline bool is_soft_unshrouded(const struct fighter *fighter, int unused)
{
	(void)unused;
	return !fighter->shrouded && !is_hardened(fighter);
}

static inline bool is_lucid_weak(const struct fighter *fighter, int element)
{
	return is_mobile_weak(fighter, element) && !fighter->asleep &&
	       !fighter->confused;
}

static inline bool is_strikable_unvenomed(const struct fighter *fighter,
					  int element)
{
	return is_strikable(fighter, element) && !fighter->envenomed;
}

static inline bool is_unshrouded_mp_holder(const struct fighter *fighter,
					   int unused)
{
	(void)unused;
	return !fighter->shrouded && fighter->mp != 0;
}

#endif
