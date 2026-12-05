#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144801bc0.h"
#include "unsorted/140d898d0.h"
#include "unsorted/1456f8050.h"
#include "unsorted/145f2a880.h"

uint64_t sub_144801bc0(struct s_144801bc0_0 *a1, void *a2, void *a3, uint128_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v18, *v19;
    uint128_t v3, v7, v9, v12, v16;
    uint32_t v4, v8, v10, v13;
    uint8_t v5, v11, v14;
    uint64_t v6, v17, v21;
    uint16_t v15, v20;

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = *(uint128_t *)a2;
    v4 = movemask32x4(v_fcmp_olt32x4(v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    v5 = ~(uint8_t)v4;
    v6 = ((uint64_t)v4 & 0xffffffffffffff00) | v5;
    if ((v5 & 7) != 0) {
        return v6;
    }
    v7 = *(uint128_t *)a3;
    if (!(as_f32((uint32_t)a4) >= 0.0f)) {
        return v6;
    }
    v8 = movemask32x4(v_fcmp_olt32x4(v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) ^ 0xf;
    if ((uint8_t)v8 != 0) {
        return v8;
    }
    v9 = v_fmax_x86_32x4(*(uint128_t *)v2, 0);
    v10 = movemask32x4(v_fcmp_olt32x4(v9 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    v11 = ~(uint8_t)v10;
    if ((v11 & 7) != 0) {
        return ((uint64_t)v10 & 0xffffffffffffff00) | v11;
    }
    v12 = *(uint128_t *)v1;
    v13 = movemask32x4(v_fcmp_olt32x4(v12 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    v14 = ~(uint8_t)v13;
    if ((v14 & 7) != 0) {
        return ((uint64_t)v13 & 0xffffffffffffff00) | v14;
    }
    v15 = a1->f0x8_16;
    v16 = rsqrtps(u128(0x3e4000003e400000, 0x3e4000003e400000));
    if (v15 == a1->f0xa_16) {
        sub_1456f8050(a1, (uint64_t)v15 + 16, v15);
        v17 = a1->f0x8_16;
    } else {
        v17 = v15;
    }
    v18 = (void *)a1->f0x0_64;
    a1->f0x8_16 = v17 + 1;
    v19 = v18 + ((uint32_t)(uint16_t)v17 << 6);
    *(uint128_t *)v19 = v_shuffle32x4(v3, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v16, v16), u128(0x3e4000003e400000, 0x3e4000003e400000)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), u128(0x3e4000003e400000, 0x3e4000003e400000)), 0, 1, 2, 4);
    *(uint128_t *)(v19 + 16) = v7;
    *(uint128_t *)(v19 + 32) = v_shuffle32x4(v9, a4, 0, 1, 2, 4);
    *(uint128_t *)(v19 + 48) = v12;
    v20 = a1->f0x18_16;
    if (v20 == a1->f0x1a_16) {
        sub_145f2a880((void *)a1 + 16, (uint64_t)v20 + 16, v20);
        v21 = a1->f0x18_16;
    } else {
        v21 = v20;
    }
    v6 = a1->f0x10_64;
    a1->f0x18_16 = v21 + 1;
    *(uint128_t *)(v6 + ((uint32_t)(uint16_t)v21 << 4)) = u128(0x63e800000, 0x3e8000003e800000);
    return v6;
}
