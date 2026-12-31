#include "battle/battle.h"
#include "battle/target.h"

static inline void swap_scored(u8 *slots, s16 *scores, int first, int second)
{
	u8 slot = slots[first];
	s16 score = scores[first];

	slots[first] = slots[second];
	scores[first] = scores[second];
	slots[second] = slot;
	scores[second] = score;
}

static inline void swap_ranked(u8 *slots, s16 *scores, u8 *ranks, int first,
			       int second)
{
	u8 slot = slots[first];
	s16 score = scores[first];
	u8 rank = ranks[first];

	slots[first] = slots[second];
	scores[first] = scores[second];
	ranks[first] = ranks[second];
	slots[second] = slot;
	scores[second] = score;
	ranks[second] = rank;
}

static inline void swap_paired(u8 *slots, s16 *scores, s16 *seconds, int first,
			       int second)
{
	u8 slot = slots[first];
	s16 score = scores[first];
	s16 other = seconds[first];

	slots[first] = slots[second];
	scores[first] = scores[second];
	seconds[first] = seconds[second];
	slots[second] = slot;
	scores[second] = score;
	seconds[second] = other;
}

static inline void raise_scored(u8 *slots, s16 *scores, int i, int listed)
{
	int j;

	for (j = i; j < listed; j++) {
		if (scores[i] > scores[j] ||
		    (scores[i] == scores[j] && (draw_for_battle() & 1)))
			swap_scored(slots, scores, i, j);
	}
}

static inline void lower_scored(u8 *slots, s16 *scores, int i, int listed)
{
	int j;

	for (j = i; j < listed; j++) {
		if (scores[i] < scores[j] ||
		    (scores[i] == scores[j] && (draw_for_battle() & 1)))
			swap_scored(slots, scores, i, j);
	}
}

static inline void lower_ranked(u8 *slots, s16 *scores, u8 *ranks, int i,
				int listed)
{
	int j;

	for (j = i; j < listed; j++) {
		if (scores[i] < scores[j] ||
		    (scores[i] == scores[j] && (draw_for_battle() & 1)))
			swap_ranked(slots, scores, ranks, i, j);
	}
}

static inline void raise_by_rank(u8 *slots, s16 *scores, u8 *ranks, int i,
				 int listed)
{
	int j;

	for (j = i; j < listed; j++) {
		if (ranks[i] > ranks[j])
			swap_ranked(slots, scores, ranks, i, j);
	}
}

static inline void raise_paired(u8 *slots, s16 *scores, s16 *seconds, int i,
				int listed)
{
	int j;

	for (j = i; j < listed; j++) {
		if (scores[i] > scores[j] ||
		    (scores[i] == scores[j] && (draw_for_battle() & 1)))
			swap_paired(slots, scores, seconds, i, j);
	}
}

static inline void lower_by_second(u8 *slots, s16 *scores, s16 *seconds, int i,
				   int listed)
{
	int j;

	for (j = i; j < listed; j++) {
		if (seconds[i] < seconds[j])
			swap_paired(slots, scores, seconds, i, j);
	}
}

void sort_slots_up(u8 *slots, s16 *scores, int listed)
{
	int i;

	for (i = 0; i < listed; i++)
		raise_scored(slots, scores, i, listed);
}

void sort_slots_down(u8 *slots, s16 *scores, int listed)
{
	int i;

	for (i = 0; i < listed; i++)
		lower_scored(slots, scores, i, listed);
}

void sort_slots_down_then_up(u8 *slots, s16 *scores, u8 *ranks, int listed)
{
	int i;

	for (i = 0; i < listed; i++)
		lower_ranked(slots, scores, ranks, i, listed);
	for (i = 0; i < listed; i++)
		raise_by_rank(slots, scores, ranks, i, listed);
}

void sort_slots_up_then_down(u8 *slots, s16 *scores, s16 *seconds, int listed)
{
	int i;

	for (i = 0; i < listed; i++)
		raise_paired(slots, scores, seconds, i, listed);
	for (i = 0; i < listed; i++)
		lower_by_second(slots, scores, seconds, i, listed);
}
