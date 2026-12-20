#ifndef BACKGROUND_H
#define BACKGROUND_H
#include "raylib.h"



struct movedback{
    float toadox;
    float toadox2;
    float tile;
    float gia_toc;
    float van_toc;
    float dieukien;


};


typedef struct movedback mb;

void platform(Texture plf, mb *mb2);
void hamkhoitao(mb *mb2);
void updateback(Texture bg,mb *mb2,Vector2 *toado);

void Background_all(Texture bg,Texture bg2, mb *mb2, Vector2 *toado);



#endif
