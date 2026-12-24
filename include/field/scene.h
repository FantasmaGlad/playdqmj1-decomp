#ifndef FIELD_SCENE_H
#define FIELD_SCENE_H

#include "types.h"

struct edge_settings;
struct fog_settings;
struct vector;

void overlay0_02189e14(u32 unknown_0, void *unknown_1, void *unknown_2,
		       u32 unknown_3, void *unknown_4, u32 unknown_5,
		       const u8 *unknown_6);
int overlay0_02189f3c(void);
void overlay0_02189f4c(void);
void overlay0_02189fec(void);
void overlay0_0218a064(void);
void overlay0_0218a0e4(void *memory, void *handler, u32 unknown_2);
bool clear_main_memory(void);
bool capture_screen(void);
bool blend_captured_screen(u32 fresh, int kept);
bool apply_fog(const struct fog_settings *settings);
void apply_edges(const struct edge_settings *settings);
bool overlay0_021b1278(void **place);
void overlay0_021b9294(void);
void *overlay0_021bd81c(int tile);
struct vector *current_camera_position(struct vector *to);
struct vector *current_camera_target(struct vector *to);

#endif
