#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420b4bc0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140007210.h"
#include "unsorted/140014c20.h"
#include "unsorted/1400686d0.h"
#include "unsorted/1401ad270.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/1403e4590.h"
#include "unsorted/1406104c0.h"
#include "unsorted/1407d1e30.h"
#include "unsorted/140fbcfe0.h"
#include "unsorted/14127f310.h"
#include "unsorted/141310a80.h"
#include "unsorted/141817240.h"
#include "unsorted/141817330.h"
#include "unsorted/1419fd800.h"
#include "unsorted/141ae83c0.h"
#include "unsorted/14413bc00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd30d0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144edb0d0.h"
#include "unsorted/144f02c90.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fe0120.h"
#include "unsorted/1454c6bf0.h"

uint64_t sub_1420b4bc0(uint128_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v4, v12, v20, v27;
    struct s_1420b4bc0_32 *v2;
    struct s_1420b4bc0_33 *v3;
    uint128_t v5, v6, v15, v22, v23, v24, v25, v30, v31, v32, v33;
    void *v7, *v21;
    uint64_t v8, v9, v14, v16, v19, v26, v37;
    struct s_144f02e30_0 *v10;
    struct s_1420b4bc0_34 *v11;
    struct s_144f02e30_0 *v13;
    struct s_1420b4bc0_35 *v17;
    uint8_t v18;
    struct s_144f02e30_0 *v28;
    struct s_1420b4bc0_39 *v29;
    struct s_1403e6780_0 *v34;
    struct s_141817240_0 *v35;
    struct s_1419fd800_0 *v36;
    uint64_t local_2d8;
    uint64_t local_2d0;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint32_t local_29c;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint8_t local_258[228];
    uint8_t local_138[176];

    v1 = *(uint32_u *)&g_14abbef40;
    if (*(uint8_t *)&g_1499fcfb4 == 0 && v1 - *(uint32_u *)&g_1499fcfb8 < *(uint32_u *)&g_1499fcf94) {
        return v1;
    }
    *(uint32_u *)&g_1499fcfb8 = v1;
    v2 = *(ptr_u *)&g_14a9ec5b0;
    *(uint8_t *)&g_1499fcfb4 = 0;
    v3 = (struct s_1420b4bc0_33 *)v2->f0x18_64;
    v4 = v3->f0x8_32;
    if (v4 == 0) {
        return v4;
    }
    v5 = *(uint32_u *)&g_1499fcf90;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = (void *)v3 + 16;
    v8 = v4 < 64 ? v4 : 64;
    v9 = 0;
    do {
        v10 = (struct s_144f02e30_0 *)(v9 << 4);
        v11 = *(ptr_u *)(v7 + (uint64_t)v10 + 8);
        if (v11 == NULL) goto L_b9;
        v12 = v11->f0x9c_32;
        v10 = (struct s_144f02e30_0 *)sub_144e23920(v12);
        if ((uint8_t)(uint64_t)v10 != 0) goto L_b9;
        v13 = (struct s_144f02e30_0 *)sub_144f02de0(v12);
        if (v13 != NULL) {
            v10 = (struct s_144f02e30_0 *)sub_144f02e30(v13, 0);
            if (v10 != NULL) goto L_b9;
        }
        v10 = (struct s_144f02e30_0 *)sub_144edb730(sub_144fa1860(v12), 105);
        if ((uint8_t)(uint64_t)v10 == 0) goto L_b9;
        local_2d8 = 0;
        v14 = 0;
        v15 = u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20);
        for (;;) {
            v16 = v14 << 4;
            v17 = *(ptr_u *)(v7 + v16 + 8);
            local_2d0 = v16;
            v18 = v17 == NULL;
            if ((((void *)v17 == v11) | v18) != 0) {
                v19 = (v16 & 0xffffffffffffff00) | v18;
                goto continue_b40;
            }
            v20 = v17->f0x9c_32;
            v19 = sub_144e23920(v20);
            if ((uint8_t)v19 != 0) goto continue_b40;
            v19 = sub_144edb730(sub_144fa1860(v20), 62);
            if ((uint8_t)v19 == 0) goto continue_b40;
            v19 = sub_144fe0120(v11, v17, 1, (a4 & 0xffffffffffffff00) | 1, 1, 1);
            if ((uint8_t)v19 == 0) {
                a4 = __clobbered_r9;
                goto continue_b40;
            }
            v10 = (struct s_144f02e30_0 *)sub_144f02de0(v17->f0x9c_32);
            if (v10 != NULL) {
                v10 = (struct s_144f02e30_0 *)sub_144f02e30(v10, 0);
                if (v10 != NULL) {
                    v19 = sub_144e23ca0(*(uint32_u *)((void *)v10 + 3712), v17);
                    if ((uint8_t)v19 == 0) {
                        a4 = __clobbered_r9;
                        goto continue_b40;
                    }
                    v10 = (struct s_144f02e30_0 *)sub_1454c6bf0((void *)v10 + 32);
                    if ((uint32_t)(uint64_t)v10 >= *(uint32_u *)&g_1499fcfac) {
                        a4 = __clobbered_r9;
                        v19 = (uint64_t)v10;
                        goto continue_b40;
                    }
                }
            }
            local_268 = *(uint128_t *)((void *)v17 + 112);
            sub_144dc3790(&local_268, &local_2b8);
            v21 = (void *)v11 + 112;
            local_278 = *(uint128_t *)v21;
            sub_144dc3790(&local_278, &local_2c8);
            v22 = v_fsub32x4(local_2c8, local_2b8);
            v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            if (local_2d8 == 0) {
                if ((v_fcmp_uge32x4(v25, v6) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v14 = v14 + 1;
                    if (v14 == v8) {
                        a4 = __clobbered_r9;
                        break;
                    }
                    local_2d0 = local_2d0 + ((uint64_t)v3 + 40);
                    for (;;) {
                        v19 = local_2d0;
                        v26 = *(uint64_u *)v19;
                        local_2d8 = v26;
                        if (v26 == 0 || local_2d8 == (uint64_t)v11) break;
                        v27 = *(uint32_u *)(local_2d8 + 156);
                        v19 = sub_144e23920(v27);
                        if ((uint8_t)v19 != 0) break;
                        v19 = sub_144edb730(sub_144fa1860(v27), 62);
                        if ((uint8_t)v19 == 0) break;
                        v19 = sub_144fe0120(v11, local_2d8, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1);
                        if ((uint8_t)v19 == 0) break;
                        v28 = (struct s_144f02e30_0 *)sub_144f02de0(*(uint32_u *)(local_2d8 + 156));
                        if (v28 != NULL) {
                            v29 = (struct s_1420b4bc0_39 *)sub_144f02e30(v28, 0);
                            if (v29 != NULL) {
                                v19 = sub_144e23ca0(v29->f0xe80_32, local_2d8);
                                if ((uint8_t)v19 == 0) break;
                                v19 = sub_1454c6bf0((void *)v29 + 32);
                                if ((uint32_t)v19 >= *(uint32_u *)&g_1499fcfac) break;
                            }
                        }
                        v19 = local_2d8;
                        local_288 = *(uint128_t *)(v19 + 112);
                        sub_144dc3790(&local_288, &local_2b8);
                        local_298 = *(uint128_t *)v21;
                        sub_144dc3790(&local_298, &local_2c8);
                        v30 = v_fsub32x4(local_2c8, local_2b8);
                        v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
                        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                        if ((v_fcmp_uge32x4(v33, v6) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            a4 = __clobbered_r9;
                            v15 = v33;
                            goto continue_b40;
                        }
                        local_2d0 = local_2d0 + 16;
                        v14 = v14 + 1;
                        if (v8 == v14) {
                            a4 = __clobbered_r9;
                            v10 = (struct s_144f02e30_0 *)v19;
                            goto L_b9;
                        }
                    }
                    local_2d8 = 0;
                    a4 = __clobbered_r9;
                    goto continue_b40;
                }
            } else if ((v_fcmp_uge32x4(v25, v15) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                a4 = __clobbered_r9;
                v19 = (uint64_t)v10;
                goto continue_b40;
            }
            local_2d8 = (uint64_t)v17;
            a4 = __clobbered_r9;
            v15 = v25;
            v19 = (uint64_t)v10;
        continue_b40:
            v14 = v14 + 1;
            if (v14 == v8) {
                if (local_2d8 == 0) {
                    v10 = (struct s_144f02e30_0 *)v19;
                    break;
                }
                v34 = (struct s_1403e6780_0 *)sub_1403e6730(*(uint32_u *)(local_2d8 + 156));
                if (v34 != NULL) {
                    v10 = (struct s_144f02e30_0 *)sub_1403e6780(v34, 0);
                    if (v10 != NULL) {
                        v35 = (void *)v10 + 32;
                        goto L_b54;
                    }
                }
                v10 = (struct s_144f02e30_0 *)sub_141ae88a0(5, 0);
                if (v10 == NULL) {
                    a4 = __clobbered_r9;
                    break;
                }
                sub_14127f310(v10, 2);
                if (*(uint32_u *)&g_14abbef40 > *(uint32_u *)&g_1499fcfbc) {
                    v36 = (struct s_1419fd800_0 *)sub_144dd30d0(*(uint32_u *)(local_2d8 + 156));
                    if (v36 != NULL) {
                        sub_1407d1e30(local_258);
                        local_29c = 0xd0c165d5;
                        sub_1419fd800(v36, &local_29c, local_258);
                        sub_1403c9020(local_138);
                        if (*(uint16_u *)&local_258[226] != 0) {
                            v37 = *(uint64_u *)&local_258[216];
                            if (v37 != 0) {
                                sub_144d9c130(v37);
                            }
                        }
                        *(uint32_u *)&g_1499fcfbc = *(uint32_u *)&g_1499fcfa8 + *(uint32_u *)&g_14abbef40;
                    }
                }
                v35 = (void *)v10 + 32;
                sub_141817330(v35, local_2d8, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0);
            L_b54:
                sub_141817240(v35, v11, 1);
                v10 = (struct s_144f02e30_0 *)sub_144152400(v10, a1);
                a4 = __clobbered_r9;
                break;
            }
        }
    L_b9:
        v9 = v9 + 1;
    } while (v9 != v8);
    return (uint64_t)v10;
}
