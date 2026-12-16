#include "usermodfx.h"
#include "compclip.h"
#include "12bit.h"

#define N_SAMPLE_PAIRS 3000

static uint16_t b_idx;
static __sdram uint8_t buf[N_SAMPLE_PAIRS * 3];
static uint8_t pair_idx;
static float b_idx_inc, b_idx_acc;
static float dl_val[2], feed;

void MODFX_INIT(uint32_t platform, uint32_t api)
{
    (void) platform;
    (void) api;
}

void MODFX_PROCESS(const float *main_xn, float *main_yn, const float *sub_xn, float *sub_yn, uint32_t frames)
{
    (void) sub_xn;
    (void) sub_yn;

    const float *__restrict x = (const float *) main_xn;
    float *__restrict y = (float *) main_yn;

    for (uint32_t i = 0; i < frames; i++)
    {
        const float input = *x;
        b_idx_acc += b_idx_inc;
        if (b_idx_acc >= 1)
        {
            b_idx_acc -= 1;
            if (++pair_idx == 2)
            {
                b_idx++;
                if (b_idx >= N_SAMPLE_PAIRS)
                    b_idx = 0;
                pair_idx = 0;
            }
            int16_t d[2];
            get2_from_12bit_buf(d, b_idx, buf);
            
            const float f = (to_signed_12bitval(d[pair_idx]) / (float)0x7ff) * feed;
            
            dl_val[0] = dl_val[1];
            dl_val[1] = f;
            float new_dl_val = dl_val[0] + input;
            if (new_dl_val > 1) new_dl_val = 1;
            else if (new_dl_val < -1) new_dl_val = -1;

            d[pair_idx] = 0x7ff * new_dl_val;
            set2_to_12bit_buf(d, b_idx, buf);
        }
        const float dl_val_int = dl_val[0] + (dl_val[1] - dl_val[0]) * b_idx_acc;
        const float out = input + dl_val_int;
        *(y++) = out;
        *(y++) = out;
        x += 2;
    }
}

void MODFX_PARAM(uint8_t index, int32_t value)
{
    const float v = q31_to_f32(value);
    if (index == k_user_modfx_param_time)
    {
        b_idx_inc = (1 - v) * 0.91f + 0.09f;
    }
    else if (index == k_user_modfx_param_depth)
    {
        feed = v;
    }
}
