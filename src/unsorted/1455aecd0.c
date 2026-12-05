#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455aecd0.h"

void sub_1455aecd0(void *a1, uint32_t a2, void *a3, uint32_t a4)
{
    void *v1, *v2, *v3, *v4, *v6, *v12, *v14;
    uint128_t v5;
    uint8_t v7, v10;
    uint64_t v8, v9, v11, v13;

    *(uint64_u *)a1 = *(uint64_u *)a1 + 1;
    if (a4 == 0) {
        return;
    }
    v1 = a1 + 8;
    v2 = a1 + (uint64_t)(a2 & 0x1f) * 24;
    v3 = v2 + 24;
    v4 = a3;
    v5 = *(uint128_u *)v1;
    do {
        v6 = *(ptr_u *)v4;
        if (v6 == NULL) goto continue_b10;
        v7 = *(uint8_t *)v6;
        if (v7 == 0) {
            v8 = 0;
        } else {
            v8 = 0;
            v9 = 0;
            do {
                v8 = v8 + *(uint64_u *)(v6 + v9 + 32);
                v9 = v9 + 24;
            } while (((uint64_t)v7 << 3) + ((uint64_t)v7 << 4) != v9);
        }
        v10 = *(uint8_t *)(v6 + 1);
        if (v10 == 0) {
            v11 = 0;
        } else {
            v11 = 0;
            v12 = v6 + (uint64_t)v7 * 24 + 32;
            v13 = v7;
            do {
                v11 = v11 + *(uint64_u *)v12;
                v13 = v13 + 1;
                v12 = v12 + 24;
            } while (v13 < v10 + (uint64_t)v7);
        }
        v5 = v_add64x2(v5, v_shuffle64x2((uint128_t)v8, (uint128_t)v11, 0, 2));
        *(uint128_u *)v1 = v5;
        *(uint128_u *)v3 = v_add64x2(insert128(u128(0x1, 0x1), v8, 64, 64), *(uint128_u *)v3);
        v14 = v2 + 40;
        *(uint64_u *)v14 = *(uint64_u *)v14 + v11;
    continue_b10:
        v4 = v4 + 8;
    } while ((uint64_t)v4 != (uint64_t)a3 + ((uint64_t)a4 << 3));
    return;
}
