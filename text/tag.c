#include "text/tag.h"

static int article_of(int variant)
{
	switch (variant) {
	case 2:
	case 4:
		return 2;
	case 3:
	case 5:
		return 1;
	default:
		return 0;
	}
}

static bool is_plural(int variant)
{
	return variant == 1 || variant == 4 || variant == 5;
}

static bool insert_thing(struct text_reader *text, int tag)
{
	int variant = tag & 0xf;
	int article = variant & 4 ? 1 : 2;
	bool plural = variant >> 3;

	switch (tag >> 4) {
	case 0x1:
		return insert_item_name(text, article_of(variant),
					is_plural(variant), NO_ENDING);
	case 0x2:
		return insert_species_name(text, article_of(variant),
					   is_plural(variant), NO_ENDING);
	case 0x8:
		return insert_item_name(text, article, plural, variant & 3);
	default:
		return insert_species_name(text, article, plural, variant & 3);
	}
}

static bool insert_fighter(struct text_reader *text, int tag)
{
	static const u8 short_articles[] = { 0, 2, 1 };
	static const u8 long_articles[] = { 3, 4, 1, 2 };
	int variant = tag & 0xf;

	switch (tag >> 4) {
	case 0x3:
		return insert_actor_name(text, short_articles[variant],
					 NO_ENDING);
	case 0x4:
		return insert_target_name(text, short_articles[variant],
					  NO_ENDING);
	case 0xa:
		return insert_actor_name(text, long_articles[variant >> 2],
					 variant & 3);
	default:
		return insert_target_name(text, long_articles[variant >> 2],
					  variant & 3);
	}
}

static bool insert(struct text_reader *text, int tag)
{
	switch (tag) {
	case 0x08:
		return insert_number(text, 0x20);
	case 0x0a:
		return insert_number(text, 0x40);
	case 0x10 ... 0x15:
	case 0x20 ... 0x25:
	case 0x80 ... 0x9f:
		return insert_thing(text, tag);
	case 0x30 ... 0x32:
	case 0x40 ... 0x42:
	case 0xa0 ... 0xbf:
		return insert_fighter(text, tag);
	case 0x50 ... 0x52:
		return insert_skill_name(text, tag & 3);
	case 0x60:
		return arm9_02065f2c(text);
	case 0x61:
		return arm9_02065f90(text);
	case 0x62:
		return repeat_target_name(text);
	case 0x63:
		return repeat_actor_name(text);
	case 0x64:
		return arm9_02066038(text);
	case 0x70 ... 0x77:
		return insert_number(text, 0x80 + (tag & 7) * 8);
	case 0xc6:
		return insert_species_name(text, 4, false, 0);
	case 0xeb ... 0xfe:
		return insert_ending(text, tag);
	default:
		return false;
	}
}

static bool choose_by_thing(struct text_reader *text, int tag)
{
	switch (tag) {
	case 0x09:
		return choose_by_plural(text, 0x20);
	case 0x0b:
		return choose_by_plural(text, 0x40);
	case 0x19:
		return choose_by_item_plural(text);
	case 0x1c:
		return choose_by_item_name(text);
	case 0x29:
		return choose_by_species_name(text);
	case 0x53:
		return choose_by_skill_gender(text);
	case 0x65:
		return choose_by_species_gender(text);
	case 0x69:
		return choose_by_item_gender(text);
	case 0xc0:
		return arm9_02065b70(text);
	case 0xc3:
		return arm9_02065b44(text);
	case 0xc7:
		return choose_by_count(text, 0x20);
	default:
		return insert(text, tag);
	}
}

static bool choose_by_fighter(struct text_reader *text, int tag)
{
	switch (tag) {
	case 0x2c:
		return choose_by_target_name(text);
	case 0x33:
		return choose_by_actor_gender(text);
	case 0x37:
		return choose_by_actor_name(text);
	case 0x3a:
		return arm9_02066554(text);
	case 0x3d:
		return arm9_02065d60(text);
	case 0x43:
		return arm9_02065930(text);
	case 0x46:
		return choose_by_target_gender(text);
	case 0x4a:
		return arm9_02066528(text);
	case 0x57:
		return arm9_020664f8(text);
	case 0x5a:
		return arm9_02066580(text);
	case 0x5d:
		return arm9_02066618(text);
	case 0x78:
		return arm9_0206621c(text);
	case 0x7b:
		return arm9_020662a0(text);
	default:
		return choose_by_thing(text, tag);
	}
}

bool run_text_tag(struct text_reader *text, int tag)
{
	if (tag == 0)
		tag = text->letter;
	if (tag == 0x01)
		return raise_next_letter(text);
	return choose_by_fighter(text, tag);
}
