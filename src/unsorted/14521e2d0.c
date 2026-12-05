#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14521e2d0.h"
#include "unsorted/1403365c0.h"

void sub_14521e2d0(struct s_14521e2d0_0 *a1)
{
    uint8_t v1, v3;
    uint64_t v2, v5, v7;
    void *v4, *v16;
    uint128_t v6, v8, v9, v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21;

    v1 = a1->f0x270_8;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = v1 - 1;
        v4 = (void *)a1 + 332;
        v5 = 0;
        do {
            v6 = *(uint128_t *)(v4 - 300);
            v7 = v5 + 1;
            v8 = v_fsub32x4(v6, *(uint128_u *)((void *)a1 + 32 + ((uint32_t)v3 << 4)));
            v9 = v_fmul32x4(v8, v8);
            v10 = (uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
            v12 = rsqrtps(v11);
            v13 = v_fcmp_olt32x4(0, v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8);
            v14 = v_shuffle32x4(v_shuffle32x4(v13, v13, 1, 1, 5, 5), v13 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, -1, -1);
            v15 = v_fmul32x4(v14, v6);
            *(uint128_t *)(v4 - 12) = v_shuffle32x4(v14, v13, 0, 1, -1, 5);
            *(uint32_u *)v4 = (uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)) ^ 0x80000000;
            v2 = a1->f0x270_8;
            v3 = v5;
            v4 = v4 + 16;
            v5 = v7;
        } while (v5 < v2);
    }
    v16 = (void *)a1 + ((uint32_t)v2 << 4);
    *(uint64_u *)(v16 + 320) = 0;
    *(uint64_u *)(v16 + 328) = 0x3f800000;
    *(uint64_u *)(v16 + 336) = 0;
    *(uint64_u *)(v16 + 344) = 0xbf800000;
    v17 = *(uint128_t *)((void *)a1 + 16);
    v18 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v17, (uint128_t)a1->f0xc_32, 0, 1, 4, 3), u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v17, v17, 0, 1, 7, 7), u128(0xbf800000, 0x0)), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    *(uint32_u *)(v16 + 332) = (uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)) ^ 0x80000000;
    *(uint32_u *)(v16 + 348) = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000);
    return;
}
