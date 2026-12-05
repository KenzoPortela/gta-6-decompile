#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d542d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007210.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14021f5d0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/1407ba8d0.h"
#include "unsorted/1407d1750.h"
#include "unsorted/1407d1e30.h"
#include "unsorted/140c9b460.h"
#include "unsorted/140fbcfe0.h"
#include "unsorted/141774140.h"
#include "unsorted/141795430.h"
#include "unsorted/141f7f5e0.h"
#include "unsorted/142d46840.h"
#include "unsorted/143d1d7f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd30d0.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144e68150.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/14503f360.h"
#include "unsorted/1451e6790.h"
#include "unsorted/145226dc0.h"
#include "unsorted/1452e9040.h"

void sub_142d542d0(void *a1)
{
    uint32_t v1, v4, v5, v6, v8, v9, v11, v12;
    uint64_t v2;
    struct s_142d542d0_32 *v3;
    struct s_142d542d0_33 *v7;
    struct s_142d542d0_34 *v10;

    sub_140004b40(&g_149298b98);
    v1 = *(uint32_u *)&g_146a1bfac;
    if (v1 == 0x1ffff) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_14abbe8c8;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = 0;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = 0;
        } else {
            v2 = v4 * v3->f0x8_32 + v3->f0x0_64;
        }
    }
    if (v2 == (uint64_t)a1) {
        sub_144d9dab0(&g_149298b98); return;
    }
    v6 = *(uint32_u *)&g_146a1bfb0;
    if (v6 != 0x1ffff) {
        v7 = *(ptr_u *)&g_14abbe8c8;
        v8 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)(v6 & 0x1ffff) << 2));
        if ((~v8 & v7->f0x30_32) == 0 && (v8 & 0x7fe0000) == (v6 & 0xfffe0000) && v7->f0x0_64 != 0) {
            sub_144d9dab0(&g_149298b98); return;
        }
    }
    if (a1 == NULL) {
        v9 = 0x1ffff;
    } else {
        v10 = *(ptr_u *)&g_14abbe8c8;
        v11 = (uint32_t)(((uint64_t)a1 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
        v9 = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
    }
    v12 = *(uint32_u *)&g_14abbef40;
    *(uint32_u *)&g_146a1bfb0 = v9;
    *(uint32_u *)&g_147c31cd0 = v12;
    sub_144d9dab0(&g_149298b98); return;
}

void sub_142d543e0(void *a1)
{
    struct s_142d543e0_32 *v1;
    uint32_t v2, v3;

    sub_140004b40(&g_149298b98);
    v1 = *(ptr_u *)&g_14abbe8c8;
    v2 = *(uint32_u *)&g_14a94b0f0;
    v3 = (uint32_t)(((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    *(uint32_u *)&g_146a1bfac = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    sub_141774140(&g_147c320fc, *(uint32_u *)&g_14a94b41c, v2);
    sub_141774140(&g_147c320f8, *(uint32_u *)&g_14a94b418, *(uint32_u *)&g_14a94b0ec);
    sub_144d9dab0(&g_149298b98); return;
}

int32_t sub_142d54470(void)
{
    uint32_t v1, v4, v5, v6, v10, v12, v13, v21, v29, v37, v40, v43, v48, v49, v52, v54;
    struct s_142d54470_33 *v2;
    struct s_142d54470_32 *v3;
    uint64_t v7, v28, v34, v38, v42, v53, v56;
    struct s_142d54470_34 *v8;
    struct s_142d54470_35 *v9;
    struct s_142d54470_36 *v11;
    void *v14, *v15, *v24;
    uint128_t v16, v17, v18, v20, v30, v31, v32;
    float v19;
    struct s_142d54470_37 *v22;
    uint8_t v23, v25, v27, v41, v44, v45, v46, v51;
    bool v26, v39, v55;
    struct s_142d54470_38 *v33;
    struct s_142d54470_39 *v35;
    struct s_142d54470_40 *v36;
    struct s_142d54470_42 *v47;
    struct s_142d54470_43 *v50;
    uint32_t local_298;
    uint32_t local_294;
    uint8_t local_28d;
    uint8_t local_28c[4];
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint8_t local_228[228];
    uint8_t local_108[142];

    sub_140004b40(&g_149298b98);
    v1 = *(uint32_u *)&g_146a1bfb0;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_14abbe8c8;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_142d54470_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = *(uint32_u *)&g_147c31cd0;
    *(uint32_u *)&g_146a1bfb0 = 0x1ffff;
    *(uint32_u *)&g_147c31cd0 = 0;
    sub_144d9dab0(&g_149298b98);
    if (v2 == NULL) {
        return 0;
    }
    v7 = sub_144dc06c0(v6);
    if (v6 == 0 || (uint32_t)v7 > *(uint32_u *)&g_14a94b4c8) {
        return 0;
    }
    v8 = *(ptr_u *)&g_14ab56e38;
    if (v8 == NULL) {
        return 0;
    }
    v9 = (struct s_142d54470_35 *)sub_145226dc0(v8->f0x9c_32);
    if (v9 == NULL) {
        return 0;
    }
    v10 = v9->f0x660_32;
    if (v10 == 0x1ffff) {
        return 0;
    }
    v11 = *(ptr_u *)&g_14abb6918;
    v12 = v10 & 0x1ffff;
    v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
    if ((~v13 & v11->f0x30_32) != 0 || (v13 & 0x7fe0000) != (v10 & 0xfffe0000)) {
        return 0;
    }
    v14 = (void *)v11->f0x0_64;
    if (v14 == NULL) {
        return 0;
    }
    v15 = v14 + v12 * v11->f0x8_32;
    local_258 = *(uint128_t *)((void *)v8 + 112);
    sub_144dc3790(&local_258, local_228);
    v16 = *(uint128_t *)(v15 + 112);
    local_268 = v16;
    sub_144dc3790(&local_268, &local_238);
    v17 = v_fsub32x4(*(uint128_t *)local_228, local_238);
    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v19 = *(float_u *)&g_14a94b54c;
    v20 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) > v19 * v19) {
        return 0;
    }
    v21 = v2->f0x9c_32;
    v22 = (struct s_142d54470_37 *)sub_1451e6790(v21);
    if (v22 == NULL) {
        return 0;
    }
    v23 = v2->f0xfa_8;
    v24 = (void *)v22->f0x80_64;
    if (v24 == NULL) {
        v25 = 0;
    } else {
        v25 = (v24 == v15) | (v24 == v8);
    }
    if (v23 != 5 && v25 == 0) {
        return 0;
    }
    v26 = v23 != 5;
    if ((v26 | v25) != 0) {
        v27 = v23;
        v28 = (uint64_t)&local_238;
        v29 = v21;
    } else {
        local_278 = *(uint128_t *)((void *)v2 + 112);
        sub_144dc3790(&local_278, local_228);
        local_288 = v16;
        sub_144dc3790(&local_288, &local_248);
        v30 = v_fsub32x4(*(uint128_t *)local_228, local_248);
        v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))) > 90000.0f) {
            return 0;
        }
        v27 = v2->f0xfa_8;
        v28 = (uint64_t)&local_248;
        v29 = v2->f0x9c_32;
    }
    local_28d = v27;
    if (v27 == 0) {
        v33 = (struct s_142d54470_38 *)sub_144eb3750(v29);
        if (v33 == NULL) {
            v34 = sub_144eb3780(v29);
            if (v34 == 0) {
                local_294 = 0;
                goto L_142d547b4;
            }
            v33 = (struct s_142d54470_38 *)sub_14503f360(v34 + 64);
            if (v33 == NULL) {
                local_294 = 0;
                goto L_142d547b4;
            }
        }
        v35 = (struct s_142d54470_39 *)sub_144e59150(v33->f0x9c_32);
        if (v35 == NULL) {
            local_294 = 0;
            local_298 = 0;
        } else {
            if ((v35->f0x3d_8 & 1) == 0) {
                local_294 = 0;
                goto L_142d547b4;
            }
            v36 = (struct s_142d54470_40 *)sub_144e68150(v29);
            local_294 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
            if (v36 == NULL) goto L_142d547b4;
            local_298 = (uint32_t)sub_143d1e9b0(v36->f0x304_32, v36->f0x308_64, 0x90fcad07);
        }
        *(uint32_u *)local_28c = 0;
        v37 = (v28 & 0xffffffffffffff00) | (uint8_t)(v27 == 9);
        goto L_b38;
    L_142d547b4:
        local_298 = 0;
        *(uint32_u *)local_28c = 0;
        v37 = (v28 & 0xffffffffffffff00) | (uint8_t)(v27 == 9);
    } else {
        v37 = (v28 & 0xffffffffffffff00) | (uint8_t)(v27 == 9);
        if (v27 != 1) {
            local_298 = 0;
            local_294 = 0;
            *(uint32_u *)local_28c = 0;
        } else {
            *(uint32_u *)local_28c = (uint32_t)sub_140c9b460(v29);
            local_298 = 0;
            local_294 = 0;
        }
    }
