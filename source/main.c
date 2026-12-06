#include <3ds.h>
#include <stdio.h>
#include "lib/lib.h"

int main(void)
{
	gfxInitDefault();
	consoleInit(GFX_TOP, NULL);

	printf("Hello, world!\n\nPress START to exit.");

	while (aptMainLoop())
	{
		hidScanInput();
		u32 pressedKeys = hidKeysDown();

		playerMovement(pressedKeys, 1);
		if (pressedKeys & KEY_START)
			break;

		gfxFlushBuffers();
		gfxSwapBuffers();
		gspWaitForVBlank();
	}

	gfxExit();
	return 0;
}
