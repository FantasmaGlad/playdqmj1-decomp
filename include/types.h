#ifndef TYPES_H
#define TYPES_H

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned long long u64;
typedef signed char s8;
typedef signed short s16;
typedef signed int s32;
typedef signed long long s64;
typedef _Bool bool;

#define false 0
#define true 1
#define NULL ((void *)0)

#define FIELD_AT(type, field, offset) \
	_Static_assert(__builtin_offsetof(type, field) == (offset), #field)
#define SIZE_IS(type, size) _Static_assert(sizeof(type) == (size), #type)

#endif
