#ifndef SYSTEM_FILE_H
#define SYSTEM_FILE_H

#include "types.h"

struct file_request;

bool start_files(int channel);
bool read_file(const u8 *path, void *to, u32 size);
u32 file_size(const u8 *path);
bool start_reading(struct file_request *request, const u8 *path, void *to,
		   u32 size);
bool is_reading_done(struct file_request *request);
bool finish_reading(struct file_request *request);
void *arm9_02050938(const void *file, int part);

#endif
