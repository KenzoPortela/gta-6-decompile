#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144394700.h"
#include "unsorted/140003730.h"
#include "unsorted/140327f80.h"
#include "unsorted/140807870.h"
#include "unsorted/1443949f0.h"
#include "unsorted/144394c30.h"
#include "unsorted/1447b3020.h"
#include "unsorted/1447b3d10.h"

void sub_144394700(struct s_1447b3020_0 *a1, uint32_t a2, struct s_144394700_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v15;
    struct s_144394700_32 *v2;
    uint8_t v3;
    uint16_t v4;
    uint64_t v5, v6, v7;
    uint128_t v8, v9, v10, v11, v12, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34;
    struct s_144394700_33 *v13;
    uint64_t local_e0;
    uint8_t local_d8[32];

    v1 = a5;
    local_e0 = 0;
    if ((uint8_t)sub_1447b3f60(a4, 4, &local_e0) != 0) {
        v2 = (struct s_144394700_32 *)local_e0;
        v3 = v2->f0x18_8;
        v2->f0x18_8 = v3 == 255 ? 0 : v3;
        if (v3 == 255) {
            if (a3->f0x10_8 == 6) {
                v4 = a3->f0x9a_16;
                if (v2->f0x8_32 * 1520 / 100 < v4) {
                    sub_1443949f0((void *)v2 + 8, v4);
                }
                if (v4 != 0) {
                    v5 = a6;
                    v6 = 0;
                    do {
                        if ((*(uint64_u *)(a3->f0x88_64 + (v6 << 1)) & v5) != 0) {
                            v7 = a3->f0x78_64 + (v6 << 3);
                            v8 = *(uint128_t *)v7;
                            v9 = *(uint128_t *)(v7 + 16);
                            v10 = *(uint128_t *)(v7 + 32);
                            v11 = *(uint32_u *)(v7 + 40);
                            v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
                            v13 = *(ptr_u *)(a3->f0x70_64 + v6);
                            v14 = *(uint128_t *)(v7 + 48);
                            v15 = v13->f0x18_32;
                            v16 = v_shuffle32x4(v10, v_shuffle32x4(v8, v9, 0, 5, 2, 3), 4, 5, 2, 3);
                            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 6), v_shuffle32x4(v16, v16, 1, 2, 4, 5));
                            v18 = v_fadd32x4(v17, v_shuffle32x4(v16, v16, 0, 1, 6, 4));
                            v19 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v16, v17), v18, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v20 = (uint32_t)v_fcmp_olt32x4(0, v18);
                            v21 = rsqrtps(v19);
                            v22 = v_shuffle32x4(v_shuffle32x4(v9, v10, 4, 5, 2, 3), v8, 2, 0, 5, 4);
                            v23 = v_shuffle32x4(v_shuffle32x4(v8, v9, 4, 5, 2, 3), v10, 0, 5, 2, 3);
                            v24 = v_shuffle32x4(v23, v23, 1, 2, 4, 4);
                            v25 = v_fadd32x4(v22, v24);
                            v26 = v_fsub32x4(v22, v24);
                            v27 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), u128(0x3f0000003f000000, 0x3f0000003f000000));
                            v28 = v_shuffle32x4(v25, v26, 4, 1, 2, 3);
                            v29 = v_shuffle32x4(v25, v26, 0, 5, 2, 3);
                            v30 = (uint32_t)v27;
                            v31 = *(uint32_u *)v7;
                            v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
                            v33 = *(uint32_u *)(v7 + 20);
                            v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
                            *(uint128_t *)local_d8 = v_select32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v27, v27, 3, 3, 7, 7), v_shuffle32x4(v26, v19, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v34, v12) & v_fcmp_olt32x4(v32, v12), v_fmul32x4(v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v25, v26, 1, 0, 6, 6), v19, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v32, v34), v_fmul32x4(v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v29, v29, 1, 2), v19, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v28, v28, 0, 2, 5, 4), v19, 4, 1, 2, 3), v_shuffle32x4(v30, v30, 0, 0, 0, 0)))));
                            *(uint128_t *)&local_d8[16] = v14;
                            sub_144394c30(v2, v13, v15, local_d8, 0, a2 == 0);
                        }
                        v6 = v6 + 8;
                    } while ((uint32_t)v4 << 3 != v6);
                }
            }
            v2->f0x18_8 = v2->f0x18_8 + 1;
            v1 = a5;
        }
    }
    sub_1447b3020(a1, a4, v1, 4, a2);
    return;
}
