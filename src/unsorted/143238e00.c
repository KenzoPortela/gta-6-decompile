#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143238e00.h"
#include "unsorted/14049f3f0.h"
#include "unsorted/140cab0f0.h"
#include "unsorted/141914660.h"
#include "unsorted/14526a080.h"

float sub_143238e00(uint32_t a1, uint128_t a2)
{
    uint8_t v1;
    float v2, v3, v4, v11, v12, v13;
    bool v5;
    uint32_t v6, v7, v9;
    int32_t v8;
    uint128_t v10;

    if (*(uint8_t *)&g_1498c16d5 != 0) {
        v1 = *(uint8_t *)&g_148012a28;
        *(uint8_t *)&g_1498c16e0 = v1;
        if ((v1 & 1) == 0) {
            v2 = 0.0f;
            v3 = 0.0f;
            v4 = f32_max_x86(v2, v3);
            *(float_u *)&g_1498c16d0 = v4;
            return v4;
        }
        v5 = *(int16_u *)&g_1498c16c8 < 1;
        if (v5) {
            v2 = 0.0f;
        } else {
            v2 = 1.0f;
        }
        v6 = *(uint32_u *)&g_148012a34;
        if (v6 != 0) {
            v7 = *(uint32_u *)&g_148012a3c;
            if (v7 < v6) {
                v8 = v7 + a1;
                v9 = *(uint32_u *)&g_148012a2c;
                *(uint32_u *)&g_148012a3c = v8;
                ((uint64_t (*)(FD_ANYARGS))sub_14526a080)(v9, insert128(a2, as_u32((float)v8 / (float)(int64_t)(uint64_t)v6), 0, 32),   &v10);
                v11 = *(float_u *)&g_148012a24;
                v12 = f32_fma(as_f32((uint32_t)v10), v2 - v11, v11);
                v13 = *(float_u *)&g_1498c16cc;
                if (v5) {
                    v2 = f32_max_x86(v12, v13);
                } else {
                    v2 = f32_min_x86(v12, v13);
                }
            }
        }
        if (*(uint8_t *)&g_1498c16ca != 0) {
            v3 = 1.0f;
        } else {
            v3 = 0.0f;
        }
    } else {
        *(uint8_t *)&g_1498c16e0 = 0;
        v2 = 0.0f;
        v3 = 0.0f;
    }
    v4 = f32_max_x86(v2, v3);
    *(float_u *)&g_1498c16d0 = v4;
    return v4;
}
