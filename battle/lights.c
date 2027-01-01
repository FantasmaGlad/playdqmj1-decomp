#include "battle/scene.h"
#include "graphics/light.h"

#define ALL_LIGHTS 15

void start_battle_lights(void)
{
	set_lights(ALL_LIGHTS);
	for (int i = 0; i < BATTLE_LIGHTS; i++)
		start_light(&battle_lights[i], i);
	set_light_direction(&battle_lights[0], 2648, -2592, -1728);
	set_light_direction(&battle_lights[1], 2984, 808, -2680);
	set_light_direction(&battle_lights[2], -2344, -2744, -1920);
	set_light_direction(&battle_lights[3], -1728, 600, 3664);
	set_light_color(&battle_lights[0], 31, 31, 31);
	set_light_color(&battle_lights[1], 10, 15, 20);
	set_light_color(&battle_lights[2], 10, 9, 7);
	set_light_color(&battle_lights[3], 21, 21, 24);
}

void aim_battle_light(int rank, int x, int y, int z)
{
	set_light_direction(&battle_lights[rank], x, y, z);
}

void color_battle_light(int rank, int red, int green, int blue)
{
	set_light_color(&battle_lights[rank], red, green, blue);
}

bool draw_battle_lights(void)
{
	for (int i = 0; i < BATTLE_LIGHTS; i++)
		draw_light(NULL, &battle_lights[i], 0);
	return true;
}
