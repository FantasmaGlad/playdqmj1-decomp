#ifndef SOUND_EFFECT_H
#define SOUND_EFFECT_H

#include "types.h"

#define EFFECT_CHOSEN 0x39
#define EFFECT_REFUSED 0x3a
#define EFFECT_MOVED 0x3c

void arm9_0204249c(const u32 *numbers, int count);
void arm9_02042580(int volume);
void arm9_0204263c(s8 pan);
bool play_effect(int effect);
bool arm9_02054c90(int effect);
void arm9_020424f4(void);
void stop_music(void);
bool play_sound_effect(int effect);
bool play_sound_stream(int stream);
void play_music(int music);
void arm9_02042568(void);
bool arm9_02042598(void);
bool arm9_02042600(void);
void fade_sounds_out(int frames);
bool arm9_0204299c(int unknown_0, int unknown_1);

#endif
