#include "battle/battle.h"
#include "battle/battle_rules.h"
#include "battle/battle_states.h"
#include "battle/exchanged_teams.h"
#include "battle/fighter.h"
#include "battle/foe.h"
#include "battle/foe_species.h"
#include "battle/random_foe.h"
#include "battle/scouting.h"
#include "battle/sides.h"
#include "battle/teams.h"
#include "monster/monster.h"
#include "monster/species.h"
#include "nintendo/memory.h"
#include "save/player.h"

#define NAME_FILL 0xff

static int load_party(void)
{
	int slot = battle.first_slot[0];
	int levels = 0;
	int count;

	for (; slot < battle.first_slot[0] + battle.count[0]; slot++) {
		fighter_from_monster((u8)slot, party_monster(slot));
		fighters[slot].unscathed = 1;
		levels += fighters[slot].level;
	}
	copy_bytes(player.name, fighters[battle.first_slot[0] + 3].name,
		   NAME_LENGTH);
	count = battle.count[0];
	return levels / count + (levels % count != 0);
}

static void copy_trainer_record(struct trainer *to)
{
	const struct trainer *from = overlay1_021e143c(battle.trainer);

	to->model = from->model;
	to->unknown_01[0] = from->unknown_01[0];
	to->unknown_01[1] = from->unknown_01[1];
	to->unknown_01[2] = from->unknown_01[2];
	from = overlay1_021e143c(battle.trainer);
	to->scouting_habit = from->scouting_habit;
	to->item_habit = from->item_habit;
	to->unknown_06[0] = from->unknown_06[0];
	to->unknown_06[1] = from->unknown_06[1];
	from = overlay1_021e143c(battle.trainer);
	to->item_word = from->item_word;
	to->gold = from->gold;
	from = overlay1_021e143c(battle.trainer);
	to->strengthening_kinds[0] = from->strengthening_kinds[0];
	to->strengthening_kinds[1] = from->strengthening_kinds[1];
	to->strengthening_kinds[2] = from->strengthening_kinds[2];
	to->unknown_13 = from->unknown_13;
}

static void load_trainer(void)
{
	struct fighter *master = &fighters[(u8)(battle.first_slot[1] + 3)];

	battle.trainer = arm9_02054368()->trainer;
	copy_trainer_record(&battle.trainer_record);
	arm9_02043d8c(0, 11, battle.trainer, master->name);
	master->scouting_habit = battle.trainer_record.scouting_habit;
	master->item_habit = battle.trainer_record.item_habit;
}

static void take_next_gender(struct fighter *fighter)
{
	switch (player.next_gender) {
	case 1:
		fighter->gender = 0;
		break;
	case 2:
		fighter->gender = 1;
		break;
	case 3:
		fighter->gender = 2;
		break;
	}
}

static void finish_enemy(int slot, const struct step_sounds *sounds)
{
	struct fighter *fighter = &fighters[slot];
	const struct species *species = species_of(fighter->species);
	int i;

	set_rank_and_family(fighter, species);
	read_fighter_traits(slot);
	fighter->strengthened = 0;
	overlay1_021c2624(slot);
	for (i = 0; i < KNOWN_SKILLS; i++) {
		fighter->known_skills[i] = fighter->opening_skills[i];
		fighter->candidates[i] = fighter->opening_skills[i];
	}
	fighter->step_sound = sounds->numbers[species->unknown_56];
	overlay1_021c2cf4(slot);
	fighter->unscathed = 1;
	if (battle.mode <= BATTLE_TRAINER)
		take_next_gender(fighter);
}

static inline void suffix_name(int slot)
{
	int rank = slot - battle.first_slot[1];

	overlay1_021c0854(slot, foe_name_suffixes[rank]);
}

static void load_lone_foe(const struct step_sounds *sounds)
{
	int slot = battle.first_slot[1];

	battle.count[1] = 1;
	for (; slot < battle.first_slot[1] + battle.count[1]; slot++) {
		suffix_name(slot);
		load_enemy(slot, 169);
		finish_enemy(slot, sounds);
		foe_species[slot & 3] = fighters[slot].species;
	}
}

static void follow_trainer(int slot)
{
	struct fighter *fighter = &fighters[slot];
	int i;

	for (i = 0; i < 32; i++)
		fighter->name[i] = NAME_FILL;
	overlay1_021c2cb8(slot, battle.trainer_record.unknown_13);
	if (battle.trainer_record.strengthening_kinds[slot & 3])
		fighter->strengthening.kind =
			battle.trainer_record.strengthening_kinds[slot & 3];
}

static void load_foe(int slot, int party_level,
		     const struct step_sounds *sounds)
{
	struct fighter *fighter = &fighters[slot];

	suffix_name(slot);
	if (are_foes_drawn()) {
		draw_foe(slot, party_level, sounds);
	} else {
		load_enemy(slot, arm9_02054368()->foes[slot & 3]);
		finish_enemy(slot, sounds);
	}
	if (is_against_trainer())
		follow_trainer(slot);
	if (battle.mode == BATTLE_TRAINER)
		fighter->scouting_rate =
			refuses_scouting(fighter->species) ? 0 : 50;
}

static void force_teams(void)
{
	struct fighter *allies = &fighters[battle.first_slot[0]];
	struct fighter *foes = &fighters[battle.first_slot[1]];
	int rank;

	for (rank = 0; rank < MOST_FOES; rank++)
		allies[rank].species = forced_teams.allies[rank];
	for (rank = 0; rank < MOST_FOES; rank++)
		foes[rank].species = forced_teams.foes[rank];
	force_counts();
}

static void set_scouting_hp(void)
{
	int slot;

	for (slot = 0; slot < FIGHTER_SLOTS; slot++) {
		struct fighter *fighter = &fighters[slot];

		if (fighter->strengthened == 0)
			continue;
		if (battle.mode == BATTLE_TRAINER)
			fighter->scouting_hp = fighter->max_hp * 3;
		else
			fighter->scouting_hp = fighter->max_hp;
	}
}

static void load_solo_teams(const struct step_sounds *sounds)
{
	int party_level;
	int slot;

	battle.first_slot[0] = 0;
	battle.first_slot[1] = SLOTS_PER_SIDE;
	battle.count[0] = player.party_size;
	choose_foe_species();
	choose_name_suffixes();
	party_level = load_party();
	if (is_against_trainer())
		load_trainer();
	if (arm9_02054a98()) {
		load_lone_foe(sounds);
	} else {
		slot = battle.first_slot[1];
		for (; slot < battle.first_slot[1] + battle.count[1]; slot++)
			load_foe(slot, party_level, sounds);
	}
	if (teams_forced)
		force_teams();
	slot = battle.first_slot[1];
	for (; slot < battle.first_slot[1] + battle.count[1]; slot++)
		mark_species_met(fighters[slot].species);
	overlay1_021c2d6c();
	strengthen_second_side();
	set_scouting_hp();
}

void load_teams(void)
{
	struct step_sounds sounds = step_sounds;

	set_battle_rules();
	switch (battle.mode) {
	case BATTLE_WIFI_A:
	case BATTLE_WIFI_B:
	case BATTLE_WIFI_SYNCED:
		load_network_teams();
		break;
	case BATTLE_ARENA:
		load_arena_teams();
		break;
	default:
		load_solo_teams(&sounds);
		break;
	}
	battle.stolen_gold[0] = 0;
	battle.stolen_gold[1] = 0;
	battle.scouted_slot = NO_SLOT;
	battle.experience_share = 0;
	battle.gold_won = 0;
}
