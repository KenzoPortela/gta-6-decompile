#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142dfbf80.h"
#include "unsorted/142dfbdc0.h"

void class_14637d9c0::vf75()
{
    struct class_14637d9c0 *self = this;
    void *v1;
    bool v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    uint8_t local_58[64];

    v1 = (void *)self->f0x18_64;
    v2 = v1 == NULL;
    if (v2) {
        v3 = 0x3f80000000000000;
    } else {
        v3 = *(uint128_t *)(((char *)(v1)) + 160);
    }
    v4 = *(uint128_t *)(((char *)((void *)self)) + 144);
    v5 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v6 = v_fneg32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7));
    v7 = v_fmuladd32x4(v6, v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v5, v_shuffle32x4(v3, v3, 2, 0, 5, 7)));
    v8 = v_fadd32x4(v7, v7);
    v9 = self->f0x9c_32;
    *(uint128_t *)(((char *)((void *)self)) + 208) = v_fadd32x4(v_fmuladd32x4(v8, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v3), v_fmuladd32x4(v6, v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7), v5)));
    if (v2) {
        v10 = 0;
    } else {
        v10 = *(uint128_t *)(((char *)(v1)) + 144);
    }
    *(uint128_t *)&self->f0xc0_32 = v10;
    self->vt->vf20(self, v10, local_58);
    v11 = self->f0xc0_32;
    v12 = self->f0xc4_32;
    v13 = self->f0xc8_32;
    *(uint128_t *)&self->f0xc0_32 = v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)&local_58[32], v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)&local_58[16], v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_t *)local_58, *(uint128_u *)&local_58[48])));
    return;
}
