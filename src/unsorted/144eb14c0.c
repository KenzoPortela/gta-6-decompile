#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140007210.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14000cce0.h"
#include "unsorted/14000dce0.h"
#include "unsorted/140014c20.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140031d50.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14006a0c0.h"
#include "unsorted/14006a130.h"
#include "unsorted/14006a150.h"
#include "unsorted/14006a390.h"
#include "unsorted/14006a620.h"
#include "unsorted/14006a8a0.h"
#include "unsorted/14006a970.h"
#include "unsorted/14006d200.h"
#include "unsorted/140073760.h"
#include "unsorted/1400738c0.h"
#include "unsorted/140088aa0.h"
#include "unsorted/1400bf270.h"
#include "unsorted/1400f3720.h"
#include "unsorted/1400f7490.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140155f70.h"
#include "unsorted/140164480.h"
#include "unsorted/14018a690.h"
#include "unsorted/14019bd30.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1401dc4a0.h"
#include "unsorted/1401ebae0.h"
#include "unsorted/14025d7f0.h"
#include "unsorted/14025f410.h"
#include "unsorted/1402af490.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1403cb700.h"
#include "unsorted/14040ebd0.h"
#include "unsorted/1405eb070.h"
#include "unsorted/1405eb640.h"
#include "unsorted/1407d8c10.h"
#include "unsorted/1408830e0.h"
#include "unsorted/140b1c870.h"
#include "unsorted/140cea900.h"
#include "unsorted/140d47ec0.h"
#include "unsorted/140d6e920.h"
#include "unsorted/140ec2bd0.h"
#include "unsorted/1417a9130.h"
#include "unsorted/141fdff90.h"
#include "unsorted/142093940.h"
#include "unsorted/142e48950.h"
#include "unsorted/1435e9650.h"
#include "unsorted/143866800.h"
#include "unsorted/1439ad640.h"
#include "unsorted/143d22ec0.h"
#include "unsorted/143d6d2b0.h"
#include "unsorted/144a5fbb0.h"
#include "unsorted/144da0df0.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144de7c70.h"
#include "unsorted/144defb90.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e24640.h"
#include "unsorted/144e24670.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144e4f2e0.h"
#include "unsorted/144e523e0.h"
#include "unsorted/144e66d30.h"
#include "unsorted/144eb6a20.h"
#include "unsorted/144eb6bb0.h"
#include "unsorted/144eb6c10.h"
#include "unsorted/144eb7050.h"
#include "unsorted/144efcdd0.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144f4a090.h"
#include "unsorted/144f579b0.h"
#include "unsorted/144f85570.h"
#include "unsorted/144f855e0.h"
#include "unsorted/144f85660.h"
#include "unsorted/144fe3370.h"
#include "unsorted/144fe39f0.h"
#include "unsorted/145044160.h"
#include "unsorted/145118ec0.h"
#include "unsorted/145149940.h"
#include "unsorted/1451a56b0.h"
#include "unsorted/1451a56d0.h"
#include "unsorted/1451b1da0.h"
#include "unsorted/1451b2060.h"
#include "unsorted/1451b46d0.h"
#include "unsorted/1451b9cb0.h"
#include "unsorted/1451c15c0.h"
#include "unsorted/145229b60.h"
#include "unsorted/1452af620.h"
#include "unsorted/1452b43a0.h"
#include "unsorted/1452d4fd0.h"
#include "unsorted/1453bc1e0.h"
#include "unsorted/1453bc230.h"
#include "unsorted/1453bc390.h"
#include "unsorted/1453d8290.h"
#include "unsorted/1453d82c0.h"
#include "unsorted/1455db8cc.h"

void sub_144eb14c0(struct s_144eb14c0_0 *a1)
{
    uint32_t v1, v3, v10;
    uint64_t v2, v5, v8;
    uint128_t v4, v7;
    struct s_144eb14c0_34 *v6;
    struct s_144eb14c0_36 *v9;
    uint16_t v11;
    struct s_144eb14c0_37 *v12;
    uint128_t local_488;
    uint128_t local_478;
    uint8_t local_468[104];
    uint8_t local_248[104];

    sub_144eb16e0((void *)a1 + 96);
    v1 = *(uint32_u *)&g_14abbef40;
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (*(uint64_u *)&g_14ab760c8 != v2 && v1 - a1->f0x3000_32 <= 1500) {
        return;
    }
    v3 = a1->f0x2ff8_32;
    a1->f0x3000_32 = v1;
    a1->f0x2ff8_64 = 0;
    local_478 = *(uint128_t *)(v2 + 112);
    sub_144dc3790(&local_478, &local_488);
    v4 = local_488;
    *(v256_u *)local_248 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_248[32] = v4;
    *(uint64_u *)&local_248[48] = 0;
    *(uint8_t *)&local_248[56] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = *(uint64_u *)&g_14ab771d8;
    *(uint32_u *)&local_248[88] = 109;
    *(uint128_u *)&local_248[72] = 0;
    *(uint128_u *)&local_248[60] = 0;
    *(uint32_u *)&local_248[72] = 4;
    *(uint32_u *)&local_248[92] = 2;
    *(uint64_u *)&local_248[96] = v5;
    v6 = (struct s_144eb14c0_34 *)sub_1452afc90(local_248);
    if (v6 != NULL) {
        a1->f0x2ffc_32 = v6->f0x14_32;
    }
    v7 = local_488;
    *(v256_u *)local_468 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_468[32] = v7;
    *(uint64_u *)&local_468[48] = 0;
    *(uint8_t *)&local_468[56] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = *(uint64_u *)&g_14ab77628;
    *(uint32_u *)&local_468[88] = 109;
    *(uint128_u *)&local_468[72] = 0;
    *(uint128_u *)&local_468[60] = 0;
    *(uint32_u *)&local_468[80] = 0x40000000;
    *(uint32_u *)&local_468[92] = 2;
    *(uint64_u *)&local_468[96] = v8;
    v9 = (struct s_144eb14c0_36 *)sub_1452afc90(local_468);
    if (v9 == NULL) {
        return;
    }
    v10 = v9->f0x14_32;
    a1->f0x2ff8_32 = v10;
    v11 = a1->f0x130_32;
    if ((v11 >> 11) & 1) {
        v12 = (struct s_144eb14c0_37 *)sub_143d24560(v11, a1->f0x198_64);
        if (v12 != NULL) {
            v12->f0x3d_8 = 1;
        }
    } else if (v10 != 0 && v10 != v3) {
        sub_14006a970((void *)a1 + 304, 1);
    }
    return;
}

void sub_144eb16e0(struct s_144eb16e0_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7, v8, v11;
    uint64_t v2, v10;
    struct s_144eb16e0_32 *v3;
    struct s_144eb16e0_33 *v9;

    if ((uint8_t)sub_144eb18a0(a1) == 0) {
        sub_144eb1910(a1); return;
    }
    v1 = a1->f0x34_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_14abbe8c8;
        v4 = v1 & 0xfffe0000;
        v5 = v1 & 0x1ffff;
        v6 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v5 << 2));
        v7 = ~v6 & v3->f0x30_32;
        v8 = v6 & 0x7fe0000;
        if ((v7 != 0 || v8 != v4) && ((v7 == 0) & (v8 == v4)) != 1) {
            v2 = 0;
        } else {
            v2 = v5 * v3->f0x8_32 + v3->f0x0_64;
        }
    }
    sub_144eb1850(a1, v2);
    v9 = (struct s_144eb16e0_33 *)a1->f0x8_64;
    if ((uint8_t)sub_144eb5740(v9->f0x5d0_16, v9->f0x5d8_16) == 0) {
        sub_144eb1910(a1);
        a1->f0xb5_8 = 0;
    } else {
        v10 = sub_144eb3550(*(uint32_u *)(a1->f0x0_64 + 156));
        if (v10 == 0) {
            v11 = 500;
        } else {
            v11 = (uint32_t)sub_144eb3520(v10 + 128, 4) > 2000 ? (uint32_t)4000 : 500;
        }
        if (*(uint32_u *)&g_14abbef40 - a1->f0xb8_32 > v11) {
            a1->f0xb4_8 = 1;
        }
        if (a1->f0xb5_8 != 0) {
            if ((a1->f0xb4_8 & 1) != 0) {
                return;
            }
            if ((uint8_t)sub_144eb2660(a1) == 0) {
                sub_144eb19c0(a1, 0); return;
            }
        }
        a1->f0xb4_8 = 1;
    }
    return;
}

void sub_144eb1850(struct s_144eb1850_0 *a1, void *a2)
{
    struct s_144eb1850_32 *v1;
    uint32_t v2, v3;

    a1->f0xb0_32 = a1->f0xac_32 + 1;
    if (a2 != NULL) {
        v1 = *(ptr_u *)&g_14abbe8c8;
        v2 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
        v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    } else {
        v3 = 0x1ffff;
    }
    a1->f0x34_32 = v3;
    return;
}

int8_t sub_144eb18a0(void *a1)
{
    struct s_144eb18a0_32 *v1;
    uint8_t v2;
    struct s_144eb18a0_33 *v3;

    v1 = *(ptr_u *)a1;
    v2 = v1->f0xfa_8;
    if (v2 > 14) {
        return 0;
    }
    if (((uint32_t)0x718d >> ((uint32_t)v2 & 0x1f)) & 1) {
        if (v2 > 11) {
            return 0;
        }
        if (v2 != 1) {
            v3 = (struct s_144eb18a0_33 *)sub_144f855e0(v1->f0x9c_32);
            return v3->f0x1e0_8 != 14;
        }
    } else if (v2 != 1) {
        return 0;
    }
    if ((uint8_t)VCALL(v1, 144)(v1, 1, v2, 0x718d)   == 0) {
        v1 = *(ptr_u *)a1;
        v3 = (struct s_144eb18a0_33 *)sub_144f855e0(v1->f0x9c_32);
        return v3->f0x1e0_8 != 14;
    }
    return 0;
}

uint64_t sub_144eb1910(struct s_144eb1910_0 *a1)
{
    sub_144eb1850(a1, 0);
    a1->f0x10_32 = 0x1ffff;
    a1->f0x14_64 = 0x7f7fffff7f7fffff;
    a1->f0x1c_32 = 0x1ffff;
    a1->f0x20_64 = 0x7f7fffff7f7fffff;
    a1->f0x28_32 = 0x1ffff;
    a1->f0x2c_64 = 0x7f7fffff7f7fffff;
    a1->f0x34_32 = 0x1ffff;
    a1->f0x38_64 = 0x7f7fffff7f7fffff;
    a1->f0x40_32 = 0x1ffff;
    a1->f0x44_64 = 0x7f7fffff7f7fffff;
    a1->f0x4c_32 = 0x1ffff;
    a1->f0x50_64 = 0x7f7fffff7f7fffff;
    a1->f0x58_32 = 0x1ffff;
    a1->f0x5c_64 = 0x7f7fffff7f7fffff;
    a1->f0x64_32 = 0x1ffff;
    a1->f0x68_64 = 0x7f7fffff7f7fffff;
    a1->f0x70_32 = 0x1ffff;
    a1->f0x74_64 = 0x7f7fffff7f7fffff;
    a1->f0x7c_32 = 0x1ffff;
    a1->f0x80_64 = 0x7f7fffff7f7fffff;
    a1->f0x88_32 = 0x1ffff;
    a1->f0x8c_64 = 0x7f7fffff7f7fffff;
    a1->f0x94_32 = 0x1ffff;
    a1->f0x98_64 = 0x7f7fffff7f7fffff;
    a1->f0xa0_32 = 0x1ffff;
    a1->f0xa4_64 = 0x7f7fffff7f7fffff;
    a1->f0xc4_32 = a1->f0xc4_32 | 0x1ffff;
    return 0x1ffff;
}

float sub_144eb19c0(struct s_144eb19c0_0 *a1, uint64_t a2)
{
    struct s_144eb19c0_32 *r15;
    struct s_144eb19c0_33 *r14;
    void *v1, *v40, *v41, *v49, *v50, *v57;
    struct s_144dc7dd0_0 *v2;
    uint128_t v3, v15, v17, v18, v20, v23, v24, v28, v29, v30, v37, v38, v64, v77, v83;
    uint64_t v4, v14, v21, v22, v25, v43, v45, v58, v65, v78;
    uint8_t v5, v13, v16, v35, v39, v69;
    uint32_t v6, v8, v9, v10, v11, v12, v27, v31, v34, v44, v47, v48, v51, v53, v55, v56, v59, v61, v62,
        v66, v68, v71, v72, v73, v74, v76, v80, v81, v82;
    struct s_144eb19c0_34 *v7;
    struct s_144eb19c0_32 *v19, *v36;
    struct s_144eb19c0_40 *v26;
    struct s_144eb19c0_33 *v32;
    struct s_144eb19c0_43 *v33;
    int64_t v42;
    struct s_144eb19c0_36 *v46;
    struct s_144eb19c0_37 *v52;
    struct s_144eb19c0_39 *v54;
    struct s_144eb19c0_44 *v60;
    struct s_144eb2490_1 *v63;
    struct s_144eb19c0_35 *v67;
    struct s_144eb19c0_38 *v70;
    struct s_144eb19c0_45 *v75;
    struct s_144eb19c0_41 *v79;
    struct s_144eb19c0_42 *v84;
    float v85, v86, v87;
    uint8_t local_258[64];
    uint128_t local_218;
    uint128_t local_1f8;
    uint8_t local_1e8[16];
    uint8_t local_1d8[16];
    uint32_t local_1c8;
    uint128_t local_1b8;
    uint8_t local_1a8[16];
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];

    v1 = (void *)(a1->f0x8_64 + 1488);
    v2 = (struct s_144dc7dd0_0 *)a1->f0x0_64;
    v3 = *(uint128_t *)((void *)v2 + 80);
    sub_144eb2360(v2, &local_1f8, 0, 0);
    v4 = sub_144eb23e0(a1);
    v5 = v4;
    if ((uint8_t)a2 != 0) {
        *(uint32_u *)&local_258[60] = 0;
    } else {
        v6 = a1->f0x88_32;
        if (v6 != 0x1ffff) {
            v7 = *(ptr_u *)&g_14abbe8c8;
            v8 = v6 & 0xfffe0000;
            v9 = v6 & 0x1ffff;
            v10 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v9 << 2));
            v11 = ~v10 & v7->f0x30_32;
            v12 = v10 & 0x7fe0000;
            if (v11 != 0 || v12 != v8) {
                if (((v11 == 0) & (v12 == v8)) != 1) {
                    v13 = 0;
                    goto L_b3;
                }
                r14 = (struct s_144eb19c0_33 *)v7->f0x0_64;
                if (r14 == NULL) {
                    v13 = 0;
                    goto L_b3;
                }
                r14 = (void *)r14 + v9 * v7->f0x8_32;
                v14 = *(uint64_u *)(*(uint64_u *)r14 + 1104);
                if (v14 != (uint64_t)class_1461f7650__vf138) {
                    ((fn_t)v14)(r14, &local_218, 0, v11);
                } else {
                    class_1461f7650__vf138((struct class_1461f7650 *)r14, &local_218, 0);
                }
                v15 = local_1f8;
                v16 = 1;
                v17 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_218, v15), v3), 0, 0, 1, 2, 7);
                v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto L_b20;
                v19 = (struct s_144eb19c0_32 *)sub_144f85570(r14->f0x9c_32);
                if (v19 == NULL) goto L_b20;
                v20 = *(uint128_t *)(a1->f0x0_64 + 112);
                v21 = (uint64_t)local_108;
            } else {
                r14 = (struct s_144eb19c0_33 *)v7->f0x0_64;
                if (r14 == NULL) {
                    v13 = 0;
                    goto L_b3;
                }
                r14 = (void *)r14 + v9 * v7->f0x8_32;
                v22 = *(uint64_u *)(*(uint64_u *)r14 + 1104);
                if (v22 != (uint64_t)class_1461f7650__vf138) {
                    ((fn_t)v22)(r14, &local_218, 0, v11);
                } else {
                    class_1461f7650__vf138((struct class_1461f7650 *)r14, &local_218, 0);
                }
                v15 = local_1f8;
                v16 = 1;
                v23 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_218, v15), v3), 0, 0, 1, 2, 7);
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto L_b20;
                v19 = (struct s_144eb19c0_32 *)sub_144f85570(r14->f0x9c_32);
                if (v19 == NULL) goto L_b20;
                v20 = *(uint128_t *)(a1->f0x0_64 + 112);
                v21 = (uint64_t)local_118;
            }
            *(uint128_t *)v21 = v20;
            sub_144dc3790(v21, local_1a8);
            v25 = sub_144eb6a20(v1, local_1a8, v19);
            v16 = (uint8_t)v25 ^ 1;
            r15 = v19;
        L_b20:
            if ((uint8_t)v4 != 0) {
                local_1b8 = 0;
                if ((uint8_t)sub_144eb2490(a1->f0x0_64, r14, &local_1b8) != 0) {
                    v26 = *(ptr_u *)&g_14abbe8c8;
                    r14 = (void *)r14 - v26->f0x0_64;
                    v27 = (uint32_t)((uint64_t)r14 / v26->f0x8_32) & 0x1ffff;
                    a1->f0x94_32 = (*(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2)) & 0xfffe0000) | v27;
                } else if (v16 == 0) {
                    v28 = v_fsub32x4(local_218, v15);
                    v29 = v_fmul32x4(v28, v28);
                    v30 = (uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                    *(uint128_t *)local_1d8 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
                    v13 = 0;
                    goto L_b3;
                }
            }
            a1->f0x88_32 = 0x1ffff;
            a1->f0x8c_64 = 0x7f7fffff7f7fffff;
            v13 = 1;
        } else {
            v13 = 0;
        }
    L_b3:
        v31 = a1->f0xc4_32;
        if ((~v31 & 0x1ffff) != 0) {
            v32 = (struct s_144eb19c0_33 *)sub_144de7c70(v31);
            if (v32 != NULL) {
                v33 = (struct s_144eb19c0_43 *)sub_1453d8290(v32->f0x9c_32);
                if (v33 == NULL) {
                    sub_144eb3fe0(v32, &local_218, local_1e8);
                    a1->f0xc4_32 = a1->f0xc4_32 | 0x1ffff;
                    v34 = ((uint64_t)r15 & 0xffffffffffffff00) | 1;
                } else {
                    v35 = v33->f0x10_8;
                    v36 = (struct s_144eb19c0_32 *)sub_1439ad640(v33->f0x8_64);
                    if ((v35 & 1) == 0) {
                        sub_144eb3fe0(v32, &local_218, local_1e8);
                        r14 = v32;
                        goto L_b84;
                    }
                    if ((uint8_t)sub_144eb5740(v36->f0x0_16, v36->f0x8_16) != 0) {
                        sub_144eb3fe0(v32, &local_218, local_1e8);
                        r15 = v36;
                        r14 = v32;
                        goto L_b84;
                    }
                    local_128 = *(uint128_t *)((void *)v32 + 112);
                    sub_144dc3790(&local_128, local_78);
                    if ((uint8_t)sub_144a5fbb0(a1, v1, v36, local_78) == 0) {
                        sub_144eb3fe0(v32, &local_218, local_1e8);
                        r15 = v36;
                        r14 = v32;
                        goto L_b84;
                    }
                    sub_144eb3fe0(v32, &local_218, local_1e8);
                    v37 = local_1f8;
                    v38 = *(uint128_t *)local_1e8;
                    local_148 = v3;
                    local_138 = v38;
                    local_158 = v37;
                    local_168 = u128(0x43c8000043c80000, 0x43c8000043c80000);
                    local_178 = 0;
                    if ((uint8_t)sub_142e48950(&local_138, &local_148, &local_158, &local_168, &local_1c8, &local_178) == 0) {
                        a1->f0xc4_32 = a1->f0xc4_32 | 0x1ffff;
                        v34 = ((uint64_t)v36 & 0xffffffffffffff00) | 1;
                    } else {
                        v34 = 0;
                    }
                }
                r14 = v32;
                goto L_b5;
            }
        L_b84:
            a1->f0xc4_32 = a1->f0xc4_32 | 0x1ffff;
            v34 = ((uint64_t)r15 & 0xffffffffffffff00) | 1;
        } else {
            v34 = 0;
        }
    L_b5:
        if (v13 == 0) {
            v39 = 0;
            goto L_b7;
        }
        *(uint32_u *)&local_258[60] = v34;
    }
    v40 = (void *)a1->f0x8_64;
    v39 = 1;
    *(uint8_t *)&local_258[59] = v4;
    v41 = v40 + 2632;
    if (*(int32_u *)v41 < 1) {
        v5 = *(uint8_t *)&local_258[59];
        v34 = *(uint32_u *)&local_258[60];
    } else {
        v42 = 0;
        do {
            v43 = (uint64_t)local_258 + v42 + 64;
            *(uint8_t *)v43 = 0;
            v44 = *(uint32_u *)(v40 + (v42 << 2) + 2536);
            v45 = (uint64_t)v44 & 0x1ffff;
            if (v45 == 0x1ffff) goto continue_b49;
            v46 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v44 >> 17) & 0x1f) << 3));
            if (v46 == NULL) goto continue_b49;
            v47 = *(uint32_u *)(v46->f0x28_64 + (v45 << 2));
            if (((v47 >> 17) & 0x3ff) != v44 >> 22 || (v48 = v46->f0x30_32, (v47 & v48) != v48)) goto continue_b49;
            v49 = (void *)v46->f0x0_64;
            if (v49 == NULL) goto continue_b49;
            v50 = v49 + (uint32_t)v45 * v46->f0x8_32;
            if ((uint8_t)sub_144eb3180(a1, v50) == 0) goto continue_b49;
            v51 = *(uint32_u *)(v50 + 156);
            if (sub_144dc4220(v51) != 0) goto continue_b49;
            v52 = (struct s_144eb19c0_37 *)sub_144f85570(v51);
            if (v52 == NULL) goto continue_b49;
            if ((uint8_t)sub_144eb5740(v52->f0x0_16, v52->f0x8_16) != 0) {
                *(uint8_t *)v43 = 1;
            }
        continue_b49:
            v42 = v42 + 1;
        } while (v42 < *(int32_u *)v41);
        v5 = *(uint8_t *)&local_258[59];
        v34 = *(uint32_u *)&local_258[60];
    }
