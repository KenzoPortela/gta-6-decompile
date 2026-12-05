#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144bff410.h"
#include "unsorted/140001000.h"
#include "unsorted/14001ae10.h"
#include "unsorted/1401175d0.h"
#include "unsorted/1406dd5e0.h"
#include "unsorted/1411e2ba0.h"
#include "unsorted/144da3550.h"
#include "unsorted/145efb3e0.h"

void sub_144bff410(uint64_t a1, struct s_144bff410_1 *a2, void *a3, uint32_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38;
    uint8_t local_c0[16];
    uint128_t local_a8;
    uint8_t local_98[48];

    ((struct class_1463cdd30 *)((struct class_1463cdd30 *)local_c0))->ctor(a1);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_c0[8]) != 0) {
        sub_1406dd980(((struct class_14670d520 *)(local_c0)), ((struct s_140006c10_32 *)(local_98)));
        v1 = *(uint128_t *)local_98;
        v2 = *(uint32_u *)&local_98[12];
        v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
        v4 = *(uint128_t *)&local_98[32];
        v5 = *(uint128_t *)&local_98[16];
        v6 = v_fadd32x4(v1, v1);
        v7 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
        v8 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
        v9 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
        v10 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
        v11 = v_fmuladd32x4(v8, v6, v_fmul32x4(v9, v3));
        v12 = v_fmuladd32x4(v_fneg32x4(v3), v10, v_fmul32x4(v7, v6));
        v13 = v_fmuladd32x4(v_fneg32x4(v10), v8, v_fneg32x4(v_fmuladd32x4(v7, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v14 = v_fmul32x4(v_shuffle32x4(v12, v_shuffle32x4(v13, v11, 0, 5, 2, 3), 4, 5, 2, 3), v4);
        v15 = v_fmul32x4(v_shuffle32x4(v11, v_shuffle32x4(v12, v13, 0, 5, 2, 3), 4, 5, 2, 3), v4);
        v16 = v_fmul32x4(v_shuffle32x4(v13, v_shuffle32x4(v11, v12, 0, 5, 2, 3), 4, 5, 2, 3), v4);
        v17 = v_shuffle32x4(v_shuffle32x4(v14, v15, 4, 5, 2, 3), v16, 0, 5, 2, 3);
        v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v19 = v_shuffle32x4(v17, v17, 1, 2, 4, 4);
        v20 = v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v5);
        a2->f0x0_64 = v20;
        a2->f0x8_32 = (uint32_t)(v20 >> 64);
        v21 = v_shuffle32x4(v16, v_shuffle32x4(v14, v15, 0, 5, 2, 3), 4, 5, 2, 3);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 6), v_shuffle32x4(v21, v21, 1, 2, 4, 5));
        v23 = v_fadd32x4(v22, v_shuffle32x4(v21, v21, 0, 1, 6, 4));
        v24 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v21, v22), v23, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v25 = rsqrtps(v24);
        v26 = v_shuffle32x4(v15, v15, 1, 1, 5, 5);
        v27 = v_shuffle32x4(v16, v16, 2, 2, 6, 6);
        v28 = v_shuffle32x4(v_shuffle32x4(v15, v16, 4, 5, 2, 3), v14, 2, 0, 5, 4);
        v29 = (uint32_t)v14;
        v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
        v31 = v_fadd32x4(v19, v28);
        v32 = v_fsub32x4(v28, v19);
        v33 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v34 = v_shuffle32x4(v31, v32, 1, 0, 4, 6);
        v35 = v_shuffle32x4(v31, v32, 0, 5, 2, 3);
        v36 = (uint32_t)v33;
        v37 = (uint32_t)v_fcmp_olt32x4(0, v23);
        local_a8 = v_select32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v33, v33, 3, 3, 7, 7), v_shuffle32x4(v32, v24, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v30, v27) & v_fcmp_olt32x4(v26, v27), v_fmul32x4(v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_shuffle32x4(v34, v24, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v30, v26), v_fmul32x4(v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v35, v35, 1, 2), v24, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v31, v34, 0, 2, 4, 6), v24, 4, 1, 2, 3), v_shuffle32x4(v36, v36, 0, 0, 0, 0)))));
        ((__regs_t (*)(FD_ANYARGS))sub_145efb3e0)(&local_a8, a4,   &v38);
        *(uint128_t *)a3 = v38;
    }
    return;
}

void sub_144bff680(void *a1)
{
    struct s_144bff680_32 *v1;
    uint64_t v2, v4, v5;
    struct s_144bff680_33 *v3;
    uint64_t local_8;

    v1 = ((struct s_144bff680_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_144bff680_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_144bff680_32 *)(*(ptr_u *)a1));
            v3 = (struct s_144bff680_33 *)local_8;
        }
    }
    sub_144bff410(v3->f0x10_64, ((struct s_14001b020_1 *)(v1->f0x8_64)), ((void *)(v1->f0x10_64)), v1->f0x18_32);
    return;
}
