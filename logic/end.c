#include "raylib.h"
#include "jump.h"

void end(svl *nhay, mb *mb2, animation *ani1, Rectangle Button_Rep, int* a){
    if(nhay->counter /60 >= 5.00f && ani1->y >= 70.000f && nhay->sum_volume - 3500.000f < 0){
        ClearBackground(PINK);
        DrawRectangleRec(Button_Rep, BLUE);
        DrawText("RESET", (268.0f * mb2->tile), (141.0f * mb2->tile), (12.0f * mb2->tile), WHITE);
        if(ani1->x <= 50){
        DrawText("Hay noi de nhay",(248.0f * mb2->tile), (181.0f * mb2->tile), (10.0f * mb2->tile), WHITE);
        }
        else{
        DrawText(TextFormat("Cau da giup ong gia noel di duoc: %.4f m ", ani1->x / 10),(210.0f * mb2->tile), (181.0f * mb2->tile), (10.0f * mb2->tile), WHITE);
        }
    }
    if(CheckCollisionPointRec(GetMousePosition(), Button_Rep) && IsMouseButtonPressed(MOUSE_BUTTON_LEFT) ){
        *a = 1;
        *nhay = (svl){0};
        ani1->biendem = 1;
        ani1->thoigian = 0;
        ani1->trangthai = 0.0f;
        ani1->x = 0.0f;
        ani1->y = 70.0f;
        mb2->van_toc = 0.f;
        mb2->toadox = 0.0f;
        mb2->dieukien = ani1->x;
        mb2->counter = 1;
        mb2->counter2 = 0;
    }

}