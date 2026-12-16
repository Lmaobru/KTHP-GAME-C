#include "raylib.h"
#include "background/background.h"
#include "nhanvat/player.h"
#include "audio/xuliamthanh.h"
#include <stdio.h>

int main(void)
{
    
    InitWindow(576, 324, "Game");

    float sum_volume = 0.0000f;

    float bien_dem = 0;
    float *b = &bien_dem;


    float *p = &sum_volume;
    float k;
    float *c = &k;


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
  
    hamkhoitao(&mb2);
    hamkhoitao2(&ani1);
   
    config();

    while (!WindowShouldClose())
    {   

        if(*b <= (float)5.0f/GetFrameTime()){
        *b += 1;
        *c = *b;
        *p += GetMic();
        }

        if(*c / 60 >= 5){
            *p = *p * 10;
            *c -= 1;
        }
        

        updateback(bg,&mb2, &toado);
        

        



        BeginDrawing();
        ClearBackground(BLACK);

        Background_all(bg, bg2, &mb2, &toado);
        
        
        platform(plf, &mb2);

        
        DrawText(TextFormat("Volume: %.4f", *p), 20, 20, 20, RED);
        DrawText(TextFormat("Volume2: %.4f", *b / GetFPS()), 250, 20, 20, RED);

        if(*b / 60 >= 5 && *p - 250 >= 0){
            CHAYPHAI(playerchay, &ani1, &mb2, 6, 0);
            *p -= 1;
            
        }
        else if(*b / 60 >= 5 && *p - 250 < 0   && *p >= 1 && ani1.y <= 70 ){
            CHAYPHAI(playerchay, &ani1, &mb2, 6, 1);
            *p -= 1;
        }
        else if(*p <= 1 && ani1.y <= 70){
            CHAYPHAI(playerchay, &ani1, &mb2, 6, 1);
        }
        else if(IsKeyDown(KEY_LEFT)){
            CHAYTRAI(playerchaytrai, &ani1, &mb2, 10);
        }
        else{
            DUNGYEN(player, &ani1, &mb2,10);
        }

        
       

        EndDrawing();
    }
    void CloseMic(void);
    UnloadTexture(bg);
    CloseWindow();

    return 0;
}