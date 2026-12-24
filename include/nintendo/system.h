#ifndef NINTENDO_SYSTEM_H
#define NINTENDO_SYSTEM_H

#include "types.h"

struct console_address {
	u16 parts[3];
};

struct console_owner {
	u8 language;
	u8 color;
	u8 birth_month;
	u8 birth_day;
	u16 name[10];
	u16 unknown_18;
	u16 name_length;
	u16 message[26];
	u16 unknown_50;
	u16 message_length;
};

SIZE_IS(struct console_address, 6);
SIZE_IS(struct console_owner, 0x54);
FIELD_AT(struct console_owner, name, 4);
FIELD_AT(struct console_owner, name_length, 0x1a);
FIELD_AT(struct console_owner, message, 0x1c);
FIELD_AT(struct console_owner, message_length, 0x52);

void arm9_020025f4(void);
void start_system(void);
void reset_console(u32 parameter);
void read_console_address(struct console_address *address);
void read_console_owner(struct console_owner *owner);
void stop_forever(void);
void start_processor_link(void);
u32 arm9_0200cd84(u32 value);
u32 load_file_tables(void *to, u32 size);
void set_backlight(int screen, int enabled);
int power_off(void);
void read_backlights(int *upper, int *lower);
void sleep_until(int events, u32 upper_keys, u32 lower_keys);
int arm9_02011de4(void);
int arm9_020128d8(void (*handler)(void *event));

#endif
