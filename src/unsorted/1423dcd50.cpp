#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423dcd50.h"
#include "unsorted/140063960.h"

void class_146719470::vf30(void *a2, void *a3, void *a4, uint32_t a5)
{
    int32_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28;
    uint64_t v15;
    void *v16;

    v1 = a5;
    if (v1 >= 1) {
        v2 = *(uint128_t *)(((char *)((void *)this)) + 192);
        v3 = this->f0x84_32;
        v4 = this->f0x88_32;
        v5 = this->f0x98_32;
        v6 = this->f0xa8_32;
        v7 = v_shuffle32x4(0, v2, 4, 1, 2, 3);
        v8 = v_shuffle32x4(v2, 0, 4, 1, 6, 7);
        v9 = v_shuffle32x4(v2, 0, 4, 5, 2, 7);
        v10 = this->f0x80_32;
        v11 = this->f0x90_32;
        v12 = this->f0x94_32;
        v13 = this->f0xa0_32;
        v14 = this->f0xa4_32;
        v15 = 0;
        do {
            v16 = ((char *)(a2)) + v15;
            v17 = *(uint32_u *)v16;
            v18 = *(uint32_u *)(((char *)(v16)) + 4);
            v19 = *(uint32_u *)(((char *)(v16)) + 8);
            v20 = v_fmuladd32x4(v_fmuladd32x4(v9, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmuladd32x4(v8, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v7))), v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v_fmuladd32x4(v9, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmuladd32x4(v8, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v7))), v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fmuladd32x4(v8, v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v7))))));
            v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = rsqrtps(v23);
            v25 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v23) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v23);
            v26 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(((char *)((void *)this)) + 176), *(uint128_u *)v16), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            *(uint128_t *)(((char *)(a3)) + v15) = v_fsub32x4(v28, v25);
            *(uint128_t *)(((char *)(a4)) + v15) = v_fadd32x4(v25, v28);
            v15 = v15 + 16;
        } while ((uint64_t)(uint32_t)v1 << 4 != v15);
    }
    return;
}
