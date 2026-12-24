#ifndef GRAPHICS_LIGHT_H
#define GRAPHICS_LIGHT_H

#include "types.h"

struct draw_queue;

struct light {
	struct light *next;
	u32 kind;
	u8 is_ready;
	u8 rank;
	u8 unknown_a[2];
	s16 direction[3];
	u16 color;
};

SIZE_IS(struct light, 0x14);
FIELD_AT(struct light, direction, 0xc);
FIELD_AT(struct light, color, 0x12);

bool start_light(struct light *light, u8 rank);
void set_light_direction(struct light *light, int x, int y, int z);
u16 set_light_color(struct light *light, int red, int green, int blue);
bool draw_light(struct draw_queue *queue, struct light *light, int place);
int set_lights(int lights);
int current_lights(void);
u32 set_polygon_effects(u32 effects);

#endif
