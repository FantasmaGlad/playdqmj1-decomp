#include "battle/scene.h"
#include "battle/stage_assets.h"
#include "nintendo/geometry.h"

void overlay1_021dfb14(void)
{
	save_texture_memory(&effect_texture_memory);
	save_palette_memory(&effect_palette_memory);
}

void overlay1_021dfb34(void)
{
	restore_texture_memory(&effect_texture_memory);
	restore_palette_memory(&effect_palette_memory);
}
