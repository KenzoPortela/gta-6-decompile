#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14528b490.h"

void *sub_14528b490(void *a1, int32_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v6;
    float v2;
    uint64_t v3;
    uint128_t v4, v5;

    v1 = (void *)a5;
    v2 = *(float_u *)a1;
    if (v2 == 1.0f) {
        return memcpy(v1, a4, (int64_t)a2 << 4);
    }
    if (a2 >= 1) {
        v3 = 0;
        do {
            v4 = *(uint128_t *)(a4 + v3);
            v5 = *(uint128_t *)(a3 + v3);
            v6 = v1 + v3;
            *(uint128_t *)v6 = v_shuffle32x4(v_fmuladd32x4(v_fsub32x4(v4, v5), *(uint128_u *)a1, v5), *(uint128_u *)v6, 0, 1, 2, 7);
            *(uint32_u *)(v6 + 12) = (uint32_t)(v4 >> 96);
            v3 = v3 + 16;
        } while ((uint64_t)(uint32_t)a2 << 4 != v3);
    }
    return a1;
}
