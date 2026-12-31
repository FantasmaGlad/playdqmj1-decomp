#ifndef NET_WIRELESS_H
#define NET_WIRELESS_H

#include "types.h"

struct console_address;

extern s16 arm9_0208d4e0;
extern s8 arm9_0208d4e3;

u8 arm9_0203ddf4(void);
bool arm9_0205c8f8(void);
int arm9_0205ce5c(void *buffer);
void arm9_0205cef8(u16 message, const u16 *data, int size);
void *arm9_0205cf5c(int rank);
void begin_wireless_exchange(u16 key, const void *sent, u32 size,
			     void *received, void *received_from_other);
bool step_wireless_exchange(void);
bool arm9_0205cf6c(u16 message);
u8 arm9_0205d4b4(void);
int arm9_0205d4dc(void);
void arm9_0205d2fc(void);
bool arm9_0205dc18(void *handler, const struct console_address *address,
		   u16 channel);
bool arm9_0205de78(void);
void set_wireless_group(u32 group);
void set_wireless_data(const void *data, u16 size);
int arm9_0205e414(void);
int arm9_0205e420(void);
int wireless_state(void);
bool arm9_0205e440(void);
u16 arm9_0205e680(void);
bool start_wireless(void);
bool arm9_0205e900(int mode, u16 unknown_1, u16 channel);
bool arm9_0205e9bc(int mode, const void *address);
bool arm9_0205ea7c(void *buffer);
int arm9_0205eabc(void);
void stop_wireless(void);
bool arm9_0205eb94(void);
int arm9_0205ebe8(void);
void clear_network_profile(void);
void *network_profile(void);
void arm9_020644dc(void);

#endif
