#include "miniaudio.h"
#include "xuliamthanh.h"
#include  <math.h>
#include <stdatomic.h>
#include "raylib.h"

static ma_device g_device;
static _Atomic float g_volume = 0.0f;



void data_callback(ma_device* pDevice, void* pOutput, const void* pInput, ma_uint32 frameCount)
{
    (void)pDevice;
    (void)pOutput;
    if(pInput == NULL || frameCount == 0) return;
    const float* samples = (float*)pInput;
    float tong = 0.0f;

    for(ma_uint32 i = 0; i < frameCount; i++){
        tong += *(samples + i) * *(samples + i);
    } 
    atomic_store(&g_volume, sqrtf(tong/frameCount)*1000);

}

bool config(void){

    ma_device_config config = ma_device_config_init(ma_device_type_capture);
    config.capture.format   = ma_format_f32;   // Set to ma_format_unknown to use the device's native format.
    config.capture.channels = 1;               // Set to 0 to use the device's native channel count.
    config.sampleRate        = 48000;           // Set to 0 to use the device's native sample rate.
    config.dataCallback      = data_callback;   // This function will be called when miniaudio needs more data.
    
    if(ma_device_init(NULL, &config, &g_device) != MA_SUCCESS ) return false;
    if(ma_device_start(&g_device) != MA_SUCCESS) return false;

    return true;
}

float GetMic(void){
    return atomic_load(&g_volume);
}

void CloseMic(void){
    ma_device_uninit(&g_device);
}
