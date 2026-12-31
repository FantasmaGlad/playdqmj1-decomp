#ifndef MONSTER_TRAITS_H
#define MONSTER_TRAITS_H

#include "types.h"

#define TRAITS 27

struct traits {
	union {
		struct {
			u8 evasive : 1;
			u8 metal_body : 1;
			u8 focuses : 1;
			u8 double_action : 1;
			u8 critical_adept : 1;
			u8 metal_hunter : 1;
			u8 sure_hit : 1;
			u8 acts_last : 1;
			u8 acts_first : 1;
			u8 riposte : 1;
			u8 poison_attack : 1;
			u8 paralysis_attack : 1;
			u8 sure_flight : 1;
			u8 hp_recovery : 1;
			u8 mp_recovery : 1;
			u8 healing_adept : 1;
			u8 element_1_adept : 1;
			u8 element_2_adept : 1;
			u8 element_3_adept : 1;
			u8 element_4_adept : 1;
			u8 element_5_adept : 1;
			u8 element_6_adept : 1;
			u8 critical_when_weak : 1;
			u8 surprises : 1;
			u8 mp_saver : 1;
			u8 mp_miser : 1;
			u8 weapon_master : 1;
			u8 unknown_3_3 : 5;
		};
		u8 bytes[4];
	};
};

SIZE_IS(struct traits, 4);

#endif
