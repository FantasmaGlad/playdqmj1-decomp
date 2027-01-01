#include "battle/menu.h"
#include "system/file.h"

u16 *menu_file_part(int part)
{
	return arm9_02050938(menu_file, part);
}
