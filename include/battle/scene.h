#ifndef BATTLE_SCENE_H
#define BATTLE_SCENE_H

#include "types.h"
#include "graphics/light.h"
#include "nintendo/geometry.h"

#define BATTLE_SOUNDS 47
#define BATTLE_LIGHTS 4

struct sound_list {
	u32 numbers[BATTLE_SOUNDS];
};

SIZE_IS(struct sound_list, 0xbc);

extern const struct sound_list battle_sounds;
extern struct command_buffer battle_command_buffer;
extern struct light battle_lights[BATTLE_LIGHTS];

extern u8 requested_battle_mode;
extern u8 last_battle_ending;
extern u16 closing_signals_received[2];
extern u16 closing_signal_sent;
extern u32 arm9_0216f7e0;
extern u8 arm9_0216f808[4];
extern u8 overlay1_0221d0f0;
extern u8 overlay1_0221d3d0[7];

void start_battle_scene(void);
void load_battle_ground(void);
void overlay1_021c1f7c(void);
void overlay1_021c21bc(void);
void overlay1_021c2214(void);
bool overlay1_021dfe9c(const u8 *name);
int run_battle_scene(void);
void arm9_02054b48(void);
void overlay1_02184b40(void);
void aim_battle_light(int rank, int x, int y, int z);
void color_battle_light(int rank, int red, int green, int blue);
bool draw_battle_lights(void);
void overlay1_021dfcdc(void);
int overlay1_021df8a4(void);
void overlay1_021dfa74(void);
void overlay1_022118bc(void);
void overlay1_022119d4(int x, int y);
void overlay1_02212d7c(void);
void draw_battle_menu(void);
void draw_surprise(void);
bool are_foes_alike(void);
int foe_wording(void);
void arm9_02035d74(int unknown_0);
int arm9_02035e10(void);
void overlay1_021dfb14(void);
void overlay1_022124d4(void);

#endif