L_b7:
    v53 = a1->f0x94_32;
    if (v53 != 0x1ffff) {
        v54 = *(ptr_u *)&g_14abbe8c8;
        v55 = v53 & 0x1ffff;
        v56 = *(uint32_u *)(v54->f0x28_64 + ((uint64_t)v55 << 2));
        if ((~v56 & v54->f0x30_32) == 0 && (v56 & 0x7fe0000) == (v53 & 0xfffe0000)) {
            v57 = (void *)v54->f0x0_64;
            if (v57 != NULL) {
                if (v5 != 0) {
                    v58 = v55 * v54->f0x8_32;
                    local_88 = 0;
                    if ((uint8_t)sub_144eb2490(a1->f0x0_64, v57 + v58, &local_88) != 0) {
                        if (v39 == 0) goto L_b9;
                        goto L_b25;
                    }
                }
                a1->f0x94_32 = 0x1ffff;
                a1->f0x98_64 = 0x7f7fffff7f7fffff;
            }
        }
    }
    if (v39 != 0) {
        if (v5 == 0) {
            a1->f0x88_32 = 0x1ffff;
            a1->f0x8c_64 = 0x7f7fffff7f7fffff;
            a1->f0x94_32 = 0x1ffff;
            a1->f0x98_64 = 0x7f7fffff7f7fffff;
            a1->f0xa0_32 = 0x1ffff;
            a1->f0xa4_64 = 0x7f7fffff7f7fffff;
            goto L_b9;
        }
    L_b25:
        v59 = a1->f0x88_32;
        if (v59 != 0x1ffff) {
            v60 = *(ptr_u *)&g_14abbe8c8;
            v61 = v59 & 0x1ffff;
            v62 = *(uint32_u *)(v60->f0x28_64 + ((uint64_t)v61 << 2));
            if ((~v62 & v60->f0x30_32) != 0) {
                v63 = NULL;
            } else if ((v62 & 0x7fe0000) != (v59 & 0xfffe0000)) {
                v63 = NULL;
            } else {
                v63 = (struct s_144eb2490_1 *)(v61 * v60->f0x8_32 + v60->f0x0_64);
            }
        } else {
            v63 = NULL;
        }
        v64 = local_1f8;
        local_a8 = v3;
        local_98 = v64;
        local_188 = u128(0x461c4000461c4000, 0x461c4000461c4000);
        v65 = sub_144eb6500(a1, &local_a8, &local_98, &local_188, local_1d8, &local_218);
        if (v65 == 0) {
            v66 = 0x1ffff;
        } else {
            v67 = *(ptr_u *)&g_14abbe8c8;
            v68 = (uint32_t)((v65 - v67->f0x0_64) / v67->f0x8_32) & 0x1ffff;
            v66 = (*(uint32_u *)(v67->f0x28_64 + ((uint64_t)v68 << 2)) & 0xfffe0000) | v68;
            v65 = v68;
        }
        a1->f0x88_32 = v66;
        if (v66 == a1->f0x94_32) {
            a1->f0x94_32 = 0x1ffff;
            a1->f0x98_64 = 0x7f7fffff7f7fffff;
        }
        v69 = 1;
        if (v66 != 0x1ffff) {
            v70 = *(ptr_u *)&g_14abbe8c8;
            v71 = v66 & 0xfffe0000;
            v72 = *(uint32_u *)(v70->f0x28_64 + ((uint64_t)(v66 & 0x1ffff) << 2));
            v73 = ~v72 & v70->f0x30_32;
            v74 = v72 & 0x7fe0000;
            if ((v73 == 0 && v74 == v71) || ((v73 == 0) & (v74 == v71)) == 1) {
                v69 = v70->f0x0_64 == 0;
            }
        }
        if (v63 != NULL && v69 != 0) {
            local_b8 = 0;
            if ((uint8_t)sub_144eb2490(a1->f0x0_64, v63, &local_b8) != 0) {
                v75 = *(ptr_u *)&g_14abbe8c8;
                v76 = (uint32_t)(((uint64_t)v63 - v75->f0x0_64) / v75->f0x8_32) & 0x1ffff;
                a1->f0x94_32 = (*(uint32_u *)(v75->f0x28_64 + ((uint64_t)v76 << 2)) & 0xfffe0000) | v76;
            }
        }
        v77 = local_1f8;
        local_d8 = v3;
        local_c8 = v77;
        local_198 = u128(0x461c4000461c4000, 0x461c4000461c4000);
        v78 = sub_144eb6780(a1, &local_d8, &local_c8, &local_198, local_1e8, &local_218);
        if (v78 != 0) {
            v79 = *(ptr_u *)&g_14abbe8c8;
            v80 = (uint32_t)((v78 - v79->f0x0_64) / v79->f0x8_32) & 0x1ffff;
            v81 = (*(uint32_u *)(v79->f0x28_64 + ((uint64_t)v80 << 2)) & 0xfffe0000) | v80;
            a1->f0xa0_32 = v81;
        } else {
            v82 = 0x1ffff;
            a1->f0xa0_32 = v82;
        }
    }
L_b9:
    if ((uint8_t)v34 != 0) {
        a1->f0xc4_32 = a1->f0xc4_32 | 0x1ffff;
        v83 = local_1f8;
        local_f8 = v3;
        local_e8 = v83;
        v84 = (struct s_144eb19c0_42 *)sub_144a5fd60(a1, a1->f0x0_64, &local_f8, &local_e8, &local_1c8);
        if (v84 != NULL) {
            a1->f0xc4_32 = v84->f0x9c_32;
        }
    }
    a1->f0xc8_32 = local_1c8;
    v85 = *(float_u *)local_1d8;
    a1->f0x90_f32 = v85;
    a1->f0x8c_f32 = f32_sqrt(v85);
    v86 = *(float_u *)local_1e8;
    a1->f0xa8_f32 = v86;
    v87 = f32_sqrt(v86);
    a1->f0xa4_f32 = v87;
    return v87;
}

struct s_144eb2360_16 *sub_144eb2360(struct s_144eb2360_0 *a1, void *a2, uint8_t a3, uint8_t a4)
{
    struct s_144eb2360_16 *v1;
    uint128_t v2, v3, v4, v5;
    uint128_t local_48;
    uint128_t local_38;

    local_38 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_38, &local_48);
    v1 = (struct s_144eb2360_16 *)a1->f0x20_64;
    if (a4 != 0 || a3 != 0) {
        v2 = *(uint32_u *)((void *)v1 + ((uint32_t)(a3 ^ 1) << 4) + 52);
        v3 = v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 80));
        if (a4 != 0) {
            v4 = v1->f0x38_32;
            v3 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 96), v3);
        }
    } else {
        v5 = v1->f0x44_32;
        v3 = v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 80));
    }
    *(uint128_t *)a2 = v_fadd32x4(v3, local_48);
    return v1;
}

int8_t sub_144eb23e0(struct s_144eb23e0_0 *a1)
{
    struct s_144eb23e0_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v6, v7;
    struct s_144eb23e0_33 *v5;

    v1 = (struct s_144eb23e0_32 *)a1->f0x8_64;
    v2 = v1->f0x6f0_32;
    v3 = (void *)v1 + 1488;
    if (v2 == 0) {
        sub_145229fb0(v3);
        v4 = v1->f0x6f0_32;
    } else {
        v4 = v2;
    }
    if ((uint32_t)v4 != a1->f0xbc_32) {
        a1->f0xbc_32 = v4;
        v5 = (struct s_144eb23e0_33 *)a1->f0x0_64;
        v6 = sub_144dc2000(v5->f0x30_8, v5->f0x9c_32, 5, 1);
        a1->f0xc0_8 = v6;
        if ((uint8_t)v6 != 0) {
            return 1;
        }
    } else if ((a1->f0xc0_8 & 1) != 0) {
        return 1;
    }
    v4 = (int16_t)v1->f0x6e8_16;
    v7 = v4 << 3;
    if (*(uint16_u *)((void *)v1 + v7 + 1488) == 0xffff) {
        return 1;
    }
    return *(uint8_t *)(v3 + v7 + 6) == 0;
}

int8_t sub_144eb2490(struct s_144eb2490_0 *a1, struct s_144eb2490_1 *a2, void *a3)
{
    uint128_t v1, v2, v4, v5, v7, v8, v9, v11, v12, v14, v15, v16, v17;
    uint64_t v3, v6, v10, v13;
    uint8_t v18;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = *(uint128_t *)((void *)a1 + 80);
    v2 = *(uint128_t *)a3;
    v3 = *(uint64_u *)(a1->f0x0_64 + 1104);
    if (v3 != (uint64_t)class_1461f7650__vf138) {
        ((fn_t)v3)(a1, &local_a8, 0);
    } else {
        class_1461f7650__vf138((struct class_1461f7650 *)a1, &local_a8, 0);
    }
    v4 = v_fmuladd32x4(v1, v2, local_a8);
    v5 = *(uint128_t *)a3;
    v6 = *(uint64_u *)(a1->f0x0_64 + 1104);
    if (v6 != (uint64_t)class_1461f7650__vf138) {
        ((fn_t)v6)(a1, &local_b8, 1);
    } else {
        class_1461f7650__vf138((struct class_1461f7650 *)a1, &local_b8, 1);
    }
    v7 = local_b8;
    v8 = *(uint128_t *)((void *)a2 + 80);
    v9 = *(uint128_t *)a3;
    v10 = *(uint64_u *)(a2->f0x0_64 + 1104);
    if (v10 != (uint64_t)class_1461f7650__vf138) {
        ((fn_t)v10)(a2, &local_c8, 0);
    } else {
        class_1461f7650__vf138((struct class_1461f7650 *)a2, &local_c8, 0);
    }
    v11 = v_fmuladd32x4(v8, v9, local_c8);
    v12 = *(uint128_t *)a3;
    v13 = *(uint64_u *)(a2->f0x0_64 + 1104);
    if (v13 != (uint64_t)class_1461f7650__vf138) {
        ((fn_t)v13)(a2, &local_d8, 1);
    } else {
        class_1461f7650__vf138((struct class_1461f7650 *)a2, &local_d8, 1);
    }
    v14 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v11, v4), v1), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v16 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v1, v5, v_fneg32x4(v7)), v_fmuladd32x4(v_fneg32x4(v8), v12, local_d8)), v1), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
    } else {
        v18 = 0;
    }
    return v18;
}

