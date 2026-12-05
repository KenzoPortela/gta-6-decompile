#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d906e0.h"
#include "unsorted/140063c30.h"
#include "unsorted/14040ebd0.h"
#include "unsorted/1405dcc20.h"
#include "unsorted/1406e7310.h"
#include "unsorted/1409f4590.h"
#include "unsorted/140b0bec0.h"
#include "unsorted/1453f67c0.h"
#include "unsorted/145b7d8f0.h"

float sub_141d906e0(uint64_t a1, uint8_t a2)
{
    uint64_t v1, v2;
    float v3, v4, v5, v6, v8, v9, v10, v12, v15;
    uint128_t v7, v11, v13;
    struct s_141d906e0_34 *v14;

    if (a2 == 0) {
        if (*(uint32_u *)&g_14ab46194 != (uint32_t)a1 || *(uint32_u *)&g_14ab46190 != (uint32_t)a1) {
            sub_141d908d0();
            sub_145b7d8f0(3);
            *(uint8_t *)&g_14855a244 = 1;
            a1 = (uint32_t)a1;
        }
    }
    v1 = (uint32_t)a1;
    v2 = v1 * 56;
    v3 = *(float_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab45eb8 + v2 + 40) + 16) * 0.017453292f;
    v4 = *(float_u *)&g_14ab49e7c;
    if (v4 > 0.0f) {
        v5 = f32_fma(*(float_u *)&g_14ab49e80, 0.017453292f, -v3);
        v6 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v5), 0x40490fdb, 0xc0490fdb));
        v7 = fmodf(v6 + v5, 6.2831855f);
        v8 = as_f32((uint32_t)v7) - v6;
        v9 = f32_fma(f32_min_x86(1.0f, v4), as_f32((uint32_t)v_select32x4(insert128(v7, (uint32_t)-(int32_t)(v8 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v7, as_u32(v8), 0, 32))), v3);
        v10 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v9), 0x40490fdb, 0xc0490fdb));
        v11 = fmodf(v10 + v9, 6.2831855f);
        v12 = as_f32((uint32_t)v11) - v10;
        a1 = v1;
        v13 = v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v12 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v11, as_u32(v12), 0, 32));
    } else {
        v13 = (uint128_t)as_u32(v3);
    }
    sub_1406e7880(v13, sub_1406e7820(a1));
    sub_1406e7810(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab45eb8 + v2 + 40) + 20));
    v14 = *(ptr_u *)(*(uint64_u *)&g_14ab45eb8 + v2 + 40);
    *(uint32_u *)&g_14ab46200 = v14->f0x4_32;
    *(uint64_u *)&g_14ab46204 = v14->f0x18_64;
    *(uint64_u *)&g_14ab46214 = v14->f0x20_64;
    *(uint32_u *)&g_149aacaf0 = *(uint32_u *)&g_14ab49f2c;
    v15 = (float)(int32_t)(int8_t)v14->f0x30_8;
    *(float_u *)&g_14ab46354 = v15;
    return v15;
}

void sub_141d908d0(void)
{
    void *v1;

    v1 = (void *)sub_1453f67c0();
    VCALL(v1, 16)(v1); return;
}
