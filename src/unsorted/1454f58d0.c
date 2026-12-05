#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454f58d0.h"
#include "unsorted/140001000.h"
#include "unsorted/144438c00.h"

uint64_t sub_1454f58d0(struct s_1454f58d0_0 *a1, struct s_1454f58d0_1 *a2, struct s_1454f58d0_2 *a3)
{
    uint32_t v1, v2;
    uint64_t v3;
    uint128_t v4, v8, v9, v10, v13, v14, v15;
    void *v5, *v6, *v7, *v11, *v12;

    v1 = a1->f0x80_32;
    if (v1 != 4) {
        v2 = v1 + 1;
        if (v2 > 10) {
            return v2;
        }
        v3 = *(int32_u *)(g_1467683d8 + ((uint64_t)v2 << 2)) + (uint64_t)g_1467683d8;
        switch ((uint64_t)v2) {
        case 0: case 10:
            *(uint64_u *)a2 = 0xff7fffffff7fffff;
            *(uint64_u *)((void *)a2 + 8) = 0xff7fffffff7fffff;
            v4 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            *(uint128_t *)a3 = v4;
            return v3;
        case 1: case 7:
            v5 = (void *)a1 + 16;
            *(uint128_t *)a2 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)v5);
            v4 = v_fadd32x4(*(uint128_t *)a1, *(uint128_u *)v5);
            *(uint128_t *)a3 = v4;
            return v3;
        case 2:
            v6 = (void *)a1 + 16;
            *(uint128_t *)a2 = v_fmin_x86_32x4(*(uint128_t *)a1, *(uint128_u *)v6);
            v4 = v_fmax_x86_32x4(*(uint128_t *)a1, *(uint128_u *)v6);
            *(uint128_t *)a3 = v4;
            return v3;
        case 3:
            v7 = (void *)a1 + 16;
            *(uint128_t *)a2 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)v7);
            *(uint128_t *)a3 = v_fadd32x4(*(uint128_t *)a1, *(uint128_u *)v7);
            a2->f0x4_32 = 0xff7fffff;
            a3->f0x4_32 = 0x7f7fffff;
            return v3;
        case 4:
            v8 = *(uint128_t *)a1;
            v9 = v_fmuladd32x4(*(uint128_t *)((void *)a1 + 16), *(uint128_u *)((void *)a1 + 32), v8);
            *(uint128_t *)a2 = v_fsub32x4(v_fmin_x86_32x4(v8, v9), *(uint128_u *)((void *)a1 + 48));
            v10 = v_fmax_x86_32x4(*(uint128_t *)a1, v9);
            v4 = v_fadd32x4(v10, *(uint128_u *)((void *)a1 + 48));
            *(uint128_t *)a3 = v4;
            return v3;
        case 5:
            return v3;
        case 6:
            *(uint128_t *)a3 = *(uint128_t *)a1;
            *(uint128_t *)a2 = *(uint128_t *)a1;
            return v3;
        case 8:
            v11 = (void *)a1 + 16;
            v12 = (void *)a1 + 32;
            *(uint128_t *)a2 = v_fsub32x4(v_fmin_x86_32x4(*(uint128_t *)a1, *(uint128_u *)v11), *(uint128_u *)v12);
            v4 = v_fadd32x4(v_fmax_x86_32x4(*(uint128_t *)a1, *(uint128_u *)v11), *(uint128_u *)v12);
            *(uint128_t *)a3 = v4;
            return v3;
        case 9:
            v10 = v_fadd32x4(v_fadd32x4(*(uint128_u *)((void *)a1 + 16) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), *(uint128_u *)a1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), *(uint128_u *)((void *)a1 + 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            break;
        default:
            __unreachable();
        }
    } else {
        v13 = a1->f0x48_32;
        v14 = a1->f0x44_32;
        v15 = a1->f0x40_32;
        v10 = v_fmuladd32x4(*(uint128_u *)a1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(*(uint128_u *)((void *)a1 + 16) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmul32x4(*(uint128_u *)((void *)a1 + 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v13, v13, 0, 0, 0, 0))));
        v3 = v1;
    }
    *(uint128_t *)a2 = v_fsub32x4(*(uint128_t *)((void *)a1 + 48), v10);
    v4 = v_fadd32x4(v10, *(uint128_u *)((void *)a1 + 48));
    *(uint128_t *)a3 = v4;
    return v3;
}