int32_t sub_144eb2660(struct s_144eb2660_0 *a1)
{
    uint64_t v1, v14, v16, v27, v29, v40, v42, v95, v102, v103, v106, v107, v108, v115, v122, v123, v125;
    uint8_t v2, v4, v46, v94, v100, v113, v121;
    uint32_t v3, v5, v6, v8, v10, v11, v15, v19, v20, v21, v23, v24, v28, v32, v33, v34, v36, v37, v41,
        v45, v47, v49, v50, v51, v52, v53, v55, v57, v58, v59, v60, v61, v63, v65, v66, v67, v68, v69,
        v71, v73, v74, v75, v76, v77, v81, v83, v84, v87, v88, v90, v91, v92, v93, v97, v98, v101, v104,
        v105, v110, v111, v114, v116, v117, v118, v119, v120, v124, v126, v127, v128, v129, v130;
    struct s_144eb2660_32 *v7;
    struct s_144eb2660_33 *v9;
    void *v12, *v13, *v25, *v26, *v38, *v39, *v54, *v62, *v70, *v78, *v89, *v131;
    float v17, v30, v43;
    struct s_144eb48c0_2 *v18;
    struct s_144eb2660_35 *v22;
    struct s_144eb48c0_2 *v31;
    struct s_144eb2660_36 *v35;
    struct s_144eb48c0_2 *v44;
    struct s_144eb2660_41 *v48;
    struct s_144eb2660_43 *v56;
    struct s_144eb2660_42 *v64;
    struct s_144eb2660_44 *v72;
    struct s_144eb2660_39 *v79, *v96, *v109;
    struct s_144eb2660_45 *v80;
    struct s_144eb2660_47 *v82;
    struct s_144eb2660_37 *v85;
    struct s_144eb2660_38 *v86;
    struct s_144eb2660_48 *v99;
    struct s_144eb2660_46 *v112;
    struct s_144eb2660_40 *v132;
    uint8_t local_ed;
    uint32_t local_ec;
    uint32_t local_e8;
    uint8_t local_d8[32];
    uint8_t local_b8[80];

    v1 = a1->f0x8_64 + 1488;
    v2 = a1->f0xb6_8;
    a1->f0xb6_8 = 0;
    local_ed = v2;
    *(uint64_u *)&local_d8[24] = v1;
    v3 = 0;
    v4 = 0;
    for (;;) {
        v5 = (uint32_t)8 << ((uint8_t)v3 & 0x1f);
        v6 = v5 + 1;
        v7 = (struct s_144eb2660_32 *)sub_14006a0c0(a1, v6);
        v8 = v7->f0x0_32;
        if (v8 != 0x1ffff) {
            v9 = *(ptr_u *)&g_14abbe8c8;
            v10 = v8 & 0x1ffff;
            v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
            if ((~v11 & v9->f0x30_32) == 0 && (v11 & 0x7fe0000) == (v8 & 0xfffe0000)) {
                v12 = (void *)v9->f0x0_64;
                if (v12 != NULL) {
                    v13 = v12 + v10 * v9->f0x8_32;
                    if ((uint8_t)sub_144eb3180(a1, v13) == 0) goto L_b83;
                    if ((v4 & 1) == 0) {
                        sub_144eb4530(local_b8, a1->f0x0_64);
                    }
                    v14 = sub_144eb3b90(a1, v13, &local_e8, local_d8, local_b8);
                    if (((uint32_t)v14 & v6) == 0) goto L_b83;
                    v15 = *(uint32_u *)(v13 + 156);
                    if (sub_144f85570(v15) == 0) {
                        if ((uint8_t)sub_144dc1de0(v15) == 0) goto L_b83;
                        v7->f0x4_32 = local_e8;
                        v7->f0x8_32 = *(uint32_u *)local_d8;
                        a1->f0xb6_8 = 1;
                        v4 = 1;
                    } else {
                        v16 = sub_144eb3550(*(uint32_u *)(a1->f0x0_64 + 156));
                        if (v16 != 0) {
                            if ((uint32_t)sub_144eb3520(v16 + 128, 4) > 2000) {
                                v17 = as_f32(local_e8) - v7->f0x4_f32;
                                if (1.0f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v17) ^ u128(0x8000000080000000, 0x8000000080000000))), v17)) {
                                    v4 = 1;
                                    goto L_b2;
                                }
                            }
                        }
                        v18 = *(ptr_u *)&local_d8[24];
                        local_ec = 0;
                        v19 = (uint32_t)sub_144eb48c0(a1, v13, v18, (uint32_t)v14, &local_ec);
                        if (v19 == 0) goto L_b83;
                        if ((v19 | (uint32_t)v14) != v6 && (local_ec | (uint32_t)v14) != v6) goto L_b83;
                        v7->f0x4_32 = local_e8;
                        v7->f0x8_32 = *(uint32_u *)local_d8;
                        v4 = 1;
                    }
                }
            }
        }
    L_b2:
        v20 = v5 | 2;
        v7 = (struct s_144eb2660_32 *)sub_14006a0c0(a1, v20);
        v21 = v7->f0x0_32;
        if (v21 != 0x1ffff) {
            v22 = *(ptr_u *)&g_14abbe8c8;
            v23 = v21 & 0x1ffff;
            v24 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2));
            if ((~v24 & v22->f0x30_32) == 0 && (v24 & 0x7fe0000) == (v21 & 0xfffe0000)) {
                v25 = (void *)v22->f0x0_64;
                if (v25 != NULL) {
                    v26 = v25 + v23 * v22->f0x8_32;
                    if ((uint8_t)sub_144eb3180(a1, v26) == 0) goto L_b83;
                    if ((v4 & 1) == 0) {
                        sub_144eb4530(local_b8, a1->f0x0_64);
                    }
                    v27 = sub_144eb3b90(a1, v26, &local_e8, local_d8, local_b8);
                    if (((uint32_t)v27 & v20) == 0) goto L_b83;
                    v28 = *(uint32_u *)(v26 + 156);
                    if (sub_144f85570(v28) == 0) {
                        if ((uint8_t)sub_144dc1de0(v28) == 0) goto L_b83;
                        v7->f0x4_32 = local_e8;
                        v7->f0x8_32 = *(uint32_u *)local_d8;
                        a1->f0xb6_8 = 1;
                        v4 = 1;
                    } else {
                        v29 = sub_144eb3550(*(uint32_u *)(a1->f0x0_64 + 156));
                        if (v29 != 0) {
                            if ((uint32_t)sub_144eb3520(v29 + 128, 4) > 2000) {
                                v30 = as_f32(local_e8) - v7->f0x4_f32;
                                if (1.0f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v30) ^ u128(0x8000000080000000, 0x8000000080000000))), v30)) {
                                    v4 = 1;
                                    goto L_b3;
                                }
                            }
                        }
                        v31 = *(ptr_u *)&local_d8[24];
                        local_ec = 0;
                        v32 = (uint32_t)sub_144eb48c0(a1, v26, v31, (uint32_t)v27, &local_ec);
                        if (v32 == 0) goto L_b83;
                        if ((v32 | (uint32_t)v27) != v20 && (local_ec | (uint32_t)v27) != v20) goto L_b83;
                        v7->f0x4_32 = local_e8;
                        v7->f0x8_32 = *(uint32_u *)local_d8;
                        v4 = 1;
                    }
                }
            }
        }
    L_b3:
        v33 = v5 | 4;
        v7 = (struct s_144eb2660_32 *)sub_14006a0c0(a1, v33);
        v34 = v7->f0x0_32;
        if (v34 == 0x1ffff) goto continue_b4;
        v35 = *(ptr_u *)&g_14abbe8c8;
        v36 = v34 & 0x1ffff;
        v37 = *(uint32_u *)(v35->f0x28_64 + ((uint64_t)v36 << 2));
        if ((~v37 & v35->f0x30_32) != 0 || (v37 & 0x7fe0000) != (v34 & 0xfffe0000)) goto continue_b4;
        v38 = (void *)v35->f0x0_64;
        if (v38 == NULL) goto continue_b4;
        v39 = v38 + v36 * v35->f0x8_32;
        if ((uint8_t)sub_144eb3180(a1, v39) == 0) goto L_b83;
        if ((v4 & 1) == 0) {
            sub_144eb4530(local_b8, a1->f0x0_64);
        }
        v40 = sub_144eb3b90(a1, v39, &local_e8, local_d8, local_b8);
        if (((uint32_t)v40 & v33) == 0) goto L_b83;
        v41 = *(uint32_u *)(v39 + 156);
        if (sub_144f85570(v41) == 0) {
            if ((uint8_t)sub_144dc1de0(v41) == 0) goto L_b83;
            v7->f0x4_32 = local_e8;
            v7->f0x8_32 = *(uint32_u *)local_d8;
            a1->f0xb6_8 = 1;
            v4 = 1;
        } else {
            v42 = sub_144eb3550(*(uint32_u *)(a1->f0x0_64 + 156));
            if (v42 != 0) {
                if ((uint32_t)sub_144eb3520(v42 + 128, 4) > 2000) {
                    v43 = as_f32(local_e8) - v7->f0x4_f32;
                    if (1.0f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v43) ^ u128(0x8000000080000000, 0x8000000080000000))), v43)) {
                        v4 = 1;
                        goto continue_b4;
                    }
                }
            }
            v44 = *(ptr_u *)&local_d8[24];
            local_ec = 0;
            v45 = (uint32_t)sub_144eb48c0(a1, v39, v44, (uint32_t)v40, &local_ec);
            if (v45 == 0 || ((v45 | (uint32_t)v40) != v33 && (local_ec | (uint32_t)v40) != v33)) goto L_b83;
            v7->f0x4_32 = local_e8;
            v7->f0x8_32 = *(uint32_u *)local_d8;
            v4 = 1;
        }
    continue_b4:
        if (v3 == 2) {
            v46 = 0;
            break;
        }
        v3 = v3 + 1;
    }
L_b48:
    v47 = a1->f0x88_32;
    if (v47 != 0x1ffff) {
        v48 = *(ptr_u *)&g_14abbe8c8;
        v49 = v47 & 0xfffe0000;
        v50 = v47 & 0x1ffff;
        v51 = *(uint32_u *)(v48->f0x28_64 + ((uint64_t)v50 << 2));
        v52 = ~v51 & v48->f0x30_32;
        v53 = v51 & 0x7fe0000;
        if ((v52 == 0 && v53 == v49) || ((v52 == 0) & (v53 == v49)) == 1) {
            v54 = (void *)v48->f0x0_64;
            if (v54 != NULL) {
                v46 = v46 | ((uint8_t)sub_144eb3180(a1, v54 + v50 * v48->f0x8_32) ^ 1);
            }
        }
    }
    v55 = a1->f0x94_32;
    if (v55 != 0x1ffff) {
        v56 = *(ptr_u *)&g_14abbe8c8;
        v57 = v55 & 0xfffe0000;
        v58 = v55 & 0x1ffff;
        v59 = *(uint32_u *)(v56->f0x28_64 + ((uint64_t)v58 << 2));
        v60 = ~v59 & v56->f0x30_32;
        v61 = v59 & 0x7fe0000;
        if ((v60 == 0 && v61 == v57) || ((v60 == 0) & (v61 == v57)) == 1) {
            v62 = (void *)v56->f0x0_64;
            if (v62 != NULL) {
                v46 = v46 | ((uint8_t)sub_144eb3180(a1, v62 + v58 * v56->f0x8_32) ^ 1);
            }
        }
    }
    v63 = a1->f0xa0_32;
    if (v63 != 0x1ffff) {
        v64 = *(ptr_u *)&g_14abbe8c8;
        v65 = v63 & 0xfffe0000;
        v66 = v63 & 0x1ffff;
        v67 = *(uint32_u *)(v64->f0x28_64 + ((uint64_t)v66 << 2));
        v68 = ~v67 & v64->f0x30_32;
        v69 = v67 & 0x7fe0000;
        if ((v68 == 0 && v69 == v65) || ((v68 == 0) & (v69 == v65)) == 1) {
            v70 = (void *)v64->f0x0_64;
            if (v70 != NULL) {
                v46 = v46 | ((uint8_t)sub_144eb3180(a1, v70 + v66 * v64->f0x8_32) ^ 1);
            }
        }
    }
    v71 = a1->f0x7c_32;
    if (v71 != 0x1ffff) {
        v72 = *(ptr_u *)&g_14abbe8c8;
        v73 = v71 & 0xfffe0000;
        v74 = v71 & 0x1ffff;
        v75 = *(uint32_u *)(v72->f0x28_64 + ((uint64_t)v74 << 2));
        v76 = ~v75 & v72->f0x30_32;
        v77 = v75 & 0x7fe0000;
        if ((v76 == 0 && v77 == v73) || ((v76 == 0) & (v77 == v73)) == 1) {
            v78 = (void *)v72->f0x0_64;
            if (v78 != NULL) {
                if ((*(uint8_t *)(a1->f0x8_64 + 21) & 0x40) == 0) {
                    v46 = 1;
                } else if ((uint8_t)sub_144eb3180(a1, v78 + v74 * v72->f0x8_32) == 0) {
                    v46 = 1;
                } else {
                    v79 = (struct s_144eb2660_39 *)a1->f0x8_64;
                    v80 = (struct s_144eb2660_45 *)sub_144f587d0(v79->f0x130_32, v79->f0x1e8_64);
                    if (v80 == NULL) {
                        v46 = 1;
                    } else if ((~v80->f0x89_8 & 3) != 0) {
                        v46 = 1;
                    } else {
                        v81 = v80->f0x94_32;
                        if (v81 != 0x1ffff) {
                            v82 = *(ptr_u *)&g_14abbe8c8;
                            v83 = *(uint32_u *)(v82->f0x28_64 + ((uint64_t)(v81 & 0x1ffff) << 2));
                            if ((~v83 & v82->f0x30_32) != 0) {
                                v46 = 1;
                            } else if ((v83 & 0x7fe0000) != (v81 & 0xfffe0000)) {
                                v46 = 1;
                            } else if (v82->f0x0_64 == 0) {
                                v46 = 1;
                            }
                        } else {
                            v46 = 1;
                        }
                    }
                }
            }
        }
    }
    v84 = a1->f0x34_32;
    if (v84 == 0x1ffff) {
        v85 = (struct s_144eb2660_37 *)(uint64_t)v84;
    } else {
        v86 = *(ptr_u *)&g_14abbe8c8;
        v87 = v84 & 0xfffe0000;
        v88 = v84 & 0x1ffff;
        v89 = (void *)v86->f0x28_64;
        v90 = v86->f0x30_32;
        v91 = *(uint32_u *)(v89 + ((uint64_t)v88 << 2));
        v92 = ~v91 & v90;
        v93 = v91 & 0x7fe0000;
        v94 = v93 == v87;
        v85 = (struct s_144eb2660_37 *)(((uint64_t)v87 & 0xffffffffffffff00) | v94);
        if (v92 != 0 || v93 != v87) {
            if (((v92 == 0) & v94) != 1) goto L_b57;
            v95 = v86->f0x0_64;
            if (v95 == 0) goto L_b57;
            v96 = (struct s_144eb2660_39 *)a1->f0x8_64;
            if ((v96->f0x15_8 & 0x40) == 0) goto L_b57;
            v97 = v96->f0x130_32;
            v98 = v86->f0x8_32;
            v99 = (struct s_144eb2660_48 *)sub_144f587d0(v97, v96->f0x1e8_64);
            if (v99 == NULL) {
                v85 = (struct s_144eb2660_37 *)(uint64_t)v97;
                goto L_b57;
            }
            v100 = ~v99->f0x89_8;
            v85 = (struct s_144eb2660_37 *)(((uint64_t)v97 & 0xffffffffffffff00) | v100);
            if ((v100 & 3) != 0) goto L_b57;
            v101 = v99->f0x98_32;
            v102 = v88 * v98 + v95;
            if (v101 == 0x1ffff) {
                v103 = 0;
                v46 = v46 | (v103 == v102);
                goto L_b57;
            }
            v104 = v101 & 0x1ffff;
            v105 = *(uint32_u *)(v89 + ((uint64_t)v104 << 2));
            if ((~v105 & v90) != 0) {
                v85 = (struct s_144eb2660_37 *)(uint64_t)v104;
                v106 = 0;
                v46 = v46 | (v106 == v102);
                goto L_b57;
            }
            if ((v105 & 0x7fe0000) != (v101 & 0xfffe0000)) {
                v85 = (struct s_144eb2660_37 *)(uint64_t)v104;
                v107 = 0;
                v46 = v46 | (v107 == v102);
                goto L_b57;
            }
            v108 = v98 * v104;
            v85 = (struct s_144eb2660_37 *)(uint64_t)v104;
        } else {
            v95 = v86->f0x0_64;
            if (v95 == 0) goto L_b57;
            v109 = (struct s_144eb2660_39 *)a1->f0x8_64;
            if ((v109->f0x15_8 & 0x40) == 0) goto L_b57;
            v110 = v109->f0x130_32;
            v111 = v86->f0x8_32;
            v112 = (struct s_144eb2660_46 *)sub_144f587d0(v110, v109->f0x1e8_64);
            if (v112 == NULL) {
                v85 = (struct s_144eb2660_37 *)(uint64_t)v110;
                goto L_b57;
            }
            v113 = ~v112->f0x89_8;
            if ((v113 & 3) != 0) {
                v85 = (struct s_144eb2660_37 *)(((uint64_t)v110 & 0xffffffffffffff00) | v113);
                goto L_b57;
            }
            v114 = v112->f0x98_32;
            v102 = v88 * v111 + v95;
            if (v114 == 0x1ffff) {
                v85 = (struct s_144eb2660_37 *)(uint64_t)v114;
                v115 = 0;
                v46 = v46 | (v115 == v102);
                goto L_b57;
            }
            v116 = v114 & 0xfffe0000;
            v117 = v114 & 0x1ffff;
            v118 = *(uint32_u *)(v89 + ((uint64_t)v117 << 2));
            v119 = ~v118 & v90;
            v120 = v118 & 0x7fe0000;
            v121 = v120 == v116;
            v85 = (struct s_144eb2660_37 *)(((uint64_t)v116 & 0xffffffffffffff00) | v121);
            if ((v119 != 0 || v120 != v116) && ((v119 == 0) & v121) != 1) {
                v122 = 0;
                v46 = v46 | (v122 == v102);
                goto L_b57;
            }
            v108 = v111 * v117;
        }
        v123 = v95 + v108;
        v46 = v46 | (v123 == v102);
    }
L_b57:
    v124 = a1->f0x40_32;
    if (v124 == 0x1ffff) {
        v125 = ((uint64_t)v85 & 0xffffffffffffff00) | local_ed;
        return (v125 & 0xffffffffffffff00) | ((((uint8_t)v125 & ~a1->f0xb6_8) | v46) & 1);
    }
    v85 = *(ptr_u *)&g_14abbe8c8;
    v126 = v124 & 0xfffe0000;
    v127 = v124 & 0x1ffff;
    v128 = *(uint32_u *)(v85->f0x28_64 + ((uint64_t)v127 << 2));
    v129 = ~v128 & v85->f0x30_32;
    v130 = v128 & 0x7fe0000;
    if ((v129 == 0 && v130 == v126) || ((v129 == 0) & (v130 == v126)) == 1) {
        v131 = (void *)v85->f0x0_64;
        if (v131 != NULL) {
            v132 = (struct s_144eb2660_40 *)sub_144e24640(*(uint32_u *)(v131 + v127 * v85->f0x8_32 + 156));
            if (v132 != NULL) {
                v125 = (__clobbered_rcx & 0xffffffffffffff00) | local_ed;
                return (v125 & 0xffffffffffffff00) | ((((uint8_t)v125 & ~a1->f0xb6_8) | (v46 | ((v132->f0x791_8 & 0x20) >> 5))) & 1);
            }
            v85 = (struct s_144eb2660_37 *)__clobbered_rcx;
        }
    }
    v125 = ((uint64_t)v85 & 0xffffffffffffff00) | local_ed;
    return (v125 & 0xffffffffffffff00) | ((((uint8_t)v125 & ~a1->f0xb6_8) | v46) & 1);
L_b83:
    v46 = 1;
    goto L_b48;
}

int32_t sub_144eb3180(struct s_144eb3180_0 *a1, struct s_144eb3180_1 *a2)
{
    void *r13;
    uint32_t v1, v6, v17, v19, v24;
    struct s_144eb3180_32 *v2;
    struct s_144eb3180_33 *v3;
    uint64_t v4, v7, v11;
    struct s_144eb3180_34 *v5, *v18;
    struct s_144eb3180_35 *v8;
    struct s_144eb3180_36 *v9;
    void *v10;
    uint8_t v12, v13, v15;
    struct s_144eb3180_39 *v14;
    struct s_144eb3180_37 *v16;
    uint128_t v20, v21, v22;
    struct s_144eb3180_38 *v23;
    uint64_t local_70;
    uint128_t local_68;

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_145044990(v1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144e67180(v1) == 0) {
        if ((uint8_t)sub_144efcdd0(v1) == 0) {
            return 0;
        }
    }
    v2 = (struct s_144eb3180_32 *)sub_144f855e0(v1);
    if (v2 != NULL && (v2->f0x10_8 & 2) != 0) {
        return 0;
    }
    v3 = (struct s_144eb3180_33 *)sub_144eb34d0(v1);
    if (v3 != NULL && (v3->f0x10_8 & 2) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144eb3860(a2) != 0) {
        v4 = sub_144eb3550(v1);
        if (v4 != 0) {
            if ((uint32_t)sub_144eb3520(v4 + 128, 3) >= 251) {
                return 0;
            }
        }
    }
    v5 = (struct s_144eb3180_34 *)a1->f0x0_64;
    v6 = v5->f0x9c_32;
    if ((uint8_t)sub_144eb35f0(v6) != 0) {
        v7 = sub_144e24640(v1);
        if (v7 != 0 && *(int8_t *)(v7 + 1604) <= -1 && *(uint8_t *)(v7 + 385) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_144eb38b0(a1->f0x8_64, a2) != 0) {
        return 0;
    }
    v8 = (struct s_144eb3180_35 *)sub_144eb34d0(v1);
    v9 = (struct s_144eb3180_36 *)sub_144eb3640(v6);
    v10 = (void *)sub_144eb3550(v1);
    if (v9 != NULL) {
        if ((uint8_t)sub_144eb3a30(v9->f0x3e30_64, v9->f0x3e38_32, v1) != 0) {
            v11 = ((uint64_t)v9 & 0xffffffffffffff00) | 1;
        } else {
            v11 = (uint32_t)sub_144eb3ae0(v9->f0x3e40_64, v9->f0x3e48_32, v1);
        }
        r13 = v10;
    } else {
        v11 = 0;
    }
    if (v8 != NULL) {
        v12 = v8->f0x10_8 >> 7;
    } else {
        v12 = 0;
    }
    local_70 = (uint64_t)v5;
    if (v10 == NULL) {
        v13 = 0;
    } else {
        v13 = (uint32_t)sub_144eb3520(v10 + 128, 3) > 250;
    }
    if ((uint8_t)sub_144eb36c0(v1, 0) != 0) {
        v14 = (struct s_144eb3180_39 *)sub_144eb3750(v1);
        if (v14 == NULL) {
            v15 = 0;
        } else {
            v15 = (*(uint8_t *)(*(uint64_u *)(sub_144da6540(v14->f0x9c_32) + 4256) + 0x3b5c) & 2) >> 1;
        }
    } else {
        v15 = 0;
    }
    if (((uint8_t)v11 & (v12 | v13 | v15)) != 0) {
        return 0;
    }
    v16 = (struct s_144eb3180_37 *)sub_144eb35a0(a2->f0x30_8, v1);
    v17 = (v11 & 0xffffffffffffff00) | 1;
    if (v16 == NULL) {
        return v17;
    }
    if (v16->f0xec_16 == 0xffff) {
        return v17;
    }
    if (!(3.4028235e38f > v16->f0x17c_f32)) {
        return v17;
    }
    if ((v16->f0x198_8 & 0xfe) == 2) {
        v18 = (struct s_144eb3180_34 *)local_70;
        v19 = v6;
    } else {
        sub_144eb3690(&local_68, v1);
        v20 = local_68;
        v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        if (!(0.1f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))))) {
            return v17;
        }
        v18 = (struct s_144eb3180_34 *)a1->f0x0_64;
        v19 = v18->f0x9c_32;
    }
    v23 = (struct s_144eb3180_38 *)sub_144eb35a0(v18->f0x30_8, v19);
    if (v23->f0xec_16 == 0xffff || !(3.4028235e38f > v23->f0x17c_f32) || v23->f0xec_32 != v16->f0xec_32) {
        return v17;
    }
    v24 = v16->f0x108_32;
    if (v23->f0x108_32 == v24 || v23->f0x130_32 == v24) {
        return v17;
    }
    if ((uint8_t)sub_14006a150(v18, a2) != 0) {
        return v17;
    }
    return 0;
}

