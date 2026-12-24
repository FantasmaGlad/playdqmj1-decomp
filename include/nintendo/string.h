#ifndef NINTENDO_STRING_H
#define NINTENDO_STRING_H

#include "types.h"

int print_text(void *to, const void *format, ...);
void *copy_text(void *to, const void *from, u32 size);
int compare_texts(const void *a, const void *b);
int compare_text_starts(const void *a, const void *b, u32 size);
void *find_in_text(const void *text, const void *part);
int read_number(const void *text);

#endif
