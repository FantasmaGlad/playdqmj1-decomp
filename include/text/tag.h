#ifndef TEXT_TAG_H
#define TEXT_TAG_H

#include "types.h"

#define NO_ENDING 0xff

struct text_reader {
	u8 unknown_00[0x41];
	u8 letter;
	u8 unknown_42[0xca];
};

SIZE_IS(struct text_reader, 0x10c);

bool raise_next_letter(struct text_reader *text);
bool insert_item_name(struct text_reader *text, int article, bool plural,
		      int ending);
bool choose_by_item_plural(struct text_reader *text);
bool insert_species_name(struct text_reader *text, int article, bool plural,
			 int ending);
bool choose_by_plural(struct text_reader *text, int place);
bool choose_by_count(struct text_reader *text, int place);
bool insert_number(struct text_reader *text, int place);
bool insert_target_name(struct text_reader *text, int article, int ending);
bool choose_by_target_gender(struct text_reader *text);
bool arm9_02065930(struct text_reader *text);
bool choose_by_target_name(struct text_reader *text);
bool choose_by_actor_name(struct text_reader *text);
bool choose_by_item_name(struct text_reader *text);
bool choose_by_species_name(struct text_reader *text);
bool arm9_02065b44(struct text_reader *text);
bool arm9_02065b70(struct text_reader *text);
bool insert_actor_name(struct text_reader *text, int article, int ending);
bool choose_by_actor_gender(struct text_reader *text);
bool arm9_02065d60(struct text_reader *text);
bool choose_by_skill_gender(struct text_reader *text);
bool insert_skill_name(struct text_reader *text, int article);
bool arm9_02065f2c(struct text_reader *text);
bool arm9_02065f90(struct text_reader *text);
bool repeat_actor_name(struct text_reader *text);
bool repeat_target_name(struct text_reader *text);
bool arm9_02066038(struct text_reader *text);
bool choose_by_species_gender(struct text_reader *text);
bool choose_by_item_gender(struct text_reader *text);
bool arm9_0206621c(struct text_reader *text);
bool arm9_020662a0(struct text_reader *text);
bool arm9_020664f8(struct text_reader *text);
bool arm9_02066528(struct text_reader *text);
bool arm9_02066554(struct text_reader *text);
bool arm9_02066580(struct text_reader *text);
bool arm9_02066618(struct text_reader *text);
bool insert_ending(struct text_reader *text, int tag);
bool run_text_tag(struct text_reader *text, int tag);

#endif
