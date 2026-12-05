#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1430c3f10.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140070400.h"
#include "unsorted/140076200.h"
#include "unsorted/1400c1070.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14010a590.h"
#include "unsorted/14010a690.h"
#include "unsorted/140aa7ee0.h"
#include "unsorted/1413ab740.h"
#include "unsorted/141407d00.h"
#include "unsorted/14197e330.h"
#include "unsorted/141ba5b90.h"
#include "unsorted/141ba5db0.h"
#include "unsorted/141ba6050.h"
#include "unsorted/142d75890.h"
#include "unsorted/142f482d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e510e0.h"
#include "unsorted/144e52750.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144e71130.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144f59270.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144f97130.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/1450efd40.h"
#include "unsorted/1452b3730.h"

void sub_1430c3f10(struct class_1466503a0 *a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    struct s_1430c3f10_32 *v1;
    uint64_t v2;
    struct s_1400c1070_0 *v3;
    uint32_t v4;

    v1 = (struct s_1430c3f10_32 *)a1->f0x10_64;
    if ((uint8_t)sub_144e52750(v1, __noarg, __noarg, a4) != 0) {
        return;
    }
    v2 = sub_1450f21c0(v1->f0x9c_32);
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_1400c1070_0 *)sub_144f59270(v2);
    if ((uint8_t)sub_1430c4470(a1) == 0) {
        if ((uint8_t)sub_142d8cfa0(v3, 0x2ab6f7f7) == 0) {
            sub_142d89cc0(v3, 0x2ab6f7f7, 1, 0);
            sub_141ba6050(v3, 0x2ab6f7f7, 0);
            sub_142d8eaa0(v3, 0x2ab6f7f7, 0x7ccd7859);
            sub_141ba5db0(v3, 0x2ab6f7f7, 0x8133de19, 1);
            sub_141ba5db0(v3, 0x2ab6f7f7, 0x3314f242, 1);
            sub_141ba5db0(v3, 0x2ab6f7f7, 0x364e7f26, 1);
            sub_141ba5db0(v3, 0x2ab6f7f7, 0xfb61fbb5, 1);
            sub_141ba5db0(v3, 0x2ab6f7f7, 0xb13045dc, 1);
            sub_142d8dee0(v3, 0x2ab6f7f7, sub_14197e4a0(a1->f0x930_64));
            sub_141ba5b90(v3, 0x2ab6f7f7, -0.5f);
            sub_142d8d310(v3, 0x2ab6f7f7, 1);
            sub_142d8d430(v3, 0x2ab6f7f7);
            sub_142d8d550(v3, 0x2ab6f7f7, -0.05f);
            sub_142d8d680(v3, 0x2ab6f7f7);
            sub_142d8e980(v3, 0x2ab6f7f7);
            sub_142d8eef0(v3, 0x2ab6f7f7, 2);
            sub_142d8ecb0(v3, 0x2ab6f7f7, 22);
        }
        if ((uint8_t)sub_142d8cfa0(v3, 0xa0636e0a) != 0) goto L_b10;
        sub_142d89cc0(v3, 0xa0636e0a, 1, 0);
        sub_141ba6050(v3, 0xa0636e0a, 1);
        sub_141ba5db0(v3, 0xa0636e0a, 0xa49bbd43, 0);
        sub_141ba5db0(v3, 0xa0636e0a, 0xb35aba83, 0);
        sub_141ba5db0(v3, 0xa0636e0a, 0x3ec3bb37, 0);
        sub_141ba5db0(v3, 0xa0636e0a, 0xafce3373, 0);
        sub_141ba5db0(v3, 0xa0636e0a, 0x52ea8fa, 0);
        sub_141ba5db0(v3, 0xa0636e0a, 0xb409b89d, 0);
        sub_142d8dee0(v3, 0xa0636e0a, sub_14197e4a0(a1->f0x930_64));
        sub_142d8d310(v3, 0xa0636e0a, 0);
        sub_141ba5b90(v3, 0xa0636e0a, -0.5f);
        v4 = 0xa0636e0a;
    } else {
        if ((uint8_t)sub_142d8cfa0(v3, 0xb8f6d484) != 0) goto L_b10;
        sub_1400c1070(v3, 0xa0636e0a);
        sub_1400c1070(v3, 0x2ab6f7f7);
        sub_142d89cc0(v3, 0xb8f6d484, 1, 0);
        sub_141ba6050(v3, 0xb8f6d484, 1);
        sub_141ba5db0(v3, 0xb8f6d484, 0xa49bbd43, 0);
        sub_141ba5db0(v3, 0xb8f6d484, 0xb35aba83, 0);
        sub_141ba5db0(v3, 0xb8f6d484, 0x52ea8fa, 0);
        sub_141ba5db0(v3, 0xb8f6d484, 0xb409b89d, 0);
        sub_142d8dee0(v3, 0xb8f6d484, sub_14197e4a0(a1->f0x930_64));
        sub_141ba5b90(v3, 0xb8f6d484, -0.995f);
        sub_142d8d310(v3, 0xb8f6d484, 1);
        sub_142d8d430(v3, 0xb8f6d484);
        sub_142d8d550(v3, 0xb8f6d484, -0.05f);
        sub_142d8d680(v3, 0xb8f6d484);
        v4 = 0xb8f6d484;
    }
    sub_142d8e980(v3, v4);
    sub_142d8eef0(v3, v4, 2);
    sub_142d8ecb0(v3, v4, 22);
