#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145578420.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1401d75e0.h"
#include "unsorted/144e35310.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_145578420(struct s_145578420_0 *a1, uint32_t a2)
{
    struct s_145578420_33 *v1, *v16;
    void *v2;
    struct s_145578420_34 *v3;
    uint128_t v4, v5, v6, v7, v9, v10, v11, v12, v13, v14, v17, v18, v19, v20, v22, v23, v24, v25, v26,
        v27;
    uint64_t v8, v15, v21, v28, v29;
    uint8_t local_b8[64];
    uint8_t local_78[64];
    uint8_t local_30[16];

    v1 = (struct s_145578420_33 *)a1->f0x0_64;
    if (v1 == NULL) {
        return (uint64_t)a1;
    }
    v2 = (void *)v1->f0x50_64;
    if (v2 != NULL) {
        v3 = *(ptr_u *)*(uint64_u *)v2;
        if (v3 != NULL) {
            if ((v3->f0x31_8 & 1) != 0) {
                if (a1->f0xa8_64 != 0 && a1->f0xb0_32 != 0 && a1->f0xb4_32 != -1) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    sub_144e35310(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776), (void *)a1 + 168, (void *)a1 + 184);
                    v4 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    *(uint128_t *)local_78 = *(uint128_t *)((void *)a1 + 16);
                    v5 = *(uint128_t *)((void *)a1 + 64);
                    v6 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v4, v4);
                    v7 = v_fround_rtz32x4(v_fmul32x4(v6, v5));
                    v8 = v_truncsats32to16x4(v_ftosi_rtz32x4(v7));
                    v9 = v_shuffle32x4(0, *(uint128_u *)((void *)a1 + 32), 4, 5, 6, 3);
                    v10 = v_shuffle32x4(0, *(uint128_u *)((void *)a1 + 48), 4, 5, 6, 3);
                    *(uint128_t *)&local_78[48] = v_shuffle32x4(v_shuffle32x4(v5, v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), v5), 4, 5, 2, 3), ((uint128_t)v8 << 64) | v8, 0, 1, 2, 4);
                    *(uint128_t *)&local_78[16] = v9;
                    *(uint128_t *)&local_78[32] = v10;
                    *(uint128_t *)local_b8 = *(uint128_t *)((void *)a1 + 80);
                    v11 = *(uint128_t *)((void *)a1 + 128);
                    v12 = v_fround_rtz32x4(v_fmul32x4(v11, v6));
                    v13 = v_shuffle32x4(0, *(uint128_u *)((void *)a1 + 96), 4, 5, 6, 3);
                    v14 = v_shuffle32x4(0, *(uint128_u *)((void *)a1 + 112), 4, 5, 6, 3);
                    *(ptr_u *)local_30 = local_78;
                    *(ptr_u *)&local_30[8] = local_b8;
                    v15 = v_truncsats32to16x4(v_ftosi_rtz32x4(v12));
                    *(uint128_t *)&local_b8[48] = v_shuffle32x4(v_shuffle32x4(v11, v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), v11), 4, 5, 2, 3), ((uint128_t)v15 << 64) | v15, 0, 1, 2, 4);
                    *(uint128_t *)&local_b8[16] = v13;
                    *(uint128_t *)&local_b8[32] = v14;
                    v16 = (struct s_145578420_33 *)a1->f0x0_64;
                    a1 = (struct s_145578420_0 *)VCALL(v16, 3)(v16, local_30, a2, 0, 0, 0);
                    return (uint64_t)a1;
                }
            }
        }
    }
    v17 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    *(uint128_t *)local_78 = *(uint128_t *)((void *)a1 + 80);
    v18 = *(uint128_t *)((void *)a1 + 128);
    v19 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v17), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v17, v17);
    v20 = v_fround_rtz32x4(v_fmul32x4(v19, v18));
    v21 = v_truncsats32to16x4(v_ftosi_rtz32x4(v20));
    v22 = v_shuffle32x4(0, *(uint128_u *)((void *)a1 + 96), 4, 5, 6, 3);
    v23 = v_shuffle32x4(0, *(uint128_u *)((void *)a1 + 112), 4, 5, 6, 3);
    *(uint128_t *)&local_78[48] = v_shuffle32x4(v_shuffle32x4(v18, v_fmuladd32x4(v_fneg32x4(v20), u128(0x4200000042000000, 0x4200000042000000), v18), 4, 5, 2, 3), ((uint128_t)v21 << 64) | v21, 0, 1, 2, 4);
    *(uint128_t *)&local_78[16] = v22;
    *(uint128_t *)&local_78[32] = v23;
    *(uint128_t *)local_b8 = *(uint128_t *)((void *)a1 + 16);
    v24 = *(uint128_t *)((void *)a1 + 64);
    v25 = v_fround_rtz32x4(v_fmul32x4(v24, v19));
    v26 = v_shuffle32x4(0, *(uint128_u *)((void *)a1 + 32), 4, 5, 6, 3);
    v27 = v_shuffle32x4(0, *(uint128_u *)((void *)a1 + 48), 4, 5, 6, 3);
    v28 = v_truncsats32to16x4(v_ftosi_rtz32x4(v25));
    *(uint128_t *)&local_b8[48] = v_shuffle32x4(v_shuffle32x4(v24, v_fmuladd32x4(v_fneg32x4(v25), u128(0x4200000042000000, 0x4200000042000000), v24), 4, 5, 2, 3), ((uint128_t)v28 << 64) | v28, 0, 1, 2, 4);
    *(uint128_t *)&local_b8[16] = v26;
    *(uint128_t *)&local_b8[32] = v27;
    v29 = *(uint64_u *)(v1->f0x0_64 + 16);
    if (v29 != (uint64_t)class_1466236a0__vf2) {
        a1 = (struct s_145578420_0 *)((fn_t)v29)(v1, local_b8, local_78, a2, 0, 0, 0);
    } else {
        a1 = (struct s_145578420_0 *)class_1466236a0__vf2((struct class_1466236a0 *)v1, local_b8, local_78, a2, 0, __noarg, 0);
    }
    return (uint64_t)a1;
}
