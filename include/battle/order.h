#ifndef BATTLE_ORDER_H
#define BATTLE_ORDER_H

#include "types.h"
#include "battle/battle.h"
#include "battle/battle_states.h"
#include "battle/fighter.h"

#define TURNS_LEFT_TILES 10

struct order {
	u32 tactic;
	u8 action;
	u8 target;
	u8 unknown_6[2];
};

struct side_orders {
	u32 seeds[2];
	struct order orders[SLOTS_PER_SIDE];
	u32 gave_up;
};

SIZE_IS(struct order, 8);
SIZE_IS(struct side_orders, 0x2c);
FIELD_AT(struct order, action, 0x4);
FIELD_AT(struct order, target, 0x5);
FIELD_AT(struct side_orders, orders, 0x8);
FIELD_AT(struct side_orders, gave_up, 0x28);

extern struct side_orders sent_orders;
extern struct side_orders received_orders[2];
extern s16 initiatives[FIGHTER_SLOTS];
extern u32 overlay1_0221ba4c;
extern u32 sent_seeds[2];
extern u32 received_seeds[2][2];
extern const u16 turn_limits[4];
extern const u16 last_turns[4];
extern const u32 flight_odds[5];

static inline bool may_limit_turns(void)
{
	return battle.mode == BATTLE_WIFI_SYNCED ||
	       battle.mode == BATTLE_ARENA || battle.mode == BATTLE_WIFI_B;
}

void initiative_score(int slot);

int finish_orders(void);
void clear_order_steps(void);
bool flight_succeeds(void);
int run_flight(void);
void keep_party_order_on_flight(void);
u8 current_menu_step(void);

#endif
