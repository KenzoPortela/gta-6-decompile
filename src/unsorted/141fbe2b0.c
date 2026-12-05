#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fbe2b0.h"
#include "unsorted/1401808c0.h"
#include "unsorted/140950df0.h"
#include "unsorted/140c192b0.h"
#include "unsorted/1413cac80.h"
#include "unsorted/1413cace0.h"

uint64_t sub_141fbe2b0(struct s_1413cace0_0 *a1, struct s_141fbe2b0_1 *a2, struct s_141fbe2b0_2 *a3)
{
    uint32_t v1, v6, v7, v11;
    uint64_t v2, v5, v9;
    float v3;
    uint8_t v4;
    void *v8, *v10;
    uint8_t local_60[8];

    v1 = a3->f0x0_32;
    if (v1 != 0) {
        v2 = sub_1413cac80(*(uint64_u *)&g_14999aa00, *(uint16_u *)&g_14999aa08, v1);
        if (v2 == 0) {
            v3 = -1.0f;
            v4 = 0;
        } else {
            v2 = sub_141fbe2b0(a1, local_60, v2);
            v5 = *(uint64_u *)local_60;
            a2->f0x0_64 = v5;
            v3 = as_f32((uint32_t)v5);
            v4 = v5 >> 32;
        }
    } else {
        v3 = -1.0f;
        v4 = 0;
        v2 = v1;
    }
    v6 = a3->f0xc_32;
    if (v6 == 0) {
        v7 = as_u32(v3);
    } else {
        v8 = (void *)a3->f0x10_64;
        v9 = 0;
        do {
            v10 = *(ptr_u *)(v8 + v9);
            v2 = VCALL(v10, 20)(v10);
            if (((uint8_t)v2 & 8) != 0) {
                sub_1413cace0(a1, v10, 0);
                VCALL(v10, 21)(v10, local_60);
                v11 = *(uint32_u *)&local_60[4];
                v3 = f32_max_x86(v3, *(float_u *)local_60);
                v2 = v4;
                v4 = (int8_t)v4 < (int8_t)v11 ? (uint32_t)v4 : v11;
            }
            v9 = v9 + 8;
        } while ((uint64_t)v6 << 3 != v9);
        v7 = as_u32(v3);
    }
    a2->f0x0_32 = v7;
    a2->f0x4_8 = v4;
    return v2;
}