L_b10:
    if ((uint8_t)sub_142d8cfa0(v3, 0xce516b52) == 0) {
        sub_142d89cc0(v3, 0xce516b52, 1, 0);
        sub_141ba6050(v3, 0xce516b52, 0);
        sub_142d8eaa0(v3, 0xce516b52, 0x7ccd7859);
        sub_141ba5db0(v3, 0xce516b52, 0x8133de19, 1);
        sub_141ba5db0(v3, 0xce516b52, 0xfb61fbb5, 1);
        sub_141ba5db0(v3, 0xce516b52, 0xb13045dc, 1);
        sub_141ba5db0(v3, 0xce516b52, 0xaf6f89c0, 1);
        sub_141ba5db0(v3, 0xce516b52, 0xd1bd2d01, 1);
        sub_141ba5db0(v3, 0xce516b52, 0x3314f242, 1);
        sub_141ba5db0(v3, 0xce516b52, 0x364e7f26, 1);
        sub_141ba5b90(v3, 0xce516b52, -0.5f);
        sub_142d8dee0(v3, 0xce516b52, sub_14197e4a0(a1->f0x930_64));
        sub_142d8d310(v3, 0xce516b52, 0);
        sub_142d8ecb0(v3, 0xce516b52, 8);
        sub_142d8eef0(v3, 0xce516b52, 1);
        sub_142d8e980(v3, 0xce516b52);
        sub_142d8edd0(v3); return;
    }
    return;
}

