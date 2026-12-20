#include "background.h"
#include "raylib.h"


void hamkhoitao(mb *mb2){
  mb2->toadox = 0.0f;
  mb2->gia_toc = 10.f;
  mb2->van_toc = 0.f;
  mb2->counter = 1;
  mb2->counter2 = 0;
  

}
void updateback(Texture bg,mb *mb2, Vector2 *toado){


  float laychieurong = (float)GetScreenWidth();
  float laychieudai = (float)GetScreenHeight();
  float xratio = laychieurong / (float)bg.width;
  float yratio = laychieudai / (float)bg.height;
  float Vmax = 1000.f;

        if(xratio > yratio){
          mb2->tile = xratio;
        }
        else{
          mb2->tile = yratio;
        }

        toado->x = (float)bg.width * mb2->tile;
        toado->y = (float)bg.height * mb2->tile;

        if(mb2->van_toc < Vmax && mb2->dieukien > 10 && mb2->coppy - 3500.f > 0){
          mb2->van_toc += (mb2->gia_toc*GetFrameTime());
             if(mb2->van_toc >= Vmax){
               mb2->van_toc = Vmax;
              } 
        }
        else if(mb2->van_toc > 0 && mb2->dieukien > 10 && mb2->coppy - 3500.f < 0){
          mb2->van_toc -= (mb2->gia_toc*GetFrameTime());
              if(mb2->van_toc <= 10){
               mb2->van_toc = 10 ;
              } 
        }
        

    if (IsKeyPressed(KEY_SPACE)) {
        ToggleFullscreen();
    }
    
    if(mb2->toadox*mb2->tile<= -toado->x){
      
       mb2->toadox = mb2->toadox*mb2->tile + toado->x;
    }
  
      mb2->toadox -= mb2->van_toc*GetFrameTime();


    mb2->toadox2 = mb2->toadox + toado->x;
}


 void Background(Texture bg, mb *mb2, Vector2 *toado){

        Rectangle sourceRec = {0.0f, 0.0f , (float)bg.width, (float)bg.height};
        Rectangle destRec = {mb2->toadox*mb2->tile ,0.0f, toado->x, toado->y};
        Vector2 origin = {0.0f, 0.0f};

         DrawTexturePro(bg, sourceRec, destRec, origin, 0.0f, WHITE);

}


 void Background2(Texture bg2, mb *mb2, Vector2 *toado){
       Rectangle sourceRec = {0.0f, 0.0f, (float)bg2.width, (float)bg2.height};
        Rectangle destRec = {mb2->toadox*mb2->tile + toado->x, 0.0f, toado->x, toado->y};
        Vector2 origin = {0.0f, 0.0f};
        
        DrawTexturePro(bg2, sourceRec, destRec, origin, 0.0f, WHITE);

         
}
void Counter(mb* mb2){
  if(mb2->counter <= 5)
  {
     DrawText(TextFormat("%d",mb2->counter),(268.0f * mb2->tile), (141.0f * mb2->tile), (80.0f * mb2->tile), RED);
  }
  mb2->counter2 += GetFrameTime();
  if(mb2->counter2 >= 1){
     mb2->counter ++;
     mb2->counter2 = 0;
  }
  
  
}

void Background_all(Texture bg, Texture bg2, mb *mb2, Vector2 *toado){
      Background( bg, mb2, toado);
      Background2(bg2, mb2, toado);
}






