#include "raylib.h"
#include "background/background.h"
#include "nhanvat/player.h"
#include "audio/xuliamthanh.h"
#include "logic/jump.h"
#include <stdio.h>

struct cop_camera{
    float x;
    float y;
}; 
typedef struct cop_camera cc;



int main(void)
{
    
    InitWindow(576, 324, "Game");

   


    Texture2D bg = LoadTexture("C:/my game raylib/resources/background/back.png");
    Texture2D bg2 = LoadTexture("C:/my game raylib/resources/background/back2.png");
    Texture2D plf = LoadTexture("C:/my game raylib/resources/background/platform.png");

    

    Texture2D player = LoadTexture("C:/my game raylib/resources/background/male_hero_template-idle.png");
    Texture2D playerchay = LoadTexture("C:/my game raylib/resources/background/male_hero_template-jump.png");
    //Texture2D playerchaytrai = LoadTexture("C:/my game raylib/resources/background/male_hero_template-run2.png");

     SetTargetFPS(60);

    Vector2 toado;

    mb mb2; 

    animation ani1; 

    cc cc1;

    svl nhay = {0};
    
  
    hamkhoitao(&mb2);
    hamkhoitao2(&ani1);


    
   
    config();

    while (!WindowShouldClose())
    {   
        
        Rectangle ButtonReplay = { 258.0f*mb2.tile, 132.0f*mb2.tile, 60.0f*mb2.tile, 30.0f*mb2.tile };
        
        cc1.x = ((float)GetScreenWidth() / 2.0f) - 288.f*mb2.tile;
        cc1.y = ((float)GetScreenHeight() / 2.0f);
        Camera2D camera = { 0 };
        camera.target = (Vector2){ mb2.tile*( ani1.x), mb2.tile*(ani1.y) }; // Điểm camera nhìn vào
        camera.offset = (Vector2){ cc1.x, cc1.y };       // Đưa target vào chính giữa màn hình
        camera.rotation = 0.0f;
        camera.zoom = 0.3f; // 1.0f = bình thường, 2.0f = phóng to gấp đôi

        INIT(&nhay);

       
        updateback(bg,&mb2, &toado);
        
        

        



        BeginDrawing();
        ClearBackground(BLACK);

        if(ani1.x == 4){

        fixed_bg( bg, &mb2,&toado);
        }
        else{
        Background_all(bg, bg2, &mb2, &toado);
        }
     BeginMode2D(camera);
        
        
        
        platform(plf, &mb2);

        
       
         if(!JUMP(&nhay, playerchay, &ani1, &mb2)){
            DUNGYEN(player, &ani1, &mb2,10);
        }
        
     EndMode2D();

        end(&nhay , &mb2, &ani1, ButtonReplay );
        
        DrawText(TextFormat("Volume: %.4f", nhay.sum_volume), 20, 20, 20, RED);
        DrawText(TextFormat("Volume2: %.4f",  nhay.counter/ 60), 250, 20, 20, RED);
        DrawText(TextFormat("toa do y: %.4f",  ani1.y), 650, 20, 20, RED);
        DrawText(TextFormat("toa do x: %.4f",  ani1.x), 850, 20, 20, RED);
       
    

        
       

        EndDrawing();
    }
    void CloseMic(void);
    UnloadTexture(bg);
    CloseWindow();

    return 0;
}