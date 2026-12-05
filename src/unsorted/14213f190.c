#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14213f190.h"
#include "unsorted/140001000.h"
#include "unsorted/140229980.h"
#include "unsorted/140281040.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144ed25d0.h"

uint64_t sub_14213f190(struct s_14213f190_0 *a1, void *a2, void *a3, void *a4)
{
    uint32_t v1, v8, v22;
    struct s_14213f190_32 *v2;
    struct s_14213f190_33 *v3;
    uint8_t v4, v6, v7;
    uint64_t v5;
    uint16_t v9;
    struct s_14213f190_35 *v10;
    struct s_14213f190_36 *v11;
    bool v12, v15;
    float v13, v14, v17;
    uint128_t v16, v18, v19, v20, v21, v23, v24, v25, v26, v27;
    uint8_t local_78[16];

    *(uint128_t *)a4 = *(uint128_t *)a3;
    v1 = a1->f0x9c_32;
    v2 = (struct s_14213f190_32 *)sub_144dd79f0(v1);
    v3 = (struct s_14213f190_33 *)v2->f0x13b0_64;
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) == 0) {
        v4 = 0;
    } else {
        v4 = (a1->f0xe8_32 & 0x380000) == 0x180000;
    }
    v5 = sub_144ed25d0(v1);
    v6 = (uint8_t)v5 ^ 1;
    if (((v3 == NULL) | v6) == 0) {
        v7 = (v3->f0x2030_8 & 2) >> 1;
    } else {
        v7 = 0;
    }
    v8 = v2->f0x14_32;
    v9 = v8 & 0x10;
    if (v7 == 0 && (v4 | (uint8_t)(v9 >> 4)) == 0) {
        return (v5 & 0xffffffffffffff00) | v6;
    }
    v10 = (struct s_14213f190_35 *)sub_144dd79f0(v1);
    v11 = (struct s_14213f190_36 *)v10->f0x11e8_64;
    if (v11 == NULL || v11->f0x24a0_8 != 1) {
        return (uint64_t)v10;
    }
    if (((uint8_t)v8 & 0x10) == 0) {
        sub_14022bfc0((void *)v11 + 9104, local_78);
        if (!(1.0f > *(float_u *)&local_78[12])) {
            return (uint64_t)v10;
        }
    }
    v10 = (struct s_14213f190_35 *)sub_144da28f0(v1);
    v12 = (uint8_t)(uint64_t)v10 != 0;
    if (v12) {
        v13 = 0.5f;
    } else {
        v13 = 1.5f;
    }
    if (v12) {
        v14 = 1.75f;
    } else {
        v14 = 2.5f;
    }
    v15 = (v7 | (uint8_t)(v9 >> 4)) == 0;
    if (!v15) {
        v13 = 2.0f;
    }
    if (!v15) {
        v14 = 3.5f;
    }
    v16 = *(uint128_t *)a3;
    v17 = v11->f0x2810_f32;
    v18 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = rsqrtps(v20);
    v22 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v20) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v20);
    if (v13 >= v17) {
        v23 = v22;
        v24 = v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)a2);
    } else {
        if (!(v14 > v17)) {
            return (uint64_t)v10;
        }
        v25 = v22;
        v26 = v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), *(uint128_u *)a2);
        v27 = (uint128_t)as_u32((v17 - v13) / (v14 - v13));
        v24 = v_fmuladd32x4(v_fsub32x4(v16, v26), v_shuffle32x4(v27, v27, 0, 0, 0, 0), v26);
    }
    *(uint128_t *)a4 = v24;
    return (uint64_t)v10;
}
