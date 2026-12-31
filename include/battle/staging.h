#ifndef BATTLE_STAGING_H
#define BATTLE_STAGING_H

#include "types.h"
#include "battle/fighter.h"
#include "battle/hit.h"
#include "graphics/model.h"
#include "lib/vector.h"

#define EFFECT_HANDLES 32
#define NO_EFFECT (-1)
#define MOST_VANISHING 3
#define NO_SOUND 0xff
#define LAST_MASTER_MODEL 37

struct effects {
	s32 handles[EFFECT_HANDLES];
	s32 count;
};

struct staging {
	u8 action;
	u8 slot;
	u8 unknown_02[2];
	u32 moment;
	u8 running;
	u8 caster_script;
	u8 target_script;
	u8 effect_script;
	u8 camera_script;
	u8 caster_step;
	u8 target_step;
	u8 effect_step;
	u8 camera_step;
	u8 unknown_11[3];
	u32 struck;
	u32 unknown_18;
	u8 unknown_1c;
	u8 sound;
	u8 stream;
	u8 unknown_1f;
	u8 vanishing[MOST_VANISHING];
	u8 vanishing_slots[MOST_VANISHING];
	u8 vanishing_count;
	u8 appearing;
	u8 appearing_slot;
	u8 unknown_29[3];
};

SIZE_IS(struct effects, 0x84);
SIZE_IS(struct staging, 0x2c);
FIELD_AT(struct effects, count, 0x80);
FIELD_AT(struct staging, slot, 0x1);
FIELD_AT(struct staging, moment, 0x4);
FIELD_AT(struct staging, running, 0x8);
FIELD_AT(struct staging, caster_script, 0x9);
FIELD_AT(struct staging, target_script, 0xa);
FIELD_AT(struct staging, effect_script, 0xb);
FIELD_AT(struct staging, camera_script, 0xc);
FIELD_AT(struct staging, caster_step, 0xd);
FIELD_AT(struct staging, target_step, 0xe);
FIELD_AT(struct staging, effect_step, 0xf);
FIELD_AT(struct staging, camera_step, 0x10);
FIELD_AT(struct staging, struck, 0x14);
FIELD_AT(struct staging, sound, 0x1d);
FIELD_AT(struct staging, stream, 0x1e);
FIELD_AT(struct staging, vanishing, 0x20);
FIELD_AT(struct staging, vanishing_slots, 0x23);
FIELD_AT(struct staging, vanishing_count, 0x26);
FIELD_AT(struct staging, appearing, 0x27);
FIELD_AT(struct staging, appearing_slot, 0x28);

extern struct effects effects;
extern struct staging staging;
extern struct hit kept_hits[FIGHTER_SLOTS];
extern u32 battle_fade;
extern s32 panel_slide;
extern u32 turn_end_step;

void keep_results(void);
void restore_results(void);
s32 overlay1_021c74a8(int slot);
bool overlay1_021c7680(struct model *model, int pose, int is_restarted);
void start_target_side_effect(void);
void fit_effect(const struct model *model, s32 handle);
void fit_status_effect(const struct model *model, s32 handle);
void fit_smaller_effect(const struct model *model, s32 handle);
void overlay1_021df7cc(void);
void overlay1_021c7770(struct model *model);
bool overlay1_021c788c(struct model *model);
struct vector *overlay1_021c78d4(struct model *model, struct vector *to);
void overlay1_021c7bc4(void);
u8 start_skill_effect(int skill, int slot, int moment);
void overlay1_021c7fb0(void);
void start_lone_effect(int slot);
u8 start_fall(int slot);
void overlay1_021c8284(void);
u8 overlay1_021c83c4(int slot);
void overlay1_021c8454(void);
bool overlay1_021c84b4(void);
bool overlay1_021c857c(void);
bool overlay1_021c86a4(void);
bool arm9_0203825c(s32 handle, int unknown_1);
bool arm9_02038740(s32 handle);

static inline void forget_vanishings(void)
{
	int i;

	for (i = 0; i < MOST_VANISHING; i++) {
		staging.vanishing[i] = 0;
		staging.vanishing_slots[i] = 0;
	}
	staging.vanishing_count = 0;
	staging.appearing = 0;
	staging.appearing_slot = 0;
}

static inline void forget_handles(void)
{
	u32 i;

	effects.count = 0;
	for (i = 0; i < EFFECT_HANDLES; i++)
		effects.handles[i] = 0;
}

#endif
