#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443824d0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/144df2420.h"

void class_1465e61e0::vf4(void *a2)
{
    void *v1, *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9;
    uint128_t local_38;
    uint8_t local_28[16];

    local_38 = *(uint128_t *)(((char *)((void *)this)) + 48);
    if ((uint8_t)sub_144e09620(&local_38) == 0) {
        v1 = (void *)this->f0x20_64;
        VCALL(v1, 4)(v1, a2); return;
    }
    if ((this->f0x50_8 & 1) != 0) {
        v2 = (void *)this->f0x20_64;
        VCALL(v2, 3)(v2, local_28);
        v3 = *(uint128_t *)(((char *)((void *)this)) + 64);
        v4 = *(uint128_t *)local_28;
        v5 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
        v6 = v_fneg32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7));
        v7 = v_fmuladd32x4(v6, v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v5, v_shuffle32x4(v3, v3, 2, 0, 5, 7)));
        v8 = v_fadd32x4(v7, v7);
        v9 = *(uint32_u *)&local_28[12];
        *(uint128_t *)a2 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v8, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v3), v_fmuladd32x4(v6, v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7), v5))), v3, 0, 1, 2, 7);
    } else {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)this)) + 64);
    }
    return;
}
