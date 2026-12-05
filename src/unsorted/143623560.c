#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143623560.h"
#include "unsorted/140001000.h"
#include "unsorted/140030e40.h"
#include "unsorted/140030e90.h"
#include "unsorted/140265230.h"
#include "unsorted/1402653d0.h"
#include "unsorted/1406046c0.h"
#include "unsorted/140f1d700.h"
#include "unsorted/1414f60f0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/145126410.h"
#include "unsorted/145244870.h"

uint64_t sub_143623560(struct s_143623560_0 *a1, struct s_143623560_1 *a2)
{
    uint64_t v1, v3, v4;
    struct s_145127250_0 *v2;
    uint32_t v5;
    void *v6, *v34;
    struct s_1402653d0_0 *v7;
    uint8_t v8;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33;
    uint128_t local_58;

    v1 = sub_140265230(a2->f0x9c_32);
    if (v1 == 0) {
        v2 = (struct s_145127250_0 *)sub_144d9f7c0(a2->f0x9c_32);
        if (v2 != NULL) {
            if (*(uint8_t *)((void *)v2 + 0x2d90) == 1) {
                v2 = (struct s_145127250_0 *)sub_1414f69c0((void *)v2 + 0x28e0, &local_58);
                a1->f0x10_64 = 0x3f00000000000000;
                v3 = (uint64_t)&local_58;
                goto L_b10;
            }
            v4 = sub_145128170((void *)v2 + 5296);
            if ((uint8_t)v4 == 0) {
                v2 = (struct s_145127250_0 *)v4;
            } else {
                v5 = *(uint32_u *)((void *)v2 + 368) & 0x800;
                if (v5 == 0) {
                    v6 = (void *)v2 + 5584;
                    v7 = (struct s_1402653d0_0 *)sub_1402653d0(v6);
                    *(uint128_t *)a1 = *(uint128_t *)v6;
                    a1->f0x10_64 = *(uint64_u *)((void *)v2 + 5600);
                    v8 = *(uint8_t *)((void *)v2 + 5608);
                    a1->f0x18_8 = v8;
                    return ((uint64_t)v7 & 0xffffffffffffff00) | v8;
                }
                v2 = (struct s_145127250_0 *)(uint64_t)v5;
            }
        }
        v9 = *(uint128_t *)&a2->f0x40_32;
        v10 = *(uint128_t *)((void *)a2 + 80);
        v11 = *(uint128_t *)((void *)a2 + 96);
        v12 = v_shuffle32x4(v11, v_shuffle32x4(v9, v10, 0, 5, 2, 3), 4, 5, 2, 3);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 6), v_shuffle32x4(v12, v12, 1, 2, 4, 5));
        v14 = v_fadd32x4(v13, v_shuffle32x4(v12, v12, 0, 1, 6, 4));
        v15 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v12, v13), v14, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v16 = rsqrtps(v15);
        v17 = v_shuffle32x4(v_shuffle32x4(v10, v11, 4, 5, 2, 3), v9, 2, 0, 5, 4);
        v18 = v_shuffle32x4(v_shuffle32x4(v9, v10, 4, 5, 2, 3), v11, 0, 5, 2, 3);
        v19 = v_shuffle32x4(v18, v18, 1, 2, 4, 4);
        v20 = v_fadd32x4(v17, v19);
        v21 = v_fsub32x4(v17, v19);
        v22 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v23 = a2->f0x68_32;
        v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
        v25 = v_shuffle32x4(v20, v21, 4, 1, 2, 3);
        v26 = v_shuffle32x4(v20, v21, 0, 5, 2, 3);
        v27 = (uint32_t)v22;
        v28 = a2->f0x40_32;
        v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
        v30 = a2->f0x54_32;
        v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
        v32 = (uint32_t)v_fcmp_olt32x4(0, v14);
        v33 = v_select32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v22, v22, 3, 3, 7, 7), v_shuffle32x4(v21, v15, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v29, v24) & v_fcmp_olt32x4(v31, v24), v_fmul32x4(v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v20, v21, 1, 0, 6, 6), v15, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v29, v31), v_fmul32x4(v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v26, v26, 1, 2), v15, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v25, v25, 0, 2, 5, 4), v15, 4, 1, 2, 3)))));
    } else {
        v34 = (void *)(v1 + 2144);
        v2 = (struct s_145127250_0 *)sub_145127250(v34);
        v33 = *(uint128_t *)v34;
    }
    local_58 = v33;
    a1->f0x10_64 = 0x3f00000000000000;
    v3 = (uint64_t)&local_58;
L_b10:
    a1->f0x18_8 = 2;
    sub_145244870(a1, v3);
    return (uint64_t)v2;
}
