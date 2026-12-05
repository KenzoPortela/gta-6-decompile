#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424e2480.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140ee8a40.h"
#include "unsorted/1424e2930.h"

void class_1461f7650::vf99(void *a2, void *a3, void *a4)
{
    uint64_t v1;
    uint128_t v2, v3, v5, v6, v7, v8;
    void *v4;

    v1 = ((uint64_t)(sub_1424e2930(this->f0x9c_32)));
    v2 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(((char *)(a2)) + 16), *(uint128_u *)(v1 + 304)), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    if ((uint8_t)sub_140ee9540(v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) != 0) {
        v4 = ((char *)(a4)) + 48;
        v5 = *(uint128_t *)v4;
        v6 = *(uint128_t *)(((char *)(a3)) + 16);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v_fsub32x4(*(uint128_t *)(((char *)(a3)) + 48), v5)), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        *(uint128_t *)v4 = v_fmuladd32x4(v6, v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)), v5);
    }
    return;
}
