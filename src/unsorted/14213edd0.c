#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14213edd0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1405cd7e0.h"
#include "unsorted/14078c390.h"
#include "unsorted/140901c60.h"
#include "unsorted/144b353d0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144f7b090.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/1450af8d0.h"
#include "unsorted/145315b90.h"
#include "unsorted/14541e760.h"

int32_t sub_14213edd0(struct class_1466d7820 *a1, struct s_14213edd0_1 *a2, struct s_14213edd0_2 *a3)
{
    uint64_t rbp;
    uint32_t v1, v28;
    struct s_1405cd7e0_0 *v2;
    uint64_t v3, v13, v29;
    struct s_14213edd0_32 *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v30;
    float v15;
    uint8_t local_110[4];
    uint32_t local_10c;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a2->f0x9c_32;
    v2 = (struct s_1405cd7e0_0 *)sub_1450b03f0(v1);
    if (v2 != NULL) {
        if ((uint8_t)sub_14078c390(v1) != 0) {
            v3 = (rbp & 0xffffffffffffff00) | 1;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)0);
        }
        v4 = (struct s_14213edd0_32 *)sub_144fa1860(v1);
        if (v4 != NULL && (v4->f0xe59_8 & 0x10) != 0) {
            v3 = (rbp & 0xffffffffffffff00) | 1;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)0);
        }
        v5 = *(uint128_t *)((void *)v2 + 80);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = rsqrtps(v8);
        v10 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5);
        v11 = sub_144f7b090(v10, v_shuffle32x4(v10, v10, 1, 1, 3, 3));
        local_108 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_108, &local_f8);
        v12 = local_f8;
        v13 = *(uint64_u *)atan2f;
        v14 = ((fn_t)v13)(&local_108, &local_f8);
        sub_1405cd7e0(v2, &local_10c, local_110);
        v15 = as_f32(local_10c);
        ((uint64_t (*)(FD_ANYARGS))sub_145315b90)(a2, (void *)a3 + 16,   &v16);
        v17 = v_fsub32x4(*(uint128_t *)a3, v12);
        v18 = ((fn_t)v13)(v17 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v17, v17, 1, 1, 3, 3));
        v19 = (uint32_t)v14;
        v20 = v_fsub32x4(v_shuffle32x4(v18, v11, 0, 4, 2, 3), v_shuffle32x4(v19, v19, 0, 0, 0, 0));
        v21 = v_select32x4(v_fcmp_ole32x4(0, v20), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
        v22 = v_fadd32x4(v21, v20);
        v23 = fmodf(v22, 6.2831855f);
        v24 = v_fsub32x4(v_shuffle32x4(v23, as_u128(fmodf(v_shuffle32x4(v22, v22, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v21);
        v25 = v_select32x4(v_fcmp_ole32x4(v24, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v24);
        v26 = v_fcmp_olt32x4(v25, 0);
        v27 = v_shuffle32x4(v25, v25, 1, 1, 3, 3);
        v28 = movemask64x2(v_shuffle32x4(v26, v26, 0, 0, 5, 5));
        if (((uint8_t)v28 & 2) != 0) {
            v27 = v27 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        if (((uint8_t)v28 & 1) != 0) {
            v25 = v25 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        if (as_f32((uint32_t)v25) >= 1.1f) {
            v29 = sub_144b37470(a1->f0x364_32, v2);
            if ((!(1.57f > as_f32((uint32_t)v27)) | (uint8_t)v29) != 0) {
                v3 = (uint32_t)v29;
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)((v29 & 0xffffffffffffff00) | 1));
            }
        } else if (!(1.57f > as_f32((uint32_t)v27))) {
            v29 = v28;
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)((v29 & 0xffffffffffffff00) | 1));
        }
        v30 = ((float (*)(FD_ANYARGS))sub_14541e760)(v25, 0.15f, 0.8f, v16, f32_min_x86(as_f32((uint32_t)v16), f32_max_x86(v15, 0.9f)), 0,   &v29);
        if (as_f32((uint32_t)v16) + -0.05f > as_f32((uint32_t)v30)) {
            a3->f0x18_64 = 0x500000002;
            a3->f0x10_32 = v30;
            v29 = 0x500000002;
        }
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)((v29 & 0xffffffffffffff00) | 1));
    }
    v3 = 0;
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)(uint64_t)v2);
}
