#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145729190.h"
#include "unsorted/14012d480.h"
#include "unsorted/1415b6fe0.h"

int8_t sub_145729190(struct s_145729190_0 *a1, void *a2, struct s_145729190_2 *a3)
{
    uint128_t v1, v3, v4, v5, v9;
    uint8_t v2, v11;
    uint64_t v6, v22;
    bool v7, v8, v13;
    uint32_t v10, v12, v14, v15, v16, v17, v18, v19, v20, v21;

    v1 = v_fdiv32x4(v_fmuladd32x4(v_fround_rdn32x4(v_fmul32x4(u128(0x42c8000042c80000, 0x42c8000042c80000), *(uint128_u *)a2)), u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a), (uint128_t)a1->f0x0_64) ^ u128(0x8000000080000000, 0x8000000080000000), (uint128_t)a1->f0x10_64);
    v2 = (uint8_t)((uint32_t)v_fcmp_ole32x4(0, v1) & (uint32_t)v_fcmp_ole32x4(0, v_shuffle32x4(v1, v1, 1, 1, 3, 3))) & 1;
    if (v2 == 0) {
        return v2;
    }
    v3 = v_ftosi_rtz32x4(v1);
    v4 = v3 | (v_ftosi_rtz32x4(v_fsub32x4(v1, u128(0x4f0000004f000000, 0x4f0000004f000000))) & v_ashr32x4(v3, 31));
    v5 = v_fcmp_ugt32x4(0, v_fadd32x4(v1, u128(0xbf800000bf800000, 0xbf800000bf800000))) | v_add32x4(v4, u128(0xffffffffffffffff, 0xffffffffffffffff));
    v6 = a1->f0x8_64;
    v7 = (uint32_t)v5 == -1;
    v8 = (uint32_t)(v5 >> 32) == -1;
    v9 = v_fcmp_uge32x4(v_fadd32x4(v1, u128(0x3f8000003f800000, 0x3f8000003f800000)), (uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2(v6) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000)))) | v_sub32x4(v4, u128(0xffffffffffffffff, 0xffffffffffffffff));
    if ((v8 | v7) != 0) {
        a3->f0x14_32 = 0xffffffff;
        if ((uint32_t)(v5 >> 32) == -1) {
            a3->f0x10_32 = 0xffffffff;
            v10 = 0xffffffff;
            v11 = (uint32_t)v9 == -1;
            goto L_b6;
        }
    } else {
        a3->f0x14_32 = (~v_sext32to64x2(~(uint64_t)v_eq32x4((uint128_t)v6, v_umin32x4((uint128_t)v6, v5))) & u128(0x8000000000000000, 0x8000000000000000)) == 0 ? (uint32_t)v6 * (uint32_t)(v5 >> 32) + (uint32_t)v5 : 0xffffffff;
    }
    v12 = a1->f0x8_32;
    v13 = (uint32_t)v9 == -1;
    v11 = v13;
    a3->f0x10_32 = v12 <= (uint32_t)v4 ? 0xffffffff : (a1->f0xc_32 <= (uint32_t)(v5 >> 32) ? 0xffffffff : v12 * (uint32_t)(v5 >> 32) + (uint32_t)v4);
    if (v8 || v13) {
        v10 = 0xffffffff;
    } else {
        v14 = a1->f0x8_32;
        v10 = v14 <= (uint32_t)v9 ? 0xffffffff : (a1->f0xc_32 <= (uint32_t)(v5 >> 32) ? 0xffffffff : v14 * (uint32_t)(v5 >> 32) + (uint32_t)v9);
        v11 = 0;
    }
L_b6:
    a3->f0xc_32 = v10;
    if (v7) {
        v15 = 0xffffffff;
    } else {
        v16 = a1->f0x8_32;
        v15 = v16 <= (uint32_t)v5 ? 0xffffffff : (a1->f0xc_32 <= (uint32_t)(v4 >> 32) ? 0xffffffff : v16 * (uint32_t)(v4 >> 32) + (uint32_t)v5);
    }
    a3->f0x18_32 = v15;
    if (v11 != 0) {
        v17 = 0xffffffff;
    } else {
        v18 = a1->f0x8_32;
        v17 = v18 <= (uint32_t)v9 ? 0xffffffff : (a1->f0xc_32 <= (uint32_t)(v4 >> 32) ? 0xffffffff : v18 * (uint32_t)(v4 >> 32) + (uint32_t)v9);
    }
    a3->f0x8_32 = v17;
    if (!v7) {
        if ((uint32_t)(v9 >> 32) != -1) {
            v19 = a1->f0x8_32;
            a3->f0x1c_32 = v19 <= (uint32_t)v5 ? 0xffffffff : (a1->f0xc_32 <= (uint32_t)(v9 >> 32) ? 0xffffffff : v19 * (uint32_t)(v9 >> 32) + (uint32_t)v5);
            goto L_1457293c0;
        }
    }
    a3->f0x1c_32 = 0xffffffff;
    if ((uint32_t)(v9 >> 32) == -1) {
        a3->f0x0_32 = 0xffffffff;
        v20 = 0xffffffff;
        a3->f0x4_32 = v20;
        return v2;
    }
L_1457293c0:
    v21 = a1->f0x8_32;
    a3->f0x0_32 = v21 <= (uint32_t)v4 ? 0xffffffff : (a1->f0xc_32 <= (uint32_t)(v9 >> 32) ? 0xffffffff : v21 * (uint32_t)(v9 >> 32) + (uint32_t)v4);
    if ((((uint32_t)(v9 >> 32) == -1) | v11) != 0) {
        v20 = 0xffffffff;
    } else {
        v22 = a1->f0x8_64;
        v20 = (~v_sext32to64x2(~(uint64_t)v_eq32x4((uint128_t)v22, v_umin32x4((uint128_t)v22, v9))) & u128(0x8000000000000000, 0x8000000000000000)) == 0 ? (uint32_t)v22 * (uint32_t)(v9 >> 32) + (uint32_t)v9 : 0xffffffff;
    }
    a3->f0x4_32 = v20;
    return v2;
}
