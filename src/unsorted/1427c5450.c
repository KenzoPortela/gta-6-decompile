#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427c5450.h"
#include "unsorted/140049600.h"
#include "unsorted/1427c5250.h"

float sub_1427c5450(void *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2;
    int32_t v3;
    uint64_t v4, v5;
    void *v6;
    float v7;
    uint8_t local_18[16];

    *(uint128_t *)local_18 = 0;
    if ((uint8_t)sub_1427c5250(a2, a3, local_18) == 0) {
        v1 = 0;
        v2 = 0;
    } else {
        v3 = *(uint32_u *)&local_18[4];
        if (v3 == 0) {
            v1 = 0;
            v2 = 0;
        } else {
            v4 = *(uint64_u *)&g_146df5b88;
            v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
            v6 = *(ptr_u *)&local_18[8];
            *(uint64_u *)&g_146df5b88 = v5;
            v7 = (float)v3 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v5 & 0x7fff);
            v1 = *(uint32_u *)(v6 + ((uint64_t)f32_to_i32_trunc(v7) << 2));
            v2 = as_u32(v7);
        }
    }
    *(uint32_u *)a1 = v1;
    return as_f32(v2);
}
