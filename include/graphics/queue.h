#ifndef GRAPHICS_QUEUE_H
#define GRAPHICS_QUEUE_H

#include "types.h"

struct draw_queue {
	void *lists[2];
	s32 length;
	u8 is_reversed;
	u8 current;
	u8 unknown_e[2];
	s32 unknown_10;
	s32 unknown_14;
	void *memory;
};

SIZE_IS(struct draw_queue, 0x1c);
FIELD_AT(struct draw_queue, unknown_10, 0x10);
FIELD_AT(struct draw_queue, memory, 0x18);

void arm9_0203f810(struct draw_queue *queue, void *item, int place);
bool start_draw_queue(struct draw_queue *queue, void *first, void *second,
		      s32 length, int is_reversed);
bool clear_draw_queue(struct draw_queue *queue);
bool run_draw_queue(void);
void queue_drawing(struct draw_queue *queue, void *item, int place, int kind);

#endif
