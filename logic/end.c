#include "raylib.h"
#include "jump.h"

void end(svl nhay, mb mb2, animation ani1, Rectangle Button_Rep){
    if(nhay.counter /60 >= 5.00f && ani1.y >= 70.8000f && nhay.sum_volume - 250.000f < 0){
        DrawRectangleRec(Button_Rep, BLUE);
        DrawText("RESET", (268.0f * mb2.tile), (141.0f * mb2.tile), (12.0f * mb2.tile), WHITE);
    }
}