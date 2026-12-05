#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1449d3b70.h"
#include "unsorted/140001000.h"
#include "unsorted/1401774e0.h"
#include "unsorted/1402895d0.h"
#include "unsorted/1402e5290.h"
#include "unsorted/1402eab70.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/14038b6c0.h"
#include "unsorted/1403dd5e0.h"
#include "unsorted/140647160.h"
#include "unsorted/1406492d0.h"
#include "unsorted/140bca140.h"
#include "unsorted/140ec2bd0.h"
#include "unsorted/141046f40.h"
#include "unsorted/14187f410.h"
#include "unsorted/14198d5d0.h"
#include "unsorted/141a7c910.h"
#include "unsorted/1421337c0.h"
#include "unsorted/142e2eac0.h"
#include "unsorted/1430ef160.h"
#include "unsorted/1449b0690.h"
#include "unsorted/1449e0c90.h"
#include "unsorted/1449e0df0.h"
#include "unsorted/1449e0f40.h"
#include "unsorted/144da0df0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e24670.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144fe3470.h"
#include "unsorted/1450c9750.h"
#include "unsorted/1451ae870.h"
#include "unsorted/1452fe170.h"
#include "unsorted/14546c910.h"

void sub_1449d3b70(struct class_1466a8e70 *a1, struct s_1449d3b70_1 *a2)
{
    struct s_1449d3b70_32 *v1;
    uint32_t v2, v5, v28, v31, v39, v40;
    uint64_t v3, v4, v13, v14, v20, v48;
    struct s_1402895d0_0 *v6;
    struct s_1449d3b70_33 *v7;
    struct s_1430ef160_0 *v8;
    struct s_1449d3b70_34 *v9;
    uint128_t v10, v12, v16, v17, v18, v23, v29, v32, v33, v34, v45, v46;
    float v11, v19, v22, v24, v25, v35, v36, v37, v38;
    void *v15;
    uint16_t v21, v30, v42;
    uint8_t v26, v44;
    struct s_1449d3b70_36 *v27;
    struct s_1449d3b70_37 *v41;
    struct s_1449d3b70_38 *v43;
    struct s_1406481d0_0 *v47;
    uint16_t local_da;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];
    uint128_t local_78;

    v1 = (struct s_1449d3b70_32 *)a1->f0x20_64;
    if (((v1 == NULL) | (a1->f0x68_32 == 0)) != 0) {
        sub_14546c910(a1, 16); return;
    }
    if ((a1->f0xca_8 & 1) != 0) {
        sub_14546c910(a1, 16); return;
    }
    v2 = (uint32_t)sub_1449e0c90(a1, a2);
    if (v2 != 4) {
        sub_14546c910(a1, v2); return;
    }
    if ((a1->f0x8fd_8 & 0x20) != 0) {
        if ((int32_t)a1->f0x8cc_32 >= 3) {
            v3 = sub_144dc4490(a2->f0x9c_32);
            if (v3 != 0) {
                v4 = v3 + 0x3d38;
                sub_140bca730(v4, 4, 5, 0);
                sub_140bca730(v4, 2, 5, 0);
                sub_140bca730(v4, 7, 5, 0);
                sub_140bca730(v4, 6, 5, 0);
                if ((int32_t)a1->f0x8cc_32 >= 4) {
                    sub_140bca730(v4, 3, 5, 0);
                }
            }
        }
    }
    sub_141a7e470(a1, a2->f0x9c_32, a2->f0xfa_8, 0);
    v5 = a2->f0x9c_32;
    v6 = (struct s_1402895d0_0 *)sub_144da0df0(v5);
    if ((uint8_t)(a2->f0xfa_8 - 9) > 2) {
        sub_141a7e8e0(a1);
        if (v6 != NULL) {
            if ((uint8_t)VCALL(a2, 107)(a2)   != 0) {
                *(uint16_u *)&local_c8[12] = 0;
                *(uint32_u *)local_c8 = 0x40f00000;
                *(uint64_u *)&local_c8[4] = 1000;
                *(uint16_u *)&local_c8[8] = 257;
                *(uint8_t *)&local_c8[12] = 1;
                sub_1410483d0(&g_14a4a2a00, a2, local_c8);
            }
        }
    } else {
        v7 = (struct s_1449d3b70_33 *)sub_144dc4490(v5);
        if (v7 != NULL) {
            v8 = (struct s_1430ef160_0 *)v7->f0x3e80_64;
            if (v8 != NULL) {
                sub_1430ef160(v8, 0);
            }
        }
        if (v6 != NULL) {
            if ((uint8_t)VCALL(a2, 107)(a2)   != 0) {
                sub_1402895d0(v6);
            }
            sub_1403dd6f0(v6);
        }
    }
    if ((v1->f0xd0_32 & 0x7ff) == 465) {
        v9 = (struct s_1449d3b70_34 *)sub_140177fa0(a1->f0x1f0_32);
        ((void (*)(FD_ANYARGS))sub_141a7fb80)(a1, a2, &local_da,   &v10);
        v11 = f32_min_x86(a1->f0x1d4_f32, as_f32((uint32_t)v10));
        if ((a1->f0x90e_8 & 4) != 0 || (a1->f0x8fc_8 & 1) != 0) {
            v12 = (uint128_t)as_u32(v11);
        } else {
            v12 = sub_1449e0df0(a1, a2, v11);
            if (!(v11 > as_f32((uint32_t)v12))) {
                v12 = (uint128_t)as_u32(v11);
            } else {
                local_da = 2;
            }
        }
        v13 = sub_141880200(a1);
        v14 = sub_1402eab70(*(uint32_u *)(a2->f0x20_64 + 92));
        v15 = (void *)v9 + 112;
        local_98 = *(uint128_t *)v15;
        sub_144dc3790(&local_98, local_c8);
        local_a8 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_a8, &local_78);
        v16 = v_fsub32x4(*(uint128_t *)local_c8, local_78);
        v17 = v_fmul32x4(v16, v16);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        if ((((uint8_t)v13 ^ 1) | (uint8_t)v14) == 0 && as_f32((uint32_t)v12) > 5.0f) {
            if (3600.0f > as_f32((uint32_t)v18)) {
                local_da = 14;
                v12 = 0x40a00000;
            }
        }
        if ((uint8_t)sub_141a80810(a1) != 0) {
            a1->f0x8d4_32 = (uint32_t)sub_142e302d0(sub_14198efc0(a1->f0x1f0_32));
            v19 = as_f32((uint32_t)sub_142e302d0(sub_14198efc0(a1->f0x1f0_32))) * 1.1f;
            if (v19 * v19 > as_f32((uint32_t)v18)) {
                local_da = 14;
                v12 = 0;
            }
        }
        sub_141a7e420(a1, v12, local_da);
        if ((uint8_t)v14 == 0) {
            v20 = sub_141a80fa0(a1);
            v21 = v1->f0x2d4_16;
            if ((uint8_t)v20 == 0) {
                v1->f0x2d4_16 = v21 & 0xffef;
            } else {
                v1->f0x2d4_16 = v21 | 0x10;
                if ((uint8_t)sub_141a80810(a1) == 0) {
                    if ((uint8_t)v13 != 0) {
                        v22 = 20.0f;
                    } else {
                        v22 = 3.0f;
                    }
                } else {
                    v22 = as_f32((uint32_t)sub_142e302d0(sub_14198efc0(a1->f0x1f0_32))) * 1.5f;
                }
                ((uint64_t (*)(FD_ANYARGS))sub_1451b1120)(a2, 0.0, 1.0f, 0.0,   &v23);
                v24 = f32_max_x86(as_f32((uint32_t)v23), v22);
                v1->f0x2dc_f32 = v24;
                v25 = v24 * 0.5f;
                v1->f0x2e0_f32 = f32_min_x86(v25, 20.0f);
                v1->f0x15c_f32 = v25;
            }
        }
        v26 = v9->f0x30_8;
        v27 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v26 << 3));
        v28 = (uint32_t)(((uint64_t)v9 - v27->f0x0_64) / v27->f0x8_32) & 0x1ffff;
        v1->f0x2d8_32 = (((uint32_t)v26 & 0x1f) << 17) | v28 | ((*(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2)) << 5) & 0xffc00000);
        local_b8 = *(uint128_t *)v15;
        sub_144dc3790(&local_b8, local_c8);
        ((uint128_t (*)(FD_ANYARGS))sub_140ec32a0)(v9,   &v29);
        VCALL(a2, 138)(a2, &local_d8, 0);
        v30 = a1->f0x90e_16;
        if ((v30 >> 10) & 1 || (v30 >> 11) & 1) {
            v31 = 0;
        } else {
            v32 = v_fsub32x4(local_d8, *(uint128_u *)local_c8);
            v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v35 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)));
            v36 = as_f32(rsqrtss(as_u32(v35)));
            v37 = f32_max_x86(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v35), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v36 * v36 * v35, -0.5f, 0.5f), v36, v36) * v35), 0, 32))) - as_f32((uint32_t)v29), 0.0f);
            if (10.0f >= v37) {
                v31 = 0;
            } else {
                v38 = f32_fma(v37, 0.006666667f, -0.33333334f);
                v31 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(0x3bda740e, (uint32_t)-(int32_t)(v38 < 0.0f), 0, 32), u128(0x447a0000447a0000, 0x447a0000447a0000), insert128(0xc46d8000, as_u32(f32_fma(f32_min_x86(1.0f, v38), -950.0f, 1000.0f)), 0, 32))));
            }
        }
        v39 = *(uint32_u *)&g_14abbef40;
        v40 = v39 - a1->f0x8ac_32;
        v41 = (struct s_1449d3b70_37 *)sub_144e24670(a2->f0x9c_32);
        if (v41 == NULL) {
            v42 = v30;
        } else {
            v43 = (struct s_1449d3b70_38 *)v41->f0x700_64;
            if ((int32_t)v43->f0x15f0_32 < 1) {
                v44 = 0;
            } else {
                v44 = 20.0f > v43->f0x1604_f32;
            }
            sub_144fe3470(&local_d8, a2, 1);
            if (v44 != 0) {
                v45 = local_d8;
                v46 = v_fmul32x4(v45, v45);
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7))) > 100.0f) goto L_b57;
            }
            v42 = a1->f0x90e_16;
        }
        if ((!((v42 >> 11) & 1) && ((uint8_t)v42 & 2) == 0) || v40 < v31) goto L_b58;
    L_b57:
        sub_1449e0f40(a1, local_88);
        sub_1452fe170(v1, local_88);
        v1->f0x2d6_8 = v1->f0x2d6_8 | 0x40;
        a1->f0x8ac_32 = v39;
    }
L_b58:
    sub_1406492d0((void *)a1 + 1600, 0, 0);
    if ((uint8_t)sub_144eb5740(a1->f0x644_16, a1->f0x64c_16) != 0) {
        v47 = (struct s_1406481d0_0 *)sub_144e24670(a2->f0x9c_32);
        sub_1402f4050((void *)v47 + 7428, (void *)a1 + 1604);
        sub_1406481d0(v47, (void *)a1 + 1604);
    }
    if ((uint8_t)sub_1450c9840(a2) == 0) {
        sub_141a7d410(a1, a2);
    } else {
        v48 = sub_144ec2d10(a2->f0x9c_32);
        if (v48 != 0) {
            sub_140647fe0(v48 + 120);
        }
    }
    sub_141a7e570(a1, a2);
    return;
}
