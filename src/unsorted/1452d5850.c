#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452d5850.h"
#include "unsorted/140004380.h"
#include "unsorted/14000a040.h"
#include "unsorted/140134770.h"
#include "unsorted/1401412a0.h"
#include "unsorted/140218100.h"
#include "unsorted/1404e0d20.h"
#include "unsorted/1439c6120.h"
#include "unsorted/1439c8950.h"
#include "unsorted/1439f07b0.h"
#include "unsorted/1439f0810.h"
#include "unsorted/1439f0820.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144f7b6a0.h"
#include "unsorted/14525b9f0.h"

uint64_t sub_1452d5850(void)
{
    uint8_t v1;
    uint64_t v2, v8, v11, v12, v15, v17, v18, v19, v20, v23, v25, v26;
    float v3, v4, v5;
    uint32_t v6, v7;
    void *v9, *v13, *v14, *v16, *v21;
    int32_t v10, v22;
    struct s_1452d5850_32 *v24;
    uint8_t local_169[89];
    uint8_t local_110[104];
    uint8_t local_a8[15];
    uint8_t local_99[89];

    v1 = *(uint8_t *)&g_14abbe2e0;
    *(ptr_u *)&local_169[65] = (void *)sub_1439f07b0;
    *(ptr_u *)&local_169[73] = (void *)sub_140004380;
    *(ptr_u *)&local_169[81] = (void *)sub_140004380;
    if (v1 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            v2 = *(uint32_u *)&g_1490c5150;
            goto L_b4;
        }
    }
    v2 = *(uint32_u *)&g_1490c5150;
    if (*(uint32_u *)(g_1490c5164 + v2 * 4112) != 0) {
    L_b4:
        if (*(uint32_u *)(g_1490c5164 + v2 * 4112) != 0) {
            v3 = *(float_u *)&g_14a943774;
            v4 = v3 / *(float_u *)&g_1490c5134 + *(float_u *)&g_1490c5158;
            v5 = f32_fma(v3, *(float_u *)&g_1490c5130, *(float_u *)&g_1490c5154);
            v6 = ~(uint128_t)(uint32_t)-(int32_t)(v4 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v4)), 0, 32);
        } else {
            v5 = 0.0f;
            v6 = 0;
        }
        v7 = *(uint32_u *)&g_146be7818;
        *(float_u *)&g_1490c5154 = v5;
        *(uint32_u *)&g_1490c5158 = v6;
        *(uint32_u *)&g_146be7818 = v2;
        v8 = (uint64_t)v7 * 4112;
        *(uint32_u *)&g_1490c5150 = v7;
        v9 = *(ptr_u *)(g_1490c5168 + v8);
        v10 = *(uint32_u *)(g_1490c5164 + v8);
        if (v10 != 0) {
            v11 = (uint64_t)local_99 & 0xfffffffffffffff0;
            v12 = 0;
            do {
                sub_144ec6720();
                *(ptr_u *)&local_110[80] = (void *)sub_1439f0810;
                *(ptr_u *)&local_110[88] = (void *)sub_140004380;
                *(ptr_u *)&local_110[96] = (void *)sub_140004380;
                sub_14525b9f0(local_a8, local_110);
                v13 = v9 + v12;
                v14 = v13 + 16;
                v15 = *(uint64_u *)v14;
                if (v15 != 0) {
                    sub_144d9c130(v15);
                    *(uint64_u *)v14 = 0;
                }
                v16 = v13 + 24;
                v17 = *(uint64_u *)v16;
                if (v17 != 0) {
                    sub_144d9c130(v17);
                    *(uint64_u *)v16 = 0;
                }
                ((fn_t)*(uint64_u *)&local_99[65])(v11);
                v18 = *(uint64_u *)&local_99[81];
                if (v18 != 0) {
                    ((fn_t)v18)(v11);
                }
                v12 = v12 + 32;
            } while ((uint64_t)((int64_t)v10 << 5) != v12);
            v19 = *(uint32_u *)&g_1490c5150;
        } else {
            v19 = v7;
        }
        *(uint32_u *)(g_1490c5164 + v19 * 4112) = 0;
    }
    v20 = (uint64_t)*(uint32_u *)&g_146be7818 * 4112;
    v21 = *(ptr_u *)(g_1490c5168 + v20);
    v22 = *(uint32_u *)(g_1490c5164 + v20);
    if (v22 == 0) {
        v23 = (uint64_t)sub_140004380;
        v24 = (struct s_1452d5850_32 *)((fn_t)v23)((uint64_t)local_169 & 0xfffffffffffffff0);
        return (uint64_t)v24;
    }
    v25 = 0;
    do {
        v24 = (struct s_1452d5850_32 *)sub_1404e0d20(*(uint32_u *)(v21 + v25));
        v26 = v24->f0x70_64;
        if (v26 != 0) {
            v24 = (struct s_1452d5850_32 *)sub_140134770(v26, 0);
        }
        v25 = v25 + 32;
    } while ((uint64_t)((int64_t)v22 << 5) != v25);
    v23 = *(uint64_u *)&local_169[81];
    if (v23 == 0) {
        return (uint64_t)v24;
    }
    v24 = (struct s_1452d5850_32 *)((fn_t)v23)((uint64_t)local_169 & 0xfffffffffffffff0);
    return (uint64_t)v24;
}
