#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e6b020.h"
#include "unsorted/140001000.h"
#include "unsorted/1413a8250.h"
#include "unsorted/143be3810.h"
#include "unsorted/14464fae0.h"
#include "unsorted/144dd13d0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/145504340.h"

uint64_t sub_145e6b020(struct class_1466605f0 *a1, uint32_t a2)
{
    struct s_145e6b020_32 *v1;
    struct s_145e6b020_33 *v2;
    uint8_t v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint64_t v15;
    uint128_t local_28;

    v1 = (struct s_145e6b020_32 *)sub_144dd7540(a2);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_145e6b020_33 *)v1->f0x898_64;
    v3 = (v2 == NULL) | ((v1->f0x10_8 & 0x20) == 0);
    if (v3 != 0) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | v3;
    }
    v1 = (struct s_145e6b020_32 *)sub_145504340(v2->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    *(uint32_u *)((void *)v1 + 92) = *(uint32_u *)&g_14abbef40 + 100;
    v1 = (struct s_145e6b020_32 *)sub_1450bb780(v2->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)((void *)v1 + 8),   &v4);
    v5 = sub_14464fae0(v4, 50.0f);
    v6 = *(uint128_t *)((void *)v2 + 80);
    v7 = (uint32_t)v5;
    v8 = v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v6);
    v9 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12);
    if ((*(uint32_u *)(a1->f0x128_64 + 124) >> 10) & 1) {
        v14 = v_fmul32x4(v8, v13);
    } else {
        v14 = v_fmuladd32x4(v_fneg32x4(v8), v13, u128(0x8000000080000000, 0x8000000080000000));
    }
    v15 = *(uint64_u *)((void *)v1 + 8);
    local_28 = v14;
    v1 = (struct s_145e6b020_32 *)sub_143be3810(v15, &local_28);
    return (uint64_t)v1;
}
