#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418fab10.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14003afa0.h"
#include "unsorted/140076200.h"
#include "unsorted/1401e8e10.h"
#include "unsorted/1418fac50.h"

int8_t sub_1418fab10(struct class_146522430 *a1, struct s_1418fab10_1 *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v6;
    uint32_t v2, v7;
    uint128_t v3, v11, v12, v13, v14, v15, v16;
    uint64_t v4, v8, v9, v10;
    struct class_1466228f0 *v5;

    v1 = (void *)a5;
    *(uint32_u *)v1 = 0;
    v2 = a2->f0x10_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = 0;
        v5 = *(ptr_u *)&g_14abbf348;
        v3 = 0;
        do {
            v6 = (void *)(*(uint64_u *)a3 + v4);
            v7 = *(uint32_u *)(v6 + 32);
            v8 = v5->f0x28_64 + ((uint32_t)(uint16_t)v7 << 4);
            if (*(uint16_u *)(v8 + 8) != (uint16_t)(v7 >> 16) || *(uint64_u *)v8 == 0) goto continue_b7;
            v9 = sub_1418fac50(a1, v6);
            v5 = *(ptr_u *)&g_14abbf348;
            if ((uint8_t)v9 == 0) goto continue_b7;
            v10 = a2->f0x8_64 + v4;
            if (*(uint32_u *)(v10 + 32) != 0) {
                v11 = (uint128_t)as_u32(*(float_u *)(v10 + 56) - *(float_u *)(v10 + 52));
                v3 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)(v10 + 16), v3);
                *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
            }
        continue_b7:
            v4 = v4 + 64;
        } while ((uint64_t)v2 << 6 != v4);
    }
    v12 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v14) > 0.0f)) {
        v15 = 0;
    } else {
        v16 = rsqrtps(v14);
        v15 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v16, v16), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v3);
    }
    *(uint128_t *)a4 = v15;
    return as_f32((uint32_t)v14) > 0.0f;
}