void *sub_144eb34d0(uint32_t a1)
{
    uint16_t v1;
    struct s_144eb34d0_32 *v2;

    if ((a1 & 0x3e0000) == 0x40000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 35) << 1));
        if (v1 != 0xffff) {
            v2 = *(ptr_u *)&g_14abbe000;
            return (void *)(v1 * v2->f0x238_64 + v2->f0x230_64);
        }
    }
    return NULL;
}

int32_t sub_144eb3520(void *a1, uint32_t a2)
{
    void *v1;

    v1 = a1 + (uint64_t)a2 * 20;
    if (*(uint8_t *)(v1 + 168) == 1) {
        return *(uint32_u *)&g_14abbef40 - *(uint32_u *)(v1 + 172);
    }
    return 0;
}

void *sub_144eb3550(uint32_t a1)
{
    uint16_t v1;
    struct s_144eb3550_32 *v2;

    if ((a1 & 0x3e0000) == 0x40000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 29) << 1));
        if (v1 != 0xffff) {
            v2 = *(ptr_u *)&g_14abbe000;
            return (void *)(v1 * v2->f0x1d8_64 + v2->f0x1d0_64);
        }
    }
    return NULL;
}

void *sub_144eb35a0(uint8_t a1, uint32_t a2)
{
    uint64_t v1;
    struct s_144eb35a0_32 *v2;

    if (a1 != 2) {
        if (a1 == 3) {
            v1 = sub_1453d82c0(a2);
            if (v1 != 0) {
                return (void *)(v1 + 0x2d10);
            }
        }
    } else {
        v2 = (struct s_144eb35a0_32 *)sub_144e24670(a2);
        if (v2 != NULL && v2->f0x8_64 >= 16) {
            return (void *)v2 + 1808;
        }
    }
    return NULL;
}

int8_t sub_144eb35f0(uint32_t a1)
{
    uint32_t v1;
    uint64_t v2, v3, v4;

    v1 = *(uint32_u *)&g_14a1e8304;
    v2 = (uint64_t)v1 << 2;
    v3 = v2 + (uint64_t)&g_14a1e8308;
    if (v1 == 0) {
        v4 = (uint64_t)&g_14a1e8308;
    } else {
        v4 = (uint64_t)&g_14a1e8308;
        do {
            if (*(uint32_u *)v4 == a1) {
                return v4 != v3;
            }
            v4 = v4 + 4;
            v2 = v2 - 4;
        } while (v2 != 0);
        v4 = v3;
    }
    return v4 != v3;
}

void *sub_144eb3640(uint32_t a1)
{
    uint16_t v1;
    struct s_144eb3640_32 *v2;

    if ((a1 & 0x3e0000) == 0x40000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 10) << 1));
        if (v1 != 0xffff) {
            v2 = *(ptr_u *)&g_14abbe000;
            return (void *)(v1 * v2->f0xa8_64 + v2->f0xa0_64);
        }
    }
    return NULL;
}

void *sub_144eb3690(void *a1, uint32_t a2)
{
    void *v1;

    v1 = (void *)sub_144da0df0(a2);
    if (v1 == NULL) {
        *(uint128_t *)a1 = 0;
    } else {
        *(uint128_t *)a1 = *(uint128_t *)(v1 + 80);
    }
    return v1;
}

int32_t sub_144eb36c0(uint32_t a1, uint8_t a2)
{
    struct s_144eb36c0_32 *v1;
    uint32_t v2;
    uint64_t v3, v7, v8;
    struct s_144eb36c0_33 *v4;
    struct s_144f3ea40_0 *v5;
    struct s_144eb36c0_34 *v6;
    uint8_t v9;

    v1 = (struct s_144eb36c0_32 *)sub_144eb3750(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    if (a2 != 0) {
        v3 = sub_144da28f0(v2);
    } else {
        v3 = sub_144e238f0(v2);
    }
    if ((uint8_t)v3 == 0) {
        return 0;
    }
    v4 = (struct s_144eb36c0_33 *)sub_144fe39f0(a1);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_144f3ea40_0 *)v4->f0x78_64;
    v6 = (struct s_144eb36c0_34 *)sub_1451a56d0(v5);
    v7 = sub_14006a130(v6);
    if ((uint8_t)v7 != 0) {
        if (v6->f0x2d4_8 != 2) {
            v8 = sub_1451a56b0(v5, 474);
            v9 = (uint8_t)v8 ^ 1;
        } else {
            v9 = 0;
        }
    } else {
        v9 = v7;
    }
    return ((uint64_t)(uint32_t)v7 & 0xffffffffffffff00) | ((uint8_t)v7 & v9);
}

uint64_t sub_144eb3750(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144eb3780(a1);
    if (v1 == 0) {
        return 0;
    }
    return sub_144eb37f0(v1 + 64);
}

uint64_t sub_144eb3780(uint32_t a1)
{
    uint64_t v1, v5;
    uint32_t v2;
    uint8_t v3;
    uint16_t v4;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (v2 != 0) {
        v3 = *(uint8_t *)(g_14abbf427 + v1);
        if (v3 != 255) {
            v4 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v3) << 1));
            if (v4 != 0xffff) {
                v5 = *(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v3 << 4);
                return v4 * *(uint64_u *)(v5 + 8) + *(uint64_u *)v5;
            }
        }
    }
    return 0;
}

void *sub_144eb37f0(void *a1)
{
    uint8_t v1;
    uint32_t v2, v4, v5, v6, v7, v8;
    struct s_144eb37f0_32 *v3;

    v1 = *(uint8_t *)a1;
    if (v1 > 15) {
        return NULL;
    }
    v2 = *(uint32_u *)(a1 + ((uint64_t)v1 << 2) + 68);
    if (v2 == 0x1ffff) {
        return NULL;
    }
    v3 = *(ptr_u *)&g_14abb6918;
    v4 = v2 & 0xfffe0000;
    v5 = v2 & 0x1ffff;
    v6 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v5 << 2));
    v7 = ~v6 & v3->f0x30_32;
    v8 = v6 & 0x7fe0000;
    if ((v7 == 0 && v8 == v4) || ((v7 == 0) & (v8 == v4)) == 1) {
        return (void *)(v5 * v3->f0x8_32 + v3->f0x0_64);
    }
    return NULL;
}

int8_t sub_144eb3860(struct s_144eb3860_0 *a1)
{
    uint8_t v1;
    struct s_144eb3860_32 *v2;
    uint32_t v3;

    v1 = a1->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    return sub_144eb3970((((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000));
}

int32_t sub_144eb38b0(struct s_144eb38b0_0 *a1, void *a2)
{
    uint32_t v1, v3, v9;
    struct s_144eb38b0_32 *v2;
    struct s_144eb38b0_33 *v4;
    uint8_t v5;
    uint64_t v6, v8;
    struct s_144defb90_0 *v7;

    v1 = a1->f0x130_32;
    v2 = (struct s_144eb38b0_32 *)sub_144dc4210((uint8_t)v1, a1->f0x168_64);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x30_32;
    if (v3 == 3) {
        v4 = (struct s_144eb38b0_33 *)sub_144f589a0(v1, a1->f0x180_64);
        if (v4 == NULL) {
            return 0;
        }
        v5 = v4->f0x131_8;
        if (v5 == 255 || v5 != v2->f0x42_8) {
            return 0;
        }
        if (v4->f0x30_32 == 4) {
            v6 = 0;
            goto L_b10;
        }
        v6 = 0;
    } else {
        v6 = v1;
    }
    if (v3 != 6) {
        return 0;
    }
L_b10:
    v7 = (struct s_144defb90_0 *)sub_14000b6e0(v2->f0x3c_32);
    if (v7 != NULL) {
        v8 = sub_1452d4fd0(v7, a2);
        v9 = (v6 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v8 != 0) {
            return v9;
        }
        if ((uint8_t)sub_14000b700(v7, a2) != 0) {
            return v9;
        }
    }
    return 0;
}

int8_t sub_144eb3970(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v13, v14, v15;
    void *v6, *v10;
    uint128_t v7, v11;

    v1 = *(uint32_u *)&g_14a17faf0;
    if (v1 == 0) {
        return 0;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = *(ptr_u *)&g_14a17faf8;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & v2;
        v10 = v6 + (uint64_t)v9 * 272;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            for (;;) {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v10 + 16 + (v14 << 4)) == a1) {
                    return (v14 | (v9 << 4)) != -1;
                }
                v15 = (v13 - 1) & v13;
                if (v15 == 0) break;
                v13 = v15;
            }
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return 0;
}

int8_t sub_144eb3a30(void *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1, v2, v5, v6, v9, v10;
    uint64_t v3;
    void *v4, *v8;
    uint8_t v7, v11, v12;

    if ((uint32_t)a2 == 0) {
        return 0;
    }
    if ((a3 & 0x1ffff) == 0x1ffff) {
        return 0;
    }
    v1 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v2 = ((v1 >> 13) ^ v1) * 0xc2b2ae35;
    v3 = (uint32_t)(a2 - 1) & ((v2 >> 16) ^ v2);
    v4 = a1 + (v3 << 2);
    v5 = *(uint32_u *)v4;
    v6 = ~v5;
    v7 = (v6 & 0x1ffff) == 0;
    if (((v5 == a3) | v7) == 0) {
        for (;;) {
            v8 = v4 + 4;
            v4 = (uint64_t)v8 == (uint64_t)a1 + ((uint64_t)(uint32_t)a2 << 2) ? a1 : v8;
            v9 = *(uint32_u *)v4;
            v10 = ~v9;
            v11 = (v10 & 0x1ffff) == 0;
            if (((v9 == a3) | v11) == 1) {
                v12 = v11;
                v3 = (uint64_t)v4;
                break;
            }
        }
    } else {
        v12 = v7;
    }
    if (v12 == 0) {
        return 1;
    }
    return 0;
}

int8_t sub_144eb3ae0(void *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1, v2, v5, v6, v9, v10;
    uint64_t v3;
    void *v4, *v8;
    uint8_t v7, v11, v12;

    if ((uint32_t)a2 == 0) {
        return 0;
    }
    if ((a3 & 0x1ffff) == 0x1ffff) {
        return 0;
    }
    v1 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v2 = ((v1 >> 13) ^ v1) * 0xc2b2ae35;
    v3 = (uint32_t)(a2 - 1) & ((v2 >> 16) ^ v2);
    v4 = a1 + (v3 << 2);
    v5 = *(uint32_u *)v4;
    v6 = ~v5;
    v7 = (v6 & 0x1ffff) == 0;
    if (((v5 == a3) | v7) == 0) {
        for (;;) {
            v8 = v4 + 4;
            v4 = (uint64_t)v8 == (uint64_t)a1 + ((uint64_t)(uint32_t)a2 << 2) ? a1 : v8;
            v9 = *(uint32_u *)v4;
            v10 = ~v9;
            v11 = (v10 & 0x1ffff) == 0;
            if (((v9 == a3) | v11) == 1) {
                v12 = v11;
                v3 = (uint64_t)v4;
                break;
            }
        }
    } else {
        v12 = v7;
    }
    if (v12 == 0) {
        return 1;
    }
    return 0;
}

uint64_t sub_144eb3b90(void *a1, struct s_144eb3b90_1 *a2, void *a3, void *a4, uint64_t a5)
{
    struct s_144eb3b90_32 *v1;
    uint64_t v2, v10, v11, v22;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v23, v24,
        v25, v26;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_144eb3b90_32 *)a5;
    v2 = *(uint64_u *)(a2->f0x0_64 + 1104);
    if (v2 != (uint64_t)class_1461f7650__vf138) {
        ((fn_t)v2)(a2, &local_98, 0);
    } else {
        class_1461f7650__vf138((struct class_1461f7650 *)a2, &local_98, 0);
    }
    v3 = local_98;
    v4 = v1->f0x0_64;
    v5 = (uint64_t)v3;
    v6 = v1->f0x30_64;
    v7 = v_fmul32x4(v_fsub32x4(v_shuffle64x2(v5, v5, 0, 0), v_shuffle64x2(v4, v4, 0, 0)), v_shuffle64x2(v6, v6, 0, 0));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v8, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        *(uint128_t *)a3 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
        v9 = v_fsub32x4(*(uint128_t *)v1, v3);
        v10 = 2;
    } else {
        v11 = *(uint64_u *)(a2->f0x0_64 + 1104);
        if (v11 != (uint64_t)class_1461f7650__vf138) {
            ((fn_t)v11)(a2, &local_88, 1);
        } else {
            class_1461f7650__vf138((struct class_1461f7650 *)a2, &local_88, 1);
        }
        v12 = local_88;
        v13 = v1->f0x20_64;
        v14 = v1->f0x30_64;
        v15 = v_shuffle64x2(v14, v14, 0, 0);
        v16 = (uint64_t)v12;
        v17 = v_fmul32x4(v_fsub32x4(v_shuffle64x2(v16, v16, 0, 0), v_shuffle64x2(v13, v13, 0, 0)), v15);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(0, v18) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            *(uint128_t *)a3 = v18;
            v19 = v_fsub32x4(*(uint128_t *)&v1->f0x20_64, v12);
            v20 = v_fmul32x4(v19, v19);
            v21 = (uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            *(uint128_t *)a4 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
            v22 = *(uint64_u *)(a2->f0x0_64 + 1136);
            if (v22 != (uint64_t)class_1461f7650__vf142) {
                ((fn_t)v22)(a2, &local_a8, 0, v15);
            } else {
                class_1461f7650__vf142((struct class_1461f7650 *)a2, &local_a8, 0);
            }
            v23 = v_fmul32x4(v_fsub32x4(*(uint128_t *)v1, local_98), local_a8);
            v24 = (uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            return (uint64_t)((v_fcmp_uge32x4(0, v_shuffle32x4(v24, v24, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) * 3 + 1;
        }
        local_68 = *(uint128_t *)(*(uint64_u *)a1 + 112);
        sub_144dc3790(&local_68, &local_a8);
        local_78 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_78, &local_58);
        *(uint128_t *)a3 = v18 ^ u128(0x8000000080000000, 0x8000000080000000);
        v9 = v_fsub32x4(local_a8, local_58);
        v10 = 4;
    }
    v25 = v_fmul32x4(v9, v9);
    v26 = (uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    *(uint128_t *)a4 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
    return v10;
}

void *class_1461f7650__vf138(struct class_1461f7650 *self, void *a2, uint8_t a3)
{
    uint8_t local_18[16];

    if ((uint8_t)(self->f0xfa_8 - 9) < 3) {
        sub_144eb3f70(a2, self, a3);
    } else if (a3 != 0) {
        sub_144eb3fe0(self, local_18, a2);
    } else {
        sub_144eb3e10(a2, self);
    }
    return a2;
}

void sub_144eb3e10(void *a1, struct class_1461f7650 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    uint8_t local_78[32];

    class_1462e6510__vf70((struct class_1462e6510 *)a2, local_78);
    v1 = *(uint128_t *)local_78;
    v2 = *(uint128_t *)&local_78[16];
    v3 = *(uint128_t *)((void *)a2 + 112);
    v4 = v_fsub32x4(v2, v1);
    v5 = v_fmul32x4(v_fadd32x4(v2, v1), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v6 = (uint32_t)v5;
    v7 = *(uint128_t *)((void *)a2 + 80);
    v8 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 2, 2, 6, 6), *(uint128_u *)((void *)a2 + 96), v_fmuladd32x4(v7, v_shuffle32x4(v5, v5, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 64), v3)));
    v9 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v10 = v_shuffle32x4(v8, v3, 0, 1, 2, 7);
    v11 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v9, v9), v10));
    v12 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v11));
    v13 = v_shuffle32x4(v_shuffle32x4(v8, v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), v10), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v3), 0, 1, 2, 7);
    v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v15 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    v19 = (uint128_t)as_u32(as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 3, 3)) * 0.5f);
    *(uint128_t *)a1 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v7), v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v13));
    return;
}

void sub_144eb3f70(void *a1, struct s_144eb3f70_1 *a2, uint8_t a3)
{
    uint128_t v1, v2;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)((void *)a2 + 80);
    v2 = *(uint32_u *)(((uint32_t)(a3 ^ 1) << 4) + a2->f0x20_64 + 52);
    local_48 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_48, &local_38);
    *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), v1, local_38);
    return;
}

