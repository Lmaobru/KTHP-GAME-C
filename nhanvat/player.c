
#include "raylib.h"
#include "player.h"
#include <math.h>
void hamkhoitao2(animation *ani1){

     ani1->biendem = 0;
     ani1->thoigian = 0;
     ani1->trangthai = 0.0f;
     ani1->x = 0.0f;
     ani1->y = 70.0f;
}




void DUNGYEN(Texture bg, animation *ani1, mb *mb2, int soluongsprite){

     Rectangle sourceRec = {ani1->trangthai, 0.0f, (float)bg.width / 10, (float)bg.height};
     Rectangle destRec = {ani1->x*mb2->tile, ani1->y*mb2->tile, 350*mb2->tile, 270*mb2->tile};
     Vector2 origin = {0.0f, 0.0f};

     DrawTexturePro(bg, sourceRec, destRec, origin, 0.0f, WHITE);

     

        ani1->thoigian += GetFrameTime();
        if(ani1->thoigian >= 0.08f){
             ani1->thoigian = 0.0f;
             ani1->biendem += 1;

        }

        if(ani1->biendem == soluongsprite){
             ani1->biendem = 0;
        }

        ani1->trangthai = ani1->biendem * ((float)bg.width / 10);
     
}

void CHAYPHAI(Texture bg, animation *ani1, mb *mb2, int soluongsprite,int a){
     
     if(ani1->x*mb2->tile < GetScreenWidth() - ((float)bg.width / 10)*mb2->tile - 50*mb2->tile && a == 0){
          ani1->y -= 0.8000f;
          ani1->x += 1.0000f;
     }
     else if(ani1->x*mb2->tile < GetScreenWidth() - ((float)bg.width / 10)*mb2->tile - 50*mb2->tile && a == 1){
          ani1->y += 0.8000f;
          ani1->x += 1.0000f;
     }
     Rectangle sourceRec = {ani1->trangthai, 0.0f, (float)bg.width / soluongsprite, (float)bg.height};
     Rectangle destRec = {(ani1->x)*mb2->tile, ani1->y*mb2->tile, 350*mb2->tile, 270*mb2->tile};
     Vector2 origin = {0.0f, 0.0f};

     DrawTexturePro(bg, sourceRec, destRec, origin, 0.0f, WHITE);

     

        ani1->thoigian += GetFrameTime();
        if(ani1->thoigian >= 0.5f){
             ani1->thoigian = 0.0f;
             ani1->biendem += 1;

        }

        if(ani1->biendem == soluongsprite){
             ani1->biendem = 0;
        }

        ani1->trangthai = ani1->biendem * ((float)bg.width / soluongsprite);
     
}

void CHAYTRAI(Texture bg, animation *ani1, mb *mb2, int soluongsprite){
     if(ani1->x*mb2->tile > 0 - ((float)bg.width / 10)*mb2->tile - 50*mb2->tile){
          ani1->x -= 5;
     }
     
     Rectangle sourceRec = {ani1->trangthai, 0.0f, (float)bg.width / 10, (float)bg.height};
     Rectangle destRec = {(ani1->x)*mb2->tile, ani1->y*mb2->tile, 350*mb2->tile, 270*mb2->tile};
     Vector2 origin = {0.0f, 0.0f};

     DrawTexturePro(bg, sourceRec, destRec, origin, 0.0f, WHITE);

     

        ani1->thoigian += GetFrameTime();
        if(ani1->thoigian >= 0.08f){
             ani1->thoigian = 0.0f;
             ani1->biendem += 1;

        }

        if(ani1->biendem == soluongsprite){
             ani1->biendem = 0;
        }

        ani1->trangthai = ani1->biendem * ((float)bg.width / 10);
     
}