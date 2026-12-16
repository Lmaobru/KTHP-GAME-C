#include "raylib.h"
#include "background/background.h"
#include "nhanvat/player.h"
#include "audio/xuliamthanh.h"
#include "logic/jump.h"
#include <stdio.h>



int main(void)
{
    
    InitWindow(576, 324, "Game");

   


    Texture2D bg = LoadTexture("C:/my game raylib/resources/background/back.png");
    Texture2D bg2 = LoadTexture("C:/my game raylib/resources/background/back2.png");
    Texture2D plf = LoadTexture("C:/my game raylib/resources/background/platform.png");

    

    Texture2D player = LoadTexture("C:/my game raylib/resources/background/male_hero_template-idle.png");
    Texture2D playerchay = LoadTexture("C:/my game raylib/resources/background/male_hero_template-jump.png");
    Texture2D playerchaytrai = LoadTexture("C:/my game raylib/resources/background/male_hero_template-run2.png");

     SetTargetFPS(60);

    Vector2 toado;

    mb mb2; 

    animation ani1; 

    svl nhay = {0};
    
  
    hamkhoitao(&mb2);
    hamkhoitao2(&ani1);
   
    config();

    while (!WindowShouldClose())
    {   

        INIT(&nhay);
        

        updateback(bg,&mb2, &toado);
        

        



        BeginDrawing();
        ClearBackground(BLACK);

        Background_all(bg, bg2, &mb2, &toado);
        
        
        platform(plf, &mb2);

        
        DrawText(TextFormat("Volume: %.4f", nhay.sum_volume), 20, 20, 20, RED);
        DrawText(TextFormat("Volume2: %.4f",  nhay.counter/ 60), 250, 20, 20, RED);

        if(IsKeyDown(KEY_LEFT)){
            CHAYTRAI(playerchaytrai, &ani1, &mb2, 10);
        }
        else if(!JUMP(&nhay, playerchay, &ani1, &mb2)){
            DUNGYEN(player, &ani1, &mb2,10);
        }
          
    

        
       

        EndDrawing();
    }
    void CloseMic(void);
    UnloadTexture(bg);
    CloseWindow();

    return 0;
}