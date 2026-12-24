#ifndef SYSTEM_BACKUP_H
#define SYSTEM_BACKUP_H

#include "types.h"

bool start_backup(void);
bool open_backup(int kind);
u32 set_backup_block(u32 size);
bool read_backup(u32 block, void *to, u32 size);
bool start_backup_write(u32 block, const void *from, u32 size, void *handler,
			u32 value);
bool arm9_0205b4b8(u32 block, void *memory, u32 size);
bool finish_backup(u8 *error);
bool is_backup_ready(u8 *error);

#endif
