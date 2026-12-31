#include "battle/menu.h"
#include "system/file.h"

u16 *overlay1_02212d60(int part)
{
	return arm9_02050938(menu_file, part);
}
