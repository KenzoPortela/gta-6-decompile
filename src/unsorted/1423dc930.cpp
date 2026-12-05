#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423dc930.h"
#include "unsorted/140494cd0.h"

void class_1466d3c90::vf30(void *a2, void *a3, void *a4, uint32_t a5)
{
    struct class_1466d3c90 *self = this;
    int32_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33;
    uint64_t v17;
    void *v18;

    v1 = a5;
    if (v1 >= 1) {
        v2 = *(uint128_t *)(((char *)((void *)self)) + 192);
        v3 = self->f0x84_32;
        v4 = self->f0x88_32;
        v5 = self->f0x98_32;
        v6 = self->f0xa8_32;
        v7 = *(uint128_t *)(((char *)((void *)self)) + 176);
        v8 = v_shuffle32x4(0, v2, 4, 1, 2, 3);
        v9 = v_shuffle32x4(v2, 0, 4, 1, 6, 7);
        v10 = self->f0x80_32;
        v11 = self->f0x90_32;
        v12 = self->f0x94_32;
        v13 = self->f0xa0_32;
        v14 = self->f0xa4_32;
        v15 = self->f0xc8_32;
        v16 = v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)&self->f0xa0_32);
        v17 = 0;
        do {
            v18 = ((char *)(a2)) + v17;
            v19 = *(uint32_u *)v18;
            v20 = *(uint32_u *)(((char *)(v18)) + 4);
            v21 = *(uint128_t *)v18;
            v22 = *(uint32_u *)(((char *)(v18)) + 8);
            v23 = v_fmuladd32x4(v_fmuladd32x4(0, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v8))), v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v_fmuladd32x4(0, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v8))), v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(0, v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v8))))));
            v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = rsqrtps(v26);
            v28 = v_shuffle32x4(v_fmul32x4(v21, v16), 0, 0, 1, 2, 7);
            v29 = v_shuffle32x4(v_fmul32x4(v21, v7), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v31 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v33 = v_fadd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v26) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v26), v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            *(uint128_t *)(((char *)(a3)) + v17) = v_fsub32x4(v32, v33);
            *(uint128_t *)(((char *)(a4)) + v17) = v_fadd32x4(v33, v32);
            v17 = v17 + 16;
        } while ((uint64_t)(uint32_t)v1 << 4 != v17);
    }
    return;
}
