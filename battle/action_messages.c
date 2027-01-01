#include "battle/battle_messages.h"
#include "battle/fighter.h"
#include "battle/hit.h"
#include "battle/sides.h"

static int message_of_last_skills(int skill, int caster)
{
	switch (skill) {
	case 178:
		return 198;
	case 179:
		return 205;
	case 180 ... 182:
		return 209 + (skill - 180);
	case 183:
		return 214;
	case 187:
		return 121;
	case 188:
		return 18;
	case 193:
		return side_with(caster) ? 235 : 331;
	case 197:
		return 246;
	case 218:
		return 261;
	case 219:
		return 298;
	case 220 ... 222:
		return 301;
	case 233 ... 234:
		return 1;
	case 235 ... 239:
		return 264 + (skill - 235);
	case 244:
		return 0xffff;
	case 245:
		return 215;
	default:
		return 0;
	}
}

static int message_of_middle_skills(int skill, int caster, int target)
{
	switch (skill) {
	case 123 ... 131:
		return 140 + (skill - 123);
	case 132 ... 134:
		return 289 + (skill - 132);
	case 135 ... 146:
	case 167 ... 168:
	case 176:
		return 121;
	case 147:
		return 161;
	case 149 ... 151:
		return 164 + (skill - 149);
	case 152:
		name_fighter_in_message(0, target);
		return 167;
	case 153 ... 157:
		return 168;
	case 158 ... 164:
		return 169;
	case 165 ... 166:
		return 174 + (skill - 165);
	case 169 ... 171:
		return 182;
	case 172 ... 173:
		return 187 + (skill - 172);
	case 174:
		name_fighter_in_message(0, target);
		return 189;
	case 175:
		return 194;
	case 177:
		name_fighter_in_message(0, target);
		return 195;
	default:
		return message_of_last_skills(skill, caster);
	}
}

int message_of_skill_use(int skill, int caster, int aimed)
{
	(void)arm9_02067994(skill);
	name_side_in_message(caster);
	switch (skill) {
	case 0:
		return 1;
	case 1 ... 24:
	case 29 ... 71:
	case 82 ... 83:
		return 18;
	case 72 ... 79:
		return 97 + (skill - 72);
	case 81:
		return 108;
	case 84 ... 104:
	case 106 ... 107:
	case 109 ... 122:
		return 121;
	case 105:
		return 122;
	default:
		return message_of_middle_skills(skill, caster, aimed);
	}
}

static int message_of_ailment(int skill, int target)
{
	const struct fighter *fighter = &fighters[target];

	switch (skill) {
	case 114:
		return fighter->paralysed ? 130 : 129;
	case 115:
		if (side_with(target))
			return fighter->asleep ? 69 : 68;
		return fighter->asleep ? 71 : 70;
	case 116:
		return fighter->confused ? 88 : 87;
	case 120:
		if (!fighter->breath_sealed)
			return 196;
		name_side_in_message(target);
		return 197;
	case 121:
		return fighter->dance_sealed ? 138 : 137;
	case 122:
		return fighter->blinded == 1 ? 65 : 64;
	default:
		return 0;
	}
}

int message_of_skill_effect(int skill, int unused, int target)
{
	(void)unused;
	name_fighter_in_message(0, target);
	switch (skill) {
	case 31:
	case 41:
	case 163:
		return 23;
	case 107:
	case 151 ... 152:
		return side_with(target) ? 7 : 5;
	case 109:
		return 288;
	case 110:
		if (side_with(target))
			return 125;
		name_side_in_message(target);
		return 321;
	case 111 ... 113:
		return 126 + (skill - 111);
	case 174:
		return 191;
	default:
		return message_of_ailment(skill, target);
	}
}

int message_of_falls(int skill, int target, int count)
{
	name_fighter_in_message(count > 1, target);
	switch (skill) {
	case 29 ... 30:
	case 161:
		return side_with(target) ? 21 : 269;
	case 31:
		return 22;
	}
	if (!side_with(target)) {
		if (count < 2)
			return 269;
		name_fighter_in_message(0, target);
		return 270;
	}
	if (count < 2)
		return hits[target].kind == HIT_DEATH ? 21 : 14;
	arm9_0203637c(target);
	return 15;
}