L_b38:
    v38 = sub_141f7f5e0(*(uint32_u *)(v2->f0x20_64 + 1036), v29);
    v39 = (uint8_t)v37 != 0;
    v40 = (uint8_t)v38 == 0 ? (v39 ? (uint32_t)0xa5dd77af : 0x35405bd0) : 0x80e04518;
    v41 = ((uint8_t)v37 ^ 1) | (uint8_t)v38;
    if (v39) {
        v42 = *(uint32_u *)((v41 & 1) != 0 ? (uint64_t)&g_147c320fc : (uint64_t)&g_147c320f8);
    } else if (*(uint8_t *)local_28c != 0) {
        v42 = *(uint32_u *)((v41 & 1) != 0 ? (uint64_t)&g_147c320fc : (uint64_t)&g_147c320f8);
    } else if ((uint8_t)v38 != 0) {
        v42 = *(uint32_u *)((v41 & 1) != 0 ? (uint64_t)&g_147c320fc : (uint64_t)&g_147c320f8);
    } else if (v26) {
        v43 = local_294;
        v44 = local_298;
        v45 = (uint8_t)v43 | v44;
        v41 = v45;
        v40 = v44 == 0 ? ((uint8_t)v43 != 0 ? (uint32_t)0x35168f92 : 0x43af880) : 0x3b4d280c;
        if (local_28d == 0) {
            v42 = *(uint32_u *)((v41 & 1) != 0 ? (uint64_t)&g_147c320fc : (uint64_t)&g_147c320f8);
        } else {
            if (v45 == 0) {
                return 0;
            }
            v42 = *(uint32_u *)((v41 & 1) != 0 ? (uint64_t)&g_147c320fc : (uint64_t)&g_147c320f8);
        }
    } else {
        v42 = *(uint32_u *)&g_147c320fc;
        v40 = v25 != 0 ? (uint32_t)0xe1e1c23d : 0x479585e0;
        v41 = 1;
    }
    if ((uint8_t)sub_1452e9040(v42) == 0) {
        return 0;
    }
    if ((uint8_t)sub_142d49600(v15, v8, v40, v2) != 0) {
        sub_142d543e0(v2);
        return ((uint64_t)v15 & 0xffffffffffffff00) | 1;
    }
    if ((v41 & 1) == 0) {
        return 0;
    }
    sub_1407d1e30(local_228);
    v46 = v2->f0x30_8;
    v47 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v46 << 3));
    v48 = (uint32_t)(((uint64_t)v2 - v47->f0x0_64) / v47->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_228[60] = (((uint32_t)v46 & 0x1f) << 17) | v48 | ((*(uint32_u *)(v47->f0x28_64 + ((uint64_t)v48 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)&local_108[16] = v40;
    *(uint32_u *)&local_108[64] = 100;
    *(uint8_t *)&local_108[141] = 0;
    v49 = *(uint32_u *)(v15 + 156);
    v50 = (struct s_142d54470_43 *)sub_144dd30d0(v49);
    if (v50 == NULL) {
        v51 = 0;
        v52 = 0;
    } else {
        v53 = sub_1407ba8d0(v49);
        if (v53 == 0) {
            v51 = 0;
            v52 = 0;
        } else {
            v54 = (uint32_t)sub_141799f00(v50->f0x8_64, local_228, v53 + 2288) - 75;
            v55 = v54 > 4;
            if (!v55) {
                sub_142d543e0(v2);
            }
            v51 = v55;
            v52 = ((uint64_t)v50 & 0xffffffffffffff00) | (uint8_t)(v54 < 5);
        }
    }
    sub_1403c9020(local_108);
    if (*(uint16_u *)&local_228[226] != 0) {
        v56 = *(uint64_u *)&local_228[216];
        if (v56 != 0) {
            sub_144d9c130(v56);
        }
    }
    if (v51 == 0) {
        return v52;
    }
    return 0;
}
