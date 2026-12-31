#include "battle/fighter.h"
#include "battle/mind_conditions.h"
#include "battle/mind_sides.h"

static bool is_spell_sealed(const struct fighter *foe)
{
	return foe->spell_sealed;
}

static bool is_breath_sealed(const struct fighter *foe)
{
	return foe->breath_sealed;
}

static bool is_dance_sealed(const struct fighter *foe)
{
	return foe->dance_sealed;
}

int ai_condition_126(void)
{
	return every_foe(is_spell_sealed);
}

int ai_condition_128(void)
{
	return every_foe(is_breath_sealed);
}

int ai_condition_129(void)
{
	return every_foe(is_dance_sealed);
}

int ai_condition_144(void)
{
	return every_foe(is_breath_sealed);
}
