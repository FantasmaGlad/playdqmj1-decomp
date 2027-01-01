#include "battle/scene.h"
#include "battle/stage_assets.h"
#include "nintendo/geometry.h"

void save_effect_memory(void)
{
	save_texture_memory(&effect_texture_memory);
	save_palette_memory(&effect_palette_memory);
}

void restore_effect_memory(void)
{
	restore_texture_memory(&effect_texture_memory);
	restore_palette_memory(&effect_palette_memory);
}
