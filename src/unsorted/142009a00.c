#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142009a00.h"
#include "unsorted/1401292b0.h"
#include "unsorted/14080cea0.h"
#include "unsorted/1413d46b0.h"
#include "unsorted/143258110.h"
#include "unsorted/144da2360.h"

void sub_142009a00(void *a1, uint16_t a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1, v4, v19;
    uint128_t v2, v3, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    void *v5;
    int32_t v17;
    uint32_t v18;
    uint8_t local_d8[68];

    v1 = sub_144da24a0(&g_14a024230, a3);
    if (a2 == 0) {
        v2 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v3 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    } else {
        v4 = 0;
        v2 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v3 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        do {
            v5 = a1 + v4;
            v6 = *(uint128_t *)v5;
            v7 = *(uint128_t *)(v5 + 16);
            v8 = *(uint128_t *)(v5 + 32);
            v9 = *(uint128_t *)(v5 + 48);
            v10 = *(uint128_t *)(v5 + 64);
            v4 = v4 + 80;
            v11 = v_fmul32x4(v_fadd32x4(v7, v6), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v12 = v_fmul32x4(v_fsub32x4(v7, v6), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v13 = (uint32_t)v11;
            v14 = v_fmuladd32x4(v10, v_shuffle32x4(v11, v11, 2, 2, 6, 6), v_fmuladd32x4(v9, v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v8)));
            v15 = (uint32_t)v12;
            v16 = v_fmuladd32x4(v10 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v12, v12, 2, 2, 6, 6), v_fmuladd32x4(v9 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v12, v12, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
            v2 = v_fmin_x86_32x4(v_fsub32x4(v14, v16), v2);
            v3 = v_fmax_x86_32x4(v_fadd32x4(v14, v16), v3);
        } while ((uint64_t)((uint32_t)a2 << 4) * 5 != v4);
    }
    if (a4 != 0) {
        *(ptr_u *)local_d8 = a1;
        *(uint128_t *)&local_d8[16] = v2;
        *(uint128_t *)&local_d8[32] = v3;
        *(uint32_u *)&local_d8[48] = a2;
        *(uint64_u *)&local_d8[56] = v1;
        *(uint32_u *)&local_d8[64] = a3;
        sub_143259140(local_d8);
    } else {
        v17 = *(uint32_u *)&g_14801857c;
        v18 = a2;
        *(uint32_u *)&g_148018578 = *(uint32_u *)&g_148018578 + v18;
        v19 = (int64_t)v17 << 6;
        *(uint32_u *)&g_14801857c = v17 + 1;
        *(ptr_u *)(g_148018580 + v19) = a1;
        *(uint128_t *)(g_148018590 + v19) = v2;
        *(uint128_t *)(g_1480185a0 + v19) = v3;
        *(uint32_u *)(g_1480185b0 + v19) = v18;
        *(uint64_u *)(g_1480185b8 + v19) = v1;
    }
    return;
}
