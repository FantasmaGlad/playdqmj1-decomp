#ifndef NINTENDO_GEOMETRY_H
#define NINTENDO_GEOMETRY_H

#include "types.h"

struct texture_block;

struct resource_name {
	u32 letters[4];
};

struct resource_names {
	u8 unknown_0;
	u8 count;
	u8 unknown_2[4];
	u16 offset;
};

struct memory_bounds {
	u32 start;
	u32 end;
};

struct texture_memory {
	struct memory_bounds areas[5];
};

struct command_buffer {
	u32 count;
	u32 commands[];
};

SIZE_IS(struct resource_name, 0x10);
SIZE_IS(struct resource_names, 8);
SIZE_IS(struct command_buffer, 4);
SIZE_IS(struct memory_bounds, 8);
SIZE_IS(struct texture_memory, 0x28);

void reset_geometry(void);
void reset_matrix_stacks(void);
void set_fog(int enabled, int alpha_only, int shift, int offset);
void load_edge_colors(const u16 *colors);
void load_fog_table(const u8 *densities);
void set_command_buffer(struct command_buffer *buffer);
void remove_command_buffer(void);
u32 arm9_02029a24(const struct texture_block *block);
u32 arm9_02029a30(const struct texture_block *block);
u32 arm9_02029b40(const struct texture_block *block);
int find_resource(const struct resource_names *names,
		  const struct resource_name *name);
struct texture_block *texture_block_of(const void *file);
void start_palette_memory(u32 size, int is_default);
void save_palette_memory(struct memory_bounds *to);
void restore_palette_memory(const struct memory_bounds *from);
void start_texture_memory(int banks, int is_default);
void save_texture_memory(struct texture_memory *to);
void restore_texture_memory(const struct texture_memory *from);

#endif
