#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14565e6d9.h"
#include "unsorted/14565968e.h"

void sub_14565e6d9(void *a1, void *a2, uint32_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9;
    uint32_t v10, v14;
    uint64_t v11, v12;
    uint8_t v13;
    uint128_t local_48;

    v1 = (void *)a8;
    v2 = *(uint128_u *)a6;
    v3 = v_lshr64x2(v2, 63);
    v4 = (v_ashr32x4(v_shuffle32x4(v2, v2, 3, 3, 3, 3), 31) & *(uint128_u *)&g_1468426c0) ^ (v_shl64x2(v2, 1) | v_shuffle8x16(v3, v3, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7));
    v5 = v_shuffle64x2((uint128_t)(a4 << 3), (uint128_t)((uint64_t)a5 << 3), 0, 2) ^ *(uint128_u *)a1;
    v6 = pclmulqdq(v5, v4, 16) ^ pclmulqdq(v5, v4, 1);
    v7 = v_shuffle8x16(v6, v6, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ pclmulqdq(v5, v4, 0);
    v8 = v_shuffle32x4(v7, v7, 2, 3, 0, 1) ^ pclmulqdq(v7, *(uint128_u *)&g_1468426c0, 16);
    v9 = pshufb(pclmulqdq(v5, v4, 17) ^ v_shuffle8x16(v6, v6, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v_shuffle32x4(v8, v8, 2, 3, 0, 1) ^ pclmulqdq(v8, *(uint128_u *)&g_1468426c0, 16), *(uint128_u *)&g_1468426a0) ^ *(uint128_u *)a7;
    if (a3 == 16) {
        v10 = movemask8x16(v_eq8x16(v9, *(uint128_u *)a2)) == 0xffff;
    } else {
        local_48 = v9;
        v11 = 0;
        v12 = 0;
        for (;;) {
            v13 = (uint8_t)v12 | (*(uint8_t *)((void *)&local_48 + v11) ^ *(uint8_t *)(a2 + v11));
            v14 = (uint32_t)v11 + 1;
            if (v14 != a3) {
                v11 = v14;
                v12 = (v12 & 0xffffffffffffff00) | v13;
            } else {
                break;
            }
        }
        v10 = (v12 & 0xffffffffffffff00) | (uint8_t)(v13 == 0);
    }
    *(uint32_u *)v1 = v10;
    return;
}
