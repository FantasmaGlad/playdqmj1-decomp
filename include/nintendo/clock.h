#ifndef NINTENDO_CLOCK_H
#define NINTENDO_CLOCK_H

#include "types.h"

struct date {
	u32 year;
	u32 month;
	u32 day;
	u32 week_day;
};

struct time {
	u32 hours;
	u32 minutes;
	u32 seconds;
};

SIZE_IS(struct date, 0x10);
SIZE_IS(struct time, 0xc);

void start_ticks(void);
u64 read_ticks(void);
void set_ticks(u64 ticks);
void start_alarms(void);
void stop_alarms(void);
void start_calendar(void);
int read_date(struct date *date);
int read_time(struct time *time);
s64 seconds_until(const struct date *date, const struct time *time);

#endif
