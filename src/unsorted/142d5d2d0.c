#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d5d2d0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1404dccd0.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/143532e40.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144edd090.h"
#include "unsorted/1452be290.h"

int8_t sub_142d5d2d0(void *a1, struct s_142d5d2d0_1 *a2)
{
    uint128_t v1, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    struct s_1404dccd0_0 *v2;
    uint8_t v3;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if ((uint8_t)sub_144edd090(a2, ((uint64_t)a2 & 0xffffffffffffff00) | 1, 1) == 0) {
        v1 = 0;
    } else {
        sub_143532e40(&local_58, a2->f0x9c_32);
        local_88 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_88, &local_68);
        v1 = v_fsub32x4(local_58, local_68);
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) == 0) {
        if ((uint32_t)sub_1407002f0(a2) == 1) {
            v2 = (struct s_1404dccd0_0 *)sub_1452c44c0(a2);
            if (v2 != NULL) {
                sub_1404dccd0(v2, &local_78, 0xe9284407);
                v1 = local_78 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
        }
    }
    v3 = ~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0));
    if ((v3 & 7) == 0) {
        v4 = *(uint128_t *)((void *)a2 + 80);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = rsqrtps(v7);
        v1 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4);
    }
    v9 = v_shuffle32x4(v1, 0, 0, 1, 6, 3);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    *(uint128_t *)a1 = v_fcmp_olt32x4(0, v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9);
    return v3;
}