uint64_t sub_144eb3fe0(struct s_144eb41a0_0 *a1, void *a2, void *a3)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28;
    void *v8;
    uint8_t local_78[32];

    *(uint64_u *)local_78 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_78[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_78[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_78[24] = 0xff7fffffff7fffff;
    v1 = sub_144eb41a0(a1, local_78, 1);
    v2 = *(uint128_t *)local_78;
    v3 = *(uint128_t *)&local_78[16];
    v4 = *(uint128_t *)((void *)a1 + 112);
    v5 = v_fsub32x4(v3, v2);
    v6 = v_fmul32x4(v_fadd32x4(v3, v2), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v7 = (uint32_t)v6;
    v8 = (void *)a1 + 80;
    v9 = *(uint128_t *)v8;
    v10 = (uint128_t)as_u32(as_f32((uint32_t)v_shuffle32x4(v5, v5, 1, 1, 3, 3)) * 0.5f);
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v12 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 2, 2, 6, 6), *(uint128_u *)((void *)a1 + 96), v_fmuladd32x4(v9, v_shuffle32x4(v6, v6, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 64), v4)));
    v13 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v14 = v_shuffle32x4(v12, v4, 0, 1, 2, 7);
    v15 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v13, v13), v14));
    v16 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v15));
    v17 = v_shuffle32x4(v_shuffle32x4(v12, v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), v14), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v4), 0, 1, 2, 7);
    v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v19 = v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v17);
    v20 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = rsqrtps(v22);
    *(uint128_t *)a2 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v_fmul32x4(v11, v9), v19);
    v24 = *(uint128_t *)v8;
    v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = rsqrtps(v27);
    *(uint128_t *)a3 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000))), v28, v_fneg32x4(v28)), v_fmul32x4(v24, v11), v19);
    return v1;
}

void *sub_144eb41a0(struct s_144eb41a0_0 *a1, void *a2, uint8_t a3)
{
    uint64_t v1;
    void *v2;

    if (a3 == 0) {
        v1 = 0;
    } else {
        v2 = (void *)sub_144eb4210(a1->f0x9c_32);
        if (v2 != NULL) {
            *(uint128_t *)a2 = *(uint128_t *)(v2 + 1232);
            *(uint128_t *)(a2 + 16) = *(uint128_t *)(v2 + 1248);
            return v2;
        }
        v1 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
    }
    return sub_144eb4280(a1, a1, a2, v1);
}

void *sub_144eb4210(uint32_t a1)
{
    uint64_t v1, v5;
    uint32_t v2;
    uint8_t v3;
    uint16_t v4;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (v2 != 0) {
        v3 = *(uint8_t *)(g_14abbf408 + v1);
        if (v3 != 255) {
            v4 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v3) << 1));
            if (v4 != 0xffff) {
                v5 = *(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v3 << 4);
                return (void *)(v4 * *(uint64_u *)(v5 + 8) + *(uint64_u *)v5);
            }
        }
    }
    return NULL;
}

int8_t sub_144eb4280(struct s_144eb4280_0 *a1, void *a2, void *a3, uint8_t a4)
{
    uint128_t v1, v3, v8, v9, v10, v11, v12, v13, v14, v15, v18, v19, v20;
    void *v2;
    uint32_t v4;
    bool v5;
    uint64_t v6, v16;
    struct class_1462e6510 *v7;
    struct class_1462e6510 *v17;
    uint8_t local_138[32];
    uint8_t local_118[32];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[32];

    if (a1 == a2) {
        class_1462e6510__vf70((struct class_1462e6510 *)a1, local_b8);
        *(uint128_t *)a3 = *(uint128_t *)local_b8;
        *(uint128_t *)(a3 + 16) = *(uint128_t *)&local_b8[16];
    }
    v1 = *(uint128_t *)a3;
    v2 = a3 + 16;
    v3 = *(uint128_t *)v2;
    *(uint64_u *)local_b8 = 6;
    sub_144eb44c0(a1->f0x30_8, a1->f0x9c_32, local_b8);
    v4 = *(uint32_u *)&local_b8[4];
    v5 = v4 != 0;
    if (!v5) {
        return v5;
    }
    if (a4 != 0) {
        v6 = 0;
        for (;;) {
            v7 = *(ptr_u *)(local_138 + (v6 << 3) + 136);
            class_1462e6510__vf70(v7, local_118);
            local_e8 = *(uint128_t *)(a2 + 112);
            sub_144dc3790(&local_e8, &local_c8);
            local_f8 = *(uint128_t *)((void *)v7 + 112);
            sub_144dc3790(&local_f8, &local_d8);
            v8 = v_fsub32x4(local_c8, local_d8);
            v9 = v_shuffle32x4(v_fmul32x4(v8, *(uint128_u *)(a2 + 64)), 0, 0, 1, 2, 7);
            v10 = v_shuffle32x4(v_fmul32x4(v8, *(uint128_u *)(a2 + 80)), 0, 0, 1, 2, 7);
            v11 = v_shuffle32x4(v_fmul32x4(v8, *(uint128_u *)(a2 + 96)), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v10, 0, 2, 4, 6), v_shuffle32x4(v11, v10, 1, 3, 5, 7));
            v13 = v_fadd32x4(v_shuffle32x4(v9, v10, 0, 2, 4, 6), v_shuffle32x4(v9, v10, 1, 3, 5, 7));
            v14 = v_fadd32x4(v_shuffle32x4(v13, v12, 0, 2, 4, 6), v_shuffle32x4(v13, v12, 1, 3, 5, 7));
            v15 = v_fsub32x4(*(uint128_t *)&local_118[16], v14);
            *(uint128_t *)a3 = v_fmin_x86_32x4(v_fsub32x4(*(uint128_t *)local_118, v14), *(uint128_u *)a3);
            *(uint128_t *)v2 = v_fmax_x86_32x4(v15, *(uint128_u *)v2);
            if (v7 != a2) {
                sub_144eb4280(v7, a2, a3, 1);
            }
            v6 = v6 + 1;
            if (v4 == v6) {
                return v5;
            }
        }
    }
    v16 = 0;
    for (;;) {
        v17 = *(ptr_u *)(local_138 + (v16 << 3) + 136);
        class_1462e6510__vf70(v17, local_118);
        v18 = insert128(0xbf000000, as_u32(-0.5f * (as_f32((uint32_t)v_shuffle32x4(v3, v3, 1, 1, 3, 3)) - (as_f32((uint32_t)v_shuffle32x4(v1, v1, 1, 1, 3, 3)) + *(float_u *)&local_118[4]) + *(float_u *)&local_118[20])), 0, 32);
        v19 = v_shuffle32x4(v18, v18, -1, 4, -1, -1);
        v20 = v_fadd32x4(v19, *(uint128_u *)&local_118[16]);
        *(uint128_t *)a3 = v_fmin_x86_32x4(v_fadd32x4(v19, *(uint128_u *)local_118), *(uint128_u *)a3);
        *(uint128_t *)v2 = v_fmax_x86_32x4(v20, *(uint128_u *)v2);
        if (v17 != a2) {
            sub_144eb4280(v17, a2, a3, 0);
        }
        v16 = v16 + 1;
        if (v4 == v16) break;
    }
    return v5;
}

void sub_144eb44c0(uint8_t a1, uint32_t a2, struct s_144eb44c0_2 *a3)
{
    struct s_144eb44c0_32 *v1;
    uint32_t v2, v4, v6;
    uint64_t v3, v5;

    if (a1 != 2) {
        return;
    }
    v1 = (struct s_144eb44c0_32 *)sub_144e4f2e0(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x114_32;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    v4 = v2;
    for (;;) {
        v5 = *(uint64_u *)(*(uint64_u *)(v1->f0x118_64 + (v3 << 3)) + 72);
        if (v5 != 0) {
            v6 = a3->f0x4_32;
            a3->f0x4_32 = v6 + 1;
            *(uint64_u *)((void *)a3 + ((uint64_t)v6 << 3) + 8) = v5;
            v4 = v1->f0x114_32;
        }
        v3 = v3 + 1;
        if (v3 >= v4) break;
    }
    return;
}

void sub_144eb4530(struct s_144eb4530_0 *a1, struct s_144eb4530_1 *a2)
{
    uint64_t v1, v2, v12;
    struct s_144eb4530_32 *v3;
    int16_t v4;
    int32_t v5;
    struct s_144eb4530_33 *v6;
    struct s_144eb4530_34 *v7;
    uint32_t v8;
    struct s_144f4a270_0 *v9;
    struct s_144f4a770_0 *v10;
    struct s_145149940_0 *v11;
    uint128_t v13;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint64_u *)(a2->f0x0_64 + 1104);
    if (v1 != (uint64_t)class_1461f7650__vf138) {
        ((fn_t)v1)(a2, &local_98, 0);
    } else {
        class_1461f7650__vf138((struct class_1461f7650 *)a2, &local_98, 0);
    }
    *(uint128_t *)((void *)a1 + 32) = local_98;
    local_78 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_78, &local_98);
    *(uint128_t *)((void *)a1 + 16) = local_98;
    v2 = *(uint64_u *)(a2->f0x0_64 + 1104);
    if (v2 != (uint64_t)class_1461f7650__vf138) {
        ((fn_t)v2)(a2, &local_98, 1);
    } else {
        class_1461f7650__vf138((struct class_1461f7650 *)a2, &local_98, 1);
    }
    *(uint128_t *)a1 = local_98;
    v3 = (struct s_144eb4530_32 *)sub_144f85570(a2->f0x9c_32);
    if (v3 != NULL) {
        v4 = v3->f0x118_16;
        if (v4 >= 1) {
            if ((int32_t)sub_144eb6c10(v3) > v4) {
                v5 = (int16_t)v3->f0x118_16;
                v6 = (struct s_144eb4530_33 *)sub_144eb7050(v3, (uint32_t)(v5 - 1));
                v7 = (struct s_144eb4530_34 *)sub_144eb7050(v3, (uint32_t)v5);
                if (v6 != NULL) {
                    if ((v6->f0xc_32 & 0x80000010) == 16) {
                        if ((int32_t)((uint32_t)sub_144eb6c10(v3) - 1) > v5) {
                            v8 = (int16_t)v3->f0x118_16;
                            v6 = (struct s_144eb4530_33 *)sub_144eb7050(v3, v8);
                            v7 = (struct s_144eb4530_34 *)sub_144eb7050(v3, v8 + 1);
                            if (v7 == NULL) goto L_b27;
                            if ((v7->f0xc_32 & 0x80000010) == 16) {
                                v9 = (struct s_144f4a270_0 *)sub_144eb35a0(a2->f0x30_8, a2->f0x9c_32);
                                if (v9 != NULL) {
                                    v10 = (struct s_144f4a770_0 *)sub_144f4a270(v9, v7->f0x14_32);
                                    if (v10 != NULL) {
                                        v11 = (struct s_145149940_0 *)sub_144f4a770(v10);
                                        if (v11 != NULL) {
                                            sub_145149940(v11, &local_98, 0);
                                            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), local_98)) & 7) != 0) {
                                                sub_145149940(v11, &local_88, 1);
                                                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), local_88)) & 7) != 0) {
                                                    sub_145149940(v11, &local_58, 2);
                                                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), local_58)) & 7) != 0) {
                                                        sub_145149940(v11, &local_68, 3);
                                                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), local_68)) & 7) != 0) {
                                                            local_98 = 0;
                                                            sub_1451ba8a0(v11, &local_88, &local_98);
                                                            v12 = (uint64_t)&local_88;
                                                            goto L_b14;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (v7 == NULL || v6 == NULL || (v6->f0xc_32 & 0x80000010) == 16 || (v7->f0xc_32 & 0x80000010) == 16) goto L_b27;
                    sub_1451b5e10(*(uint64_u *)&g_14a9e88c0, &local_98, v6, v7, 0);
                    v12 = (uint64_t)&local_98;
                L_b14:
                    *(uint128_t *)&a1->f0x30_32 = *(uint128_t *)v12;
                    v13 = a1->f0x34_32;
                    *(uint128_t *)((void *)a1 + 64) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v13, (uint128_t)a1->f0x30_32 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), (uint128_t)a1->f0x38_32, 0, 1, 4, 3), v13, 0, 1, 2, 4);
                    return;
                }
            }
        }
    }
L_b27:
    VCALL(a2, 142)(a2, &local_98, 0);
    *(uint128_t *)&a1->f0x30_32 = local_98;
    VCALL(a2, 143)(a2, &local_98, 0);
    *(uint128_t *)((void *)a1 + 64) = local_98;
    return;
}

int32_t sub_144eb48c0(void *a1, struct s_144eb48c0_1 *a2, struct s_144eb48c0_2 *a3, uint32_t a4, uint64_t a5)
{
    uint32_t v1, v3, v6, v7, v8, v10, v17, v25, v27, v28, v29, v35, v37, v38, v39, v40, v41, v51, v54,
        v57, v65, v77, v80, v85, v88, v89, v90, v91, v92, v104, v108;
    struct s_144eb48c0_32 *v2;
    int32_t v4, v18, v20, v30, v53, v100;
    void *v5, *v9, *v52, *v55, *v58, *v60, *v74, *v105;
    uint16_t v11, v13, v24, v31, v34, v46;
    uint64_t v12, v14, v15, v22, v32, v79, v86, v93, v94, v106, v107;
    struct s_144eb48c0_34 *v16;
    struct s_14006a8a0_1 *v19;
    struct s_144eb6c10_0 *v21;
    struct s_144eb48c0_33 *v23, *v33;
    bool v26, v36, v81;
    struct s_144eb48c0_37 *v42;
    uint8_t v43, v50, v56, v59, v71, v83;
    struct s_144eb48c0_38 *v44;
    struct s_144eb48c0_36 *v45, *v49;
    struct s_144eb48c0_40 *v47;
    struct s_144eb48c0_41 *v48;
    struct s_144eb48c0_46 *v61, *v82;
    struct s_144eb48c0_47 *v62;
    struct s_144eb48c0_54 *v63;
    struct s_144eb48c0_48 *v64;
    struct s_144eb48c0_62 *v66;
    struct s_144eb48c0_63 *v67;
    struct s_144eb48c0_64 *v68;
    int8_t v69, v76, v78;
    struct s_144eb48c0_49 *v70;
    struct s_144eb48c0_51 *v72;
    struct s_144eb48c0_45 *v73;
    float v75;
    struct s_144eb48c0_65 *v84;
    struct s_144eb48c0_66 *v87;
    struct s_144eb48c0_55 *v95;
    struct s_144eb48c0_56 *v96;
    struct s_144eb48c0_57 *v97;
    struct s_144dc76b0_0 *v98;
    uint128_t v99;
    struct s_144eb48c0_58 *v101;
    struct s_144eb48c0_59 *v102;
    struct s_144eb48c0_60 *v103;
    uint8_t local_a1[9];
    uint32_t local_98;
    uint8_t local_94[20];
    uint8_t local_7c[32];
    uint8_t local_5c[20];
    uint32_t local_48;
    uint32_t local_44;

    *(ptr_u *)&local_7c[12] = a1;
    v1 = a2->f0x9c_32;
    *(uint32_u *)&local_7c[28] = a4;
    *(ptr_u *)&local_94[12] = a2;
    v2 = (struct s_144eb48c0_32 *)sub_144f85570(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = a3->f0x118_32;
    v4 = ((int16_t)v3 < 2 ? 1 : v3) & 0xffff;
    v5 = (void *)a3 + ((uint64_t)(uint32_t)v4 << 3);
    v6 = *(uint32_u *)v5;
    local_48 = v6;
    v7 = v2->f0x118_32;
    v8 = ((int16_t)v7 > 1 ? v7 : 1) & 0xffff;
    v9 = (void *)v2 + ((uint64_t)v8 << 3);
    v10 = *(uint32_u *)v9;
    local_44 = v10;
    v11 = *(uint16_u *)(v9 + 4);
    *(uint16_u *)&local_a1[7] = *(uint16_u *)(v5 + 4);
    v12 = (uint32_t)(v4 - 1);
    *(uint16_u *)&local_a1[3] = v11;
    v13 = *(uint16_u *)((void *)a3 + (v12 << 3) + 4);
    *(uint64_u *)&local_7c[20] = v12;
    *(uint16_u *)&local_a1[1] = *(uint16_u *)((void *)v2 + ((uint64_t)(v8 - 1) << 3) + 4);
    sub_144eb6c10(a3);
    sub_144eb6c10(v2);
    *(ptr_u *)&local_7c[4] = a3;
    *(uint32_u *)local_94 = 0xffffffff;
    local_98 = 0xffffffff;
    v14 = sub_144eb6bb0(a3, &local_44, (uint32_t)v4, local_94);
    *(ptr_u *)&local_94[4] = v2;
    *(uint64_u *)&local_5c[12] = v8;
    if ((uint8_t)v14 == 0) {
        *(uint16_u *)&local_a1[5] = v13;
        v15 = sub_144eb6bb0(v2, &local_48, v8, &local_98);
        if (*(uint32_u *)&local_7c[28] == 1 || (uint8_t)v15 == 0) {
            v16 = NULL;
            v17 = *(uint32_u *)local_94;
            v18 = local_98;
            v19 = *(ptr_u *)&local_7c[4];
        } else {
            v20 = local_98;
            v19 = *(ptr_u *)&local_7c[4];
            *(uint32_u *)local_94 = v4;
            if (v20 < 1) {
                v21 = *(ptr_u *)&local_94[4];
                *(uint16_u *)&local_a1[1] = 0xffff;
            } else {
                v21 = *(ptr_u *)&local_94[4];
                *(uint16_u *)&local_a1[1] = *(uint16_u *)((void *)v21 + ((uint64_t)(uint32_t)(v20 - 1) << 3) + 4);
            }
            *(uint16_u *)&local_a1[3] = *(uint16_u *)((void *)v21 + ((int64_t)v20 << 3) + 4);
            sub_144eb6c10(v21);
            v22 = (uint64_t)v6 & 0xffff;
            if (v22 != 0xffff && (uint32_t)v22 <= 4799) {
                v23 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v22 << 3) + 3120);
                if (v23 != NULL) {
                    v24 = v23->f0x8_16;
                    v25 = v6 >> 16;
                    v26 = v23->f0x48_16 != 0;
                    if (v25 < v24) {
                        if (((v24 != 0) | v26) == 0) {
                            v16 = NULL;
                            v17 = v4;
                            v18 = v20;
                            goto L_b11;
                        }
                        v27 = v25;
                        v28 = v20;
                        v29 = v4;
                        v16 = (struct s_144eb48c0_34 *)((uint64_t)v27 * 52 + v23->f0x0_64);
                        v18 = v28;
                        v17 = v29;
                        goto L_b11;
                    }
                }
            }
            v16 = NULL;
            v17 = v4;
            v18 = v20;
        }
    } else {
        v30 = *(uint32_u *)local_94;
        local_98 = v8;
        if (v30 < 1) {
            v19 = *(ptr_u *)&local_7c[4];
            v31 = 0xffff;
        } else {
            v19 = *(ptr_u *)&local_7c[4];
            v31 = *(uint16_u *)((void *)v19 + ((uint64_t)(uint32_t)(v30 - 1) << 3) + 4);
        }
        *(uint16_u *)&local_a1[7] = *(uint16_u *)((void *)v19 + ((int64_t)v30 << 3) + 4);
        sub_144eb6c10(v19);
        *(uint16_u *)&local_a1[5] = v31;
        v32 = (uint64_t)v10 & 0xffff;
        if (v32 != 0xffff && (uint32_t)v32 <= 4799) {
            v33 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v32 << 3) + 3120);
            if (v33 != NULL) {
                v34 = v33->f0x8_16;
                v35 = v10 >> 16;
                v36 = v33->f0x48_16 != 0;
                if (v35 < v34) {
                    if (((v34 != 0) | v36) == 0) {
                        v16 = NULL;
                        v17 = v30;
                        v18 = v8;
                        goto L_b11;
                    }
                    v37 = v35;
                    v38 = v8;
                    v39 = v30;
                    v16 = (struct s_144eb48c0_34 *)((uint64_t)v37 * 52 + v33->f0x0_64);
                    v18 = v38;
                    v17 = v39;
                    goto L_b11;
                }
            }
        }
        v40 = v30;
        v16 = NULL;
        v18 = v8;
        v17 = v40;
    }
