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
        Camera2D camera = { 0 };
        camera.target = (Vector2){ mb2.tile*( ani1.x), mb2.tile*(ani1.y) }; // Điểm camera nhìn vào
        camera.offset = (Vector2){ (float)GetScreenWidth() / 2.0f, (float)GetScreenHeight() / 2.0f };       // Đưa target vào chính giữa màn hình
        camera.rotation = 0.0f;
        camera.zoom = 1.0f; // 1.0f = bình thường, 2.0f = phóng to gấp đôi

        INIT(&nhay);
        

        updateback(bg,&mb2, &toado);
        

        



        BeginDrawing();
        ClearBackground(BLACK);
    BeginMode2D(camera);
        Background_all(bg, bg2, &mb2, &toado);
        
        
        platform(plf, &mb2);

        
       
         if(!JUMP(&nhay, playerchay, &ani1, &mb2)){
            DUNGYEN(player, &ani1, &mb2,10);
        }
     EndMode2D();
       DrawText(TextFormat("Volume: %.4f", nhay.sum_volume), 20, 20, 20, RED);
        DrawText(TextFormat("Volume2: %.4f",  nhay.counter/ 60), 250, 20, 20, RED);
        DrawText(TextFormat("toa do y: %.4f",  ani1.y), 650, 20, 20, RED);
    

        
       

        EndDrawing();
    }
    void CloseMic(void);
    UnloadTexture(bg);
    CloseWindow();

    return 0;
}