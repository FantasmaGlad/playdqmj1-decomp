#ifndef NINTENDO_VIDEO_H
#define NINTENDO_VIDEO_H

#include "types.h"

enum video_bank {
	VIDEO_BANK_A = 0x1,
	VIDEO_BANK_B = 0x2,
	VIDEO_BANK_C = 0x4,
	VIDEO_BANK_D = 0x8,
	VIDEO_BANK_E = 0x10,
	VIDEO_BANK_F = 0x20,
	VIDEO_BANK_G = 0x40,
	VIDEO_BANK_H = 0x80,
	VIDEO_BANK_I = 0x100,
};

void give_main_background_banks(int banks);
void give_main_object_banks(int banks);
void give_texture_banks(int banks);
void give_texture_palette_banks(int banks);
void give_processor_banks(int banks);
void give_sub_background_banks(int banks);
void give_sub_object_banks(int banks);
void give_sub_background_palette_bank(int bank);
void give_sub_object_palette_bank(int bank);
u16 reclaim_main_background_banks(void);
u16 reclaim_main_object_banks(void);
u16 reclaim_main_background_palette_banks(void);
u16 reclaim_main_object_palette_banks(void);
u16 reclaim_texture_banks(void);
u16 reclaim_texture_palette_banks(void);
u16 reclaim_sub_background_banks(void);
u16 reclaim_sub_object_banks(void);
u16 reclaim_sub_background_palette_bank(void);
u16 reclaim_sub_object_palette_bank(void);
u16 disable_main_background_banks(void);
u16 disable_main_object_banks(void);
u16 disable_main_background_palette_banks(void);
u16 disable_main_object_palette_banks(void);
u16 disable_texture_banks(void);
u16 disable_texture_palette_banks(void);
u16 disable_processor_banks(void);
u16 disable_sub_background_banks(void);
u16 disable_sub_object_banks(void);
u16 disable_sub_background_palette_bank(void);
u16 disable_sub_object_palette_bank(void);
u16 processor_banks(void);

#endif
