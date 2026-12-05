#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14559fdf0.h"
#include "unsorted/1412e3d00.h"

void class_14667d150::vf7(void *a2)
{
    int32_t v1;
    uint64_t v2, v3;
    uint128_t v4, v5, v6;

    v1 = (uint32_t)this->vt->vf2(this);
    if (v1 >= 1) {
        v2 = 0;
        do {
            v3 = this->f0x30_64 + v2;
            v4 = *(uint32_u *)v3;
            v5 = *(uint32_u *)(v3 + 4);
            v6 = *(uint32_u *)(v3 + 8);
            *(uint128_t *)v3 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(((char *)(a2)) + 32), v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(((char *)(a2)) + 16), v_fmuladd32x4(*(uint128_t *)a2, v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(((char *)(a2)) + 48)))), *(uint128_u *)v3, 0, 1, 2, 7);
            v2 = v2 + 16;
        } while ((uint64_t)(uint32_t)v1 << 4 != v2);
    }
    return;
}
