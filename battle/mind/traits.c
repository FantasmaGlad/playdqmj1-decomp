#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/mind.h"
#include "save/player.h"
#include "skill/skill.h"

static bool is_known_riposter(const struct fighter *foe)
{
	return is_species_defeated(foe->species) && foe->traits.riposte;
}

static bool is_known_poisoner(const struct fighter *foe)
{
	return is_species_defeated(foe->species) && foe->traits.poison_attack;
}

static bool is_known_paralyser(const struct fighter *foe)
{
	return is_species_defeated(foe->species) &&
	       foe->traits.paralysis_attack;
}

static bool is_metal_and_not_lowered(const struct fighter *foe)
{
	return foe->traits.metal_body && !foe->resistance_lowered;
}

static bool chooses_by_wit(void)
{
	return plays_both_sides() ||
	       first_slot_of(battle.chooser) == battle.first_slot[0];
}

static bool chooser_has_none(void)
{
	const struct fighter *self = &fighters[battle.chooser];

	if (chooses_by_wit())
		return !self->wit;
	return !self->instinct;
}

int ai_condition_253(void)
{
	return some_foe(is_known_riposter);
}

int ai_condition_254(void)
{
	return some_foe(is_known_poisoner);
}

int ai_condition_255(void)
{
	return some_foe(is_known_paralyser);
}

int ai_condition_256(void)
{
	return fighters[battle.chooser].traits.poison_attack;
}

int ai_condition_257(void)
{
	return fighters[battle.chooser].traits.paralysis_attack;
}

int ai_condition_258(void)
{
	return fighters[battle.chooser].traits.healing_adept;
}

int ai_condition_259(void)
{
	return fighters[battle.chooser].traits.element_1_adept &&
	       skill_element(battle.candidate) == 1;
}

int ai_condition_260(void)
{
	return fighters[battle.chooser].traits.element_2_adept &&
	       skill_element(battle.candidate) == 2;
}

int ai_condition_261(void)
{
	return fighters[battle.chooser].traits.element_3_adept &&
	       skill_element(battle.candidate) == 3;
}

int ai_condition_262(void)
{
	return fighters[battle.chooser].traits.element_4_adept &&
	       skill_element(battle.candidate) == 4;
}

int ai_condition_263(void)
{
	return fighters[battle.chooser].traits.element_5_adept &&
	       skill_element(battle.candidate) == 5;
}

int ai_condition_264(void)
{
	return fighters[battle.chooser].traits.element_6_adept &&
	       skill_element(battle.candidate) == 6;
}

int ai_condition_277(void)
{
	const struct fighter *self = &fighters[battle.chooser];

	return self->traits.double_action && self->actions_taken &&
	       !skill_conditions(battle.candidate).unknown_0;
}

int ai_condition_280(void)
{
	bool found = some_foe(is_metal_and_not_lowered);

	if (found && chooser_has_none() && draw_for_battle() % 100 < 10)
		return false;
	return found;
}
