#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453cd8d0.h"
#include "unsorted/140001000.h"
#include "unsorted/14013b010.h"
#include "unsorted/1401f6780.h"

void sub_1453cd8d0(struct class_146528920 *a1, struct s_1453cd8d0_1 *a2, uint8_t a3, uint128_t a4)
{
    uint32_t v1, v2, v8;
    bool v3;
    float v4, v5, v6, v7, v9;

    v1 = a1->f0x250_32;
    v2 = *(uint32_u *)&g_14abbef40;
    v3 = v1 == 0;
    if (v3) {
        v4 = 0.0f;
    } else {
        v4 = (float)(int64_t)(uint64_t)(v2 - v1) * 0.001f;
    }
    v5 = f32_min_x86(1.0f, v4);
    v6 = f32_fma(v5, 900.0f, 100.0f);
    v7 = v5 * 2500.0f;
    if ((((a1->f0x224_8 & 0x30) == 0) | (a3 ^ 1)) == 0) {
        a2->f0xe4_f32 = v6;
        a2->f0xe8_f32 = v7;
        a2->f0xec_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)a4)), a4, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff));
        if (v3) {
            a1->f0x250_32 = v2;
        }
        a1->f0x24c_32 = v2;
        return;
    }
    v8 = a1->f0x24c_32;
    if (v8 == 0) {
        return;
    }
    v9 = f32_fma((float)(int64_t)(uint64_t)(v2 - v8), -0.0005f, 1.0f) * as_f32((uint32_t)a4);
    if (!(v9 > 0.0f)) {
        a1->f0x24c_64 = 0;
    } else if (a3 != 0) {
        a2->f0xe4_f32 = v6;
        a2->f0xe8_f32 = v7;
        a2->f0xec_f32 = v9;
        return;
    }
    return;
}
