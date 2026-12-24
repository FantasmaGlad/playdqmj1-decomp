#ifndef SYSTEM_OVERLAY_H
#define SYSTEM_OVERLAY_H

#include "types.h"

bool unload_overlay(int processor, int overlay);
void arm9_0204195c(void);
bool load_overlay(int processor, int overlay);

#endif
