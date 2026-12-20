#include "jump.h"
#include "raylib.h"


void INIT(svl *nhay){
    if(nhay->counter < (float)5.0f/GetFrameTime()){
        nhay->counter += 1;
        nhay->coppy_counter = nhay->counter;
        nhay->sum_volume += GetMic();
    }

     if(nhay->coppy_counter / 60 >= 5.0f){
            nhay->sum_volume *=  10;
            nhay->coppy_counter -= 1;
        }
        
}

bool JUMP(svl *nhay, Texture playerchay, animation *ani1, mb *mb2 ){
    if(nhay->counter / 60 >= 4.9000f && nhay->sum_volume - 3500 >= 0){
            CHAYPHAI(playerchay, ani1, mb2, 2, 0);
            nhay->sum_volume-= 2;

            return true;
            
        }
        else if(nhay->counter / 60 >= 4.9f && nhay->sum_volume - 3500 < 0   && nhay->sum_volume >= 1 && ani1->y <= 70 ){
            CHAYPHAI(playerchay, ani1, mb2, 2, 1);
            nhay->sum_volume -= 2;

            return true;
        }
        else if(nhay->sum_volume <= 1 && ani1->y <= 70){
            CHAYPHAI(playerchay, ani1, mb2, 2, 1);
            return true;
        }
        mb2->coppy = nhay->sum_volume;

        return false;

}