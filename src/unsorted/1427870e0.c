#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427870e0.h"
#include "unsorted/14000a5e0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140067d10.h"
#include "unsorted/14014ca70.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/140982670.h"
#include "unsorted/141636520.h"
#include "unsorted/144dd09f0.h"
#include "unsorted/144ffa0a0.h"

void sub_1427870e0(struct s_1427870e0_0 *a1, void *a2)
{
    struct s_1427870e0_32 *v1;
    uint64_t v2, v5, v6, v12;
    uint32_t v3, v9, v11, v15;
    void *v4, *v17;
    struct s_1427870e0_33 *v7;
    uint16_t v8, v14;
    bool v10, v16;
    struct s_1427870e0_34 *v13;
    uint128_t v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35;
    uint128_t local_c8;
    uint8_t local_b8[64];

    sub_14014cfe0(local_b8);
    sub_144ffa0a0(a1, &local_c8);
    *(uint128_t *)local_b8 = local_c8;
    *(uint32_u *)&local_b8[16] = 0x41c80000;
    if ((a1->f0x5c_8 & 4) != 0) {
        *(uint32_u *)&local_b8[52] = 2048;
    }
    v1 = (struct s_1427870e0_32 *)sub_141637000(a1->f0x170_32);
    if (v1 == NULL) {
        v2 = 0;
    } else if ((uint8_t)(v1->f0xfa_8 - 9) < 3) {
        v2 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    } else {
        v2 = (uint32_t)sub_144dd09f0(v1->f0x9c_32);
    }
    sub_1403fc0d0(local_b8, v2);
    *(uint32_u *)a2 = 0xffffffff;
    sub_14014cec0(local_b8);
    if (*(uint16_u *)&local_b8[56] == 0xffff) {
        return;
    }
    if (*(uint16_u *)&local_b8[60] == 0xffff) {
        return;
    }
    v3 = *(uint32_u *)&local_b8[56];
    v4 = *(ptr_u *)&g_14a9e88c0;
    v5 = (uint64_t)v3 & 0xffff;
    if (v5 == 0xffff) {
        v6 = 0;
    } else if ((uint32_t)v5 > 4799) {
        v6 = 0;
    } else {
        v7 = *(ptr_u *)(v4 + (v5 << 3) + 3120);
        if (v7 == NULL) {
            v6 = 0;
        } else {
            v8 = v7->f0x8_16;
            v9 = v3 >> 16;
            v10 = v7->f0x48_16 != 0;
            if (v9 >= v8 || ((v8 != 0) | v10) == 0) {
                v6 = 0;
            } else {
                v6 = (uint64_t)v9 * 52 + v7->f0x0_64;
            }
        }
    }
    v11 = *(uint32_u *)&local_b8[60];
    v12 = (uint64_t)v11 & 0xffff;
    if (v12 == 0xffff || (uint32_t)v12 > 4799) {
        return;
    }
    v13 = *(ptr_u *)(v4 + (v12 << 3) + 3120);
    if (v13 == NULL) {
        return;
    }
    v14 = v13->f0x8_16;
    v15 = v11 >> 16;
    v16 = v13->f0x48_16 != 0;
    if (v15 >= v14 || ((v14 != 0) | v16) == 0 || v6 == 0) {
        return;
    }
    v17 = (void *)v13->f0x0_64;
    if (v17 == NULL) {
        return;
    }
    v18 = v_fsub32x4(*(uint128_u *)(v17 + (uint64_t)v15 * 52), *(uint128_u *)v6);
    sub_140982ce0(a1, &local_c8);
    v19 = local_c8;
    v20 = v_fmul32x4(v19, v18);
    v21 = (uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v18 = v18 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v22 = v_fmul32x4(v19, v19);
    v23 = v_fmul32x4(v18, v18);
    v24 = v_fmul32x4(v18, v19);
    v25 = (uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))));
    v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
    v28 = rsqrtps(v27);
    v29 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v_shuffle32x4(v25, v25, 0, 0, 0, 0));
    v30 = v29 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v31 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v30);
    v32 = rsqrtps(v31);
    v33 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v31) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v31);
    v34 = v_fmul32x4(v29, v29);
    v35 = v_fmuladd32x4(v_fmul32x4(v34, v34), v_fmuladd32x4(v30, v_fmuladd32x4(v30, v_fmuladd32x4(v30, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v30, v_fmuladd32x4(v30, v_fmuladd32x4(v30, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    if ((v_fcmp_uge32x4(v_select32x4(v29, v_fmuladd32x4(v_fneg32x4(v35), v33, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v33, v35)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f9c61aa3f9c61aa, 0x3f9c61aa3f9c61aa)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        *(uint32_u *)a2 = v3;
    }
    return;
}
