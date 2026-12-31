#include "types.h"
#include "battle/actor.h"
#include "battle/amount_display.h"
#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/fighter_panel.h"
#include "battle/hit.h"
#include "battle/scouting.h"
#include "graphics/model.h"
#include "lib/vector.h"
#include "skill/skill.h"

static inline void reset_numbers(void)
{
	amount_display.count = 0;
	for (int i = 0; i < NUMBERS_SHOWN; i++) {
		amount_display.shown[i] = 0;
		amount_display.running[i] = 0;
		amount_display.unknown_3c[i] = 0;
		amount_display.amounts[i] = 0;
		for (int d = 0; d < NUMBER_DIGITS; d++) {
			amount_display.palettes[i][d] = 0;
			amount_display.digits[i][d] = 0;
		}
		amount_display.x[i] = 0;
		amount_display.y[i] = 0;
		amount_display.x_shift[i] = 0;
		amount_display.y_shift[i] = 0;
		amount_display.frames[i] = 0;
	}
}

void reset_amount_display(void)
{
	reset_numbers();
}

void overlay1_021c8ecc(void)
{
}

static bool shows_no_amount(int slot)
{
	switch (battle.skill) {
	case 29 ... 30:
	case 39 ... 40:
	case 42 ... 62:
	case 64 ... 71:
	case 82 ... 83:
	case 147:
	case 149:
	case 153 ... 157:
	case 160 ... 162:
	case 165 ... 172:
	case 174 ... 178:
	case 187 ... 188:
	case 218:
	case 220 ... 222:
	case 244:
		return true;
	case 31:
	case 41:
	case 163:
		return hits[slot].kind == HIT_DEATH ||
		       hits[slot].kind == HIT_REVIVAL;
	case 106:
		return hits[slot].kind == HIT_DEATH;
	default:
		return false;
	}
}

static bool is_mirrored_spell(int slot)
{
	return !battle.reactions.returned && !battle.reactions.unknown_0_1 &&
	       !battle.reactions.intercepted && !battle.reactions.unknown_0_3 &&
	       !battle.reactions.countered && battle.caster != slot &&
	       !skill_flags(battle.skill).breath &&
	       skill_flags(battle.skill).spell && fighters[slot].mirroring &&
	       skill_flags(battle.skill).mirrored;
}

void queue_skill_amount(int slot, int amount, u32 unknown_2)
{
	if (shows_no_amount(slot) || is_mirrored_spell(slot))
		return;
	queue_amount(slot, amount, unknown_2);
}

static bool is_place_taken(int place)
{
	for (int i = 0; i < amount_display.count; i++) {
		if (amount_display.shown[i] == place)
			return true;
	}
	return false;
}

static void flag_hurt_fighter(int slot)
{
	int kind = hits[slot].kind;

	if (kind == HIT_HEALING || kind == HIT_REVIVAL || kind == HIT_DRAIN)
		return;
	if ((slot & SLOTS_PER_SIDE) == battle.first_slot[0])
		overlay1_02217680(slot & (SLOTS_PER_SIDE - 1));
	else
		overlay1_02217680(slot | SLOTS_PER_SIDE);
}

static void split_digits(u16 *digits, int amount)
{
	int rest = amount % 10000;

	digits[0] = NO_DIGIT;
	digits[1] = amount > 999 ? rest / 1000 : NO_DIGIT;
	rest %= 1000;
	digits[2] = amount > 99 ? rest / 100 : NO_DIGIT;
	rest %= 100;
	digits[3] = amount > 9 ? rest / 10 : NO_DIGIT;
	digits[4] = rest % 10;
}

static void shift_repeated(int place, int slot)
{
	int repeats = 0;

	for (int i = 0; i < place; i++) {
		if (slot == amount_display.slots[i])
			repeats++;
	}
	amount_display.x_shift[place] = repeats << 4;
	amount_display.y_shift[place] = repeats << 4;
	if (repeats & 1)
		amount_display.y_shift[place] *= -1;
	amount_display.frames[place] = 0;
}

static void colour_digits(int place, int slot, u32 unknown_2)
{
	int own = battle.first_slot[0];
	int other = battle.first_slot[1];
	int kind = hits[slot].kind;
	bool scouted = is_under_scouting(slot, own >> 2) ||
		       is_under_scouting(slot, other >> 2);
	bool plain = unknown_2 || kind == HIT_HEALING || kind == HIT_DRAIN;
	u16 *palettes = amount_display.palettes[place];
	u16 *digits = amount_display.digits[place];

	for (int d = 0; d < NUMBER_DIGITS; d++) {
		if (digits[d] != NO_DIGIT) {
			palettes[d] = plain ? 8 : 7;
		} else if (scouted) {
			palettes[d] = 9;
			digits[d] = 13;
		} else if (plain) {
			palettes[d] = 7;
			digits[d] = 12;
		} else if ((slot & SLOTS_PER_SIDE) == own) {
			palettes[d] = 8;
			digits[d] = 11;
		} else {
			palettes[d] = 7;
			digits[d] = NO_DIGIT;
		}
	}
}

void queue_amount(int slot, int amount, u32 unknown_2)
{
	struct vector position = actors[slot].model.head;
	int place;

	for (place = 0; place < NUMBERS_SHOWN; place++) {
		if (!is_place_taken(place))
			break;
	}
	if (place == NUMBERS_SHOWN)
		return;
	amount_display.shown[amount_display.count] = place;
	place = amount_display.shown[amount_display.count];
	amount_display.running[place] = 1;
	amount_display.unknown_3c[place] = unknown_2;
	amount_display.slots[place] = slot;
	amount_display.amounts[place] = amount;
	if (amount > 0)
		flag_hurt_fighter(slot);
	split_digits(amount_display.digits[place], amount);
	position.y += 1 << FIXED_SHIFT;
	project_point(&position, &amount_display.x[place],
		      &amount_display.y[place]);
	shift_repeated(place, slot);
	amount_display.count++;
	colour_digits(place, slot, unknown_2);
}

void clear_amount_display(void)
{
	reset_numbers();
}
