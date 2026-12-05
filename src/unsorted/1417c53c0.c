#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417c53c0.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140080400.h"
#include "unsorted/14010fb80.h"
#include "unsorted/1408afd00.h"
#include "unsorted/141551060.h"
#include "unsorted/143ccad20.h"
#include "unsorted/14402ae60.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144f20050.h"
#include "unsorted/14503f7e0.h"
#include "unsorted/1452a2430.h"
#include "unsorted/145454950.h"
#include "unsorted/1455db8cc.h"

void sub_1417c53c0(struct s_1417c53c0_0 *a1)
{
    uint32_t v1, v10, v13, v14, v24, v30, v33, v34, v37, v38;
    void *v2, *v3, *v6, *v8, *v9, *v15, *v25, *v39;
    uint64_t v4, v5, v11, v23, v26, v31, v35;
    struct s_145454950_0 *v7;
    struct s_1417c53c0_33 *v12;
    uint128_t v16, v19, v20, v21, v22;
    struct s_1417c53c0_34 *v17;
    float v18;
    struct s_1417c53c0_42 *v27;
    struct s_1408b0940_0 *v28;
    struct s_1408b0940_2 *v29;
    struct s_1417c53c0_35 *v32;
    struct s_1417c53c0_36 *v36;
    uint64_t local_e8;
    uint64_t local_e0;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a0[24];
    uint128_t local_88;

    v1 = a1->f0x2604_32;
    v2 = (void *)a1 + 9736;
    if (v1 != 0) {
        v3 = v2;
        v4 = (uint64_t)v1 << 4;
        for (;;) {
            sub_1452a2430(v3);
            if (v4 == 16) break;
            v3 = v3 + 16;
            v4 = v4 - 16;
        }
    }
    a1->f0x2604_32 = 0;
    v5 = a1->f0x8_64;
    if ((uint8_t)sub_1417c57c0(v5) == 0) {
        return;
    }
    v6 = (void *)(v5 & 0xfffffffffffffff0);
    local_88 = *(uint128_t *)(v6 + 112);
    sub_144dc3790(&local_88, &local_b8);
    v7 = (struct s_145454950_0 *)sub_144f20050(*(uint32_u *)(v6 + 156));
    if (v7 == NULL) {
        return;
    }
    sub_145454950(v7, local_a0);
    v8 = *(ptr_u *)&local_a0[8];
    v9 = *(ptr_u *)&local_a0[16];
    while (v8 != v9) {
        v10 = *(uint32_u *)v8;
        v11 = (uint64_t)v10 & 0x1ffff;
        if (v11 == 0x1ffff) goto continue_1417c54dc;
        v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3));
        if (v12 == NULL) goto continue_1417c54dc;
        v13 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
        if (((v13 >> 17) & 0x3ff) != v10 >> 22) goto continue_1417c54dc;
        v14 = v12->f0x30_32;
        if ((v13 & v14) != v14) goto continue_1417c54dc;
        v15 = (void *)v12->f0x0_64;
        if (v15 == NULL) goto continue_1417c54dc;
        *(ptr_u *)local_a0 = v8;
        v16 = local_b8;
        v17 = v15 + (uint32_t)v11 * v12->f0x8_32;
        for (;;) {
            local_d8 = *(uint128_t *)((void *)v17 + 112);
            sub_144dc3790(&local_d8, &local_c8);
            v18 = *(float_u *)&g_1492def40;
            v19 = v_fsub32x4(local_c8, v16);
            v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))) > v18 * v18) goto L_b37;
            v22 = sub_14503ff50(0.0, 1.0f);
            if (*(float_u *)&g_1492def44 > as_f32((uint32_t)v22)) {
                v23 = sub_144f20050(v17->f0x9c_32);
                local_e0 = v23;
                if (v23 != 0) {
                    if ((uint8_t)sub_143ccad20(a1->f0x8_64, v17) != 0) {
                        v24 = a1->f0x2604_32;
                        a1->f0x2604_32 = v24 + 1;
                        v25 = v2 + ((uint64_t)v24 << 4);
                        *(uint64_u *)v25 = 0;
                        *(uint8_t *)(v25 + 8) = 1;
                        v26 = sub_141551060();
                        local_e8 = v26;
                        if (v26 != 0) {
                            *(uint64_u *)local_e8 = 0xffffffffffffffff;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                                *(uint32_u *)(local_e8 + 8) = 0;
                            }
                            v27 = (struct s_1417c53c0_42 *)local_e8;
                            v27->f0xc_64 = 0x1ffff0001ffff;
                            v27->f0x14_32 = 0x1ffff;
                            v27->f0x18_8 = v27->f0x18_8 & 0xfc;
                        }
                        v28 = (struct s_1408b0940_0 *)local_e8;
                        v29 = (struct s_1408b0940_2 *)local_e0;
                        *(ptr_u *)v25 = v28;
                        sub_1408b0940(v28, v6, v29, 1);
                        if (a1->f0x2604_32 == a1->f0x2600_32) goto L_b37;
                    }
                }
            }
            v8 = v8 + 4;
            for (;;) {
                if (v8 == v9) goto L_b37;
                v30 = *(uint32_u *)v8;
                v31 = (uint64_t)v30 & 0x1ffff;
                if (v31 != 0x1ffff) {
                    v32 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v30 >> 17) & 0x1f) << 3));
                    if (v32 != NULL) {
                        v33 = *(uint32_u *)(v32->f0x28_64 + (v31 << 2));
                        if (((v33 >> 17) & 0x3ff) == v30 >> 22) {
                            v34 = v32->f0x30_32;
                            if ((v33 & v34) != v34) {
                                v35 = 0;
                                goto continue_b27;
                            }
                            v35 = v32->f0x8_32 * (uint32_t)v31 + v32->f0x0_64;
                            goto continue_b27;
                        }
                    }
                }
                v35 = 0;
            continue_b27:
                if (v35 != 0) {
                    if ((uint32_t)v31 == 0x1ffff) goto L_b37;
                    v36 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v30 >> 17) & 0x1f) << 3));
                    if (v36 == NULL) goto L_b37;
                    v37 = *(uint32_u *)(v36->f0x28_64 + (v31 << 2));
                    if (((v37 >> 17) & 0x3ff) != v30 >> 22 || (v38 = v36->f0x30_32, (v37 & v38) != v38)) goto L_b37;
                    break;
                }
                v8 = v8 + 4;
            }
            v39 = (void *)v36->f0x0_64;
            if (v39 == NULL) goto L_b37;
            v17 = v39 + v36->f0x8_32 * (uint32_t)v31;
        }
    continue_1417c54dc:
        v8 = v8 + 4;
    }
L_b37:
    if (a1->f0x2604_32 != 0) {
        sub_14402ae60(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1464), a1);
    }
    return;
}

int8_t sub_1417c57c0(uint64_t a1)
{
    struct s_1417c57c0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1417c57c0_32 *)sub_144e63d10(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL || (v1->f0x686_8 & 8) == 0) {
        v2 = 0;
    } else {
        v2 = 1;
    }
    return v2;
}