int32_t sub_1430c4470(struct class_1466503a0 *a1)
{
    uint64_t rbp;
    struct s_1430c4470_32 *v1;
    struct s_1430c4470_33 *v2, *v3, *v33;
    uint32_t v4, v7, v47, v49, v54, v57;
    struct s_1430c4470_35 *v5;
    struct s_1430c4470_36 *v6;
    v256_t v8, v9, v10, v11, v12, v13;
    uint128_t v14, v15, v16, v17, v18, v19, v20, v21, v23, v24, v25, v26, v27, v28, v29, v30, v31;
    float v22;
    void *v32, *v53;
    struct s_144f65500_0 *v34;
    uint64_t v35, v38, v39, v40, v42, v46, v51, v52, v55, v58, v61, v62, v63;
    int64_t v36;
    struct s_1430c4470_34 *v37, *v43, *v44, *v60;
    uint16_t v41, v48;
    struct s_1430c4470_38 *v45;
    struct class_1466228f0 *v50;
    struct s_1413ab740_0 *v56;
    struct s_1413ab740_1 *v59;
    uint128_t local_e58;
    uint128_t local_e48;
    uint128_t local_e38;
    uint128_t local_e28;
    uint8_t local_e18[1312];
    uint8_t local_8f8[40];
    uint8_t local_8d0[1133];
    uint8_t local_458[400];
    uint8_t local_2c8[572];

    v1 = (struct s_1430c4470_32 *)a1->f0x10_64;
    v2 = (struct s_1430c4470_33 *)a1->f0xb68_64;
    if (v2 == NULL) {
        v2 = (struct s_1430c4470_33 *)sub_144d9c160(40);
        if (v2 == NULL) {
            v3 = (struct s_1430c4470_33 *)a1->f0xb68_64;
            if (v3 == NULL) {
                return 0;
            }
            a1->f0xb68_64 = 0;
        } else {
            v2->f0x10_64 = 0;
            *(uint128_u *)v2 = 0;
            v2->f0x18_64 = 0x20ffffffff;
            v2->f0x20_32 = 0;
            v2->f0x24_8 = 0;
            v3 = (struct s_1430c4470_33 *)a1->f0xb68_64;
            if (v3 == v2) {
                v3 = v2;
            } else {
                a1->f0xb68_64 = (uint64_t)v2;
                if (v3 == NULL) goto L_b9;
            }
        }
        sub_144e510e0(v3);
        sub_144d9c130(v3);
        v2 = (struct s_1430c4470_33 *)a1->f0xb68_64;
        if (v2 == NULL) {
            return 0;
        }
    }
L_b9:
    v4 = v2->f0x20_32;
    if (v4 - 3 > 1) {
        v5 = (struct s_1430c4470_35 *)sub_144e63d10(v1->f0x9c_32);
        if (v5 == NULL) {
            return 0;
        }
        v6 = (struct s_1430c4470_36 *)v5->f0x928_64;
        if (v6 == NULL) {
            return 0;
        }
        *(uint32_u *)&local_458[368] = 0;
        *(uint128_u *)&local_458[376] = 0;
        *(ptr_u *)&local_458[392] = local_2c8;
        *(uint32_u *)&local_458[384] = 6;
        *(uint64_u *)&local_2c8[48] = 128;
        *(uint32_u *)&local_2c8[568] = 0;
        sub_14010a590(local_e18);
        if (*(uint8_t *)(*(uint64_u *)local_e18 + 30) != 3) {
            memcpy(local_8f8, local_e18, 1312);
        } else {
            v7 = *(uint32_u *)&local_e18[36];
            *(v256_u *)local_8f8 = *(v256_u *)local_e18;
            *(uint64_u *)&local_8f8[32] = 256;
            if (v7 != 0) {
                if (v7 >= 257) {
                    *(uint32_u *)&local_8f8[32] = v7;
                }
                memcpy(local_8d0, &local_e18[40], (uint64_t)v7 << 2);
                *(uint32_u *)&local_8f8[36] = v7;
            }
            v8 = *(v256_u *)&local_e18[1096];
            v9 = *(v256_u *)&local_e18[1128];
            v10 = *(v256_u *)&local_e18[1064];
            *(v256_u *)&local_8d0[1101] = *(v256_u *)&local_e18[1141];
            *(v256_u *)&local_8d0[1088] = v9;
            *(v256_u *)&local_8d0[1056] = v8;
            v11 = *(v256_u *)&local_e18[1184];
            v12 = *(v256_u *)&local_e18[1216];
            *(v256_u *)&local_8d0[1024] = v10;
            *(v256_u *)local_458 = v11;
            *(v256_u *)&local_458[32] = v12;
            v13 = *(v256_u *)&local_e18[1280];
            *(v256_u *)&local_458[64] = *(v256_u *)&local_e18[1248];
            *(v256_u *)&local_458[96] = v13;
        }
        *(ptr_u *)local_8f8 = local_458;
        sub_141407d00(v6, local_8f8, v1, 0x60020c4);
        local_e28 = *(uint128_t *)((void *)v1 + 112);
        sub_144dc3790(&local_e28, &local_e58);
        v14 = v_shuffle32x4(0, *(uint128_u *)((void *)v5 + 1568), 4, 5, 2, 7);
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v17) > 1e-6f)) {
            v18 = 0;
            v19 = 0x3f800000;
        } else {
            v20 = rsqrtps(v17);
            v21 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20);
            v18 = insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v21)), 0, 32);
            v19 = v_fmul32x4(v21, v14);
        }
        v22 = v6->f0x28_f32 * 0.625f;
        if (v5->f0x698_8 != 1) {
            v23 = u128(0x3f800000, 0x0);
        } else {
            v23 = *(uint128_t *)((void *)v5 + 1632);
        }
        v24 = v_shuffle32x4(v23, v23, 2, 0, 5, 7);
        v25 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
        v26 = v_fmuladd32x4(v_fneg32x4(v25), v_shuffle32x4(v19, v19, 2, 0, 5, 7), v_fmul32x4(v24, v_shuffle32x4(v19, v19, 1, 2, 4, 7)));
        *(uint128_t *)local_e18 = v26;
        v27 = v_fmul32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7), v25);
        v28 = local_e58;
        *(uint128_t *)&local_e18[16] = v_fmuladd32x4(v_fneg32x4(v24), v_shuffle32x4(v26, v26, 1, 2, 4, 7), v27);
        *(uint128_t *)&local_e18[32] = v23;
        *(uint128_t *)&local_e18[48] = v28;
        v29 = VCALL(v6, 8)(v6, &local_e58, v27, v28);
        v30 = (uint128_t)as_u32(f32_fma(-as_f32((uint32_t)v29), 0.5f, -0.0f));
        v31 = insert128(v29, as_u32(as_f32((uint32_t)v29) * 0.5f), 0, 32);
        v32 = (void *)sub_144febb80(local_8f8);
        local_e48 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v31, v_select32x4(insert128(v18, (uint32_t)-(int32_t)(as_f32((uint32_t)v18) < 1e-6f), 0, 32), 0x3ee66672, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v18)) * 0.35f + 0.45f), 0, 32)), 0, 4, 1, 5), (uint128_t)as_u32(v22 + -0.1f), 0, 1, 4, 3), v31, 0, 1, 2, 4);
        local_e38 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v30, 0x3ee66666, 0, 4, 2, 3), insert128(0xbdcccccd, as_u32(-0.1f - v22), 0, 32), 0, 1, 4, 3), v30, 0, 1, 2, 4);
        sub_14010a690(v32, local_e18, &local_e38, &local_e48);
        v33 = (struct s_1430c4470_33 *)a1->f0xb68_64;
        *(ptr_u *)&local_458[376] = v33;
        if (v33 == NULL) {
            v34 = *(ptr_u *)local_8f8;
            v35 = 0;
            v36 = 0;
        } else {
            if (v33->f0x20_32 == 3) {
                sub_144e71130(v33->f0x18_32);
                v33->f0x1e_16 = 0;
                v33->f0x20_32 = 0;
                v37 = (struct s_1430c4470_34 *)v33->f0x0_64;
                if (v37 == NULL) goto L_b63;
                memset(v37, 0, (uint32_t)v33->f0x1c_16 << 6);
                if (v33->f0x1c_16 != 0) {
                    v38 = 0;
                    v39 = 42;
                    do {
                        v38 = v38 + 1;
                        v40 = v33->f0x0_64 + v39;
                        *(uint64_u *)(v40 - 10) = 0xffffffff00000000;
                        *(uint8_t *)v40 = 0;
                        *(uint16_u *)(v40 - 2) = 0xffff;
                        v39 = v39 + 64;
                    } while (v38 < v33->f0x1c_16);
                }
            }
            v35 = v33->f0x0_64;
            if (v35 == 0) {
            L_b63:
                sub_144ec6720();
                v41 = v33->f0x1c_16;
                v42 = (uint32_t)v41 << 6;
                v43 = (struct s_1430c4470_34 *)sub_144f97130(v42);
                if (v41 != 0 && v43 != NULL) {
                    v44 = v43;
                    do {
                        *(v256_u *)((void *)v44 + 16) = v256(0, 0, 0, 0);
                        *(v256_u *)v44 = v256(0, 0, 0, 0);
                        v44->f0x20_64 = 0xffffffff00000000;
                        v44->f0x28_16 = 0xffff;
                        v44 = (void *)v44 + 64;
                    } while ((uint64_t)v44 != (uint64_t)v43 + v42);
                }
                v33->f0x0_64 = (uint64_t)v43;
                sub_144ec6670();
                v33->f0x24_8 = 1;
                v35 = v33->f0x0_64;
            }
            v34 = *(ptr_u *)local_8f8;
            v36 = v33->f0x1c_16;
        }
        sub_144f65500(v34, v35, v36, 0);
        v45 = *(ptr_u *)local_8f8;
        v45->f0x10_64 = (uint64_t)v33;
        *(uint32_u *)&local_2c8[568] = 256;
        v45->f0x1f_8 = (v45->f0x1f_8 & 0xfc) | 2;
        v45->f0x8_64 = sub_1452b3730(256);
        sub_1400d0610(local_8f8, 1);
        *(uint64_u *)&local_2c8[48] = 128;
        *(uint32_u *)&local_458[388] = 0;
        v46 = *(uint64_u *)&local_458[392];
        if ((uint64_t)local_2c8 != v46 && v46 != 0) {
            sub_144d9c130(v46);
        }
        *(uint32_u *)&local_458[384] = 6;
        *(uint64_u *)&local_458[392] = 0;
        sub_144f67c80(local_8f8);
        v2 = (struct s_1430c4470_33 *)a1->f0xb68_64;
        if (v2 == NULL) {
            return 0;
        }
        v47 = v2->f0x20_32;
        rbp = 0;
    } else {
        v47 = v4;
    }
    if (v47 != 4) {
        return 0;
    }
    v48 = v2->f0x1e_16;
    if (v48 == 0) {
        v49 = 0;
    } else {
        v50 = *(ptr_u *)&g_14abbf348;
        v51 = 0;
        for (;;) {
            v52 = *(uint64_u *)a1->f0xb68_64 + v51;
            v53 = (void *)(v52 + 32);
            v54 = *(uint32_u *)v53;
            v55 = v50->f0x28_64 + ((uint32_t)(uint16_t)v54 << 4);
            if (*(uint16_u *)(v55 + 8) != (uint16_t)(v54 >> 16) || *(uint64_u *)v55 == 0 || -0.1f > *(float_u *)(v52 + 24)) goto continue_b21;
            v56 = (struct s_1413ab740_0 *)sub_140aaaec0(v54);
            v57 = *(uint32_u *)v53;
            v58 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v57 << 4);
            if (*(uint16_u *)(v58 + 8) != (uint16_t)(v57 >> 16)) {
                v59 = NULL;
            } else {
                v59 = *(ptr_u *)v58;
            }
            if ((uint8_t)sub_1413ab740(v56, v59, 50.0f, 50.0f, 0x40000000, 1, 0x3f800000, 0x7f7fffff) == 0) {
                v49 = (rbp & 0xffffffffffffff00) | 1;
                break;
            }
            v50 = *(ptr_u *)&g_14abbf348;
        continue_b21:
            v51 = v51 + 64;
            if ((uint32_t)v48 << 6 == v51) {
                v49 = 0;
                break;
            }
        }
        v2 = (struct s_1430c4470_33 *)a1->f0xb68_64;
    }
    sub_144e71130(v2->f0x18_32);
    v2->f0x1e_16 = 0;
    v2->f0x20_32 = 0;
    v60 = (struct s_1430c4470_34 *)v2->f0x0_64;
    if (v60 == NULL) {
        return v49;
    }
    memset(v60, 0, (uint32_t)v2->f0x1c_16 << 6);
    if (v2->f0x1c_16 == 0) {
        return v49;
    }
    v61 = 0;
    v62 = 42;
    do {
        v61 = v61 + 1;
        v63 = v2->f0x0_64 + v62;
        *(uint64_u *)(v63 - 10) = 0xffffffff00000000;
        *(uint8_t *)v63 = 0;
        *(uint16_u *)(v63 - 2) = 0xffff;
        v62 = v62 + 64;
    } while (v61 < v2->f0x1c_16);
    return v49;
}
