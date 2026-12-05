#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145464f00.h"
#include "unsorted/140001000.h"
#include "unsorted/14002fb50.h"
#include "unsorted/144f7ac60.h"
#include "unsorted/144fc6580.h"

uint128_t sub_145464f00(struct s_145464f00_0 *a1, void *a2, int32_t a3, int32_t a4)
{
    uint16_t v1, v2;
    int32_t v3, v4, v5, v6, v8;
    uint32_t v7, v9, v16, v24;
    uint128_t v10, v14, v15, v18, v19, v20, v21, v22, v23, v25, v26, v27, v28, v29;
    struct s_145464f00_32 *v11;
    void *v12, *v13;
    float v17;
    uint64_t local_100;
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = a1->f0x68_16;
    local_100 = (uint64_t)a2;
    v2 = a1->f0x98_16;
    v3 = (uint64_t)v1 - 1;
    v4 = v1 <= a4 ? v3 : a4;
    v5 = (uint64_t)v2 - 1;
    v6 = v4 >= v2 ? v5 : v4;
    v7 = ~(a3 >> 31) & a3;
    if ((int32_t)(v6 - v7) < 4) {
        v8 = v6;
        v9 = v7;
        for (;;) {
            if (v8 >= (v3 < v5 ? v3 : v5)) {
                if ((int32_t)v9 < 1) {
                    v9 = 0;
                    break;
                }
                v9 = v9 - 1;
            } else {
                v8 = v8 + 1;
            }
            if ((int32_t)(v8 - v9) > 3) break;
        }
    } else {
        v9 = v7;
        v8 = v6;
    }
    if ((int32_t)v9 > v8) {
        v10 = 0;
    } else {
        v11 = (struct s_145464f00_32 *)a1->f0x8_64;
        v12 = (void *)a1->f0x90_64;
        v10 = 0;
        do {
            v13 = v12 + (uint64_t)v9 * 144;
            if (*(uint8_t *)(v13 + 128) != 1) {
                sub_144f7ac60(local_f8);
            } else {
                v14 = *(uint128_t *)(v13 + 32);
                v15 = *(uint128_t *)((void *)v11 + 112);
                v16 = v11->f0x9c_32;
                local_d8 = *(uint128_t *)(v13 + 16);
                local_c8 = v15;
                local_e8 = v14;
                sub_144fc6580(local_f8, &local_c8, v16, &local_d8, &local_e8);
            }
            v17 = *(float_u *)&local_f8[8];
            if (f32_max_x86(as_f32(as_u32(v17) ^ 0x80000000), v17) >= 0.05f) {
                v18 = v_fsub32x4(*(uint128_t *)(v13 + 32), *(uint128_u *)(v13 + 16));
                v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                v22 = rsqrtps(v21);
                v23 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v21) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v21);
                v10 = v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)local_f8, v10);
            }
            v24 = v9 + 1;
            v9 = v24;
        } while ((uint32_t)(v8 + 1) != v9);
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v10, 0)) & 7) == 0) {
        return sub_144f7ac60(local_100);
    }
    v25 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = rsqrtps(v27);
    v29 = v_fcmp_olt32x4(0, v27) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v10);
    *(uint128_t *)local_100 = v29;
    return v29;
}
