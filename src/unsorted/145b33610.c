#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b33610.h"
#include "unsorted/140be9480.h"
#include "unsorted/141d61500.h"
#include "unsorted/142ee7970.h"
#include "unsorted/1457230b0.h"

void sub_145b33610(struct class_146398560 *a1)
{
    uint32_t v1, v4;
    float v2;
    uint8_t v3;
    uint128_t v5, v6;
    uint64_t v7, v8, v9;
    uint128_t local_c8;
    uint8_t local_b0[15];
    uint8_t local_a1[33];
    uint8_t local_80[15];
    uint8_t local_71[33];
    uint8_t local_50[15];
    uint8_t local_41[57];

    v1 = a1->f0x284_32;
    if (v1 == 0) {
        v2 = a1->f0x27c_f32 + 1.0f;
    } else {
        v2 = *(float_u *)&g_149e446c8;
    }
    v3 = a1->f0x250_8;
    if (v3 != 0) {
        v4 = 0;
    } else {
        v4 = *(uint32_u *)&g_149e446b0;
    }
    v5 = *(uint32_u *)(v1 == 2 ? (uint64_t)&g_149e446d8 : (uint64_t)&g_149e446b8);
    v6 = *(uint32_u *)(g_149e44698 + (v1 != 2 ? ((uint64_t)((uint32_t)v3 ^ 1) << 3) + 20 : 72));
    *(uint128_u *)&local_71[9] = 0;
    *(uint128_u *)&local_41[33] = 0;
    *(uint64_u *)&local_71[25] = 0;
    *(uint64_u *)&local_a1[25] = 0;
    *(uint64_u *)&local_41[49] = 0;
    *(uint128_u *)&local_a1[9] = 0;
    local_c8 = *(uint128_t *)((void *)a1 + 528);
    sub_1457230b0((void *)a1 + 552, &local_c8, v6, v5, v2, v4, local_50, local_b0, local_80);
    v7 = *(uint64_u *)&local_41[49];
    if (v7 != 0) {
        ((fn_t)v7)((uint64_t)local_41 & 0xfffffffffffffff0);
    }
    v8 = *(uint64_u *)&local_a1[25];
    if (v8 != 0) {
        ((fn_t)v8)((uint64_t)local_a1 & 0xfffffffffffffff0);
    }
    v9 = *(uint64_u *)&local_71[25];
    if (v9 != 0) {
        ((fn_t)v9)((uint64_t)local_71 & 0xfffffffffffffff0);
    }
    return;
}
