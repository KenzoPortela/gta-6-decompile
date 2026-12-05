#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1447d48a0.h"
#include "unsorted/14152fbc0.h"

void sub_1447d48a0(void *a1, int32_t a2, void *a3, void *a4, uint64_t a5)
{
    float v1;
    void *v2, *v7;
    uint64_t v3, v4, v5, v8;
    uint128_t v6;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(float_u *)a1;
    v2 = (void *)a5;
    if (v1 != 1.0f) {
        if (a2 >= 1) {
            v3 = 0;
            do {
                v4 = (uint64_t)a4 + 16 + v3;
                v5 = (uint64_t)a3 + 16 + v3;
                v6 = *(uint128_t *)(v5 - 16);
                v7 = v2 + v3;
                *(uint128_t *)v7 = v_shuffle32x4(v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(v4 - 16), v6), *(uint128_u *)a1, v6), *(uint128_u *)v7, 0, 1, 2, 7);
                local_68 = *(uint128_t *)v4;
                local_78 = *(uint128_t *)v4;
                local_88 = *(uint128_t *)v5;
                local_98 = *(uint128_t *)a1;
                sub_141530fd0(&local_58, &local_98, &local_88, &local_78, &local_68);
                *(uint128_t *)(v7 + 16) = local_58;
                *(uint32_u *)(v7 + 12) = *(uint32_u *)(v5 - 4);
                v3 = v3 + 32;
            } while ((uint64_t)(uint32_t)a2 << 5 != v3);
        }
    } else {
        memcpy(v2, a4, (int64_t)a2 << 5);
        if (a2 >= 1) {
            v8 = 0;
            do {
                *(uint32_u *)(v2 + v8 + 12) = *(uint32_u *)(a3 + v8 + 12);
                v8 = v8 + 32;
            } while ((uint64_t)(uint32_t)a2 << 5 != v8);
        }
    }
    return;
}
