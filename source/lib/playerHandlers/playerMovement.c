#include "../lib.h"

void playerMovementInit(u32 pressedKeys, uint8_t velocity)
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
        if (pressedKeys & KEY_A)
            printf("A\n");
        if (pressedKeys & KEY_B)
            printf("B\n");
        if (pressedKeys & KEY_Y)
            printf("Y\n");
        if (pressedKeys & KEY_X)
            printf("X\n");
    }

	
}
