#ifndef SAVE_JOURNEY_H
#define SAVE_JOURNEY_H

#include "types.h"
#include "lib/vector.h"

#define JOURNEY_POINTS 3

struct journey_point {
	s8 unknown_00;
	u8 unknown_01;
	u8 unknown_02[2];
	struct vector position;
	u32 angle;
};

struct journey {
	u32 unknown_000;
	u8 map;
	u8 previous_map;
	u8 unknown_006;
	s8 unknown_007;
	u8 unknown_008;
	s8 unknown_009;
	s8 unknown_00a;
	s8 unknown_00b;
	u8 unknown_00c;
	u8 unknown_00d;
	u8 unknown_00e[2];
	struct vector position;
	u32 unknown_01c;
	u32 unknown_020[43];
	struct journey_point points[JOURNEY_POINTS];
};

SIZE_IS(struct journey_point, 0x14);
SIZE_IS(struct journey, 0x108);
FIELD_AT(struct journey_point, position, 0x4);
FIELD_AT(struct journey_point, angle, 0x10);
FIELD_AT(struct journey, map, 0x4);
FIELD_AT(struct journey, previous_map, 0x5);
FIELD_AT(struct journey, position, 0x10);
FIELD_AT(struct journey, points, 0xcc);

extern struct journey journey;

struct journey *current_journey(void);
u8 current_map(void);
u8 enter_map(u8 map);
u8 previous_map(void);
void set_journey_position(const struct vector *position);
struct vector *journey_position(struct vector *position);

#endif
