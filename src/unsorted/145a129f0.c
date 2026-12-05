#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a129f0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140014650.h"
#include "unsorted/1410bee90.h"
#include "unsorted/1412eab00.h"
#include "unsorted/1417773b0.h"
#include "unsorted/141b7ea50.h"
#include "unsorted/142f791f0.h"
#include "unsorted/142fc37b0.h"
#include "unsorted/144dd5cf0.h"
#include "unsorted/14549f490.h"

void sub_145a129f0(struct class_1463b0070 *a1)
{
    uint128_t v1;

    ((void (*)(FD_ANYARGS))sub_141b7ea50)(a1,   &v1);
    sub_145a12a40(a1, sub_1412eab00(a1, 1, 1), f32_max_x86(0.0f, as_f32((uint32_t)v1)), 1.0f); return;
}

void sub_145a12a40(struct class_1463b0070 *a1, struct s_145a12a40_1 *a2, float a3, float a4)
{
    uint64_t v1, v2, v5, v6, v12, v13;
    struct s_145a12a40_32 *v3;
    uint32_t v4, v10;
    struct s_145a12a40_33 *v7;
    int32_t v8, v9, v11, v14, v15;
    uint8_t local_88[44];

    v1 = a1->f0x158_64;
    if (((uint8_t)v1 & 0x40) != 0) {
        return;
    }
    v2 = v1 | 0x40;
    a1->f0x158_64 = v2;
    v3 = (struct s_145a12a40_32 *)a1->f0x10_64;
    if (v3 == NULL || a2 == NULL || v3->f0x30_8 != 3) {
        return;
    }
    v4 = a1->f0x3a4_32;
    v5 = sub_141778ed0(v2, v4);
    v6 = sub_141778eb0(v2, v4);
    *(uint64_u *)local_88 = a2->f0x40_64;
    *(uint64_u *)&local_88[8] = 0xffffffff;
    *(uint64_u *)&local_88[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_88[24] = 0;
    *(float_u *)&local_88[32] = f32_max_x86(0.0f, a3);
    *(float_u *)&local_88[36] = f32_min_x86(1.0f, a4);
    *(uint32_u *)&local_88[40] = 0x219926c6;
    sub_144dd6e40(local_88);
    v7 = *(ptr_u *)local_88;
    v8 = *(uint32_u *)&local_88[8];
    v9 = v7->f0x1c_32 & 0x7fffffff;
    if (((v8 >= v9) | (v8 < *(int32_u *)&local_88[16])) != 0) {
        return;
    }
    v10 = v8;
    v11 = v9;
    for (;;) {
        v12 = v7->f0x20_64;
        if (((v12 == 0xffffffffffffffe0 - (uint64_t)v7) | (v12 == 1)) != 0) break;
        v13 = v12 + (uint64_t)&v7->f0x20_64;
        if (v13 != 0) {
            sub_142f7b630(v3, v13 + (uint64_t)(uint32_t)((int32_t)(v10 + *(uint32_u *)&local_88[12]) % v11) * 80, v5, v6, 1, 1);
        }
        sub_14549f490(local_88);
        v7 = *(ptr_u *)local_88;
        v14 = *(uint32_u *)&local_88[8];
        v15 = v7->f0x1c_32 & 0x7fffffff;
        if (((v14 >= *(int32_u *)&local_88[16]) & (v14 < v15)) == 0) break;
        v10 = v14;
        v11 = v15;
    }
    return;
}
