#ifndef PLAYER_H
#define PLAYER_H
#include "raylib.h"
#include "../background/background.h"

struct trangthai{
    float x;
    float y;
    float trangthai;
    float trangthaiy;
    int biendem;
    float thoigian;

};


typedef struct trangthai animation;

void hamkhoitao2(animation *ani1);
void DUNGYEN(Texture bg, animation *ani1, mb *mb2,int soluongsprite);
void CHAYPHAI(Texture bg, animation *ani1, mb *mb2, int soluongsprite, float *a);
void CHAYTRAI(Texture bg, animation *ani1, mb *mb2, int soluongsprite);

#endif