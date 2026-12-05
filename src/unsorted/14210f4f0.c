#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14210f4f0.h"
#include "unsorted/1400095a0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14084e5a0.h"
#include "unsorted/145647140.h"

void sub_14210f4f0(uint32_t a1, void *a2, void *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t v1, v2, v3, v4, v5, v6, v10, v16, v18, v19, v20, v21, v22, v25, v26, v27, v28, v29, v30;
    uint64_t v7, v8, v12, v13, v14, v15, v23, v24;
    struct s_14210f4f0_32 *v9;
    void *v11;
    struct s_140851520_1 *v17;
    uint8_t local_a8[32];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm9;
    local_68 = xmm8;
    local_78 = xmm7;
    local_88 = xmm6;
    *(ptr_u *)&local_a8[24] = a3;
    if ((uint8_t)a1 == 0) {
        if (a1 == 0) {
            v1 = 0;
            v2 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            v3 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
            v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v6 = rsqrtps(v5);
            *(uint128_t *)a3 = v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v5) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v1), v2);
            return;
        }
        v7 = a1;
        v8 = 0;
    } else {
        __chkstk();
        v7 = a1;
        v8 = (uint64_t)local_a8 - ((uint32_t)(uint8_t)a1 << 4);
    }
    v9 = *(ptr_u *)&g_14abbf348;
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v10);
    v11 = a2;
    v12 = 0;
    v2 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    v13 = v8;
    do {
        v14 = *(uint64_u *)(v11 + 48);
        v15 = v9->f0x28_64 + ((uint32_t)(uint16_t)v14 << 4);
        if (*(uint16_u *)(v15 + 8) != (uint16_t)(v14 >> 16)) {
            v16 = 0;
        } else {
            v17 = *(ptr_u *)v15;
            if (v17 == NULL) {
                v16 = 0;
            } else {
                sub_140851520(local_a8, v17, v14, (uint32_t)(uint16_t)v10 | 0x10000);
                v16 = *(uint128_t *)local_a8;
                v9 = *(ptr_u *)&g_14abbf348;
            }
        }
        v11 = v11 + 288;
        v12 = (uint32_t)v12 + 1;
        v18 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = rsqrtps(v20);
        v22 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v20) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v20);
        v2 = v_fmin_x86_32x4(v2, v22);
        *(uint128_t *)v13 = v_shuffle32x4(v16, v22, 0, 1, 2, 7);
        v13 = v13 + 16;
    } while ((uint64_t)v11 != v7 * 288 + (uint64_t)a2);
    v23 = 0;
    v1 = 0;
    do {
        v24 = v8 + v23;
        v25 = *(uint32_u *)(v24 + 12);
        v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
        v27 = rcpps(v26);
        v28 = v_fcmp_oeq32x4(v26, v26 ^ u128(0x8000000080000000, 0x8000000080000000));
        v29 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v26, v27, u128(0xbf800000bf800000, 0xbf800000bf800000))), v27, v27);
        v23 = v23 + 16;
        v30 = ~v28 & v_fmul32x4(v29, v2);
        v1 = v_fmuladd32x4(v_select32x4(v28, u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmul32x4(v29, *(uint128_u *)v24)), v_fmul32x4(v30, v30), v1);
    } while (v12 << 4 != v23);
    a3 = *(ptr_u *)&local_a8[24];
    v3 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    *(uint128_t *)a3 = v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v5) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v1), v2);
    return;
}
