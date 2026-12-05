#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141471d30.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140006180.h"
#include "unsorted/1402094f0.h"
#include "unsorted/14021f800.h"
#include "unsorted/14021fda0.h"
#include "unsorted/14023cba0.h"
#include "unsorted/14045ca60.h"
#include "unsorted/140465670.h"
#include "unsorted/1405db320.h"
#include "unsorted/140aff870.h"
#include "unsorted/140ed2e60.h"
#include "unsorted/144529550.h"
#include "unsorted/1448683e0.h"
#include "unsorted/144d9fbe0.h"
#include "unsorted/144f3cc90.h"
#include "unsorted/144f857b0.h"
#include "unsorted/145024b40.h"
#include "unsorted/1455d4110.h"
#include "unsorted/1455db8cc.h"

void sub_141471d30(void *a1, uint32_t a2, uint32_t a3, uint128_t a4, uint32_t a5, uint8_t a6)
{
    uint32_t v1, v2, v3, v6, v9, v13, v14, v23, v25, v27;
    bool v4, v24, v29, v33;
    uint64_t v5, v11, v12, v19, v20, v21, v22;
    uint128_t v7, v15, v16, v17, v18;
    float v8;
    struct s_141471d30_33 *v10;
    int64_t v26, v28, v30, v31, v32;
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint128_t local_398;
    uint128_t local_388;
    uint64_t local_370;
    uint8_t local_359[89];
    uint8_t local_2f1[89];
    uint8_t local_298[104];

    if ((uint8_t)sub_144f862f0() != 0) {
        return;
    }
    v1 = a5;
    v2 = *(uint32_u *)&g_14a9ecef0;
    for (;;) {
        if ((v2 & 0x10000ff) == 0) {
            v3 = *(uint32_u *)&g_14a9ecef0;
            v4 = v2 == v3;
            *(uint32_u *)&g_14a9ecef0 = v4 ? v2 | 0x1000000 : v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            v5 = a2;
            v6 = *(uint32_u *)&g_14abbef40;
            v7 = sub_144d9ff70(g_149e8d7f0 + v5 * 56, 0.0);
            v8 = as_f32((uint32_t)v7) * as_f32((uint32_t)a4);
            if (a2 - 5 <= 0xfffffffd) {
                v9 = *(uint32_u *)(g_149e8d7d4 + (v5 << 2));
                local_3a8 = *(uint128_t *)a1;
                v10 = (struct s_141471d30_33 *)sub_1455d4110(&local_3a8, a2, (uint8_t)a3, 1, v9);
                if (v10 == NULL) {
                    local_388 = *(uint128_t *)a1;
                    v10 = (struct s_141471d30_33 *)sub_14486c520(&local_388, a2, (uint8_t)a3, a4);
                    if (v10 == NULL) goto L_b21;
                }
                v10->f0x2c_32 = v6;
                v10->f0x24_32 = a4;
                v10->f0x28_32 = v1;
                *(uint128_t *)((void *)v10 + 16) = v_shuffle32x4(*(uint128_t *)a1, insert128(v7, as_u32(v8), 0, 32), 0, 1, 2, 4);
            }
        L_b21:
            if (a6 != 0) {
                sub_140465670(&g_14a9ecef0);
                return;
            }
            v11 = v5 << 2;
            v12 = v11 + (uint64_t)g_14a9ed750;
            v13 = *(uint32_u *)v12;
            v14 = v6 - v13;
            if (v14 >= 501) {
                *(uint32_u *)(g_14a9ed7e0 + v11) = -(int32_t)(v13 == 0) | v14;
            }
            *(uint32_u *)v12 = v6;
            *(uint128_t *)(g_14a9ed780 + (v5 << 4)) = *(uint128_t *)a1;
            v15 = *(uint128_t *)a1;
            local_3b8 = v15;
            sub_144f3ce30(&local_398, &local_3b8);
            v16 = v_fsub32x4(local_398, v15);
            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            if (!(v8 * v8 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))))) {
                sub_140465670(&g_14a9ecef0);
                return;
            }
            *(uint32_u *)(g_14a9ed768 + v11) = *(uint32_u *)&g_14abbef40;
            if (a2 != 1) {
                sub_140465670(&g_14a9ecef0);
                return;
            }
            sub_14452f240(*(uint64_u *)&g_14ab73228 + 352, (uint8_t)a3);
            *(v256_u *)&local_298[25] = v256(0, 0, 0, 0);
            *(v256_u *)local_298 = v256(0, 0, 0, 0);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v19 = *(uint64_u *)&g_14ab76e30;
            *(uint64_u *)&local_298[88] = 0x20000006d;
            *(uint128_t *)&local_298[64] = 0;
            *(uint64_u *)&local_298[80] = 0;
            *(uint32_u *)&local_298[60] = 0x100000;
            *(uint64_u *)&local_298[96] = v19;
            *(uint128_t *)&local_298[32] = *(uint128_t *)a1;
            *(uint32_u *)&local_298[52] = 0;
            local_370 = (uint64_t)&g_1466dea50;
            *(ptr_u *)&local_359[65] = (void *)sub_14486c5c0;
            *(ptr_u *)&local_359[73] = (void *)sub_140004380;
            *(ptr_u *)&local_359[81] = (void *)sub_140004380;
            *(uint128_u *)&local_2f1[65] = 0;
            *(uint64_u *)&local_2f1[81] = 0;
            sub_145024b40(local_298, &local_370);
            local_370 = (uint64_t)&g_1466dea50;
            v20 = *(uint64_u *)&local_2f1[81];
            if (v20 != 0) {
                ((fn_t)v20)((uint64_t)local_2f1 & 0xfffffffffffffff0);
            }
            v21 = *(uint64_u *)&local_359[81];
            if (v21 != 0) {
                ((fn_t)v21)((uint64_t)local_359 & 0xfffffffffffffff0);
            }
            sub_140465670(&g_14a9ecef0);
            return;
        }
        v22 = v2;
        v23 = *(uint32_u *)&g_14a9ecef0;
        v24 = v2 == v23;
        *(uint32_u *)&g_14a9ecef0 = v24 ? v2 + 0x10000 : v23;
        if (v2 != v23) {
            v2 = v24 ? v22 : (uint64_t)v23;
            continue;
        }
        v25 = ((uint32_t)*(uint64_u *)&g_14a9ecf00 >> 7) & 0xffffff;
        v26 = *(uint64_u *)&g_14a9ecf00;
        v27 = v25;
        while (v27 != 0) {
            if (v26 < 4294967296) {
                pause();
                v26 = *(uint64_u *)&g_14a9ecf00;
            } else {
                v28 = *(uint64_u *)&g_14a9ecf00;
                v29 = v26 == v28;
                *(uint64_u *)&g_14a9ecf00 = v29 ? v26 + -4294967296 : v28;
                v30 = v29 ? v26 : v28;
                if (v26 == v30) goto L_b17;
                v26 = v30;
            }
            v27 = v27 - 1;
        }
        v31 = *(uint64_u *)&g_14a9ecf00;
        do {
            *(uint64_u *)local_298 = v31;
            for (; v31 <= 4294967295; v31 = *(uint64_u *)local_298) {
                if ((uint8_t)sub_140006180(&g_14a9ecf00, 1, local_298) != 0) goto L_b17;
            }
            v32 = *(uint64_u *)&g_14a9ecf00;
            v33 = v31 == v32;
            *(uint64_u *)&g_14a9ecf00 = v33 ? v31 + -4294967296 : v32;
            v31 = v33 ? v31 : v32;
        } while (*(uint64_u *)local_298 != (uint64_t)v31);
    L_b17:
        v2 = v22;
    }
}
