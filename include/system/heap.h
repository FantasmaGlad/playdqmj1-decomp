#ifndef SYSTEM_HEAP_H
#define SYSTEM_HEAP_H

#include "types.h"

void *load_file(const u8 *path, int heap);
bool release_file(void *file, int heap);
bool start_heaps(void);
bool create_heap(int heap, u32 size);
bool destroy_heap(int heap);
int select_heap(int heap);
int selected_heap(void);
int remember_heap(void);
int recall_heap(void);
void *allocate_in(int heap, u32 size, int alignment);
void *allocate(u32 size, int alignment);
bool release_in(int heap, void *block);
bool release(void *block);
bool shrink_block(void *block, u32 size);

#endif