L_b11:
    v41 = *(uint32_u *)(*(uint64_u *)&local_94[12] + 156);
    v42 = (struct s_144eb48c0_37 *)sub_144e24640(v41);
    *(ptr_u *)&local_5c[4] = v42;
    if (v16 != NULL) {
        if (v17 != -1) {
            if (v18 != -1) {
                v43 = v16->f0x2c_8;
                v44 = *(ptr_u *)&local_7c[12];
                *(ptr_u *)&local_7c[20] = v16;
                if (v43 > 2) {
                    if (*(uint16_u *)&local_a1[5] != *(uint16_u *)&local_a1[1] && *(uint16_u *)&local_a1[7] != *(uint16_u *)&local_a1[3]) {
                        return 0;
                    }
                    v45 = (struct s_144eb48c0_36 *)(uint64_t)v41;
                } else if (v43 != 2) {
                    v45 = (struct s_144eb48c0_36 *)(uint64_t)v41;
                } else {
                    v46 = *(uint16_u *)&local_a1[7];
                    if (v46 != *(uint16_u *)&local_a1[3]) {
                        if (*(uint16_u *)&local_a1[3] != 0xffff && *(uint16_u *)&local_a1[5] == *(uint16_u *)&local_a1[1] && v46 != 0xffff) {
                            return 0;
                        }
                    }
                    if ((uint8_t)sub_144eb5670(v19, *(uint64_u *)&local_94[4], v17) != 0) {
                        return 0;
                    }
                    v45 = (struct s_144eb48c0_36 *)(uint64_t)*(uint32_u *)(*(uint64_u *)&local_94[12] + 156);
                }
                v47 = (struct s_144eb48c0_40 *)v44->f0x0_64;
                v48 = (struct s_144eb48c0_41 *)sub_144eb35a0(v47->f0x30_8, v47->f0x9c_32);
                v49 = (struct s_144eb48c0_36 *)sub_144eb35a0(*(uint8_t *)(*(uint64_u *)&local_94[12] + 48), (uint32_t)(uint64_t)v45);
                if (v48 == NULL) {
                    v50 = 0;
                } else if (v49 == NULL) {
                    v45 = v49;
                    v50 = 0;
                } else {
                    if ((*(uint8_t *)(*(uint64_u *)&local_7c[20] + 12) & 0x10) != 0) {
                        v51 = *(uint32_u *)(*(uint64_u *)&local_7c[20] + 20);
                        v48 = (struct s_144eb48c0_41 *)sub_144f4a270(v48, v51);
                        v45 = (struct s_144eb48c0_36 *)sub_144f4a270(v49, v51);
                        if (v48 == NULL) {
                            v45 = v49;
                            v50 = 0;
                            goto L_b33;
                        }
                    } else {
                        v45 = (void *)v49 + 208;
                        v48 = (void *)v48 + 208;
                    }
                    v50 = 1;
                    if (v45 != NULL) {
                        if (v48->f0x1c_16 != 0xffff) {
                            if (3.4028235e38f > v48->f0xac_f32 && v45->f0x1c_16 != 0xffff && 3.4028235e38f > v45->f0xac_f32) {
                                if ((uint8_t)sub_144eb5390(v48->f0x10_64, v45->f0x10_64) != 0 && v48->f0x9c_32 != -1 && v45->f0x9c_32 != -1) {
                                    return 16;
                                }
                            }
                        }
                    }
                }
            L_b33:
                if (*(uint16_u *)&local_a1[5] == *(uint16_u *)&local_a1[1] || *(uint16_u *)&local_a1[7] != *(uint16_u *)&local_a1[3]) {
                    v52 = *(ptr_u *)&local_94[4];
                    if ((*(uint8_t *)(*(uint64_u *)&local_7c[20] + 12) & 0x14) != 0) {
                        v53 = *(uint64_u *)&local_5c[12];
                        *(uint32_u *)local_94 = ((int32_t)v17 < 2 ? 1 : v17) - 1;
                        *(uint64_u *)&local_5c[12] = v53 - (uint32_t)(v18 <= v53);
                        local_98 = (v18 > 1 ? v18 : 1) - 1;
                        v54 = v4 - (uint32_t)((int32_t)v17 <= v4);
                    } else {
                        v54 = v4;
                    }
                } else {
                    v54 = v4;
                    v52 = *(ptr_u *)&local_94[4];
                }
                v55 = (void *)v19 + ((uint64_t)v54 << 3);
                if (*(uint16_u *)v55 == 0xffff) {
                    v56 = 0;
                } else {
                    v56 = *(uint8_t *)(v55 + 6);
                }
                v57 = *(uint64_u *)&local_5c[12];
                *(uint8_t *)local_7c = v56;
                v58 = v52 + ((uint64_t)v57 << 3);
                if (*(uint16_u *)v58 == 0xffff) {
                    v59 = 0;
                } else {
                    v59 = *(uint8_t *)(v58 + 6);
                }
                *(uint8_t *)local_a1 = v59;
                v60 = (void *)a5;
                v61 = (struct s_144eb48c0_46 *)v44->f0x8_64;
                v62 = (struct s_144eb48c0_47 *)sub_144f589a0(v61->f0x130_32, v61->f0x180_64);
                if (v62 != NULL && v62->f0x30_32 == 4) {
                    v63 = (struct s_144eb48c0_54 *)sub_144f589c0(v62->f0x18_32, v62->f0x20_64);
                    v44 = *(ptr_u *)&local_7c[12];
                    if (v63 != NULL && (int32_t)((int16_t)v63->f0x6_16 + v62->f0x38_32) <= (int32_t)v54 && (v62->f0x34_8 & 4) == 0) {
                        *(uint8_t *)local_7c = (-(int32_t)(v62->f0x120_32 == 32) | 1) + v56;
                    }
                }
                v64 = *(ptr_u *)&local_94[12];
                *(uint32_u *)v60 = 0;
                v65 = v64->f0x9c_32;
                if ((uint8_t)sub_144eb36c0(v65, 0) != 0) {
                    v66 = (struct s_144eb48c0_62 *)sub_144eb3750(v65);
                    if (v66 != NULL) {
                        v67 = (struct s_144eb48c0_63 *)sub_144da6540(v66->f0x9c_32);
                        if (v67 != NULL) {
                            v68 = (struct s_144eb48c0_64 *)v67->f0x10a0_64;
                            if (v68 != NULL) {
                                v69 = v68->f0x3b5c_32;
                                if ((v69 & 0x40) != 0) {
                                    v44 = *(ptr_u *)&local_7c[12];
                                    v19 = *(ptr_u *)&local_7c[4];
                                    *(uint32_u *)v60 = 8;
                                } else {
                                    v44 = *(ptr_u *)&local_7c[12];
                                    v19 = *(ptr_u *)&local_7c[4];
                                    if (v69 <= -1) {
                                        *(uint32_u *)v60 = 32;
                                    }
                                }
                            }
                        }
                    }
                } else {
                    v70 = *(ptr_u *)&local_5c[4];
                    if (v70 != NULL) {
                        if ((v70->f0x645_8 & 1) != 0 && (v71 = v70->f0x14_8, (((v71 >> 3) | ~v71) & 1) == 0) && (int32_t)v57 >= (int32_t)v70->f0xc_32) {
                            *(uint8_t *)local_a1 = (-(int32_t)(v70->f0x8_32 == 32) | 1) + v59;
                        }
                    }
                }
                v72 = (struct s_144eb48c0_51 *)sub_144f855e0(*(uint32_u *)(*(uint64_u *)&local_94[12] + 156));
                if (v72 != NULL && v72->f0x1e0_8 == 14) {
                    v73 = (struct s_144eb48c0_45 *)sub_144f85660(v72->f0x40_32, v72->f0x1e2_8, 0);
                    if (v73 != NULL && ((uint8_t)v73->f0xca0_32 & 0x40) != 0) {
                        v74 = (void *)v73 + ((int64_t)(int32_t)v73->f0x8f4_32 << 6);
                        sub_1452b65c0(v74, local_5c);
                        *(uint8_t *)local_a1 = ((*(uint8_t *)local_5c >> 1) & 0xf) - 8;
                        v75 = *(float_u *)(v74 + 52) - (float)(int32_t)*(int8_t *)(v74 + 56);
                        if (f32_max_x86(as_f32(as_u32(v75) ^ 0x80000000), v75) > 0.01f) {
                            *(uint32_u *)v60 = (*(uint8_t *)(v74 + 58) & 8) == 0 ? (uint32_t)32 : 8;
                        }
                        v44 = *(ptr_u *)&local_7c[12];
                        v59 = (uint8_t)(uint64_t)v73;
                    }
                }
                sub_144eb53a0(v19, v54, local_94, local_7c);
                sub_144eb53a0(*(uint64_u *)&local_94[4], v57, &local_98, local_a1);
                v76 = *(uint8_t *)local_7c;
                v77 = *(uint32_u *)v60;
                v78 = *(uint8_t *)local_a1;
                v79 = (uint32_t)v76;
                if (v77 != 0) {
                    v80 = (uint32_t)v78 + ((uint64_t)(v77 == 32) << 1) - 1;
                    if (v80 == (uint32_t)v76) {
                        *(uint32_u *)v60 = 16;
                        v79 = v80;
                    } else if (v80 != (uint32_t)((int32_t)v76 - 1)) {
                        if (v80 != (uint32_t)((int32_t)v76 + 1)) {
                            *(uint32_u *)v60 = 0;
                        } else {
                            *(uint32_u *)v60 = 32;
                        }
                    } else {
                        *(uint32_u *)v60 = 8;
                    }
                }
                if (v78 != v76) {
                    if ((uint32_t)(v79 - 1) == (uint32_t)v78) {
                        return 8;
                    }
                    v81 = (uint32_t)v79 + 1 == (uint32_t)v78;
                    return (uint32_t)v81 << 5;
                }
                v82 = (struct s_144eb48c0_46 *)v44->f0x8_64;
                v83 = 1;
                if ((v82->f0x15_8 & 0x40) != 0) {
                    v84 = (struct s_144eb48c0_65 *)sub_144f587d0(v82->f0x130_32, v82->f0x1e8_64);
                    if (v84 != NULL && (~v84->f0x89_8 & 3) == 0) {
                        v85 = v84->f0x98_32;
                        if (v85 == 0x1ffff) {
                            v86 = 0;
                            v83 = v86 != *(uint64_u *)&local_94[12];
                        } else {
                            v87 = *(ptr_u *)&g_14abbe8c8;
                            v88 = v85 & 0xfffe0000;
                            v89 = v85 & 0x1ffff;
                            v90 = *(uint32_u *)(v87->f0x28_64 + ((uint64_t)v89 << 2));
                            v91 = ~v90 & v87->f0x30_32;
                            v92 = v90 & 0x7fe0000;
                            if ((v91 != 0 || v92 != v88) && ((v91 == 0) & (v92 == v88)) != 1) {
                                v93 = 0;
                                v83 = v93 != *(uint64_u *)&local_94[12];
                            } else {
                                v94 = v89 * v87->f0x8_32 + v87->f0x0_64;
                                v83 = v94 != *(uint64_u *)&local_94[12];
                            }
                        }
                    }
                }
                if ((v50 & v83) != 1 || *(uint32_u *)&local_7c[28] != 1 || (*(uint32_u *)(*(uint64_u *)&local_7c[20] + 12) & 0x10) == 0) {
                    return 16;
                }
                if ((uint8_t)sub_14006a150(v44->f0x0_64, *(uint64_u *)&local_94[12]) != 0) {
                    return 16;
                }
                return 0;
            }
        }
    }
    v95 = *(ptr_u *)&local_7c[12];
    if (v42 != NULL) {
        if ((v42->f0x7c0_8 & 2) != 0) {
            v96 = (struct s_144eb48c0_56 *)v42->f0x780_64;
            if (v96 != NULL && v96->f0x1640_32 == 0) {
                sub_144fe3370(*(uint64_u *)&local_94[12], local_5c, local_7c, 1);
                v97 = *(ptr_u *)&local_5c[4];
                if ((v97->f0x7c0_8 & 2) == 0) {
                    v98 = NULL;
                } else {
                    v98 = (struct s_144dc76b0_0 *)v97->f0x780_64;
                }
                ((uint64_t (*)(FD_ANYARGS))sub_144dc76b0)(v98, (uint128_t)*(uint32_u *)local_7c ^ u128(0x8000000080000000, 0x8000000080000000), __noarg, __noarg,   &v99);
                v100 = f32_to_i32_trunc(as_f32((uint32_t)v99));
                if ((uint8_t)sub_144eb6bb0(v19, *(uint64_u *)&local_94[4] + ((int64_t)v100 << 3), *(uint64_u *)&local_7c[20], 0) != 0) {
                    if ((uint8_t)sub_14006a8a0(*(uint64_u *)&local_94[4], v19, (uint32_t)v100) == 0) {
                        if ((uint8_t)sub_14006a150(v95->f0x0_64, *(uint64_u *)&local_94[12]) != 0) {
                            return 16;
                        }
                    }
                }
            }
        }
    }
    v101 = (struct s_144eb48c0_58 *)v95->f0x8_64;
    v102 = (struct s_144eb48c0_59 *)sub_144f58260((uint8_t)v101->f0x130_32, v101->f0x140_64);
    v103 = *(ptr_u *)&local_5c[4];
    if (v103 == NULL || v102 == NULL || (v103->f0x644_8 & 1) == 0) {
        return 0;
    }
    v104 = v102->f0x38_32;
    if ((uint16_t)v104 == 0xffff || v104 != v103->f0x1a4_32) {
        return 0;
    }
    v105 = (void *)v19 + ((int64_t)(int32_t)v102->f0x3c_32 << 3);
    if (*(uint16_u *)v105 == 0xffff) {
        v106 = 0;
    } else {
        v106 = (uint32_t)*(int8_t *)(v105 + 6);
    }
    v107 = *(uint64_u *)&local_94[4] + ((int64_t)*(int32_u *)(*(uint64_u *)&local_5c[4] + 428) << 3);
    if (*(uint16_u *)v107 == 0xffff) {
        v108 = 0;
    } else {
        v108 = *(int8_t *)(v107 + 6);
    }
    if ((uint32_t)(v106 - 1) == v108) {
        return 8;
    }
    v81 = (uint32_t)v106 + 1 == v108;
    return (uint32_t)v81 << 5;
}

int8_t sub_144eb5390(uint64_t a1, uint64_t a2)
{
    return a1 == a2;
}

void sub_144eb53a0(struct s_144eb6c10_0 *a1, int32_t a2, void *a3, void *a4)
{
    int32_t v1;
    int64_t v2;
    uint32_t v3;
    struct s_144eb5460_1 *v4;
    struct s_144eb53a0_32 *v5;
    struct s_14006a390_3 *v6;

    v1 = *(uint32_u *)a3;
    if (v1 < 1) {
        return;
    }
    if (v1 >= (int32_t)sub_144eb6c10(a1) || *(int32_u *)a3 <= a2) {
        return;
    }
    v2 = (uint32_t)a2;
    do {
        v3 = v2 + 1;
        v4 = (struct s_144eb5460_1 *)sub_144eb7050(a1, (uint32_t)v2);
        v5 = (struct s_144eb53a0_32 *)sub_144eb7050(a1, v3);
        if ((int32_t)v3 >= (int32_t)((uint32_t)sub_144eb6c10(a1) - 1)) {
            v6 = NULL;
        } else {
            v6 = (struct s_14006a390_3 *)sub_144eb7050(a1, (uint32_t)v2 + 2);
        }
        if (v4 == NULL || v5 == NULL) break;
        *(uint8_t *)a4 = (uint8_t)sub_144eb5460(*(uint64_u *)&g_14a9e88c0, v4, v5, v6, *(uint8_t *)a4, (v5->f0xc_8 & 0x16) != 0);
        v2 = v3;
    } while ((int32_t)v3 < *(int32_u *)a3);
    return;
}

int32_t sub_144eb5460(void *a1, struct s_144eb5460_1 *a2, struct s_144eb5460_2 *a3, struct s_14006a390_3 *a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;
    uint64_t v3, v4, v5;

    v1 = a6;
    v2 = a5;
    if (a4 == NULL) {
        a4 = (struct s_14006a390_3 *)sub_1451b69f0(*(uint64_u *)&g_14a9e88c0, a2->f0x14_32, a3->f0x14_32);
        if (a4 == NULL) {
            return (uint64_t)v2;
        }
    }
    v3 = sub_144eb5520(a1, a2, a3);
    v4 = sub_144eb5520(a1, a3, a4);
    if (v3 == 0 || v4 == 0) {
        return (uint64_t)v2;
    }
    v5 = sub_144eb5580(a1, a2, a3, a4, v3, v4, v2, v1, 0);
    return v5;
}

