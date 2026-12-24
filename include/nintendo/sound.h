#ifndef NINTENDO_SOUND_H
#define NINTENDO_SOUND_H

#include "types.h"

struct sound_archive;
struct sound_player;
struct stream_player;

struct player_state {
	u32 is_playing : 1;
	u32 is_paused : 1;
	u32 unknown_0_2 : 30;
	u16 unknown_4;
	u16 unknown_6;
	u8 unknown_8;
	u8 unknown_9[3];
};

struct sound_heap {
	void *memory;
	u8 unknown_4[8];
	u16 states;
};

struct sound_handle {
	struct sound_player *player;
};

struct stream_handle {
	struct stream_player *player;
};

SIZE_IS(struct player_state, 0xc);
SIZE_IS(struct sound_heap, 0x10);
SIZE_IS(struct sound_handle, 4);
SIZE_IS(struct stream_handle, 4);
FIELD_AT(struct sound_heap, states, 0xc);

struct sound_heap *create_sound_heap(void *memory, u32 size);
int save_sound_heap(struct sound_heap *heap);
void restore_sound_heap(struct sound_heap *heap, int state);
void start_sound(void);
void step_sound(void);
bool arm9_02031aa8(void);
void stop_sound(struct sound_handle *handle, int frames);
void stop_player_sounds(int player, int frames);
void pause_player_sounds(int player, int is_paused);
void clear_sound_handle(struct sound_handle *handle);
void arm9_02031de4(struct sound_handle *handle, u8 value);
void fade_sound(struct sound_handle *handle, int volume, int frames);
void arm9_02031e78(struct sound_handle *handle, int tracks, int value);
bool read_player_state(const struct sound_handle *handle,
		       struct player_state *state);
void open_sound_archive(struct sound_archive *archive, const u8 *path,
			struct sound_heap *heap, int is_preloaded);
bool load_sound_group(int group, struct sound_heap *heap);
bool create_sound_players(struct sound_heap *heap);
bool play_sound(struct sound_handle *handle, int sound);
bool play_sound_on(struct sound_handle *handle, int player, int bank,
		   int priority, int sound);
void start_streams(u32 priority, struct sound_heap *heap);
bool play_stream(struct stream_handle *handle, int stream, int position);
void stop_stream(struct stream_handle *handle, int frames);
void fade_stream(struct stream_handle *handle, int volume, int frames);
void clear_stream_handle(struct stream_handle *handle);
int stream_time(const struct stream_handle *handle);

#endif
