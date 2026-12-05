#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1447f13e0.h"
#include "unsorted/14129ffd0.h"

void class_14667dc90::vf5(void *a2)
{
    int32_t v1;
    uint64_t v2, v3, v9;
    uint128_t v4, v5, v6, v11, v12, v13;
    void *v7, *v8, *v10;

    v1 = this->f0xc_32;
    if (v1 >= 1) {
        v2 = 0;
        do {
            v3 = this->f0x10_64 + v2;
            v4 = *(uint32_u *)v3;
            v5 = *(uint32_u *)(v3 + 4);
            v6 = *(uint32_u *)(v3 + 8);
            v7 = ((char *)(a2)) + 16;
            v8 = ((char *)(a2)) + 32;
            *(uint128_t *)v3 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)v8, v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)v7, v_fmuladd32x4(*(uint128_t *)a2, v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(((char *)(a2)) + 48))));
            v9 = this->f0x10_64 + v2;
            v10 = (void *)(v9 + 16);
            v11 = *(uint32_u *)v10;
            v12 = *(uint32_u *)(v9 + 20);
            v13 = *(uint32_u *)(v9 + 24);
            *(uint128_t *)v10 = v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)v8, v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)v7, v_fmul32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)a2)));
            v2 = v2 + 32;
        } while ((uint64_t)((int64_t)v1 << 5) != v2);
    }
    return;
}
