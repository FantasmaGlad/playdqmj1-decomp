#include "battle/status_effects.h"

void clear_status_effects(void)
{
	int i;

	for (i = 0; i < FIGHTER_SLOTS; i++) {
		status_effects.poison[i] = -1;
		status_effects.paralysis[i] = -1;
		status_effects.sleep[i] = -1;
		status_effects.confusion[i] = -1;
		status_effects.poison_heard[i] = 0;
		status_effects.paralysis_heard[i] = 0;
		status_effects.sleep_heard[i] = 0;
		status_effects.confusion_heard[i] = 0;
	}
}
