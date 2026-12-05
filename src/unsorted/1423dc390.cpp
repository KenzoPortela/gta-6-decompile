#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423dc390.h"
#include "unsorted/1402b5ac0.h"
#include "unsorted/144ea72a0.h"

uint128_t class_1466dfc30::vf30(void *a2, void *a3, void *a4, uint32_t a5)
{
    int32_t v1;
    uint128_t v2, v3, v4, v5, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint64_t v6;
    void *v7;
    uint8_t local_c8[64];

    v1 = a5;
    v2 = sub_144ea79f0(((struct class_1466d3c90 *)(this)), local_c8);
    if (v1 >= 1) {
        v2 = *(uint128_t *)local_c8;
        v3 = *(uint128_t *)&local_c8[16];
        v4 = *(uint128_t *)&local_c8[32];
        v5 = *(uint128_t *)&local_c8[48];
        v6 = 0;
        do {
            v7 = ((char *)(a2)) + v6;
            v8 = *(uint32_u *)v7;
            v9 = *(uint32_u *)(((char *)(v7)) + 4);
            v10 = *(uint32_u *)(((char *)(v7)) + 8);
            v11 = *(uint128_t *)v7;
            v12 = v_select32x4(v_fcmp_olt32x4(0, v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)this)) + 96), v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)this)) + 80), v_fmul32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)this)) + 64))))), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v13 = (uint32_t)v12;
            v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
            v15 = v_shuffle32x4(v12, v12, 1, 1, 5, 5);
            v16 = v_shuffle32x4(v12, v12, 2, 2, 6, 6);
            v17 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v16, v4, v_fmuladd32x4(v15, v3, v_fmuladd32x4(v14, v2, v5))), v11), 0, 0, 1, 2, 7);
            v18 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v4), v16, v_fneg32x4(v_fmuladd32x4(v3, v15, v_fmuladd32x4(v2, v14, v_fneg32x4(v5))))), v11), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v20 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            *(uint128_t *)(((char *)(a3)) + v6) = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            *(uint128_t *)(((char *)(a4)) + v6) = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v6 = v6 + 16;
        } while ((uint64_t)(uint32_t)v1 << 4 != v6);
    }
    return v2;
}
