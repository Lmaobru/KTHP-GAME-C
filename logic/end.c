#include "raylib.h"
#include "jump.h"

void end(svl *nhay, mb *mb2, animation *ani1, Rectangle Button_Rep){
    if(nhay->counter /60 >= 5.00f && ani1->y >= 70.000f && nhay->sum_volume - 350.000f < 0){
        ClearBackground(BLACK);
        DrawRectangleRec(Button_Rep, BLUE);
        DrawText("RESET", (268.0f * mb2->tile), (141.0f * mb2->tile), (12.0f * mb2->tile), WHITE);
        if(ani1->x <= 50){
        DrawText("Hay noi de nhay",(248.0f * mb2->tile), (181.0f * mb2->tile), (10.0f * mb2->tile), WHITE);
        }
        else{
        DrawText(TextFormat("your score is: %.4f ", ani1->x / 10),(228.0f * mb2->tile), (181.0f * mb2->tile), (10.0f * mb2->tile), WHITE);
        }
    }
    if(CheckCollisionPointRec(GetMousePosition(), Button_Rep) && IsMouseButtonPressed(MOUSE_BUTTON_LEFT)){
        *nhay = (svl){0};
        ani1->biendem = 1;
        ani1->thoigian = 0;
        ani1->trangthai = 0.0f;
        ani1->x = 0.0f;
        ani1->y = 70.0f;
        mb2->van_toc = 0.f;
        mb2->toadox = 0.0f;
        mb2->dieukien = ani1->x;

    }

}