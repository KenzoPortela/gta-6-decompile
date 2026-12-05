#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f7fcf0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140129c60.h"
#include "unsorted/140602480.h"
#include "unsorted/1424e5cb0.h"
#include "unsorted/14518c6d0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145a2faf0.h"

uint128_t sub_141f7fcf0(struct s_141f7fcf0_0 *a1, struct s_141f7fcf0_1 *a2, float a3, float a4, uint32_t a5)
{
    float v1, v2, v3, v6, v7, v9;
    void *v4;
    uint128_t v5;
    struct s_141f7fcf0_34 *v8;

    v1 = as_f32(a5);
    v2 = a2->f0x4_f32;
    a2->f0x8_f32 = v2;
    if (a1->f0x10_64 == 0 || a1->f0xec_8 == 0) {
        a2->f0x0_32 = 0;
        v3 = f32_max_x86(f32_fma(v1 * -0.2f, a1->f0x70_f32, v2), 0.0f);
        a2->f0x4_f32 = v3;
        v4 = ((char *)((void *)a2)) + 12;
        v5 = (uint128_t)as_u32(v3);
    } else {
        v6 = a1->f0x70_f32;
        if (v6 > a4) {
            v7 = f32_max_x86(f32_min_x86(v6, a4) * a3, a1->f0x74_f32) - v2;
            if (*(int32_u *)&g_1492e32b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_1492e32b8);
                if (*(uint32_u *)&g_1492e32b8 == -1) {
                    ((struct class_146559500 *)((struct class_146559500 *)&g_1492e3158))->ctor();
                    atexit(sub_1424e5cb0);
                    sub_1455db934(&g_1492e32b8);
                }
            }
            v8 = (struct s_141f7fcf0_34 *)a1->f0x10_64;
            v9 = as_f32((uint32_t)sub_14519cdc0(a1, v7 * *(float_u *)((v8 != NULL ? (uint64_t)v8 : (uint64_t)&g_1492e3158) + 24) / v1));
        } else {
            v9 = a3;
        }
        a2->f0x0_f32 = v9;
        sub_14519c830(a1, a2, v1);
        v5 = sub_145199370(a1, a2, a2->f0xc_32, 0.0f, v1);
        v4 = ((char *)((void *)a2)) + 12;
    }
    *(uint32_u *)v4 = 0;
    return v5;
}
