#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143a8a090.h"
#include "unsorted/140001000.h"
#include "unsorted/14007a980.h"
#include "unsorted/1400bffd0.h"
#include "unsorted/140250850.h"
#include "unsorted/140681530.h"
#include "unsorted/1406815b0.h"
#include "unsorted/1407e9c50.h"
#include "unsorted/141dd5e90.h"
#include "unsorted/1452f0710.h"

int32_t sub_143a8a090(struct s_143a8a090_0 *a1)
{
    struct s_141dd5e90_0 *v1;
    struct s_143a8a090_32 *v2;
    uint64_t v3, v4, v5, v7, v8, v9, v10, v13;
    uint8_t v6, v11;
    void *v12, *v14, *v15, *v16, *v17, *v27, *v28, *v29;
    uint128_t v18, v19, v20, v21, v22, v23, v24, v25, v26;
    uint64_t local_f0;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[32];

    v1 = (struct s_141dd5e90_0 *)VCALL(a1, 53)(a1);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14924f9a0;
        if (v2->f0x30_32 == 2048) {
            return 3;
        }
        v3 = 0x4fe96;
        v4 = 192;
        for (;;) {
            v5 = v2->f0x20_64 + v3;
            v6 = *(uint8_t *)v5;
            *(uint8_t *)v5 = v6 == 0 ? 1 : v6;
            if ((uint8_t)-v6 == 0) {
                v2->f0x30_32 = v2->f0x30_32 + 1;
                break;
            }
            v7 = v4 + 1;
            if (v4 == 2047) {
                v4 = (v7 & 0xffffffffffff0000) | 0xfffe;
                break;
            }
            v3 = v3 + 1696;
            v4 = v7;
        }
        if (v2->f0x30_32 == 2048) {
            return 3;
        }
        v8 = 0x4fe96;
        v9 = 192;
        for (;;) {
            v10 = v2->f0x20_64 + v8;
            v11 = *(uint8_t *)v10;
            *(uint8_t *)v10 = v11 == 0 ? 1 : v11;
            if ((uint8_t)-v11 == 0) break;
            if (v9 == 2047) {
                return 3;
            }
            v8 = v8 + 1696;
            v9 = v9 + 1;
        }
        v2->f0x30_32 = v2->f0x30_32 + 1;
        if ((uint16_t)v4 == 0xfffe) {
            return 3;
        }
        v12 = (void *)v2->f0x20_64;
        v13 = (uint16_t)v9;
        local_f0 = v13;
        v14 = v12 + (uint64_t)(uint16_t)v4 * 1696;
        v15 = v12 + v13 * 1696;
        sub_1406815b0(v14);
        sub_1406815b0(v15);
        v16 = v14 + 1664;
        *(uint64_u *)v16 = *(uint64_u *)v16 | 0x140000000;
        v17 = v15 + 1664;
        *(uint64_u *)v17 = *(uint64_u *)v17 | 0x140000000;
        VCALL(a1, 70)(a1, local_a8, v8, 1);
        v18 = *(uint128_t *)((void *)a1 + 112);
        v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v20 = v_fsub32x4(*(uint128_t *)&local_a8[16], *(uint128_u *)local_a8);
        v21 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)((void *)a1 + 96), v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v18));
        v22 = v_shuffle32x4(v20, v20, 1, 1, 3, 3);
        v23 = v_shuffle32x4(v20, insert128(v22, as_u32(as_f32((uint32_t)v22) * 0.5f), 0, 32), 0, 4, 2, 3);
        v24 = (uint128_t)as_u32(as_f32((uint32_t)v22) * 0.25f);
        v25 = v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 80));
        v26 = atan2f(a1->f0x44_32, a1->f0x54_32);
        v27 = v14 + 672;
        local_b8 = v_fsub32x4(v21, v25);
        local_d8 = v23;
        sub_1407ea160(v27, &local_b8, &local_d8, v26);
        v28 = v15 + 672;
        local_c8 = v_fadd32x4(v21, v25);
        local_e8 = v23;
        sub_1407ea160(v28, &local_c8, &local_e8, v26);
        *(uint8_t *)v16 = *(uint8_t *)v16 | 0x20;
        *(uint32_u *)(v14 + 1316) = 0x4096cbe4;
        *(uint8_t *)v17 = *(uint8_t *)v17 | 0x20;
        *(uint32_u *)(v15 + 1316) = 0x3fc90fdb;
        sub_1452f1170(v14 + 32, v27);
        sub_1452f1170(v15 + 32, v28);
        sub_1452f1180(v14);
        sub_1452f1180(v15);
        sub_141dd5e90(v1, (uint16_t)v4);
        sub_141dd5e90(v1, local_f0);
        v29 = (void *)(*(uint64_u *)&g_14924f9a0 + 32);
        sub_140681530(v29, v14);
        sub_140681530(v29, v15);
        return 1;
    }
    return 0;
}
