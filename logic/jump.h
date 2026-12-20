#ifndef JUMP_H
#define JUMP_H
#include "../audio/xuliamthanh.h"
#include "raylib.h"
#include "../nhanvat/player.h"

struct setup_vatli{
    float sum_volume;
    float coppy_counter;
    float counter;
};
typedef struct setup_vatli svl;

void INIT(svl *nhay);
void end(svl *nhay, mb *mb2, animation *ani1, Rectangle Button_Rep, int* a);
bool JUMP(svl *nhay, Texture playerchay, animation *ani1, mb *mb2 );

#endif