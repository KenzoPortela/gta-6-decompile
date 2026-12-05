#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454ba7a0.h"
#include "unsorted/14005b600.h"
#include "unsorted/1401338a0.h"
#include "unsorted/14013e510.h"
#include "unsorted/1403930b0.h"
#include "unsorted/1407951a0.h"
#include "unsorted/140bfca20.h"
#include "unsorted/140d28ef0.h"
#include "unsorted/140d28f20.h"
#include "unsorted/140d29130.h"
#include "unsorted/140d292c0.h"
#include "unsorted/140d29520.h"
#include "unsorted/1414a2700.h"
#include "unsorted/144da3550.h"
#include "unsorted/144da3570.h"
#include "unsorted/144fe7070.h"
#include "unsorted/1451ec740.h"
#include "unsorted/1452b43a0.h"

void sub_1454ba7a0(void)
{
    uint64_t v1, v2, v7, v9, v23, v24, v25;
    struct s_1454ba7a0_32 *v3;
    int32_t v4;
    uint16_t v5;
    uint32_t v6, v21, v27, v28, v29;
    void *v8, *v10, *v11, *v22;
    uint8_t v12, v26;
    uint128_t v13, v14, v15, v16, v17, v18, v19, v20;
    uint32_t local_d4;
    uint8_t local_d0[17];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if ((uint8_t)sub_144fe7070() == 0) {
        return;
    }
    v1 = sub_1451ed070();
    sub_144da3570(local_d0);
    v2 = sub_144da3550(*(uint64_u *)&local_d0[8]);
    v3 = *(ptr_u *)&g_14a04ec10;
    v4 = v3->f0xc_32;
    if (v4 < 1) {
        return;
    }
    v5 = 0;
    v6 = 0;
    do {
        v7 = v5;
        v8 = (void *)v3->f0x0_64;
        if (((v8 == NULL) | ((~*(uint32_u *)(v3->f0x28_64 + (v7 << 2)) & v3->f0x30_32) != 0)) != 0) goto continue_b5;
        v9 = v3->f0x8_32 * v6;
        v10 = v8 + v9;
        v11 = v10 + 3224;
        if (*(uint32_u *)v11 != 0 || *(uint32_u *)(v10 + 3228) == 0) {
            if (*(uint8_t *)(*(uint64_u *)&g_14a15a2c0 + v7) == 0) {
                if (*(uint8_t *)(*(uint64_u *)&g_14a15a2c8 + v7) != 1) goto continue_b5;
            }
            v12 = 0;
        } else {
            v12 = 1;
        }
        if (((uint8_t)v2 | (uint8_t)v1) != 0) {
            v13 = u128(0x44fa000044fa0000, 0x44fa000044fa0000);
        } else {
            v14 = *(uint32_u *)(v10 + 3180);
            v13 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
        }
        if (v12 == 0 && *(uint8_t *)(*(uint64_u *)&g_14a15a2c0 + v7) == 0) {
            local_a8 = *(uint128_t *)*(uint64_u *)(v10 + 3112);
            local_b8 = v13;
            if ((uint32_t)sub_140d29130(&local_a8, &local_b8, &g_146516580, 1, 1) == 5) goto continue_b5;
            sub_140bfca20(v6);
        }
        if ((uint8_t)v1 != 0) {
            v15 = *(uint128_t *)(v10 + 3088);
            v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = rsqrtps(v18);
            v20 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v18) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v18);
            local_78 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
            local_88 = *(uint128_t *)*(uint64_u *)(v10 + 3112);
            local_98 = v13;
            if ((uint32_t)sub_140d29130(&local_88, &local_98, &local_78, 0, 1) == 5) goto continue_b5;
        }
        if (*(uint32_u *)v11 == 0) {
            v21 = *(uint32_u *)&g_14a15abf4;
            if (v21 != 0) {
                v22 = (void *)g_14a15abf8;
                v23 = (uint64_t)v21 << 1;
                for (;;) {
                    if (*(uint16_u *)v22 == v5) {
                        v24 = v21 - 1;
                        v25 = (v24 << 1) + (uint64_t)g_14a15abf8;
                        if (v25 != (uint64_t)v22) {
                            *(uint16_u *)v22 = *(uint16_u *)v25;
                            v24 = *(uint32_u *)&g_14a15abf4 - 1;
                        }
                        *(uint32_u *)&g_14a15abf4 = v24;
                        break;
                    }
                    if (v23 == 2) break;
                    v22 = v22 + 2;
                    v23 = v23 - 2;
                }
            }
        }
        v26 = *(uint8_t *)(*(uint64_u *)&g_14a15a2c0 + v7);
        sub_140d29520(v10, 1);
        if (v26 != 1) goto continue_b5;
        sub_140d28ef0(*(uint32_u *)(v10 + 3176), v6);
        sub_1452b6580(local_d0, v10);
        v27 = *(uint32_u *)local_d0;
        local_d4 = v27;
        sub_140d292c0(local_d0, &local_d4);
        if (*(uint8_t *)&local_d0[16] == 1) {
            v28 = *(uint32_u *)&local_d0[12];
            *(uint32_u *)((uint64_t)(v28 >> 4) * 80 + *(uint64_u *)local_d0 + ((uint64_t)(v28 & 0xf) << 2) + 16) = v27;
        }
        sub_140d28f20(v10);
    continue_b5:
        v29 = (uint32_t)v5 + 1;
        v5 = v29;
        v6 = (uint16_t)v29;
    } while (v4 > (uint16_t)v29);
    return;
}
