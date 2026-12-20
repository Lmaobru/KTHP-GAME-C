#include "raylib.h"
#include "background.h"

void platform(Texture plf, mb *mb2){

   Rectangle sourceRec = {0.0f, 0.0f, (float)plf.width, (float)plf.height};
   Rectangle destRec = {0, 90*mb2->tile, (float)plf.width* mb2->tile +10000*mb2->tile, (float)plf.height * mb2->tile + 170*mb2->tile};

   Vector2 origin = {0.0f, 0.0f};

   DrawTexturePro( plf, sourceRec, destRec, origin, 0.0f, WHITE);
    
}