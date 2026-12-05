#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f2a0d0.h"
#include "unsorted/1412e3d00.h"

void class_14667dce0__vf7(struct class_14667dce0 *self, void *a2)
{
    float v1;
    int32_t v2;
    uint64_t v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    v1 = *(float_u *)a2;
    v2 = self->f0x1c_32;
    if (v1 == 1.0f) {
        memcpy(self->f0x40_64, self->f0x30_64, (int64_t)v2 << 5); return;
    }
    if (v2 >= 1) {
        v3 = 0;
        do {
            v4 = *(uint128_t *)(self->f0x20_64 + v3);
            *(uint128_t *)(self->f0x40_64 + v3) = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(self->f0x30_64 + v3), v4), *(uint128_u *)a2, v4);
            v5 = *(uint128_t *)(self->f0x30_64 + v3 + 16);
            v6 = *(uint128_t *)(self->f0x20_64 + v3 + 16);
            v7 = v_fmul32x4(v6, v5);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = v_fmuladd32x4(v_fsub32x4(v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)), 0), v5 ^ u128(0x8000000080000000, 0x8000000080000000), v5), v6), *(uint128_u *)a2, v6);
            v10 = v_fmul32x4(v9, v9);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = rsqrtps(v12);
            *(uint128_t *)(self->f0x40_64 + v3 + 16) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9);
            v3 = v3 + 32;
        } while ((uint64_t)(uint32_t)v2 << 5 != v3);
    }
    return;
}