void *sub_144eb5520(void *a1, struct s_144eb5520_1 *a2, struct s_144eb5520_2 *a3)
{
    uint8_t v1;
    int16_t v2;
    uint32_t v3, v5, v6, v8;
    void *v4, *v7;

    if (a2 == NULL || a3 == NULL) {
        return NULL;
    }
    v1 = a2->f0x2c_8;
    if (v1 == 0) {
        return NULL;
    }
    v2 = a2->f0x26_16;
    v3 = a3->f0x14_32;
    v4 = *(ptr_u *)(*(uint64_u *)(a1 + ((uint64_t)a2->f0x14_16 << 3) + 3120) + 16);
    v5 = 0;
    v6 = 1;
    for (;;) {
        v7 = v4 + ((uint64_t)(v5 + v2) << 5);
        if (*(uint32_u *)(v7 + 4) == v3) break;
        v8 = (int16_t)v6;
        if (v1 <= v8) {
            return NULL;
        }
        v5 = v8;
        v6 = v6 + 1;
    }
    return v7;
}

int32_t sub_144eb5580(void *a1, struct s_14006a390_1 *a2, struct s_144eb5580_2 *a3, struct s_14006a390_3 *a4, uint64_t a5, uint64_t a6, uint8_t a7, uint8_t a8, uint32_t a9)
{
    uint32_t v1, v12;
    struct s_144eb5580_33 *v2;
    struct s_144eb5580_32 *v3;
    uint8_t v4, v5, v8, v9;
    int32_t v6;
    uint64_t v7, v10;
    int8_t v11;

    v1 = a9;
    v2 = (struct s_144eb5580_33 *)a5;
    v3 = (struct s_144eb5580_32 *)a6;
    v4 = a7;
    v5 = a8;
    v6 = a3->f0xc_32;
    if (((uint8_t)v6 & 2) != 0) {
        v7 = sub_14006a620(a1, a2, a3, a4, v4, v5);
    } else if (((uint8_t)v6 & 4) != 0) {
        v7 = sub_14006a390(a1, a2, a3, a4, v4, v5);
    } else if (((uint32_t)v6 & 0x80000010) == 16) {
        v7 = sub_144eb5d00(a1, a2, a3, a4, v4, v1);
    } else if (v6 < 0) {
        v7 = sub_144eb5760(a1, a2, a3, a4, v4, v5);
    } else {
        v8 = v3->f0x1b_8;
        v9 = v2->f0x1b_8;
        if (v9 > v8) {
            v7 = (uint8_t)(v4 - ((uint8_t)sub_1451b2060(a1, v2, v3) & 1));
        } else if (v9 < v8) {
            v10 = sub_1451b1da0(a1, v2, v3);
            v7 = (v10 & 0xffffffffffffff00) | (uint8_t)(((uint8_t)v10 & 1) + v4);
        } else {
            v7 = v4;
        }
        if (v5 != 0) {
            v11 = v3->f0x1b_8 - 1;
            v12 = (int8_t)v7 >= v11 ? (uint32_t)(uint8_t)v11 : (uint32_t)(uint8_t)v7;
            v7 = (int8_t)v12 > 0 ? v12 : 0;
        }
    }
    return v7;
}

int32_t sub_144eb5670(struct s_144eb5670_0 *a1, struct s_144eb5670_1 *a2, int32_t a3)
{
    void *v1;
    uint32_t v2, v5, v8;
    uint64_t v3;
    int32_t v4;
    bool v6, v7;
    uint32_t local_38;
    uint32_t local_34;

    if ((uint8_t)sub_144eb5740(a2->f0x0_16, a2->f0x8_16) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144eb5740(a1->f0x0_16, a1->f0x8_16) == 0) {
        return 0;
    }
    v1 = (void *)a1 + ((int64_t)a3 << 3);
    v2 = *(uint32_u *)v1;
    local_38 = 0;
    local_34 = v2;
    if ((uint8_t)sub_144eb6bb0(a2, &local_34, 0, &local_38) == 0) {
        return 0;
    }
    v3 = sub_144eb6c10(a1);
    v4 = local_38;
    if ((int32_t)((uint32_t)v3 - 1) <= a3) {
        v5 = *(uint32_u *)(v1 - 8);
        if (v4 == 0) {
            v6 = v5 == a2->f0x8_32;
            return (uint32_t)v6;
        }
        v7 = v5 == *(uint32_u *)((void *)a2 + ((int64_t)v4 << 3) - 8);
    } else {
        v8 = *(uint32_u *)(v1 + 8);
        if ((uint32_t)v4 == (uint32_t)sub_144eb6c10(a2) - 1) {
            v6 = v8 == *(uint32_u *)((void *)a2 + ((int64_t)v4 << 3) - 8);
            return (uint32_t)v6;
        }
        v7 = v8 == *(uint32_u *)((void *)a2 + ((int64_t)v4 << 3) + 8);
    }
    return (uint32_t)!v7;
}

int8_t sub_144eb5740(uint16_t a1, uint16_t a2)
{
    return (a2 != 0xffff) & (a1 != 0xffff);
}

int32_t sub_144eb5760(void *a1, struct s_144eb5760_1 *a2, struct s_144eb5760_2 *a3, struct s_144eb5760_3 *a4, uint8_t a5, uint8_t a6)
{
    uint64_t rsi;
    int8_t v1, v12;
    uint32_t v2, v11;
    struct s_144eb5760_32 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10;
    uint128_t local_88;
    uint8_t local_70[64];

    v1 = a5;
    v2 = (rsi & 0xffffffffffffff00) | (uint8_t)v1;
    if ((int32_t)a3->f0xc_32 > -1) {
        return v2;
    }
    v3 = (struct s_144eb5760_32 *)sub_144eb5520(a1, a3, a4);
    if (v3 == NULL) {
        return v2;
    }
    *(uint32_u *)local_70 = 0xffffffff;
    *(uint64_u *)&local_70[16] = 0;
    *(uint32_u *)&local_70[24] = 0x3f1eb852;
    *(v256_u *)&local_70[32] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_70[4] = a2->f0x14_32;
    *(uint32_u *)&local_70[8] = a3->f0x14_32;
    *(uint32_u *)&local_70[12] = a4->f0x14_32;
    if ((uint32_t)sub_144eb58a0(a1, local_70) != 1) {
        sub_144eb5a10(a1, &local_88, a2, a3);
        v4 = v_fsub32x4(*(uint128_u *)a4, *(uint128_u *)a2);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = rsqrtps(v7);
        v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4);
        v10 = v_fmul32x4(v_shuffle32x4(v9, v9, 1, 0, 6, 7), local_88);
        if (as_f32((uint32_t)v10) > as_f32((uint32_t)v_shuffle32x4(v10, v10, 1, 1, 3, 3))) {
            return 0;
        }
        v11 = (uint8_t)(v3->f0x1b_8 - 1);
    } else {
        if (a6 == 0) {
            return v2;
        }
        v12 = v3->f0x1b_8 - 1;
        v11 = v1 < v12 ? (uint32_t)(uint8_t)v1 : (uint32_t)(uint8_t)v12;
    }
    return (int8_t)v11 > 0 ? v11 : 0;
}

void *sub_144eb58a0(void *a1, struct s_144eb58a0_1 *a2)
{
    uint32_t v1, v5, v7, v11, v13, v16;
    struct s_144eb5ab0_2 *v2;
    struct s_144eb58a0_32 *v3;
    uint16_t v4, v10, v15;
    uint8_t v6, v12;
    struct s_144eb5a10_3 *v8;
    struct s_144eb58a0_33 *v9;
    struct s_144eb58a0_34 *v14;
    bool v17;
    uint64_t v18;
    void *v19;
    uint8_t local_58[16];
    uint8_t local_48[24];

    v1 = a2->f0x4_32;
    if ((uint16_t)v1 > 4799) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)(a1 + ((uint64_t)(uint16_t)v1 << 3) + 3120);
        if (v3 == NULL) {
            v2 = NULL;
        } else {
            v4 = v3->f0x8_16;
            v5 = v1 >> 16;
            v6 = v3->f0x48_16 != 0;
            if (v5 >= v4 || ((v4 != 0) | v6) == 0) {
                v2 = NULL;
            } else {
                v2 = (struct s_144eb5ab0_2 *)((uint64_t)v5 * 52 + v3->f0x0_64);
            }
        }
    }
    v7 = a2->f0x8_32;
    if ((uint16_t)v7 > 4799) {
        v8 = NULL;
    } else {
        v9 = *(ptr_u *)(a1 + ((uint64_t)(uint16_t)v7 << 3) + 3120);
        if (v9 == NULL) {
            v8 = NULL;
        } else {
            v10 = v9->f0x8_16;
            v11 = v7 >> 16;
            v12 = v9->f0x48_16 != 0;
            if (v11 >= v10 || ((v10 != 0) | v12) == 0) {
                v8 = NULL;
            } else {
                v8 = (struct s_144eb5a10_3 *)((uint64_t)v11 * 52 + v9->f0x0_64);
            }
        }
    }
    v13 = a2->f0xc_32;
    if ((uint16_t)v13 > 4799) {
        return (void *)16;
    }
    v14 = *(ptr_u *)(a1 + ((uint64_t)(uint16_t)v13 << 3) + 3120);
    if (v14 == NULL) {
        return (void *)16;
    }
    v15 = v14->f0x8_16;
    v16 = v13 >> 16;
    v17 = v14->f0x48_16 != 0;
    if (v16 >= v15 || ((v15 != 0) | v17) == 0 || v2 == NULL || v8 == NULL) {
        v18 = 16;
    } else {
        v19 = (void *)v14->f0x0_64;
        if (v19 == NULL) {
            v18 = 16;
        } else {
            sub_144eb5a10(a1, local_58, v2, v8);
            sub_144eb5a60(a1, local_48, v8, v19 + (uint64_t)v16 * 52);
            v18 = sub_144eb5bb0(local_58, local_48, a2);
        }
    }
    return (void *)v18;
}

void sub_144eb5a10(void *a1, void *a2, struct s_144eb5ab0_2 *a3, struct s_144eb5a10_3 *a4)
{
    int32_t v1;

    v1 = a4->f0xc_32;
    if (((v1 > -1) & (((uint32_t)v1 & 0x80000010) != 16)) != 0) {
        sub_1451b5e10(a1, a2, a3, a4, 0);
        return;
    }
    sub_144eb5ab0(a1, a2, a3, a4); return;
}

void sub_144eb5a60(void *a1, void *a2, struct s_144eb5a60_2 *a3, struct s_144eb5b30_2 *a4)
{
    int32_t v1;

    v1 = a3->f0xc_32;
    if (((v1 > -1) & (((uint32_t)v1 & 0x80000010) != 16)) != 0) {
        sub_1451b5e10(a1, a2, a3, a4, 0);
        return;
    }
    sub_144eb5b30(a1, a2, a3, a4); return;
}

void sub_144eb5ab0(void *a1, void *a2, struct s_144eb5ab0_2 *a3, struct s_144eb5ab0_2 *a4)
{
    struct s_144eb5ab0_2 *v1;
    uint128_t v2, v3, v4, v5, v6;

    v1 = (struct s_144eb5ab0_2 *)sub_1451b68d0(a1, a3->f0x14_32, a4->f0x14_32);
    if (v1 != NULL) {
        a4 = a3;
        a3 = v1;
    }
    v2 = v_fsub32x4(*(uint128_u *)a4, *(uint128_u *)a3);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    *(uint128_t *)a2 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2);
    return;
}

struct s_144eb5b30_2 *sub_144eb5b30(void *a1, void *a2, struct s_144eb5b30_2 *a3, struct s_144eb5b30_2 *a4)
{
    struct s_144eb5b30_2 *v1;
    uint128_t v2, v3, v4, v5, v6;

    v1 = (struct s_144eb5b30_2 *)sub_1451b68d0(a1, a4->f0x14_32, a3->f0x14_32);
    if (v1 == NULL) {
        v1 = a4;
        a4 = a3;
    }
    v2 = v_fsub32x4(*(uint128_u *)v1, *(uint128_u *)a4);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    *(uint128_t *)a2 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2);
    return v1;
}

uint64_t sub_144eb5bb0(struct s_144eb5bb0_0 *a1, struct s_144eb5bb0_1 *a2, struct s_144eb5bb0_2 *a3)
{
    void *v1, *v14, *v16, *v20;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v17, v18, v19;
    float v15;

    v1 = (void *)a3->f0x20_64;
    if (v1 != NULL) {
        *(uint8_t *)v1 = 0;
    }
    a1->f0x8_32 = 0;
    a2->f0x8_32 = 0;
    v2 = *(uint128_t *)a1;
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    *(uint128_t *)a1 = v_fcmp_olt32x4(0, v5) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2);
    v7 = *(uint128_t *)a2;
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    v12 = v_fcmp_olt32x4(0, v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7);
    *(uint128_t *)a2 = v12;
    v13 = *(uint128_t *)a1;
    v14 = (void *)a3->f0x28_64;
    v15 = f32_fma(-as_f32((uint32_t)v12), a1->f0x4_f32, as_f32((uint32_t)v_shuffle32x4(v12, v12, 1, 1, 7, 7)) * as_f32((uint32_t)v13));
    if (v14 != NULL) {
        *(float_u *)v14 = v15;
        v13 = *(uint128_t *)a1;
        v12 = *(uint128_t *)a2;
    }
    v16 = (void *)a3->f0x30_64;
    v17 = v_shuffle32x4(v_fmul32x4(v13, v12), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    if (v16 != NULL) {
        *(uint32_u *)v16 = v19;
    }
    if (as_f32((uint32_t)v19) > a3->f0x18_f32) {
        return 1;
    }
    if (-0.6f > as_f32((uint32_t)v19)) {
        v20 = (void *)a3->f0x20_64;
        if (v20 != NULL) {
            *(uint8_t *)v20 = 1;
        }
    }
    if (-0.4226f > as_f32((uint32_t)v19)) {
        return 8;
    }
    return ((uint64_t)(v15 > 0.0f) << 1) + 2;
}

