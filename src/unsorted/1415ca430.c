#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1415ca430.h"
#include "unsorted/140014c20.h"
#include "unsorted/140b952b0.h"
#include "unsorted/140bc0b90.h"
#include "unsorted/1415c30d0.h"
#include "unsorted/141ad93c0.h"

int8_t sub_1415ca430(struct s_1415ca430_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint8_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    struct s_141ad9e90_2 *v1;
    struct s_1415ca430_32 *v2, *v15;
    uint32_t v3, v7;
    uint16_t v4;
    uint8_t v5, v12, v13;
    uint128_t v6, v14, v16, v18;
    void *v8, *v9;
    uint64_t v10, v11;
    float v17;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_141ad9e90_2 *)a7;
    v2 = (struct s_1415ca430_32 *)a1->f0x950_64;
    v3 = a8;
    v4 = a1->f0x4e4_16;
    v5 = a5;
    v6 = *(uint128_t *)((void *)v1 + 16);
    v7 = v2->f0xf8_32;
    v8 = (void *)v1 + (uint64_t)v3 * 112;
    v9 = v8 + 96;
    local_88 = v6;
    sub_1415ca5a0(v4, v2, &local_78, v3, &local_88);
    v10 = a6;
    local_a8 = local_78;
    local_98 = v6;
    v11 = sub_141ad9b20(v1, &local_98, &local_a8, v7, a2, a3, a4, v5, v10, v9);
    v12 = (uint8_t)v11 & v5;
    v13 = v12;
    if (v12 != 1 || *(uint8_t *)v9 != 1) {
        return v13;
    }
    if (*(uint8_t *)(v8 + 97) == 0) {
        ((struct s_140b962f0_16 * (*)(FD_ANYARGS))sub_140b962f0)(a1->f0x10_64,   &v14);
        v15 = (struct s_1415ca430_32 *)a1->f0x950_64;
        v16 = v_fsub32x4(*(uint128_t *)(v8 + 112), *(uint128_u *)v1);
        v17 = f32_fma(as_f32((uint32_t)v14), 2.0f, v15->f0x1d0_f32);
        v18 = v_fmul32x4(v16, v16);
        v13 = v17 * v17 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
    } else {
        v13 = 0;
    }
    *(uint8_t *)(v8 + 193) = v13;
    return v13;
}

void sub_1415ca5a0(uint32_t a1, void *a2, void *a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1;
    uint128_t v2, v3;

    v1 = ((uint32_t)(a4 != 0) << 4) + (((a1 & 8) >> 3 << 6) + (uint64_t)a2);
    v2 = *(uint32_u *)(v1 + 324);
    v3 = *(uint32_u *)(v1 + 320);
    *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)a5, v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), u128(0x3f800000, 0x0)));
    return;
}
