#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1435f1cb0.h"
#include "unsorted/140647160.h"

int32_t sub_1435f1cb0(struct s_1435f1cb0_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v5;
    uint128_t v2, v7, v8, v9;
    uint64_t v3;
    float v4, v10;
    void *v6;

    if (a1->f0xbe0_32 != a2) {
        return 0xffffffff;
    }
    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = *(uint128_t *)a3;
    v3 = 0;
    v4 = 3.4028235e38f;
    v5 = 0xffffffff;
    do {
        v6 = (void *)a1 + v3;
        v7 = v_fsub32x4(*(uint128_u *)(v6 + 40), v2);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
        if (900.0f > v10 && v4 > v10) {
            v4 = v10;
            v5 = *(uint32_u *)(v6 + 68);
        }
        v3 = v3 + 80;
    } while (((uint64_t)v1 << 4) + ((uint64_t)v1 << 6) != v3);
    return v5;
}
