#ifndef TEXT_WINDOW_H
#define TEXT_WINDOW_H

#include "types.h"

struct monster;
struct text_reader;

bool arm9_020440f8(struct text_reader *window);
void arm9_02047368(void);
void arm9_02035ab8(u32 number, int column);
void arm9_02035b68(u32 number, int column, int width);
bool arm9_020679d0(int number, int column);
bool arm9_02036450(void);
void arm9_020466e0(int unknown_0, void *map, u16 *kept_map, u8 palette);
void *arm9_02042f48(void *tiles);
void arm9_02042ed8(int window, void *tiles, void *to, u16 *map, u16 tile,
		   u16 palette, u16 unknown_6);
void arm9_02043590(int palette, int row);
void arm9_020469ac(void *tiles, u16 unknown_1, const u8 *text, u16 palette);
u8 arm9_02047280(u8 letter);
void arm9_020472b0(u16 *map, void *to, int tile, int palette);
void arm9_020473f4(void *tiles);
void arm9_02042fb8(int left, int top, int width, int height, u8 unknown_4);
bool arm9_020437e0(int bank, int table, int entry, int width, u8 height,
		   u8 unknown_5);
void arm9_02043cd4(int width, int height, int unknown_2);
int arm9_020471b8(const u8 *text, int font);
void arm9_020474e8(int column, int row, int width, int height);
u8 arm9_02067310(u8 letter);
void draw_window_text(u8 window, u16 *map, u8 column, u8 row, u8 unknown_4,
		      u16 unknown_5, u8 width, u8 height, u8 unknown_8);
void arm9_02051108(int window, struct monster *monster, int unknown_2, u8 item);
void arm9_02052374(void *tiles, int unknown_1);
void arm9_02054010(int window, int unknown_1, int unknown_2);
void arm9_020523f4(int value);
void arm9_020528d4(int window, int unknown_1);
void arm9_02052b24(int window, int bank, u16 message, int unknown_3);
void finish_window_text(int window, int bank, u16 message);
void arm9_02052e50(int window, int bank, u16 message, int unknown_3,
		   u8 unknown_4);
void arm9_02053114(int window, int value, int unknown_2, int unknown_3);
void arm9_02053458(int window, int value, int unknown_2, int unknown_3,
		   u8 unknown_4);
void arm9_02053f2c(int window);
const u8 *arm9_020537ec(int bank, int entry);
void arm9_0205408c(u8 window, int bank, u16 message, u16 unknown_3);
void arm9_020540c0(u8 window, const u8 *text, int unknown_2, int unknown_3);
void arm9_020534e8(u8 value);
void arm9_020534f8(u8 value);
u8 arm9_02047e18(u8 value);
void arm9_020483e4(int value);
void arm9_0205404c(int window, int bank, u16 message, int column, u8 row);
void arm9_02054110(int window, int value, int unknown_2, int unknown_3,
		   u8 unknown_4);
void arm9_02053508(u16 *map, u32 number, u16 column, u16 row, u8 digits);

#endif
