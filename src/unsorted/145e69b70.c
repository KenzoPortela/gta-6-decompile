#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e69b70.h"
#include "unsorted/140014c20.h"
#include "unsorted/1408f6bd0.h"
#include "unsorted/1411b29b0.h"
#include "unsorted/141223540.h"
#include "unsorted/1413e0600.h"

uint64_t sub_145e69b70(uint32_t a1, struct s_145e69b70_1 *a2)
{
    struct s_145e69b70_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v10;
    uint32_t v8;
    uint8_t v9;

    v1 = (struct s_145e69b70_32 *)sub_1411b34c0(a1);
    if (v1->f0x1f40_32 != 9) {
        v2 = 0;
        *(uint128_t *)a2 = v2;
        return (uint64_t)v1;
    }
    v1 = (struct s_145e69b70_32 *)sub_141223540(a1, 1);
    if (v1 != NULL) {
        v1 = (struct s_145e69b70_32 *)sub_1413e06c0(v1, 0, 9);
        if (v1 != NULL) {
            *(uint128_t *)a2 = *(uint128_t *)((void *)v1 + 240);
            a2->f0x8_32 = 0;
            v3 = *(uint128_t *)a2;
            v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v6);
            v8 = movemask32x4(v7);
            v9 = ~(uint8_t)v8;
            v1 = (struct s_145e69b70_32 *)(((uint64_t)v8 & 0xffffffffffffff00) | v9);
            if ((v9 & 7) == 0) {
                v10 = rsqrtps(v6);
                v2 = v_select32x4(v7, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v3), 0x3f80000000000000);
                *(uint128_t *)a2 = v2;
                return (uint64_t)v1;
            }
        }
    }
    v2 = 0;
    *(uint128_t *)a2 = v2;
    return (uint64_t)v1;
}
