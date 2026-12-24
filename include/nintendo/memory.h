#ifndef NINTENDO_MEMORY_H
#define NINTENDO_MEMORY_H

#include "types.h"

void flush_data_cache(void *start, u32 size);
void fill_halfwords(u16 value, void *to, s32 size);
void copy_halfwords(const void *from, void *to, s32 size);
void fill_words(u32 value, void *to, u32 size);
void copy_words(const void *from, void *to, u32 size);
void fill_blocks(u32 value, void *to, u32 size);
void copy_blocks(const void *from, void *to, u32 size);
void fill_bytes(void *to, u32 value, u32 size);
void copy_bytes(const void *from, void *to, u32 size);
void *copy_to(void *to, const void *from, u32 size);
void *fill_with(void *to, u32 value, u32 size);

#endif
