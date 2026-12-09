#include "../lib.h"

// Default player sprite size (32x48, classic RPG style)
#define PLAYER_SPRITE_WIDTH  32
#define PLAYER_SPRITE_HEIGHT 48

void playerSpriteInit(PlayerSpriteInfo *sprite, u32 x, u32 y, u16 color) {
    sprite->x = x;
    sprite->y = y;
    sprite->width = PLAYER_SPRITE_WIDTH;
    sprite->height = PLAYER_SPRITE_HEIGHT;
}

// Move or update the player sprite
void playerSpriteMove(PlayerSpriteInfo *sprite, u32 pressedKeys, uint8_t velocity, uint8_t speed) {
    for(int i = 0; i < velocity * speed; i++) {
        if (pressedKeys & KEY_UP)
            sprite->y -= 2;
        else if (pressedKeys & KEY_DOWN)
            sprite->y += 2;
        else if (pressedKeys & KEY_LEFT)
            sprite->x -= 2;
        else if (pressedKeys & KEY_RIGHT)
            sprite->x += 2;
        
        // Keep the sprite within the screen bounds (top: 240, bottom: 480)
        if (sprite->y < 0) sprite->y = 0;
        if (sprite->y > 239) sprite->y = 239;
        if (sprite->x < 0) sprite->x = 0;
        if (sprite->x > 319) sprite->x = 319;
    }
}

// Initialize the sprite
void playerSpriteInitAndDraw(PlayerSpriteInfo *sprite, u32 startX, u32 startY) {
    sprite->x = startX;
    sprite->y = startY;
    sprite->width = PLAYER_SPRITE_WIDTH;
    sprite->height = PLAYER_SPRITE_HEIGHT;
}

// Render the player in the main loop
void playerSpriteRender(PlayerSpriteInfo *sprite, u16 drawColor) {
    // This function will be implemented with real GPU calls
    // For now, the structure is ready to receive drawRect() or similar
}
