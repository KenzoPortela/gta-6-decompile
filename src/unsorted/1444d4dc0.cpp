#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444d4dc0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140007b80.h"
#include "unsorted/140049600.h"
#include "unsorted/14004c030.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14020c490.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/1405c6480.h"
#include "unsorted/140a725b0.h"
#include "unsorted/1413214e0.h"
#include "unsorted/1418b5bc0.h"
#include "unsorted/141a5f680.h"
#include "unsorted/1438d0770.h"
#include "unsorted/14526e340.h"

void sub_1444d4dc0(struct s_1444d4dc0_0 *a1, uint128_t a2, uint8_t a3)
{
    uint64_t v1, v2, v5, v6, v8, v9, v10, v12, v19, v20, v21, v23;
    struct s_141322380_1 *v3;
    float v4;
    struct s_1444d4dc0_32 *v7;
    bool v11, v22;
    void *v13, *v14, *v15, *v16, *v17, *v24, *v25;
    struct s_1444d4dc0_33 *v18;
    uint8_t local_58[16];
    uint128_t local_48;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_58 = v1;
    *(uint64_u *)&local_58[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_141322380_1 *)sub_14526e340(((struct s_1404372d0_0 *)(local_58)));
    if (v3 == NULL) {
        return;
    }
    v4 = as_f32((uint32_t)a2) + -40000.0f;
    if (0.1f >= f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4)) {
        v5 = *(uint64_u *)&g_146df5b88;
        v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
        *(uint64_u *)&g_146df5b88 = v6;
        a2 = insert128(__clobbered_xmm3, as_u32((float)(int32_t)((uint32_t)v6 & 0x7fff) * 0.00019175345f), 0, 32);
    }
    sub_141322380(((struct s_140341340_1 *)(local_58)), v3);
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v8 = v7->f0x20_64;
    for (;;) {
        if ((uint32_t)v8 == 0x1fffe) break;
        v9 = (uint64_t)(uint32_t)v8 << 2;
        v10 = v7->f0x20_64;
        v11 = v8 == v10;
        v7->f0x20_64 = v11 ? (*(uint32_u *)(v7->f0x28_64 + v9) & 0x1ffff) | (v8 & 0xffffffff00000000) : v10;
        if (v8 == v10) {
            v7->f0x10_32 = v7->f0x10_32 + 1;
            v12 = v7->f0x28_64 + v9;
            *(uint32_u *)v12 = *(uint32_u *)v12 | v7->f0x30_32;
            v13 = (void *)v7->f0x0_64;
            if (v13 == NULL) break;
            v14 = ((char *)(v13)) + v7->f0x8_32 * (uint32_t)v8;
            if (v7->f0x18_64 != 0) {
                sub_14004c030(v7, v14);
            }
            ((struct class_14651ad40 *)((struct class_14651ad40 *)v14))->ctor(((struct s_14040bfb0_1 *)(local_58)), a2, 1, 0x3f000000, 1, 0);
            if ((a3 & 1) != 0) {
                sub_1438d0770(((struct class_14651ad40 *)(v14)));
            }
            if ((a3 & 2) != 0) {
                v15 = ((char *)(v14)) + 681;
                *(uint8_t *)v15 = *(uint8_t *)v15 | 0x80;
            }
            if ((a3 & 4) != 0) {
                v16 = ((char *)(v14)) + 682;
                *(uint8_t *)v16 = *(uint8_t *)v16 | 4;
            }
            if ((a3 & 8) != 0) {
                v17 = ((char *)(v14)) + 682;
                *(uint8_t *)v17 = *(uint8_t *)v17 | 8;
            }
            v18 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v19 = v18->f0x20_64;
            for (;;) {
                if ((uint32_t)v19 == 0x1fffe) break;
                v20 = (uint64_t)(uint32_t)v19 << 2;
                v21 = v18->f0x20_64;
                v22 = v19 == v21;
                v18->f0x20_64 = v22 ? (*(uint32_u *)(v18->f0x28_64 + v20) & 0x1ffff) | (v19 & 0xffffffff00000000) : v21;
                if (v19 == v21) {
                    v18->f0x10_32 = v18->f0x10_32 + 1;
                    v23 = v18->f0x28_64 + v20;
                    *(uint32_u *)v23 = *(uint32_u *)v23 | v18->f0x30_32;
                    v24 = (void *)v18->f0x0_64;
                    if (v24 == NULL) break;
                    v25 = ((char *)(v24)) + v18->f0x8_32 * (uint32_t)v19;
                    if (v18->f0x18_64 != 0) {
                        sub_14004c030(v18, v25);
                    }
                    ((struct class_146519000 *)((struct class_146519000 *)v25))->ctor(0, 0, 0, 0, ((uint64_t)(v14)));
                    local_48 = *(uint128_u *)a1;
                    sub_141a5f680(((struct s_141322e40_0 *)(&local_48)), ((struct s_1400016d0_33 *)(v25)), 251, 0.0, 0, 0, 0, 0, 0);
                    return;
                }
                v19 = v22 ? v19 : v21;
            }
            __trap("bp");
        }
        v8 = v11 ? v8 : v10;
    }
    __trap("bp");
}
