#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d2e660.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1435e9650.h"

void sub_142d2e660(uint64_t a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27;
    uint32_t v6, v10;
    uint64_t v7;
    struct s_142d2e660_32 *v8;
    uint16_t v9;
    bool v11;
    void *v12;
    uint8_t local_b8[116];

    v1 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a3);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    sub_1435ebcc0(local_b8);
    *(uint128_t *)&local_b8[16] = *(uint128_t *)a3;
    *(uint128_t *)&local_b8[32] = v_fcmp_olt32x4(0, v4) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1);
    *(uint64_u *)&local_b8[52] = 0x434800003f800000;
    *(uint16_u *)&local_b8[68] = 257;
    *(uint8_t *)&local_b8[71] = 1;
    *(uint8_t *)&local_b8[73] = 1;
    if ((uint8_t)sub_1435eb390(local_b8) == 0) {
        return;
    }
    v6 = *(uint32_u *)&local_b8[112];
    v7 = (uint64_t)v6 & 0xffff;
    if (v7 == 0xffff || (uint32_t)v7 > 4799) {
        return;
    }
    v8 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v7 << 3) + 3120);
    if (v8 == NULL) {
        return;
    }
    v9 = v8->f0x8_16;
    v10 = v6 >> 16;
    v11 = v8->f0x48_16 != 0;
    if (v10 >= v9 || ((v9 != 0) | v11) == 0) {
        return;
    }
    v12 = (void *)v8->f0x0_64;
    if (v12 != NULL) {
        v13 = *(uint128_t *)a2;
        v14 = *(uint128_u *)(v12 + (uint64_t)v10 * 52);
        v15 = v_fsub32x4(*(uint128_t *)a4, v13);
        v16 = v_fmul32x4(v15, v15);
        v17 = v_fsub32x4(v14, v13);
        v18 = v_fmul32x4(v17, v17);
        v19 = (uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v20 = (uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        if ((v_fcmp_ugt32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_shuffle32x4(v20, v20, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v21 = *(uint128_t *)a3;
            v22 = v_fsub32x4(v21, v13);
            v23 = v_fsub32x4(v21, v14);
            *(uint128_t *)a4 = *(uint128_t *)a2;
            v24 = v_fmul32x4(v22, v22);
            v25 = v_fmul32x4(v23, v23);
            v26 = (uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v27 = (uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_shuffle32x4(v26, v26, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                *(uint128_t *)a4 = v14;
                *(uint128_t *)a3 = *(uint128_t *)a4;
            }
        }
    }
    return;
}
