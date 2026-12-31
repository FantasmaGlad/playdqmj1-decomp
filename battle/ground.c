#include "battle/battle_ground.h"
#include "battle/scene.h"
#include "battle/teams.h"
#include "graphics/light.h"
#include "graphics/model.h"
#include "nintendo/geometry.h"
#include "nintendo/memory.h"
#include "nintendo/string.h"
#include "system/hardware.h"
#include "system/heap.h"

#define SCENE_MAGIC 0x4e4353
#define PATH_SIZE 32
#define WHITE 0x7fff

bool overlay1_021dfb54(void)
{
	switch (arm9_0216f7f0) {
	case 0:
	case 2 ... 53:
	case 58:
	case 63:
	case 69:
	case 72:
	case 77:
	case 79:
	case 83 ... 85:
	case 87:
		return true;
	default:
		return false;
	}
}

static struct battle_scene *load_scene(void)
{
	struct battle_scene *scene = load_file(battle_scene_path, 2);

	if (scene && scene->magic == SCENE_MAGIC)
		return scene;
	return NULL;
}

static void set_scene_lights(const struct battle_scene *scene)
{
	int rank;

	for (rank = 0; rank < SCENE_LIGHTS; rank++) {
		const struct scene_light *light = &scene->lights[rank];

		if (!light->is_used)
			continue;
		aim_battle_light(rank, light->direction.x, light->direction.y,
				 light->direction.z);
		color_battle_light(rank, light->red, light->green, light->blue);
	}
}

static void set_scene_fog(const struct battle_scene *scene)
{
	if (!scene->has_fog) {
		set_fog(0, 0, 0, 0);
		return;
	}
	set_polygon_effects(0x8000);
	set_fog(1, scene->is_fog_alpha_only, scene->fog_shift,
		scene->fog_offset);
	FOG_COLOR = (u32)scene->fog_alpha << 16 |
		    (u16)(scene->fog_red | scene->fog_green << 5 |
			  scene->fog_blue << 10);
	load_fog_table(scene->fog_densities);
}

static void set_scene_edges(const struct battle_scene *scene)
{
	if (!scene->sets_edges)
		return;
	if (scene->has_edges)
		MAIN_SCREEN->render_control =
			(MAIN_SCREEN->render_control & ~0x3000) | 0x20;
	else
		MAIN_SCREEN->render_control &= 0xcfdf;
	if (scene->has_edges)
		load_edge_colors(scene->edge_colors);
}

void overlay1_021dfcdc(void)
{
	struct battle_scene *scene;

	fill_bytes(&battle_ground, 0, sizeof(battle_ground));
	scene = load_scene();
	if (!scene)
		return;
	set_scene_lights(scene);
	set_scene_fog(scene);
	set_scene_edges(scene);
	release_in(2, scene);
}

void overlay1_021dfe60(struct drawing_state *state)
{
	struct drawn_material *material = state->material;
	const struct battle_ground *ground;

	if (!material)
		return;
	ground = state->object->value;
	material->diffuse_ambient = (material->diffuse_ambient & 0xffff0000) |
				    ground->color | 0x8000;
}

bool overlay1_021dfe9c(const u8 *name)
{
	u8 path[PATH_SIZE];

	print_text(path, ground_model_format, name);
	if (!arm9_02038f00(&battle_ground.file, path, 1))
		return false;
	if (!start_model(&ground_model, &battle_ground.file, 0))
		return false;
	set_model_handler(&ground_model, 4, 2, overlay1_021dfe60,
			  &battle_ground);
	battle_ground.color = WHITE;
	return true;
}

bool overlay1_021dff38(void)
{
	draw_model(NULL, &ground_model, 0);
	return true;
}

bool overlay1_021dff58(void)
{
	hide_model(&ground_model);
	unload_model_file(&battle_ground.file);
	fill_bytes(&battle_ground, 0, sizeof(battle_ground));
	return true;
}

u16 overlay1_021dff8c(u16 color)
{
	u16 former = battle_ground.color;

	battle_ground.color = color;
	return former;
}
