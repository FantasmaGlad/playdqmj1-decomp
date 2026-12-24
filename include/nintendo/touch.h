#ifndef NINTENDO_TOUCH_H
#define NINTENDO_TOUCH_H

#include "types.h"

struct touch {
	u16 x;
	u16 y;
	u16 unknown_4;
	u16 unknown_6;
};

struct touch_calibration {
	s16 x_offset;
	s16 y_offset;
	s16 x_scale;
	s16 y_scale;
};

SIZE_IS(struct touch, 8);
SIZE_IS(struct touch_calibration, 8);

void start_touch(void);
bool read_touch_calibration(struct touch_calibration *calibration);
void set_touch_calibration(const struct touch_calibration *calibration);
void request_touch(void);
bool finish_touch(struct touch *touch);
void calibrate_touch(struct touch *to, const struct touch *from);

#endif
