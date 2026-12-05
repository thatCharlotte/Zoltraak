#include "lib.h"
#include <stdio.h>

void playerMovement(u32 pressedKeys)
{
	if (pressedKeys & KEY_UP)
		printf("UP\n");
    if (pressedKeys & KEY_LEFT)
        printf("LEFT\n");
    if (pressedKeys & KEY_RIGHT)
        printf("RIGHT\n");
    if (pressedKeys & KEY_DOWN)
        printf("DOWN\n");
}
