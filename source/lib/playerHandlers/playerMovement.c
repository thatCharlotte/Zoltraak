#include "lib.h"

void playerMovement(u32 pressedKeys, uint8_t velocity)
{
    for(int i = 0; i < velocity; i++) {
        if (pressedKeys & KEY_UP)
		    printf("UP\n");
        if (pressedKeys & KEY_LEFT)
            printf("LEFT\n");
        if (pressedKeys & KEY_RIGHT)
            printf("RIGHT\n");
        if (pressedKeys & KEY_DOWN)
            printf("DOWN\n");
    }

	
}
