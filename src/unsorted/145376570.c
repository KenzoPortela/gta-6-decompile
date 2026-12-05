#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145376570.h"
#include "unsorted/14000a040.h"
#include "unsorted/1400189b0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140202200.h"
#include "unsorted/140434eb0.h"
#include "unsorted/1406c1410.h"
#include "unsorted/1406c1430.h"
#include "unsorted/1406c1450.h"
#include "unsorted/1406c14d0.h"
#include "unsorted/144f7b6a0.h"
#include "unsorted/1451dc340.h"

void sub_145376570(void *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v15, v16, v23, v24;
    void *v2, *v6, *v9, *v10, *v12;
    uint64_t v3, v8, v19;
    uint128_t v4;
    struct s_140434eb0_0 *v5;
    int32_t v7, v17;
    struct s_145376570_36 *v11;
    float v13;
    struct s_145376570_37 *v14;
    struct s_145376570_34 *v18;
    struct s_145376570_35 *v20, *v21;
    struct s_145376570_38 *v22;

    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            sub_1406c1430(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1136), a1);
            a3 = __clobbered_r8;
        }
    }
    v1 = *(uint32_u *)(a1 + 20);
    if (v1 != 0) {
        v2 = NULL;
        for (;;) {
            v3 = (uint64_t)a1 + (uint64_t)v2 + 38;
            *(uint8_t *)v3 = *(uint8_t *)v3 & 0xef;
            v2 = v2 + 16;
            if ((uint64_t)v1 << 4 == (uint64_t)v2) break;
        }
    }
    ((void (*)(FD_ANYARGS))sub_1406c1410)(*(uint8_t *)(a1 + 1416),   &v4);
    v5 = (struct s_140434eb0_0 *)sub_1451dc340(*(uint64_u *)(a1 + 8));
    if (v5 == NULL) {
        v6 = a1 + 164;
        *(float_u *)v6 = f32_max_x86(*(float_u *)v6 - as_f32((uint32_t)v4), 0.0f);
        v7 = *(uint32_u *)(a1 + 1232);
        if (v7 == 0) {
            return;
        }
        v8 = 0;
        do {
            v9 = a1 + v8;
            v10 = v9 + 1064;
            v11 = *(ptr_u *)v10;
            if (v11 == NULL) goto continue_b14;
            v12 = v9 + 1080;
            v13 = as_f32((uint32_t)v4) + *(float_u *)v12;
            *(float_u *)v12 = v13;
            if (!(v13 >= *(float_u *)(v9 + 1024))) goto continue_b14;
            if (*(uint8_t *)(v9 + 1044) == 0) {
                *(uint64_u *)(a1 + 236) = 0;
                v11 = *(ptr_u *)v10;
                if (v11 == NULL) goto continue_b14;
            }
            v14 = (struct s_145376570_37 *)v11->f0x18_64;
            v15 = v11->f0x10_32;
            v11->f0x10_32 = v15 - 1;
            if (v15 == 1) {
                VCALL(v11, 0)(v11, 1);
            }
            if (v14 != NULL) {
                v16 = v14->f0x10_32;
                v14->f0x10_32 = v16 - 1;
                if (v16 == 1) {
                    VCALL(v14, 0)(v14, 1);
                }
            }
            *(uint64_u *)v10 = 0;
        continue_b14:
            v8 = v8 + 72;
        } while ((uint64_t)(((int64_t)v7 << 3) + ((int64_t)v7 << 6)) != v8);
    } else {
        sub_1406c1450(v5, __noarg, a3);
        sub_1406c14d0(v5);
        v17 = *(uint32_u *)(a1 + 1232);
        if (v17 == 0) {
            return;
        }
        v18 = a1 + 1016;
        v19 = ((int64_t)v17 << 3) + ((int64_t)v17 << 6);
        do {
            v20 = (struct s_145376570_35 *)v18->f0x30_64;
            if (v20 == NULL) goto continue_b9;
            sub_140434eb0(v5, v20, v18, (__clobbered_r9 & 0xffffffffffffff00) | 1);
            v21 = (struct s_145376570_35 *)v18->f0x30_64;
            if (v21 == NULL) goto continue_b9;
            v22 = (struct s_145376570_38 *)v21->f0x18_64;
            v23 = v21->f0x10_32;
            v21->f0x10_32 = v23 - 1;
            if (v23 == 1) {
                VCALL(v21, 0)(v21, 1);
            }
            if (v22 != NULL) {
                v24 = v22->f0x10_32;
                v22->f0x10_32 = v24 - 1;
                if (v24 == 1) {
                    VCALL(v22, 0)(v22, 1);
                }
            }
            v18->f0x30_64 = 0;
        continue_b9:
            v18 = (void *)v18 + 72;
            v19 = v19 - 72;
        } while (v19 != 0);
    }
    return;
}
