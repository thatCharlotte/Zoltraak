#ifndef LIB_H
#define LIB_H

#include <3ds.h>
#include <stdio.h>

// Structure pour définir la taille et position du sprite joueur
typedef struct {
    s32 x;              // Position X (en pixels)
    s32 y;              // Position Y (en pixels)
    u32 width;          // Largeur en pixels
    u32 height;         // Hauteur en pixels
} PlayerSpriteInfo;

void movementInteraction(void);
void playerMovementInit(u32 pressedKeys, uint8_t velocity);
void playerSpriteInit(PlayerSpriteInfo *sprite, u32 x, u32 y, u16 color);
void playerSpriteMove(PlayerSpriteInfo *sprite, u32 pressedKeys, uint8_t velocity, uint8_t speed);
void playerSpriteInitAndDraw(PlayerSpriteInfo *sprite, u32 startX, u32 startY);
void playerSpriteRender(PlayerSpriteInfo *sprite, u16 drawColor);

#endif