int32_t sub_144eb5d00(void *a1, struct s_144eb5d00_1 *a2, struct s_144eb5d00_2 *a3, struct s_144eb5520_2 *a4, uint8_t a5, uint32_t a6)
{
    uint64_t rdi;
    int8_t v1, v88, v96;
    uint32_t v2, v5, v6, v8, v9, v10, v11, v12, v15, v16, v19, v20, v21, v22, v25, v27, v35, v36, v45,
        v54, v56, v59, v65, v72, v81;
    uint64_t v3, v23, v28, v30, v37, v38, v41, v42, v48, v49, v53, v60, v61, v67, v68, v75, v76, v82,
        v83;
    struct s_144eb5d00_32 *v4;
    struct s_1453bc1e0_0 *v7;
    void *v13, *v17;
    uint128_t v14, v18, v29, v32, v33, v39, v46, v62, v63, v64, v69, v70, v73, v79, v89, v90, v91, v92,
        v93, v94, v95;
    struct s_144eb5d00_38 *v24;
    struct s_144eb5d00_39 *v26;
    struct s_144eb5d00_42 *v31;
    float v34, v43, v44, v47, v66, v71, v77, v78, v80;
    int32_t v40, v74;
    int64_t v50, v51, v52, v84, v85, v86;
    struct s_144eb5d00_33 *v55;
    struct s_144eb5d00_34 *v57;
    struct s_144eb5d00_35 *v58;
    struct s_144eb5d00_36 *v87;
    uint8_t local_1c8[72];
    uint128_t local_f8;
    uint8_t local_e8[64];

    v1 = a5;
    v2 = (rdi & 0xffffffffffffff00) | (uint8_t)v1;
    if ((a3->f0xc_32 & 0x80000010) != 16) {
        return v2;
    }
    v3 = sub_144eb5520(a1, a2, a3);
    v4 = (struct s_144eb5d00_32 *)sub_144eb5520(a1, a3, a4);
    if (v3 == 0 || v4 == NULL) {
        return v2;
    }
    if (v4->f0x1b_8 != 1) {
        v5 = a3->f0x14_32;
        *(ptr_u *)&local_1c8[48] = a4;
        v6 = a6;
        *(ptr_u *)&local_1c8[56] = v4;
        v7 = (struct s_1453bc1e0_0 *)sub_144f4a800(v5);
        if (v7 == NULL) {
            v8 = *(uint32_u *)&g_14a1e78d0;
            if (v8 != 0) {
                v9 = a3->f0x14_32;
                v10 = ((v9 >> 16) ^ v9) * 0x85ebca6b;
                v11 = ((v10 >> 13) ^ v10) * 0xc2b2ae35;
                v12 = (v11 >> 16) ^ v11;
                v13 = *(ptr_u *)&g_14a1e78d8;
                v14 = (uint8_t)v12 & 0x7f;
                v15 = v12 >> 7;
                for (;;) {
                    v16 = v15 & (v8 - 1);
                    v17 = v13 + (uint64_t)v16 * 1552;
                    v18 = *(uint128_t *)v17;
                    v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v19 != 0) {
                        v20 = (uint16_t)v19;
                        do {
                            v21 = ctz32(v20);
                            if (*(uint32_u *)(v17 + 16 + v21 * 96) != v9) goto continue_144eb5f46;
                            v22 = (v16 << 4) | v21;
                            if (v22 == -1) goto break_144eb5f5f;
                            v23 = (v21 & 0xf) * 96 + ((uint64_t)v13 + (uint64_t)(v22 >> 4) * 1552);
                            v24 = (struct s_144eb5d00_38 *)sub_1453bc390(*(uint32_u *)(v23 + 36), *(uint64_u *)(v23 + 40), a2->f0x14_32, (uint32_t)v1);
                            if (v24 == NULL) goto break_144eb5f5f;
                            v25 = v24->f0xc_32;
                            if (v25 == 0) goto break_144eb5f5f;
                            v26 = (struct s_144eb5d00_39 *)v24->f0x10_64;
                            *(ptr_u *)&local_1c8[64] = v24;
                            *(uint64_u *)&local_1c8[40] = 0;
                            v27 = v6;
                            v28 = (__clobbered_rdx & 0xffffffffffffff00) | 255;
                            v29 = 0x7f7fffff;
                            v30 = (uint64_t)v25 * 176;
                            do {
                                if ((uint8_t)sub_1451c15c0(v26) == 0) {
                                    sub_144e2cc80(local_e8);
                                    v31 = *(ptr_u *)&local_1c8[64];
                                    if ((uint8_t)sub_1453bc230(a3->f0x14_32, v31->f0x18_32, v31->f0x46_8, v26, local_e8) == 0) {
                                        v27 = v27;
                                        v28 = (uint32_t)v28;
                                        goto continue_b39;
                                    }
                                }
                                if (v26->f0x78_32 != *(uint32_u *)(*(uint64_u *)&local_1c8[48] + 20)) {
                                    v27 = v27;
                                    v28 = (uint32_t)v28;
                                } else {
                                    v32 = sub_144eb63f0(v26);
                                    v33 = v32 ^ u128(0x8000000080000000, 0x8000000080000000);
                                    v28 = (uint32_t)v28;
                                    v34 = f32_max_x86(as_f32((uint32_t)v33), as_f32((uint32_t)v32));
                                    if (as_f32((uint32_t)v29) > v34) {
                                        v28 = (v28 & 0xffffffffffffff00) | v26->f0xa8_8;
                                        v29 = insert128(v33, as_u32(v34), 0, 32);
                                    }
                                    v35 = v27;
                                    if (v27 == 0) {
                                        v27 = v35;
                                    } else {
                                        v36 = *(uint64_u *)&local_1c8[40];
                                        v37 = (uint64_t)local_1c8 + ((uint64_t)v36 << 3);
                                        *(float_u *)(v37 + 80) = v34;
                                        *(uint64_u *)&local_1c8[40] = v36 + 1;
                                        *(uint8_t *)(v37 + 84) = v26->f0xa8_8;
                                        v27 = v35;
                                    }
                                }
                            continue_b39:
                                v26 = (void *)v26 + 176;
                                v30 = v30 - 176;
                            } while (v30 != 0);
                            if ((uint8_t)v28 == 255) goto break_144eb5f5f;
                            v38 = *(uint64_u *)&local_1c8[40];
                            if ((((uint32_t)v38 > 1) & (v27 != 0)) != 1) {
                                return v28;
                            }
                            v39 = acosf(v29);
                            v40 = (uint32_t)v38 - 1;
                            if (v40 >= 0) {
                                v41 = (uint64_t)(uint32_t)v40 + 1;
                                do {
                                    v42 = (uint64_t)local_1c8 + (v41 << 3) + 72;
                                    v43 = *(float_u *)v42;
                                    v44 = v43 - as_f32((uint32_t)v29);
                                    if (f32_max_x86(as_f32(as_u32(v44) ^ 0x80000000), v44) > 0.17364818f) {
                                        v45 = v38 - 1;
                                    } else {
                                        v46 = acosf(v43);
                                        v47 = as_f32((uint32_t)v46) - as_f32((uint32_t)v39);
                                        if (0.174533f >= f32_max_x86(as_f32((uint32_t)(insert128(v46, as_u32(v47), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v47)) goto continue_b47;
                                        v45 = v38 - 1;
                                    }
                                    v48 = v45;
                                    if ((uint32_t)v41 == (uint32_t)v38) {
                                        v38 = v48;
                                    } else {
                                        *(uint64_u *)v42 = *(uint64_u *)(local_1c8 + (v48 << 3) + 80);
                                        v38 = v48;
                                    }
                                continue_b47:
                                    v41 = v41 - 1;
                                } while (v41 != 0);
                                if ((uint32_t)v38 < 2) {
                                    v28 = (uint32_t)v28;
                                    return v28;
                                }
                            }
                            sub_144e523e0(local_e8, v27);
                            v49 = *(uint64_u *)local_e8;
                            v50 = ((uint32_t)(v49 >> 32) + (uint32_t)v49 * 0x5cdcfaa7) & 0x7fffffff;
                            v51 = (int32_t)v38;
                            v52 = v50 / v51;
                            if ((int32_t)v52 != v52) __trap("de");
                            v53 = (uint32_t)(v50 % v51);
                            v28 = (v53 & 0xffffffffffffff00) | *(uint8_t *)(local_1c8 + (v53 << 3) + 84);
                            return v28;
                        continue_144eb5f46:
                            v54 = (v20 - 1) & v20;
                            v20 = v54;
                        } while (v20 != 0);
                    }
                    if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) break;
                    v15 = v16 + 1;
                }
            }
        } else {
            v55 = (struct s_144eb5d00_33 *)sub_1453bc1e0(v7, a2->f0x14_32, (uint32_t)v1);
            if (v55 != NULL) {
                v56 = v55->f0xc_32;
                if (v56 != 0) {
                    v57 = *(ptr_u *)&local_1c8[48];
                    v58 = (struct s_144eb5d00_35 *)v55->f0x10_64;
                    v59 = v57->f0x14_32;
                    if (v6 != 0) {
                        v28 = ((uint64_t)v57 & 0xffffffffffffff00) | 255;
                        v60 = (uint64_t)v56 * 176;
                        v61 = 0;
                        v62 = 0x7f7fffff;
                        for (;;) {
                            if (v58->f0xad_8 == 0 && v58->f0x78_32 == v59) {
                                *(uint64_u *)&local_1c8[40] = v60;
                                v63 = sub_144eb63f0(v58);
                                v64 = v63 ^ u128(0x8000000080000000, 0x8000000080000000);
                                v65 = v58->f0xa8_32;
                                v66 = f32_max_x86(as_f32((uint32_t)v64), as_f32((uint32_t)v63));
                                v67 = (uint64_t)local_1c8 + ((uint64_t)(uint32_t)v61 << 3);
                                *(float_u *)(v67 + 80) = v66;
                                *(uint8_t *)(v67 + 84) = v65;
                                v60 = *(uint64_u *)&local_1c8[40];
                                v28 = as_f32((uint32_t)v62) > v66 ? v65 : (uint32_t)(uint8_t)v28;
                                v61 = (uint32_t)v61 + 1;
                                v62 = insert128(v64, as_u32(f32_min_x86(v66, as_f32((uint32_t)v62))), 0, 32);
                            }
                            if (v60 == 176) break;
                            v58 = (void *)v58 + 176;
                            v60 = v60 - 176;
                        }
                    } else {
                        v28 = ((uint64_t)v57 & 0xffffffffffffff00) | 255;
                        v62 = 0x7f7fffff;
                        v68 = (uint64_t)v56 * 176;
                        do {
                            if (v58->f0xad_8 != 0 || v58->f0x78_32 != v59) goto continue_b15;
                            v28 = (uint32_t)v28;
                            v69 = sub_144eb63f0(v58);
                            v70 = v69 ^ u128(0x8000000080000000, 0x8000000080000000);
                            v71 = f32_max_x86(as_f32((uint32_t)v70), as_f32((uint32_t)v69));
                            if (as_f32((uint32_t)v62) > v71) {
                                v28 = (v28 & 0xffffffffffffff00) | v58->f0xa8_8;
                                v62 = insert128(v70, as_u32(v71), 0, 32);
                            }
                        continue_b15:
                            v58 = (void *)v58 + 176;
                            v68 = v68 - 176;
                        } while (v68 != 0);
                        v61 = 0;
                    }
                    v72 = a6;
                    if ((uint8_t)v28 != 255) {
                        if ((((uint32_t)v61 > 1) & (v72 != 0)) != 1) {
                            return v28;
                        }
                        v73 = acosf(v62);
                        v74 = (uint32_t)v61 - 1;
                        if (v74 >= 0) {
                            v75 = (uint64_t)(uint32_t)v74 + 1;
                            do {
                                v76 = (uint64_t)local_1c8 + (v75 << 3) + 72;
                                v77 = *(float_u *)v76;
                                v78 = v77 - as_f32((uint32_t)v62);
                                if (!(f32_max_x86(as_f32(as_u32(v78) ^ 0x80000000), v78) > 0.17364818f)) {
                                    v79 = acosf(v77);
                                    v80 = as_f32((uint32_t)v79) - as_f32((uint32_t)v73);
                                    if (0.174533f >= f32_max_x86(as_f32((uint32_t)(insert128(v79, as_u32(v80), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v80)) {
                                        v81 = v28;
                                        goto continue_b67;
                                    }
                                }
                                v81 = v28;
                                v82 = (uint32_t)(v61 - 1);
                                if ((uint32_t)v75 == (uint32_t)v61) {
                                    v61 = v82;
                                } else {
                                    *(uint64_u *)v76 = *(uint64_u *)(local_1c8 + (v82 << 3) + 80);
                                    v61 = v82;
                                }
                            continue_b67:
                                v75 = v75 - 1;
                            } while (v75 != 0);
                            if ((uint32_t)v61 < 2) {
                                v28 = v81;
                                return v28;
                            }
                        }
                        sub_144e523e0(local_e8, v72);
                        v83 = *(uint64_u *)local_e8;
                        v84 = ((uint32_t)(v83 >> 32) + (uint32_t)v83 * 0x5cdcfaa7) & 0x7fffffff;
                        v85 = (int32_t)v61;
                        v86 = v84 / v85;
                        if ((int32_t)v86 != v86) __trap("de");
                        v53 = (uint32_t)(v84 % v85);
                        v28 = (v53 & 0xffffffffffffff00) | *(uint8_t *)(local_1c8 + (v53 << 3) + 84);
                        return v28;
                    }
                }
            }
        }
    break_144eb5f5f:
        v87 = *(ptr_u *)&local_1c8[48];
        *(uint32_u *)local_e8 = 0xffffffff;
        *(uint64_u *)&local_e8[16] = 0;
        *(uint32_u *)&local_e8[24] = 0x3f1eb852;
        *(v256_u *)&local_e8[32] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_e8[4] = a2->f0x14_32;
        *(uint32_u *)&local_e8[8] = a3->f0x14_32;
        *(uint32_u *)&local_e8[12] = v87->f0x14_32;
        if ((uint32_t)sub_144eb58a0(a1, local_e8) == 1) {
            v88 = *(uint8_t *)(*(uint64_u *)&local_1c8[56] + 27) - 1;
            v28 = v1 > -1 ? (v1 >= v88 ? (uint32_t)(uint8_t)v88 : (uint32_t)(uint8_t)v1) : 0;
            return v28;
        }
        sub_144eb5a10(a1, &local_f8, a2, a3);
        v89 = v_fsub32x4(*(uint128_u *)v87, *(uint128_u *)a2);
        v90 = v_shuffle32x4(v_fmul32x4(v89, v89), 0, 0, 1, 2, 7);
        v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
        v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
        v93 = rsqrtps(v92);
        v94 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v93, v93), v92), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v93, v93), v89);
        v95 = v_fmul32x4(v_shuffle32x4(v94, v94, 1, 0, 6, 7), local_f8);
        if (as_f32((uint32_t)v95) > as_f32((uint32_t)v_shuffle32x4(v95, v95, 1, 1, 3, 3))) {
            v28 = 0;
            return v28;
        }
        v96 = *(uint8_t *)(*(uint64_u *)&local_1c8[56] + 27) - 1;
        v28 = v96 > 0 ? (uint32_t)(uint8_t)v96 : 0;
        return v28;
    }
    return 0;
}

uint128_t sub_144eb63f0(struct s_144eb63f0_0 *a1)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    sub_145149940(a1, &local_48, 0);
    sub_145149940(a1, &local_58, (uint32_t)a1->f0x48_8 - 1);
    local_38 = u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd);
    sub_144e2cfb0(a1, &local_68, &local_38);
    v1 = local_48;
    v2 = v_fsub32x4(local_68, v1);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2);
    v8 = v_fsub32x4(local_58, v1);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_fmul32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v7, v7, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v7, v7, 1, 2, 4, 7), 0x3f800000)), v_fmul32x4(v8, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12)));
    return v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
}

uint64_t sub_144eb6500(struct s_144eb6500_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v15, v16, v17, v18, v19, v20;
    void *v2, *v3, *v5, *v22;
    int32_t v4, v7;
    int64_t v6;
    uint32_t v8, v12, v13;
    uint64_t v9, v14;
    struct s_144eb6500_33 *v10;
    struct s_144eb6500_32 *v11;
    struct s_144eb6500_34 *v21;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];

    v1 = *(uint128_t *)a4;
    v2 = (void *)a1->f0x8_64;
    local_b0 = (uint64_t)a1;
    v3 = v2 + 2632;
    v4 = *(uint32_u *)v3;
    if (v4 < 1) {
        local_c0 = 0;
    } else {
        v5 = (void *)a6;
        local_c0 = 0;
        local_b8 = (uint64_t)v2 + 1488;
        v6 = 0;
        v7 = v4;
        do {
            if (*(uint8_t *)(v5 + v6) != 1) goto continue_b16;
            v8 = *(uint32_u *)(v2 + (v6 << 2) + 2536);
            v9 = (uint64_t)v8 & 0x1ffff;
            if (v9 == 0x1ffff) {
                v10 = NULL;
            } else {
                v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
                if (v11 == NULL) {
                    v10 = NULL;
                } else {
                    v12 = v11->f0x30_32;
                    v13 = *(uint32_u *)(v11->f0x28_64 + (v9 << 2));
                    v10 = (struct s_144eb6500_33 *)((((v8 >> 22) ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v12) ^ v12)) != 0 ? 0 : v11->f0x8_32 * (uint32_t)v9 + v11->f0x0_64);
                }
            }
            v14 = *(uint64_u *)(v10->f0x0_64 + 1104);
            if (v14 != (uint64_t)class_1461f7650__vf138) {
                ((fn_t)v14)(v10, &local_a8, 0);
            } else {
                class_1461f7650__vf138((struct class_1461f7650 *)v10, &local_a8, 0);
            }
            v15 = v_fsub32x4(local_a8, *(uint128_u *)a3);
            v16 = v_fmul32x4(v15, v15);
            v17 = (uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
            if ((v_fcmp_uge32x4(v18, v1) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v7 = *(uint32_u *)v3;
            } else {
                v19 = v_shuffle32x4(v_fmul32x4(v15, *(uint128_u *)a2), 0, 0, 1, 2, 7);
                v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v7 = *(uint32_u *)v3;
                } else {
                    v21 = (struct s_144eb6500_34 *)sub_144f85570(v10->f0x9c_32);
                    if (v21 != NULL) {
                        if ((uint8_t)sub_144eb5740(v21->f0x0_16, v21->f0x8_16) != 0) {
                            v22 = (void *)v21 + ((int64_t)(int16_t)v21->f0x118_16 << 3);
                            if (*(uint16_u *)v22 == 0xffff || *(uint8_t *)(v22 + 6) == 0) {
                                local_98 = *(uint128_t *)(*(uint64_u *)local_b0 + 112);
                                sub_144dc3790(&local_98, local_88);
                                if ((uint8_t)sub_144eb6a20(local_b8, local_88, v21) == 0) {
                                    v7 = *(uint32_u *)v3;
                                    goto continue_b16;
                                }
                                local_c0 = (uint64_t)v10;
                                v7 = *(uint32_u *)v3;
                                v1 = v18;
                                goto continue_b16;
                            }
                        }
                    }
                    v7 = *(uint32_u *)v3;
                }
            }
        continue_b16:
            v6 = v6 + 1;
        } while (v6 < v7);
    }
    *(uint128_t *)a5 = v1;
    return local_c0;
}

uint64_t sub_144eb6780(struct s_144eb6780_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v15, v16, v17, v21, v22, v23;
    void *v2, *v3, *v5, *v19;
    int32_t v4, v7;
    int64_t v6;
    uint32_t v8, v12, v13;
    uint64_t v9, v14, v20;
    struct s_144eb6780_33 *v10;
    struct s_144eb6780_32 *v11;
    struct s_144eb6780_34 *v18;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];

    v1 = *(uint128_t *)a4;
    v2 = (void *)a1->f0x8_64;
    local_b0 = (uint64_t)a1;
    v3 = v2 + 2632;
    v4 = *(uint32_u *)v3;
    if (v4 < 1) {
        local_c0 = 0;
    } else {
        v5 = (void *)a6;
        local_c0 = 0;
        local_b8 = (uint64_t)v2 + 1488;
        v6 = 0;
        v7 = v4;
        do {
            if (*(uint8_t *)(v5 + v6) != 1) goto continue_b17;
            v8 = *(uint32_u *)(v2 + (v6 << 2) + 2536);
            v9 = (uint64_t)v8 & 0x1ffff;
            if (v9 == 0x1ffff) {
                v10 = NULL;
            } else {
                v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
                if (v11 == NULL) {
                    v10 = NULL;
                } else {
                    v12 = v11->f0x30_32;
                    v13 = *(uint32_u *)(v11->f0x28_64 + (v9 << 2));
                    v10 = (struct s_144eb6780_33 *)((((v8 >> 22) ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v12) ^ v12)) != 0 ? 0 : v11->f0x8_32 * (uint32_t)v9 + v11->f0x0_64);
                }
            }
            v14 = *(uint64_u *)(v10->f0x0_64 + 1104);
            if (v14 != (uint64_t)class_1461f7650__vf138) {
                ((fn_t)v14)(v10, &local_a8, 0);
            } else {
                class_1461f7650__vf138((struct class_1461f7650 *)v10, &local_a8, 0);
            }
            v15 = v_fsub32x4(local_a8, *(uint128_u *)a3);
            v16 = v_shuffle32x4(v_fmul32x4(v15, *(uint128_u *)a2), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v7 = *(uint32_u *)v3;
            } else {
                v18 = (struct s_144eb6780_34 *)sub_144f85570(v10->f0x9c_32);
                if (v18 == NULL) {
                    v7 = *(uint32_u *)v3;
                } else {
                    if ((uint8_t)sub_144eb5740(v18->f0x0_16, v18->f0x8_16) != 0) {
                        v19 = (void *)v18 + ((int64_t)(int16_t)v18->f0x118_16 << 3);
                        if (*(uint16_u *)v19 == 0xffff || *(uint8_t *)(v19 + 6) == 0) {
                            local_98 = *(uint128_t *)(*(uint64_u *)local_b0 + 112);
                            sub_144dc3790(&local_98, local_88);
                            if ((uint8_t)sub_144eb6a20(local_b8, local_88, v18) != 0) {
                                v20 = sub_144e24640(v10->f0x9c_32);
                                if (v20 == 0) {
                                    v7 = *(uint32_u *)v3;
                                    goto continue_b17;
                                }
                                if ((*(uint8_t *)(v20 + 1606) & 4) == 0) {
                                    v7 = *(uint32_u *)v3;
                                    goto continue_b17;
                                }
                                v21 = v_fmul32x4(v15, v15);
                                v22 = (uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                                v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
                                if ((*(uint8_t *)(v20 + 236) & 0x20) == 0) {
                                    v7 = *(uint32_u *)v3;
                                    goto continue_b17;
                                }
                                if (!(as_f32((uint32_t)v1) > as_f32((uint32_t)v23))) {
                                    v7 = *(uint32_u *)v3;
                                    goto continue_b17;
                                }
                                local_c0 = (uint64_t)v10;
                                v7 = *(uint32_u *)v3;
                                v1 = v23;
                                goto continue_b17;
                            }
                        }
                    }
                    v7 = *(uint32_u *)v3;
                }
            }
        continue_b17:
            v6 = v6 + 1;
        } while (v6 < v7);
    }
    *(uint128_t *)a5 = v1;
    return local_c0;
}
