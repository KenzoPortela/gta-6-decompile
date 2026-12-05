#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14361b150.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/1411595e0.h"
#include "unsorted/144edcc50.h"
#include "unsorted/145033df0.h"

uint128_t sub_14361b150(struct s_141159e50_0 *a1, void *a2, float a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v9;
    struct s_14361b150_32 *v7;
    uint32_t v8;
    uint128_t local_18;

    if (a3 != 0.0f) {
        v1 = *(uint128_t *)a2;
        v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = rsqrtps(v4);
        v6 = v_fcmp_olt32x4(0, v4) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1);
        *(uint128_t *)a2 = v6;
        return atan2f(v6 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v6, v6, 1, 1, 7, 7));
    }
    v7 = (struct s_14361b150_32 *)sub_145033e90(sub_141159e20(a1));
    v8 = v7->f0x10_32;
    local_18 = *(uint128_t *)v7;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_18, v8, 1,   &v9);
    return v9;
}
