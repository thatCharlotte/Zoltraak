// This is a program exemple using Zoltraak

#include <3ds.h>
#include <stdio.h>
#include "lib/lib.h"

int main(void)
{
	gfxInitDefault();
	consoleInit(GFX_TOP, NULL);
	PlayerSpriteInfo player;

	printf("This is a program exemple / debugbox made using Zoltraak's library.\n\nYou can try pressing somes buttons.\n\nPress START to exit.");
	
	playerSpriteInit(&player, 10, 10, 0);
	while (aptMainLoop())
	{
		hidScanInput();
		u32 pressedKeys = hidKeysDown();

		playerSpriteMove(&player, pressedKeys, 1, 1);
		if (pressedKeys & KEY_START)
			break;

		gfxFlushBuffers();
		gfxSwapBuffers();
		gspWaitForVBlank();
	}

	gfxExit();
	return 0;
}
