#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bd3670.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140007980.h"
#include "unsorted/140007d30.h"
#include "unsorted/14000a040.h"
#include "unsorted/140035fd0.h"
#include "unsorted/140039c50.h"
#include "unsorted/14004c030.h"
#include "unsorted/14005a470.h"
#include "unsorted/14006c4f0.h"
#include "unsorted/140096e60.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1401083f0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401f4640.h"
#include "unsorted/140229980.h"
#include "unsorted/1402e6750.h"
#include "unsorted/1403e0020.h"
#include "unsorted/1403e0240.h"
#include "unsorted/1403e0260.h"
#include "unsorted/140471fc0.h"
#include "unsorted/14053dce0.h"
#include "unsorted/14060b4b0.h"
#include "unsorted/140612660.h"
#include "unsorted/140622ef0.h"
#include "unsorted/14074aed0.h"
#include "unsorted/14076a5c0.h"
#include "unsorted/1407fe850.h"
#include "unsorted/140874610.h"
#include "unsorted/140a1f6f0.h"
#include "unsorted/140a28cc0.h"
#include "unsorted/140a71b20.h"
#include "unsorted/140c1e8a0.h"
#include "unsorted/140c1f180.h"
#include "unsorted/140ccd070.h"
#include "unsorted/140cd83c0.h"
#include "unsorted/141176160.h"
#include "unsorted/1413e2310.h"
#include "unsorted/1414329a0.h"
#include "unsorted/141b78840.h"
#include "unsorted/141fcbfe0.h"
#include "unsorted/1421b68d0.h"
#include "unsorted/142b8fb20.h"
#include "unsorted/142b93a00.h"
#include "unsorted/142b97c40.h"
#include "unsorted/14330ded0.h"
#include "unsorted/14428ba90.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da2350.h"
#include "unsorted/144da42e0.h"
#include "unsorted/144da8bc0.h"
#include "unsorted/144db7910.h"
#include "unsorted/144db7960.h"
#include "unsorted/144e332b0.h"
#include "unsorted/144e7f410.h"
#include "unsorted/144eddd90.h"
#include "unsorted/144f22240.h"
#include "unsorted/144f7b6a0.h"
#include "unsorted/144f9a670.h"
#include "unsorted/144faf600.h"
#include "unsorted/144faf710.h"
#include "unsorted/14503ae80.h"
#include "unsorted/14509e250.h"
#include "unsorted/1451fc540.h"
#include "unsorted/14523c810.h"
#include "unsorted/145338000.h"
#include "unsorted/145499d40.h"
#include "unsorted/14556eb50.h"
#include "unsorted/14557cd00.h"
#include "unsorted/1455b5af0.h"
#include "unsorted/1455b5b00.h"
#include "unsorted/1455b5b10.h"
#include "unsorted/1455b5b20.h"
#include "unsorted/1455b5b30.h"
#include "unsorted/1455b5b40.h"
#include "unsorted/1455b5b50.h"
#include "unsorted/1455b5b60.h"
#include "unsorted/1455b5b70.h"
#include "unsorted/1455b5c60.h"
#include "unsorted/1455b5c80.h"
#include "unsorted/1455b5ca0.h"
#include "unsorted/1455b5d20.h"
#include "unsorted/1455b5d50.h"
#include "unsorted/1455b5d70.h"
#include "unsorted/1455b5df0.h"
#include "unsorted/1455b5e00.h"
#include "unsorted/1455b5f00.h"
#include "unsorted/1455cb2c0.h"
#include "unsorted/1455cb2d0.h"
#include "unsorted/1455cb2e0.h"
#include "unsorted/1455cb300.h"
#include "unsorted/1455db8cc.h"

uint128_t sub_142bd3670(struct s_142bd3670_0 *a1, uint128_t a2, uint128_t a3)
{
    uint128_t v1, v2;

    __unknown("unlifted vcvtps2ph",   a2,   &v1);
    __unknown("unlifted vcvtps2ph",   a3,   &v2);
    a1->f0x11c_16 = v1;
    a1->f0x11e_16 = v2;
    return v1;
}

void sub_142bd36a0(struct s_142bd36a0_0 *a1, struct s_142bd36a0_1 *a2)
{
    uint32_t v1;
    uint16_t v2;
    uint128_t v3;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v2 = a2->f0x3a_16;
        v1 = (*(uint64_u *)(a2->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5;
        __unknown("unlifted vcvtps2ph",   insert128(0x3f800000, as_u32(1.0f / (float)(int32_t)(uint32_t)(uint16_t)(v2 + (uint32_t)(v2 == 0))), 0, 32),   &v3);
        a1->f0x92_16 = v3;
    }
    a1->f0x134_32 = v1;
    return;
}

int8_t sub_142bd36f0(struct s_142bd36f0_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    a1->f0x94_32 = ((uint32_t)a4 << 16) | (((uint32_t)a3 << 8) | (((uint32_t)a1->f0x97_8 << 24) | a2));
    return a2;
}

uint128_t sub_142bd3720(struct s_142bd3720_0 *a1, uint128_t a2)
{
    uint128_t v1;

    __unknown("unlifted vcvtps2ph",   a2,   &v1);
    a1->f0x3c_16 = v1;
    return v1;
}

struct s_142bd3730_0 *sub_142bd3730(struct s_142bd3730_0 *a1, struct s_142bd3730_1 *a2)
{
    sub_14060bc60(a1);
    a1->f0x1ec_64 = 0;
    a1->f0x1f4_32 = 0;
    *(uint128_u *)((void *)a1 + 472) = 0;
    a1->f0x20c_8 = a1->f0x20c_8 & 0xf0;
    a1->f0x20d_8 = a1->f0x20d_8 & 0xf0;
    memcpy(a1, a2, 536);
    a2->f0x160_64 = 0;
    return a1;
}

void sub_142bd37a0(struct s_142bd37a0_0 *a1, uint8_t a2, uint8_t a3, void *a4)
{
    uint8_t v1, v2;

    a1->f0x180_64 = 0;
    v1 = a2 & 3;
    a1->f0x213_8 = (a1->f0x213_8 & 0xfc) | v1;
    *(ptr_u *)((void *)a1 + ((uint64_t)a2 << 3) + 360) = a4;
    v2 = a1->f0x213_8;
    if (a3 != 0 || *(uint64_u *)((void *)a1 + ((uint64_t)((uint32_t)v2 & 0xc) << 1) + 360) == 0) {
        a1->f0x213_8 = (v2 & 0xf3) | (v1 << 2);
    }
    return;
}

int8_t sub_142bd3800(void *a1, uint8_t a2, uint64_t a3)
{
    uint64_t v1, v2;

    v1 = a2;
    v2 = (uint64_t)a1 + v1 + 526;
    *(uint8_t *)v2 = *(uint8_t *)v2 + 1;
    *(uint64_u *)(a1 + (v1 << 3) + 360) = a3;
    return a2;
}

void sub_142bd3820(struct s_142bd3820_0 *a1, struct s_142bd3820_1 *a2, struct s_142bd3820_2 *a3)
{
    struct s_142bd3820_32 *v1;
    struct s_142bd3820_35 *v2;
    uint32_t v3;
    struct s_142bd3820_37 *v4, *v7;
    struct s_142bd3820_38 *v5;
    uint64_t v6, v8;
    uint8_t v9, v52, v54, v55;
    int8_t v10;
    struct s_142bd3820_39 *v11;
    uint16_t v12, v53;
    uint128_t v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50;
    v256_t v51;
    uint128_t local_a8;
    uint8_t local_98[48];

    v1 = (struct s_142bd3820_32 *)sub_144db7960(a1);
    a1->f0x120_32 = (uint32_t)((*(uint64_u *)(*(uint64_u *)(v1->f0x70_64 + 40) + 24) - *(uint64_u *)&g_14a943aa0) >> 5);
    if ((int8_t)a1->f0x213_8 <= -1) {
        v2 = (struct s_142bd3820_35 *)a3->f0x8_64;
        if (v2 == NULL) {
            v3 = 0;
        } else {
            v3 = (*(uint64_u *)(v2->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5;
        }
        a1->f0x130_32 = v3;
        sub_142bd36a0(a1, a3->f0x10_64);
        sub_142bd36f0(a1, a3->f0x2e_8, a3->f0x2f_8, a3->f0x30_8);
    }
    v4 = (struct s_142bd3820_37 *)a1->f0x158_64;
    if (v4 != NULL) {
        v5 = (struct s_142bd3820_38 *)sub_1455cb2c0(v4);
        if ((uint8_t)sub_144da4370(((uint64_t)v4 & 0xffffffffffffff00) | v5->f0xc_8) != 0) {
            local_a8 = v5->f0x4_64;
            sub_140622ef0(&local_a8, local_98);
            sub_142bd3670(a1, *(uint32_u *)local_98, *(uint32_u *)&local_98[4]);
            sub_14330dee0(v5);
            v4 = (struct s_142bd3820_37 *)a1->f0x158_64;
        }
        if ((uint8_t)sub_1455cb2e0(v4) != 0) {
            v6 = sub_14428ddd0(a1->f0x158_64);
            sub_142bd3c90(a1, (uint8_t)v6);
        }
        v7 = (struct s_142bd3820_37 *)a1->f0x158_64;
        if ((uint8_t)sub_144da4370(v7->f0x9c_32) == 0) {
            v8 = 0;
            v9 = 0;
        } else {
            v10 = v7->f0xc0_8;
            v11 = (struct s_142bd3820_39 *)sub_1455cb2d0(v7);
            v12 = v11->f0x3c_16;
            if ((uint8_t)sub_1455cb300(a1->f0x158_64) == 0) {
                __unknown("unlifted vcvtph2ps",   v12,   &v13);
                if (!(0.0001f > as_f32((uint32_t)v13)) && *(uint8_t *)&g_14abbe2e0 == 0) {
                    if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
                        if ((uint8_t)sub_14523c910() == 0) goto L_142bd3998;
                    }
                }
                v9 = 0;
                goto L_b21;
            }
        L_142bd3998:
            sub_14556eb50(a1, v11);
            v9 = 1;
            if (v10 >= 0) {
                v14 = *(uint128_t *)((void *)a3 + 112);
                v15 = *(uint128_t *)((void *)a3 + 128);
                v16 = *(uint128_t *)((void *)a3 + 144);
                v17 = v_fsub32x4(*(uint128_t *)((void *)a3 + 224), *(uint128_u *)((void *)a3 + 160));
                v18 = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
                v19 = v_shuffle32x4(v15, v15, 2, 0, 5, 7);
                v20 = v_shuffle32x4(v14, v14, 2, 0, 5, 7);
                v21 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
                v22 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
                v23 = v_shuffle32x4(v16, v16, 2, 0, 5, 7);
                v24 = v_fmuladd32x4(v_fneg32x4(v21), v20, v_fmul32x4(v18, v19));
                v25 = v_fmuladd32x4(v_fneg32x4(v18), v23, v_fmul32x4(v22, v20));
                v26 = v_fmuladd32x4(v_fneg32x4(v22), v19, v_fmul32x4(v21, v23));
                v27 = v_shuffle32x4(v_fmul32x4(v24, v16), 0, 0, 1, 2, 7);
                v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                v30 = rcpps(v29);
                v31 = v_shuffle32x4(v25, 0, 0, 4, 1, 5);
                v32 = v_shuffle32x4(v26, v24, 0, 4, 1, 5);
                v33 = a3->f0xb8_32;
                v34 = a3->f0xb4_32;
                v35 = a3->f0xc8_32;
                v36 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v29, v30, u128(0xbf800000bf800000, 0xbf800000bf800000))), v30, v30) & v_fcmp_une32x4(v29, v29 ^ u128(0x8000000080000000, 0x8000000080000000));
                v37 = a3->f0xd8_32;
                v38 = v_fmul32x4(v36, v_shuffle32x4(v32, v31, 0, 4, 1, 5));
                v39 = v_fmul32x4(v36, v_shuffle32x4(v32, v31, 2, 6, 3, 7));
                v40 = v_fmul32x4(v36, v_shuffle32x4(v_shuffle32x4(v26, v24, 2, 6, 3, 7), v_shuffle32x4(v25, 0, 2, 6, 3, 7), 0, 4, 1, 5));
                v41 = a3->f0xb0_32;
                v42 = a3->f0xc0_32;
                v43 = v_fmuladd32x4(v40, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmuladd32x4(v39, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmul32x4(v38, v_shuffle32x4(v41, v41, 0, 0, 0, 0))));
                v44 = a3->f0xc4_32;
                v45 = a3->f0xd0_32;
                v46 = v_fmuladd32x4(v40, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmuladd32x4(v39, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmul32x4(v38, v_shuffle32x4(v42, v42, 0, 0, 0, 0))));
                v47 = a3->f0xd4_32;
                v48 = (uint32_t)v17;
                v49 = v_fmuladd32x4(v40, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmuladd32x4(v39, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmul32x4(v38, v_shuffle32x4(v45, v45, 0, 0, 0, 0))));
                v50 = v_fmuladd32x4(v40, v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fmuladd32x4(v39, v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmul32x4(v38, v_shuffle32x4(v48, v48, 0, 0, 0, 0))));
                *(uint128_u *)local_98 = v_shuffle32x4(v_shuffle32x4(v43, v46, 0, 4, 1, 5), insert128(v50, (uint64_t)v49, 64, 64), 0, 1, 6, 4);
                v51 = v_shuffle32x8(concat256_128(v_shuffle32x4(v43, v46, 2, 6, 3, 7), v_shuffle32x4(v46, v43, 5, 1, -1, -1)), concat256_128(v49, v_shuffle32x4(v49, v50, 0, 4, 1, 5)), 0, 1, 10, 11, 4, 5, 14, 15);
                *(v256_u *)&local_98[16] = v_shuffle32x8(v51, concat256_128(v_shuffle32x4(v50, v50, 0, 0, 2, 2), trunc128_256(v51)), 0, 1, 2, 3, 4, 5, 6, 15);
                sub_14509ead0(a1, local_98);
            }
        L_b21:
            v52 = a2->f0x6_8;
            sub_1455b5b40(a1, (uint8_t)~v52);
            v8 = ((uint64_t)(uint32_t)(((uint64_t)v11 & 0xffffffffffffff00) | v52) & 0xffffffffffffff00) | (uint8_t)(v52 != 0);
        }
        sub_1455b5c60(a1, v8);
        sub_1455b5c80(a1, v9);
        sub_144f9a670(a1, a3);
    }
    a1->f0x1ec_32 = a2->f0x0_32;
    v53 = a2->f0x4_16;
    a1->f0x20a_16 = v53;
    v54 = a1->f0x20d_8;
    a1->f0x20c_8 = v54;
    a1->f0x20d_8 = v54 & 0xf1;
    if ((v54 & 1) == 0 || (a1->f0x154_8 & 1) == 0) {
        v55 = 0;
    } else {
        v55 = (v1->f0x24_8 >> 3) & 1;
    }
    a1->f0x20c_8 = (v54 & 0xfe) | v55;
    a1->f0x13c_32 = 0xffffffff;
    sub_145338000(a1, a3->f0x28_16);
    sub_1455b5b50(a1, a3->f0x24_32);
    sub_144f9b690(a1, 128, 0); return;
}

int8_t sub_142bd3c90(struct s_142bd3c90_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = a1->f0x20d_8 & 0xf3;
    a1->f0x20d_8 = (a2 << 3) | v1 | 4;
    return v1;
}

uint128_t sub_142bd3cb0(struct s_142bd3cb0_0 *a1)
{
    struct s_144fb0380_0 *v1;
    struct s_144fb0380_0 *v2;
    uint64_t v3;

    v1 = (struct s_144fb0380_0 *)a1->f0x8_64;
    if (v1 != NULL) {
        sub_144fb0380(v1);
        a1->f0x8_64 = 0;
    }
    v2 = (struct s_144fb0380_0 *)a1->f0x0_64;
    if (v2 != NULL) {
        sub_144fb0380(v2);
        a1->f0x0_64 = 0;
    }
    v3 = a1->f0x10_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x10_64 = 0;
    *(uint128_u *)((void *)a1 + 88) = 0;
    return 0;
}

uint128_t sub_142bd3d10(void)
{
    uint32_t v1, v6, v7, v9;
    uint64_t v2, v3, v8, v10, v11, v13, v14, v15, v16;
    struct s_1403e0260_0 *v4;
    struct s_142bd3d10_32 *v5;
    bool v12;
    struct s_1421b9400_0 *v17;

    v1 = *(uint32_u *)&g_147c177a4;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = *(uint64_u *)&g_147c177a8 + (v2 << 3);
            v4 = *(ptr_u *)v3;
            *(uint64_u *)v3 = 0;
            if (v4 == NULL) goto continue_b9;
            if ((uint8_t)sub_1403e0240(v4) == 0) {
                sub_1403e0260(v4);
                v5 = *(ptr_u *)&g_147c17538;
                v6 = ((uint64_t)v4 - v5->f0x0_64) / v5->f0x8_32;
                v7 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
                v8 = v5->f0x20_64;
                v9 = v7 < 0xfffe0000 ? v7 + 0x20000 : (v6 & 0x1ffff) | 0x20000;
                v5->f0x10_32 = v5->f0x10_32 - 1;
                v10 = v9 & 0x1ffff;
                for (;;) {
                    *(uint32_u *)(v5->f0x28_64 + (v10 << 2)) = ((uint32_t)v8 & 0x1ffff) | (v9 & 0xfffe0000);
                    v11 = v5->f0x20_64;
                    v12 = v8 == v11;
                    v5->f0x20_64 = v12 ? ((v8 & 0xffffffff00000000) | v10) + 0x100000000 : v11;
                    if (v8 != v11) {
                        v8 = v12 ? v8 : v11;
                    } else {
                        break;
                    }
                }
                if (v5->f0x18_64 != 0) {
                    sub_140189080(v5, v4);
                }
            } else {
                sub_142b97c40(v4);
            }
        continue_b9:
            v2 = v2 + 1;
        } while (v2 != v1);
    }
    *(uint32_u *)&g_147c17774 = 0;
    v13 = *(uint64_u *)&g_147c17778;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    *(uint64_u *)&g_147c17778 = 0;
    *(uint32_u *)&g_147c17770 = 0;
    v14 = *(uint64_u *)&g_147c17790;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    *(uint64_u *)&g_147c17790 = 0;
    v15 = *(uint64_u *)&g_147c17798;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    *(uint64_u *)&g_147c17798 = 0;
    *(uint32_u *)&g_147c17780 = 0;
    *(uint32_u *)&g_147c17784 = 0;
    *(uint32_u *)&g_147c17788 = 0;
    *(uint32_u *)&g_147c177a4 = 0;
    v16 = *(uint64_u *)&g_147c177a8;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    v17 = *(ptr_u *)&g_147c17538;
    *(uint64_u *)&g_147c177a8 = 0;
    *(uint32_u *)&g_147c177a0 = 0;
    if (v17 != NULL) {
        sub_1421b9400(v17);
        sub_144d9c130(v17);
    }
    *(uint64_u *)&g_147c17538 = 0;
    sub_1407ff1c0();
    sub_142bd3f50();
    sub_141b78860(*(uint64_u *)&g_147c177f8);
    sub_141b78860(*(uint64_u *)&g_147c177e8);
    sub_144faf600(*(uint64_u *)&g_147c177f0);
    sub_144faf600(*(uint64_u *)&g_147c177e0);
    *(v256_u *)&g_147c177e0 = v256(0, 0, 0, 0);
    return 0;
}

void sub_142bd3f50(void)
{
    sub_142bd3cb0(&g_147c175c8);
    sub_142bd3cb0(&g_147c17630);
    sub_142bd3cb0(&g_147c17698); return;
}

void *sub_142bd3f80(void)
{
    struct s_142bd3f80_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;

    v1 = *(ptr_u *)&g_147c17538;
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = v7 + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

void sub_142bd4010(struct s_142bd4010_0 *a1, uint64_t a2)
{
    uint64_t r13;
    uint32_t v1, v4, v5, v6, v11, v12, v13, v47, v50, v77, v78, v92, v94, v103, v104, v109, v110, v111,
        v112, v113, v115, v117, v118, v119, v121, v122, v123, v124, v125, v126, v127, v128, v132, v134,
        v137, v139, v142, v146, v147, v166, v171, v172, v173, v177, v178, v179, v180, v184, v185;
    uint64_t v2, v7, v14, v43, v44, v49, v79, v80, v81, v82, v83, v84, v97, v98, v107, v130, v150, v158,
        v160, v167, v174, v200, v201, v202;
    float v3, v10, v15, v58, v62, v63, v89, v99, v100, v101, v133;
    void *v8, *v16, *v17, *v19, *v21, *v23, *v45, *v46, *v106, *v114, *v148, *v149, *v151, *v152, *v168,
        *v169, *v175, *v176, *v181;
    struct s_142bd4010_32 *v9;
    uint128_t v18, v20, v22, v24, v26, v27, v28, v29, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v52, v53, v54, v55, v56, v57, v59, v60, v61, v64, v65, v66, v67, v68, v69, v70, v71,
        v72, v73, v74, v75, v76, v87, v95, v144, v145, v153, v154, v155, v156, v157, v161, v162, v163,
        v164, v165, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198;
    v256_t v25, v30;
    struct s_144db7960_0 *v48;
    struct s_144ede150_2 *v51;
    struct s_142bd4010_34 *v85;
    struct s_144f22240_2 *v86;
    struct s_142bd4010_35 *v88;
    uint8_t v90, v91, v108, v116, v120, v129, v131, v135, v136, v138, v140, v159, v170, v183;
    uint16_t v93, v143;
    int32_t v96;
    struct s_142bd3820_0 *v102;
    struct s_142bd4010_37 *v105;
    struct s_142bd4010_40 *v141;
    struct s_142bd4010_41 *v182;
    struct s_142bd4010_42 *v186;
    struct s_142bd4010_43 *v199;
    uint32_t local_2c8;
    uint8_t local_2b8;
    uint8_t local_2b0;
    uint8_t local_2a8;
    uint8_t local_2a0;
    uint64_t local_280;
    uint64_t local_278;
    uint64_t local_270;
    uint64_t local_268;
    uint64_t local_260;
    uint64_t local_258;
    uint8_t local_250;
    uint8_t local_24f;
    uint8_t local_24e[30];
    uint32_t local_22c;
    uint32_t local_228;
    uint32_t local_224;
    uint8_t local_220[28];
    uint32_t local_204;
    uint32_t local_200;
    uint8_t local_1fc[36];
    uint8_t local_1d8[240];

    v1 = a1->f0x1c_32;
    *(uint64_u *)&local_1fc[12] = a2;
    if (v1 == 0) {
        return;
    }
    *(uint32_u *)&local_24e[2] = 0;
    v2 = 0;
    v3 = 0.0f;
    v4 = 0;
    v5 = 0;
    do {
        v6 = *(uint32_u *)(a1->f0x0_64 + (v2 << 2));
        if (v6 == -1) goto continue_b5;
        v7 = (uint16_t)v6;
        if (((*(uint32_u *)(*(uint64_u *)&g_147c17778 + (v7 << 2)) ^ v6) & 0xff0000) == 0) {
            v8 = *(ptr_u *)&g_147c177a8;
            *(uint32_u *)&local_24e[2] = *(uint32_u *)&local_24e[2] | ((uint32_t)1 << ((uint32_t)v2 & 0x1f));
            v9 = *(ptr_u *)(v8 + (v7 << 3));
            sub_1455b5b70(v9, (a1->f0x30_32 >> 14) & 3);
            v4 = v4 + (uint32_t)sub_144db7910(v9);
            v3 = v3 + v9->f0x204_f32;
            v5 = v5 + 1;
        }
    continue_b5:
        v2 = v2 + 1;
    } while (v2 < a1->f0x1c_32);
    *(uint32_u *)&local_220[24] = v4;
    if (v4 == 0) {
        return;
    }
    v10 = v3 * a1->f0x4c_f32;
    v11 = *(uint32_u *)&g_147c177d8;
    *(uint32_u *)&g_147c177d8 = v11 + 1;
    v12 = a1->f0x34_32;
    v13 = *(uint32_u *)&local_24e[2];
    *(uint64_u *)&local_1fc[4] = v11;
    v14 = *(uint64_u *)&g_147c177d0 + (uint64_t)v11 * 176;
    *(uint32_u *)v14 = v12;
    *(uint32_u *)(v14 + 4) = 0;
    v15 = v10 / (float)(int64_t)(uint64_t)v5;
    v16 = (void *)a1 + 80;
    *(v256_u *)(v14 + 16) = *(v256_u *)v16;
    v17 = (void *)a1 + 112;
    v18 = *(uint128_t *)v17;
    v19 = (void *)a1 + 128;
    v20 = *(uint128_t *)v19;
    v21 = (void *)a1 + 144;
    v22 = *(uint128_t *)v21;
    v23 = (void *)a1 + 160;
    v24 = *(uint128_t *)v23;
    *(float_u *)&local_220[20] = v15;
    v25 = zext256_32(a1->f0xa8_32);
    *(uint128_u *)(v14 + 48) = v_shuffle32x4(v_shuffle32x4(v18, v20, 0, 4, 1, 5), insert128(v24, (uint64_t)v22, 64, 64), 0, 1, 6, 4);
    *(v256_u *)(v14 + 64) = v_shuffle32x8(v_shuffle32x8(concat256_128(v_shuffle32x4(v18, v20, 2, 6, 3, 7), v_shuffle32x4(v20, v18, 5, 1, -1, -1)), concat256_128(v22, v_shuffle32x4(v22, v24, 0, 4, 1, 5)), 0, 1, 10, 11, 4, 5, 14, 15), v_shuffle32x8(v25, v25, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 6, 15);
    v26 = *(uint128_t *)((void *)a1 + 176);
    v27 = *(uint128_t *)((void *)a1 + 192);
    v28 = *(uint128_t *)((void *)a1 + 208);
    v29 = *(uint128_t *)((void *)a1 + 224);
    v30 = zext256_32(a1->f0xe8_32);
    *(uint128_u *)(v14 + 96) = v_shuffle32x4(v_shuffle32x4(v26, v27, 0, 4, 1, 5), insert128(v29, (uint64_t)v28, 64, 64), 0, 1, 6, 4);
    *(v256_u *)(v14 + 112) = v_shuffle32x8(v_shuffle32x8(concat256_128(v_shuffle32x4(v26, v27, 2, 6, 3, 7), v_shuffle32x4(v27, v26, 5, 1, -1, -1)), concat256_128(v28, v_shuffle32x4(v28, v29, 0, 4, 1, 5)), 0, 1, 10, 11, 4, 5, 14, 15), v_shuffle32x8(v30, v30, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 6, 15);
    v31 = a1->f0xf0_32;
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v31, v31, 0, 0, 0, 0),   &v32);
    *(uint16_u *)(v14 + 144) = v32;
    v33 = a1->f0xf4_32;
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v33, v33, 0, 0, 0, 0),   &v34);
    *(uint16_u *)(v14 + 146) = v34;
    v35 = a1->f0xf8_32;
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v35, v35, 0, 0, 0, 0),   &v36);
    *(uint16_u *)(v14 + 148) = v36;
    v37 = a1->f0x108_32;
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v37, v37, 0, 0, 0, 0),   &v38);
    *(uint16_u *)(v14 + 150) = v38;
    v39 = a1->f0x100_32;
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v39, v39, 0, 0, 0, 0),   &v40);
    *(uint16_u *)(v14 + 152) = v40;
    v41 = a1->f0x104_32;
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v41, v41, 0, 0, 0, 0),   &v42);
    *(uint16_u *)(v14 + 154) = v42;
    *(uint32_u *)(v14 + 12) = (a1->f0x30_32 >> 8) & 0x3f;
    *(uint32_u *)(v14 + 172) = a1->f0x248_32;
    *(float_u *)(v14 + 156) = v15;
    *(uint8_t *)&local_220[6] = 0;
    *(uint32_u *)local_220 = a1->f0x20_32;
    *(uint16_u *)&local_220[4] = a1->f0x2a_16;
    if (a1->f0x1c_32 == 0) {
        return;
    }
    *(ptr_u *)&local_1fc[28] = v16;
    v43 = 0;
    v44 = 526;
    do {
        if (!((v13 >> ((uint32_t)v43 & 0x1f)) & 1)) goto continue_b89;
        v45 = (void *)a1->f0x0_64;
        v46 = *(ptr_u *)&g_147c177a8;
        *(uint64_u *)&local_220[8] = v43;
        v47 = *(uint32_u *)(v45 + (v43 << 2));
        v48 = *(ptr_u *)(v46 + ((uint64_t)(uint16_t)v47 << 3));
        v49 = sub_144db7960(v48);
        v50 = a1->f0x30_32;
        v51 = (struct s_144ede150_2 *)a1->f0x220_64;
        *(uint64_u *)&local_24e[6] = v49;
        *(ptr_u *)&local_24e[22] = v48;
        sub_144eddd90(v48, local_1d8, v51, (uint8_t)(v50 >> 14) & 3, (uint8_t)((v50 >> 26) & 1));
        v52 = *(uint128_t *)local_1d8;
        v53 = *(uint128_t *)&local_1d8[16];
        v54 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v53, v52));
        v55 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v53, v52));
        v56 = (uint32_t)v54;
        v57 = v_fmuladd32x4(v_shuffle32x4(v54, v54, 2, 2, 6, 6), *(uint128_u *)v21, v_fmuladd32x4(v_shuffle32x4(v54, v54, 1, 1, 5, 5), *(uint128_u *)v19, v_fmuladd32x4(*(uint128_t *)v17, v_shuffle32x4(v56, v56, 0, 0, 0, 0), *(uint128_u *)v23)));
        v58 = f32_max_x86(f32_max_x86(as_f32((uint32_t)v55), as_f32((uint32_t)v_shuffle32x4(v55, v55, 1, 1, 3, 3))), as_f32((uint32_t)v_shuffle32x4(v55, v55, 2, 2, 6, 6))) * a1->f0x48_f32;
        v59 = v_shuffle32x4((uint128_t)as_u32(v58), (uint128_t)as_u32(v58), 0, 0, 0, 0);
        v60 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
        v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
        v62 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7)));
        v63 = as_f32(rsqrtss(as_u32(v62)));
        if ((v50 >> 18) & 1) {
            v64 = v_shuffle32x4(v57, v57, 2, 2, 6, 6);
            v65 = v_shuffle32x4(v57, v57, 1, 1, 5, 5);
            v66 = (uint32_t)v57;
            v67 = v_shuffle32x4(v66, v66, 0, 0, 0, 0);
            v68 = v59 ^ u128(0x8000000080000000, 0x8000000080000000);
            r13 = (r13 & 0xffffffffffffff00) | (uint8_t)(((v_fcmp_ugt32x4(v68, v_fmuladd32x4(v67, *(uint128_u *)((void *)a1 + 336), v_fmuladd32x4(v65, *(uint128_u *)((void *)a1 + 352), v_fmuladd32x4(v64, *(uint128_t *)((void *)a1 + 368), *(uint128_u *)((void *)a1 + 384))))) | v_fcmp_ugt32x4(v68, v_fmuladd32x4(v67, *(uint128_u *)((void *)a1 + 272), v_fmuladd32x4(v65, *(uint128_u *)((void *)a1 + 288), v_fmuladd32x4(v64, *(uint128_t *)((void *)a1 + 304), *(uint128_u *)((void *)a1 + 320)))))) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
        } else {
            r13 = 0;
        }
        *(uint32_u *)&local_24e[18] = v47;
        if ((v50 >> 20) & 1) {
            v43 = *(uint64_u *)&local_220[8];
            v69 = v_shuffle32x4(v_fmul32x4(v57, *(uint128_u *)((void *)a1 + 528)), 0, 0, 1, 2, 7);
            v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7))) + a1->f0x21c_f32 > 0.0f)) {
                v44 = 0;
            } else {
                v71 = v_fadd32x4(v57, *(uint128_u *)&g_147c17890);
                v72 = v59 ^ u128(0x8000000080000000, 0x8000000080000000);
                v73 = (uint32_t)v71;
                v74 = v_shuffle32x4(v73, v73, 0, 0, 0, 0);
                v75 = v_shuffle32x4(v71, v71, 1, 1, 5, 5);
                v76 = v_shuffle32x4(v71, v71, 2, 2, 6, 6);
                v44 = (v44 & 0xffffffffffffff00) | (uint8_t)(((v_fcmp_ugt32x4(v72, v_fmuladd32x4(v74, *(uint128_u *)((void *)a1 + 464), v_fmuladd32x4(v75, *(uint128_u *)((void *)a1 + 480), v_fmuladd32x4(v76, *(uint128_t *)((void *)a1 + 496), *(uint128_u *)((void *)a1 + 512))))) | v_fcmp_ugt32x4(v72, v_fmuladd32x4(v74, *(uint128_u *)((void *)a1 + 400), v_fmuladd32x4(v75, *(uint128_u *)((void *)a1 + 416), v_fmuladd32x4(v76, *(uint128_t *)((void *)a1 + 432), *(uint128_u *)((void *)a1 + 448)))))) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
            }
        } else {
            v43 = *(uint64_u *)&local_220[8];
            v44 = 0;
        }
        v77 = a1->f0x30_32;
        if ((v77 >> 22) & 1) {
            r13 = (r13 & 0xffffffffffffff00) | 1;
        }
        if ((v77 >> 23) & 1) {
            v78 = (__clobbered_r10 & 0xffffffffffffff00) | ((*(uint8_t *)(*(uint64_u *)&local_24e[6] + 36) & 8) >> 3);
        } else {
            v78 = 0;
        }
        if ((uint8_t)r13 == 0) {
            v79 = 0;
        } else {
            v79 = *(uint64_u *)&g_147c178a0;
        }
        if ((v77 >> 19) & 1) {
            v80 = *(uint64_u *)&g_147c178a8;
        } else {
            v80 = 0;
        }
        if ((uint8_t)v44 == 0) {
            v81 = 0;
        } else {
            v81 = *(uint64_u *)&g_147c178b0;
        }
        if ((v77 >> 21) & 1) {
            v82 = *(uint64_u *)&g_147c178b8;
        } else {
            v82 = 0;
        }
        if (((uint8_t)v78 & 1) == 0) {
            v83 = 0;
        } else {
            v83 = *(uint64_u *)&g_147c178c0;
        }
        v84 = v80 | (v79 | v81) | v82 | v83;
        if (v84 == 0) goto continue_b89;
        v85 = *(ptr_u *)&local_24e[22];
        v86 = (struct s_144f22240_2 *)v85->f0x1b8_64;
        v87 = sub_1455b5b60(v85->f0x208_16);
        v88 = *(ptr_u *)&local_24e[6];
        v89 = as_f32((uint32_t)v87) * *(float_u *)&local_220[20];
        v90 = (uint8_t)v44 | (uint8_t)v78;
        *(uint32_u *)&local_220[16] = v78;
        v13 = v13;
        local_24f = 1;
        local_250 = 1;
        v91 = ((uint8_t)r13 | v90) & 1;
        r13 = (r13 & 0xffffffffffffff00) | v91;
        v92 = *(uint32_u *)&local_220[24];
        v93 = v88->f0xea_16;
        local_2a0 = (v77 >> 22) & 1;
        local_2a8 = (v77 >> 21) & 1;
        local_2b0 = (v77 >> 19) & 1;
        local_2b8 = v91;
        v94 = (uint32_t)-(int32_t)(1.1754944e-38f <= v62) & as_u32(f32_fma(f32_fma(v63 * v63 * v62, -0.5f, 0.5f), v63, v63) * v62);
        local_2c8 = v94;
        local_258 = (uint64_t)&local_250;
        local_260 = (uint64_t)&local_24f;
        local_268 = (uint64_t)&local_22c;
        local_270 = (uint64_t)&local_204;
        local_278 = (uint64_t)local_24e;
        local_280 = (uint64_t)&local_200;
        __unknown("unlifted vcvtph2ps",   v93,   &v95);
        if ((uint8_t)sub_144f22240(insert128(v87, as_u32(v89), 0, 32), v58, v86, v92, local_2c8, (uint32_t)v95, local_2b8, local_2b0, local_2a8, local_2a0, &local_224, local_1fc, &local_228, local_280, local_278, local_270, local_268, local_260, local_258) == 0) {
            v44 = (v44 & 0xffffffffffffff00) | v90;
        } else {
            if ((v77 >> 22) & 1) {
                *(uint8_t *)local_24e = 0;
                local_228 = 0;
                local_22c = 0;
            }
            v96 = f32_to_i32_trunc(f32_fma((float)(int32_t)(uint32_t)a1->f0x2d_8, as_f32(local_204), 0.5f));
            v97 = sub_14557cd00((uint8_t)v96, 0);
            v98 = *(uint64_u *)&g_147c178a8;
            if ((uint8_t)v97 == 0) {
                v84 = ~(*(uint64_u *)&g_147c178b0 | *(uint64_u *)&g_147c178a0 | v98) & v84;
            }
            v99 = as_f32(local_228);
            v100 = *(float_u *)local_1fc;
            v44 = (v100 > 0.0f ? 0xffffffffffffffff : ~v98) & ((v99 > 0.0f ? 0xffffffffffffffff : ~*(uint64_u *)&g_147c178b8) & v84);
            if (v44 != 0) {
                v101 = as_f32(local_22c);
                v102 = *(ptr_u *)&local_24e[22];
                *(uint8_t *)&local_24e[1] = v97;
                *(uint8_t *)&local_220[6] = f32_to_i32_trunc(f32_fma(v101, 255.0f, 0.5f));
                sub_142bd3820(v102, local_220, a1);
                v103 = *(uint32_u *)&local_24e[18];
                *(v256_u *)&local_1d8[208] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1d8[96] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1d8[192] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1d8[160] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1d8[128] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1d8[64] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1d8[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_1d8 = v256(0, 0, 0, 0);
                *(uint32_u *)&local_1d8[104] = v103;
                sub_1451fc540(v102, local_1d8);
                v104 = *(uint32_u *)(*(uint64_u *)&local_24e[6] + 172);
                if (v104 != 0) {
                    v105 = *(ptr_u *)&local_24e[6];
                    *(uint64_u *)&local_1fc[20] = v44;
                    *(uint32_u *)&local_24e[18] = v96;
                    v106 = (void *)v105->f0xb0_64;
                    v107 = 0;
                    v108 = v77;
                    v109 = 0;
                    v110 = 0;
                    v111 = 0;
                    v112 = 0;
                    v113 = 0;
                    do {
                        v114 = v106 + v107;
                        v115 = *(uint32_u *)(v114 + 4);
                        if (v115 < 0x1000000) {
                            v116 = 0;
                            v108 = 1;
                        } else {
                            v117 = (v115 >> 24) - 1;
                            v118 = ((uint32_t)1 << ((uint8_t)v117 & 0x1f)) & *(uint32_u *)(*(uint64_u *)&local_1fc[28] + ((uint64_t)(v117 >> 5) << 2));
                            v116 = (uint32_t)(v118 != 0) << 1;
                            v108 = v118 == 0;
                        }
                        v119 = v115 & 0xffffff;
                        v120 = v116 & 0x1f;
                        v121 = v109 + lshr32(v119, v120);
                        v122 = *(uint32_u *)(v114 + 8) & 0xffffff;
                        v123 = v110 + lshr32(v122, v120);
                        v124 = *(uint32_u *)v114;
                        v125 = v111 + lshr32(v124 >> 16, v120);
                        v126 = v112 + lshr32((uint32_t)(uint16_t)v124, v120);
                        v127 = v108 == 0 ? 0 : v122 + v119;
                        v107 = v107 + 12;
                        v128 = v113 + v127;
                        v109 = v121;
                        v110 = v123;
                        v111 = v125;
                        v112 = v126;
                        v113 = v128;
                    } while (((uint64_t)v104 << 2) + ((uint64_t)v104 << 3) != v107);
                    v13 = *(uint32_u *)&local_24e[2];
                    v129 = *(uint32_u *)&local_24e[18];
                    v130 = *(uint64_u *)&local_1fc[20];
                    if (v128 == 0) {
                        r13 = v127;
                        v44 = v119;
                    } else {
                        v131 = *(uint8_t *)&local_220[16] & 1;
                        *(uint16_u *)&local_1d8[200] = v126;
                        *(uint16_u *)&local_1d8[202] = v125;
                        *(uint32_u *)&local_1d8[176] = v121;
                        *(uint32_u *)&local_1d8[180] = v123;
                        if (v131 != 0) {
                            v132 = v123 + v121;
                            *(uint8_t *)&local_1d8[236] = (*(uint8_t *)&local_1d8[236] & 0xfe) | (v130 == *(uint64_u *)&g_147c178c0);
                            v133 = f32_max_x86(2.0f / (float)(int64_t)(uint64_t)(v132 < 3 ? 2 : v132), f32_max_x86(v100, v99));
                            local_224 = as_u32(v133);
                        } else {
                            v133 = as_f32(local_224);
                        }
                        v134 = local_200;
                        v135 = *(uint8_t *)local_24e;
                        *(uint32_u *)&local_1d8[64] = v94;
                        *(float_u *)&local_1d8[68] = v89;
                        *(float_u *)&local_1d8[72] = v133;
                        *(float_u *)&local_1d8[76] = v133;
                        *(float_u *)&local_1d8[80] = v100;
                        *(float_u *)&local_1d8[84] = v99;
                        v136 = local_24f << 3;
                        *(uint32_u *)&local_1d8[88] = v134;
                        *(uint8_t *)&local_1d8[230] = v135;
                        *(uint128_t *)&local_1d8[32] = v_shuffle32x4(v57, v59, 0, 1, 2, 7);
                        *(uint64_u *)&local_1d8[48] = v130;
                        *(uint8_t *)&local_1d8[228] = v129;
                        *(uint8_t *)&local_1d8[227] = a1->f0x2c_8;
                        v137 = a1->f0x30_32;
                        *(uint8_t *)&local_1d8[233] = ((uint8_t)(v137 >> 16) & 0x40) | (((uint8_t)(v137 >> 12) & 0x30) | (*(uint8_t *)&local_1d8[233] & 0x8f));
                        v138 = (local_250 << 4) | (v136 | ((*(uint8_t *)&local_1d8[234] & 0xe3) | ((uint8_t)(v137 >> 27) & 4)));
                        *(uint8_t *)&local_1d8[234] = v138;
                        if ((v137 >> 25) & 1) {
                            v139 = *(uint32_u *)(*(uint64_u *)&local_24e[6] + 36);
                            v140 = (uint8_t)(v139 >> 10) & 0x20;
                        } else {
                            v140 = 0;
                        }
                        *(uint8_t *)&local_1d8[234] = ((a1->f0x248_32 != -1) << 1) | v140 | (v138 & 0xdd);
                        if ((uint8_t)sub_14549a9a0(local_1d8) == 0) {
                            r13 = v127;
                            v44 = v119;
                        } else {
                            *(uint32_u *)(*(uint64_u *)&local_24e[22] + 312) = 0;
                            if (a1->f0x38_32 == 0 || (a1->f0x33_8 & 8) == 0) {
                                r13 = v127;
                            } else {
                                v141 = *(ptr_u *)&local_24e[6];
                                v142 = a1->f0x22c_32;
                                v143 = v141->f0xea_16;
                                v144 = *(uint128_t *)((void *)v141 + 48);
                                v145 = *(uint128_t *)((void *)v141 + 64);
                                v146 = v141->f0x24_32;
                                v147 = (v142 + 31) >> 5;
                                v148 = (void *)sub_144e333d0(v147, 6, 1, 1);
                                v149 = (void *)sub_144e333d0(v147, 6, 1, 1);
                                v150 = v147 << 2;
                                memset(v148, 0, v150);
                                memset(v149, 0, v150);
                                if (v142 == 0) {
                                    r13 = v142;
                                } else {
                                    v151 = (void *)a1->f0x238_64;
                                    if ((v146 >> 10) & 1) {
                                        v152 = (void *)a1->f0x230_64;
                                        __unknown("unlifted vcvtph2ps",   v143,   &v153);
                                        v154 = (uint32_t)v153;
                                        v155 = v_shuffle32x4(v154, v154, 0, 0, 0, 0);
                                        v156 = v_fadd32x4(v155, v145);
                                        v157 = v_fsub32x4(v144, v155);
                                        v158 = 0;
                                        v159 = 0;
                                        v160 = 0;
                                        do {
                                            v161 = *(uint128_t *)v152;
                                            v162 = v_fmul32x4(v161, v161);
                                            v163 = v_fmax_x86_32x4(0, v_fsub32x4(v_fsub32x4(v161, v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v156, v157))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v156, v157))));
                                            v164 = v_shuffle32x4(v_fmul32x4(v163, v163), 0, 0, 1, 2, 7);
                                            v165 = v_fadd32x4(v_shuffle32x4(v164, v164, 0, 2, 4, 6), v_shuffle32x4(v164, v164, 1, 3, 5, 7));
                                            if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v165, v165, 0, 2, 4, 6), v_shuffle32x4(v165, v165, 1, 3, 5, 7)), v_shuffle32x4(v162, v162, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b64;
                                            v166 = (uint32_t)1 << ((uint8_t)v158 & 0x1f);
                                            v159 = 1;
                                            v167 = (uint64_t)((uint32_t)v158 >> 5) << 2;
                                            v168 = v148 + v167;
                                            *(uint32_u *)v168 = *(uint32_u *)v168 | v166;
                                            if (((uint8_t)v146 & 2) != 0 && (*(uint32_u *)(v151 + v167) & v166) != 0) {
                                                v169 = v149 + v167;
                                                *(uint32_u *)v169 = *(uint32_u *)v169 | v166;
                                                v160 = (v160 & 0xffffffffffffff00) | 1;
                                            }
                                        continue_b64:
                                            v158 = v158 + 1;
                                            v152 = v152 + 16;
                                        } while (v142 != v158);
                                        if ((v159 & 1) != 0) {
                                            v170 = v160;
                                        } else {
                                            if (((uint8_t)v160 & 1) == 0) {
                                                r13 = v142;
                                                goto L_b76;
                                            }
                                            v170 = 1;
                                        }
                                    } else if (((uint8_t)v146 & 2) != 0) {
                                        v171 = 0;
                                        v160 = 0;
                                        do {
                                            v172 = (uint32_t)1 << ((uint8_t)v171 & 0x1f);
                                            v173 = v171 >> 5;
                                            v174 = v173 << 2;
                                            v175 = v148 + v174;
                                            *(uint32_u *)v175 = *(uint32_u *)v175 | v172;
                                            if ((*(uint32_u *)(v151 + v174) >> (v171 & 0x1f)) & 1) {
                                                v176 = v149 + ((uint64_t)v173 << 2);
                                                *(uint32_u *)v176 = *(uint32_u *)v176 | v172;
                                                v160 = (v160 & 0xffffffffffffff00) | 1;
                                            }
                                            v177 = v171 + 1;
                                            v171 = v177;
                                        } while (v142 != v171);
                                        v159 = 1;
                                        v170 = v160;
                                    } else {
                                        v178 = 0;
                                        do {
                                            v179 = (uint32_t)1 << ((uint8_t)v178 & 0x1f);
                                            v180 = v178 + 1;
                                            v181 = v148 + ((uint64_t)(v178 >> 5) << 2);
                                            *(uint32_u *)v181 = *(uint32_u *)v181 | v179;
                                            v178 = v180;
                                        } while (v142 != v178);
                                        v160 = 0;
                                        v159 = 1;
                                        v170 = v160;
                                    }
                                    v182 = *(ptr_u *)&local_24e[22];
                                    v183 = (*(uint8_t *)&local_1d8[234] & 0xfe) | ((uint8_t)v160 & 1);
                                    *(uint8_t *)&local_1d8[233] = (*(uint8_t *)&local_1d8[233] & 0x7f) | (v159 << 7);
                                    *(uint8_t *)&local_1d8[234] = v183;
                                    v182->f0x138_32 = (a1->f0x3c_32 << 16) | (a1->f0x38_32 & 0xfff);
                                    v182->f0x98_32 = (uint32_t)sub_144da2350(sub_144da8e10(v148));
                                    v182->f0x9c_32 = (uint32_t)sub_144da2350(sub_144da8e10(v149));
                                    if ((v170 & 1) == 0) {
                                        r13 = v142;
                                    } else {
                                        *(uint32_u *)&g_147c175b0 = 1;
                                        r13 = v142;
                                    }
                                }
                            }
                        L_b76:
                            v184 = *(uint32_u *)&g_147c17554;
                            *(uint32_u *)&g_147c17554 = v184 + 1;
                            *(uint32_u *)&g_147c17560 = *(uint32_u *)&g_147c17560 + *(uint32_u *)&local_1d8[116];
                            *(uint32_u *)&g_147c1756c = *(uint32_u *)&g_147c1756c + *(uint32_u *)&local_1d8[124];
                            *(uint32_u *)&g_147c17578 = *(uint32_u *)&g_147c17578 + *(uint32_u *)&local_1d8[128];
                            *(uint32_u *)&g_147c175a8 = *(uint32_u *)&g_147c175a8 + *(uint32_u *)&local_1d8[188];
                            v185 = *(uint32_u *)&local_1d8[192];
                            *(uint32_u *)&g_147c175ac = *(uint32_u *)&g_147c175ac + v185;
                            *(uint32_u *)&g_147c175bc = *(uint32_u *)&g_147c175bc + *(uint32_u *)&local_1d8[12];
                            if ((*(uint8_t *)&local_1d8[232] & 2) != 0) {
                                *(uint32_u *)&g_147c17590 = *(uint32_u *)&g_147c17590 + *(uint32_u *)&local_1d8[132];
                                *(uint32_u *)&g_147c1759c = *(uint32_u *)&g_147c1759c + *(uint16_u *)&local_1d8[196];
                            } else {
                                *(uint32_u *)&g_147c17584 = *(uint32_u *)&g_147c17584 + *(uint32_u *)&local_1d8[120];
                            }
                            if ((*(uint8_t *)&local_1d8[234] & 2) != 0) {
                                *(uint32_u *)&g_147c175b4 = 1;
                            }
                            if ((*(uint8_t *)&local_1d8[233] & 0x40) != 0) {
                                *(uint32_u *)&g_147c175b8 = 1;
                            }
                            if (((v185 != 0) & (a1->f0x33_8 >> 4)) == 1) {
                                v186 = *(ptr_u *)&local_1fc[12];
                                v187 = v_fadd32x4(v_shuffle32x4(0, *(uint128_u *)&g_147c17890, 4, 5, 6, 3), *(uint128_u *)&local_1d8[32]);
                                if (v186->f0x10_8 == 1) {
                                    v188 = *(uint128_t *)v186;
                                    v189 = v_fsub32x4(v188, v187);
                                    v190 = v_shuffle32x4(v_fmul32x4(v189, v189), 0, 0, 1, 2, 7);
                                    v191 = v_fadd32x4(v_shuffle32x4(v190, v190, 0, 2, 4, 6), v_shuffle32x4(v190, v190, 1, 3, 5, 7));
                                    v192 = v_fadd32x4(v_shuffle32x4(v191, v191, 0, 2, 4, 6), v_shuffle32x4(v191, v191, 1, 3, 5, 7));
                                    v193 = rsqrtps(v192);
                                    v194 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v193, v193), v192), u128(0x3f0000003f000000, 0x3f0000003f000000)), v193, v193);
                                    v195 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v_fadd32x4(v188, v187), v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v192) & v_fmul32x4(v194, v189), v_shuffle32x4(v189, v189, 3, 3, 7, 7)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v192) & v_fmul32x4(v194, v192), 0, 1, 2, 7)));
                                    v196 = v_fcmp_olt32x4(v195, v188);
                                    v197 = v_select32x4(v_shuffle32x4(v196, v196, 3, 3, 7, 7), v188, v195);
                                    v198 = v_fcmp_olt32x4(v197, v187);
                                    v187 = v_select32x4(v_shuffle32x4(v198, v198, 3, 3, 7, 7), v187, v197);
                                }
                                *(uint128_t *)v186 = v187;
                                v186->f0x10_8 = 1;
                            }
                            memcpy((uint64_t)v184 * 240 + *(uint64_u *)&g_147c17738, local_1d8, 240);
                            v199 = *(ptr_u *)&local_24e[22];
                            v199->f0x1e8_32 = a1->f0x18_32;
                            v199->f0x58_32 = *(uint64_u *)&local_1fc[4];
                            v200 = sub_142bd5160(v199->f0x1f0_32);
                            v201 = sub_142bd51c0(v199->f0x1f4_32);
                            v202 = sub_142bd5220(v199->f0x1c8_64, v199->f0x1f4_32, *(uint64_u *)&local_24e[6]);
                            sub_1455b5af0(v199, (uint16_t)v202);
                            sub_1455b5b00(v199, (uint8_t)v201);
                            sub_1455b5b10(v199, (uint8_t)v200);
                            sub_1455b5b20(v199, a1->f0x2c_8);
                            sub_1455b5b30(v199, *(uint8_t *)&local_24e[1]);
                            sub_144f9b690(v199, 1024, !((a1->f0x30_32 >> 26) & 1));
                            v44 = (uint32_t)v201;
                        }
                    }
                }
            }
        }
        v43 = *(uint64_u *)&local_220[8];
    continue_b89:
        v43 = v43 + 1;
    } while (v43 < a1->f0x1c_32);
    return;
}

int8_t sub_142bd5160(uint32_t a1)
{
    uint8_t v1;
    struct s_14076a5c0_0 *v2;
    struct s_14076a5c0_1 *v3;
    uint8_t local_14;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_14076a5c0_0 *)sub_1455b5ca0(&g_147c175c8, (uint64_t)a1 | 0x64c97dad00000000, &local_14);
        if (v2 != NULL) {
            v3 = (struct s_14076a5c0_1 *)sub_140874610(a1);
            ((void (*)(FD_ANYARGS))sub_14076a5c0)(v2, v3 != NULL ? (uint64_t)v3 : (uint64_t)&g_147bdff08,   &v2);
        }
        v1 = local_14;
    }
    return v1;
}

int8_t sub_142bd51c0(uint32_t a1)
{
    uint8_t v1;
    struct s_14074aed0_0 *v2;
    struct s_14074aed0_1 *v3;
    uint8_t local_14;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_14074aed0_0 *)sub_1455b5ca0(&g_147c17630, (uint64_t)a1 | 0x61ffdac900000000, &local_14);
        if (v2 != NULL) {
            v3 = (struct s_14074aed0_1 *)sub_14053e4c0(a1);
            ((void (*)(FD_ANYARGS))sub_14074aed0)(v2, v3 != NULL ? (uint64_t)v3 : (uint64_t)&g_147bdff58,   &v2);
        }
        v1 = local_14;
    }
    return v1;
}

int32_t sub_142bd5220(uint64_t a1, uint32_t a2, struct s_142bd5220_2 *a3)
{
    void *v1;
    struct s_141fcbfe0_1 *v2;
    uint32_t v3;
    uint16_t local_1c;

    if (((a1 == 0) | (a2 == 0)) == 0) {
        v1 = (void *)sub_1455b5ca0(&g_147c17698, a1, &local_1c);
        if (v1 == NULL) {
            return (uint32_t)local_1c;
        }
        if (a3 == NULL || (a3->f0x25_8 & 2) == 0) {
            v2 = (struct s_141fcbfe0_1 *)sub_14053e4c0(a2);
            sub_141fcbfe0(v1, v2 != NULL ? (uint64_t)v2 : (uint64_t)&g_147bdff58);
        } else {
            sub_142bd52a0(v1, a3);
        }
        v3 = local_1c;
    } else {
        v3 = 0;
    }
    return v3;
}

uint128_t sub_142bd52a0(void *a1, struct s_142bd52a0_1 *a2)
{
    v256_t v1, v2, v4, v5, v6, v7;
    uint128_t v3;

    v1 = v_zext8to32x8(a2->f0x118_64);
    v2 = v_zext8to32x8(a2->f0x110_64);
    __unknown("unlifted vcvtph2ps",   a2->f0xf0_32,   &v3);
    v4 = zext256_32(as_u32(as_f32((uint32_t)v3) * 0.003921569f));
    v5 = v_shuffle32x8(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0);
    v6 = v_fmin_x86_32x8(v_fmax_x86_32x8(v_fmul32x8(v5, v_sitof32x8(v2)), v256(0x358637bd358637bd, 0x358637bd358637bd, 0x358637bd358637bd, 0x358637bd358637bd)), v256(0x3cd0e5603cd0e560, 0x3cd0e5603cd0e560, 0x3cd0e5603cd0e560, 0x3cd0e5603cd0e560));
    v7 = v_fmin_x86_32x8(v_fmax_x86_32x8(v_fmul32x8(v5, v_sitof32x8(v1)), v256(0x358637bd358637bd, 0x358637bd358637bd, 0x358637bd358637bd, 0x358637bd358637bd)), v256(0x3cd0e5603cd0e560, 0x3cd0e5603cd0e560, 0x3cd0e5603cd0e560, 0x3cd0e5603cd0e560));
    *(v256_u *)a1 = v6;
    *(v256_u *)(a1 + 32) = v7;
    *(v256_u *)(a1 + 64) = v6;
    *(v256_u *)(a1 + 96) = v7;
    *(v256_u *)(a1 + 128) = v6;
    *(v256_u *)(a1 + 160) = v7;
    *(v256_u *)(a1 + 192) = v6;
    *(v256_u *)(a1 + 224) = v7;
    return trunc128_256(v6);
}

void sub_142bd5340(void *a1, uint64_t a2, uint64_t a3)
{
    void *v1, *v4, *v8, *v9, *v12, *v16, *v20, *v23;
    uint64_t v2, v5, v14, v17, v25;
    uint32_t v3, v15;
    uint16_t v6, v10, v18, v21;
    struct s_142bd5340_32 *v7;
    struct s_142bd5340_33 *v11;
    uint8_t v13, v24;
    struct s_142bd5340_34 *v19;
    struct s_142bd5340_35 *v22;
    uint8_t local_58[24];

    if (*(uint32_u *)&g_147c17598 == 0) {
        return;
    }
    VCALL(a1, 64)(a1, *(uint64_u *)&g_147c177f0, 5);
    v1 = *(ptr_u *)&g_147c17748;
    v2 = *(uint32_u *)&g_147c17744;
    sub_142bd55e0(v1, v1 + (v2 << 1), v2);
    v3 = *(uint32_u *)&g_147c17744;
    if (v3 == 0) {
        return;
    }
    v4 = *(ptr_u *)&g_147c17738;
    *(uint64_u *)&local_58[16] = *(uint64_u *)&g_147c17748;
    v5 = 0;
    v6 = 0xffff;
    v7 = NULL;
    do {
        v8 = v4 + (uint64_t)*(uint16_u *)(*(uint64_u *)&local_58[16] + v5) * 240;
        v9 = v8 + 132;
        if (*(uint32_u *)v9 == 0) goto continue_b7;
        v10 = *(uint16_u *)(v8 + 208);
        if (v10 != v6) {
            v7 = (struct s_142bd5340_32 *)sub_142bd6420(v10);
            v11 = (struct s_142bd5340_33 *)v7->f0x0_64;
            v12 = (void *)v11->f0xc68_64;
            v13 = *(uint8_t *)(v11->f0xc70_64 + (uint64_t)((*(uint32_u *)(v12 + ((uint64_t)v7->f0xd_8 << 2)) >> 15) & 0x1ff) * 24 + 5);
            VCALL(a1, 12)(a1, *(uint64_u *)(v11->f0xc60_64 + ((uint64_t)v13 << 3)), v12, 2319);
            v6 = v10;
        }
        sub_1455b5d20(v7->f0x8_16, a1, *(uint64_u *)v8);
        v14 = sub_144e890b0(*(uint32_u *)v9);
        sub_1455b5d50(local_58, v8);
        VCALL(a1, 14)(a1, *(uint32_u *)local_58, *(uint32_u *)&local_58[4], *(uint32_u *)&local_58[8], *(uint32_u *)&local_58[12]);
        VCALL(a1, 44)(a1, (uint32_t)v14, 1, 1);
    continue_b7:
        v5 = v5 + 2;
    } while ((uint64_t)v3 << 1 != v5);
    v15 = *(uint32_u *)&g_147c17744;
    if (v15 == 0) {
        return;
    }
    v16 = *(ptr_u *)&g_147c17738;
    *(uint64_u *)&local_58[16] = *(uint64_u *)&g_147c17748;
    v17 = 0;
    v18 = 0xffff;
    v19 = NULL;
    do {
        v20 = v16 + (uint64_t)*(uint16_u *)(*(uint64_u *)&local_58[16] + v17) * 240;
        if (*(uint32_u *)(v20 + 132) == 0) goto continue_b14;
        v21 = *(uint16_u *)(v20 + 208);
        if (v21 != v18) {
            v19 = (struct s_142bd5340_34 *)sub_142bd6420(v21);
            v22 = (struct s_142bd5340_35 *)v19->f0x0_64;
            v23 = (void *)v22->f0xc68_64;
            v24 = *(uint8_t *)(v22->f0xc70_64 + (uint64_t)((*(uint32_u *)(v23 + ((uint64_t)v19->f0xe_8 << 2)) >> 15) & 0x1ff) * 24 + 5);
            VCALL(a1, 12)(a1, *(uint64_u *)(v22->f0xc60_64 + ((uint64_t)v24 << 3)), v23, 2319);
            v18 = v21;
        }
        sub_1455b5d20(v19->f0x8_16, a1, *(uint64_u *)v20);
        v25 = sub_144e890b0(*(uint16_u *)(v20 + 196));
        sub_1455b5d50(local_58, v20);
        VCALL(a1, 14)(a1, *(uint32_u *)local_58, *(uint32_u *)&local_58[4], *(uint32_u *)&local_58[8], *(uint32_u *)&local_58[12]);
        VCALL(a1, 44)(a1, (uint32_t)v25, 1, 1);
    continue_b14:
        v17 = v17 + 2;
    } while ((uint64_t)v15 << 1 != v17);
    return;
}

void sub_142bd55e0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v7, v23, v33, v46, v57, v58, v65, v67, v77, v78, v84, v102, v118, v166;
    void *v2, *v4, *v11, *v12, *v13, *v14, *v18, *v20, *v28, *v29, *v30, *v31, *v35, *v36, *v37, *v41,
        *v42, *v43, *v47, *v49, *v50, *v52, *v53, *v55, *v59, *v61, *v62, *v66, *v68, *v70, *v71, *v73,
        *v75, *v80, *v81, *v85, *v86, *v88, *v89, *v91, *v92, *v94, *v95, *v98, *v99, *v103, *v105, *v106,
        *v108, *v109, *v111, *v114, *v115, *v119, *v121, *v122, *v124, *v126, *v127, *v128, *v129, *v130,
        *v131, *v132, *v133, *v134, *v136, *v137, *v141, *v143, *v144, *v147, *v151, *v156, *v157, *v158,
        *v160, *v161, *v162, *v164, *v167, *v168, *v169, *v170;
    int64_t v3, v6, v9, v10, v16, v19, v22, v24, v25, v26, v27, v38;
    uint16_t v8, v17, v21, v34, v39, v40, v48, v54, v56, v60, v69, v74, v76, v79, v87, v93, v96, v97,
        v104, v110, v112, v113, v120, v125, v135, v140, v142, v148, v149, v150, v152, v153, v154, v155,
        v159;
    uint8_t v15, v32;
    uint32_t v44, v45, v51, v63, v64, v72, v82, v83, v90, v100, v101, v107, v116, v117, v123, v138, v139,
        v145, v146, v163, v165;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 65) {
        v2 = a2;
        do {
            v3 = v1 >> 2;
            if ((int64_t)a3 < 1) {
                v4 = *(ptr_u *)&g_147c17738;
                v5 = (v1 >> 1) - 1;
                v6 = v5 >> 1;
                for (;;) {
                    v7 = v3 - 1;
                    v8 = *(uint16_u *)(a1 + (v3 << 1) - 2);
                    if (v3 > v6) {
                        v9 = v7;
                    } else {
                        v10 = v7;
                        do {
                            v11 = a1 + (v10 << 2);
                            v12 = v4 + (uint64_t)*(uint16_u *)(v11 + 4) * 240;
                            v13 = v4 + (uint64_t)*(uint16_u *)(v11 + 2) * 240;
                            if (((*(uint8_t *)(v12 + 220) * (uint32_t)*(uint16_u *)(v12 + 196)) | (*(uint32_u *)(v12 + 208) << 24)) > ((*(uint8_t *)(v13 + 220) * (uint32_t)*(uint16_u *)(v13 + 196)) | (*(uint32_u *)(v13 + 208) << 24))) {
                                v9 = (v10 << 1) + 1;
                            } else {
                                v9 = (v10 << 1) + 2;
                            }
                            *(uint16_u *)(a1 + (v10 << 1)) = *(uint16_u *)(a1 + (v9 << 1));
                            v10 = v9;
                        } while (v10 < v6);
                    }
                    if (((uint8_t)v1 & 2) == 0 && v9 == v6) {
                        *(uint16_u *)(a1 + (v5 & 0xfffffffffffffffe)) = *(uint16_u *)(a1 + (v1 & 0xfffffffffffffffe) - 2);
                        v9 = v5;
                    }
                    if (v9 >= v3) {
                        v14 = v4 + (uint64_t)v8 * 240;
                        v15 = *(uint8_t *)(v14 + 220);
                        for (;;) {
                            v16 = v9 - 1;
                            v17 = *(uint16_u *)(a1 + ((uint64_t)v16 & 0xfffffffffffffffe));
                            v18 = v4 + (uint64_t)v17 * 240;
                            if (((*(uint8_t *)(v18 + 220) * (uint32_t)*(uint16_u *)(v18 + 196)) | (*(uint32_u *)(v18 + 208) << 24)) <= ((*(uint16_u *)(v14 + 196) * (uint32_t)v15) | (*(uint32_u *)(v14 + 208) << 24))) break;
                            v19 = v16 >> 1;
                            *(uint16_u *)(a1 + (v9 << 1)) = v17;
                            if (v19 < v3) {
                                v9 = v19;
                                break;
                            }
                            v9 = v19;
                        }
                    }
                    *(uint16_u *)(a1 + (v9 << 1)) = v8;
                    if (v3 > 1) {
                        v3 = v7;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 3) {
                    return;
                }
                v20 = *(ptr_u *)&g_147c17738;
                for (;;) {
                    a2 = a2 - 2;
                    v21 = *(uint16_u *)a2;
                    *(uint16_u *)a2 = *(uint16_u *)a1;
                    v22 = (uint64_t)a2 - (uint64_t)a1;
                    v23 = v22 >> 1;
                    v24 = v23 - 1;
                    v25 = v24 >> 1;
                    if (v25 < 1) {
                        v26 = 0;
                    } else {
                        v27 = 0;
                        do {
                            v28 = a1 + (v27 << 2);
                            v29 = v20 + (uint64_t)*(uint16_u *)(v28 + 4) * 240;
                            v30 = v20 + (uint64_t)*(uint16_u *)(v28 + 2) * 240;
                            if (((*(uint8_t *)(v29 + 220) * (uint32_t)*(uint16_u *)(v29 + 196)) | (*(uint32_u *)(v29 + 208) << 24)) > ((*(uint8_t *)(v30 + 220) * (uint32_t)*(uint16_u *)(v30 + 196)) | (*(uint32_u *)(v30 + 208) << 24))) {
                                v26 = (v27 << 1) + 1;
                            } else {
                                v26 = (v27 << 1) + 2;
                            }
                            *(uint16_u *)(a1 + (v27 << 1)) = *(uint16_u *)(a1 + (v26 << 1));
                            v27 = v26;
                        } while (v27 < v25);
                    }
                    if (((uint8_t)v22 & 2) == 0 && v26 == v25) {
                        *(uint16_u *)(a1 + (v25 << 1)) = *(uint16_u *)(a1 + (v23 << 1) - 2);
                        v26 = v24;
                    }
                    if (v26 < 1) goto continue_b114;
                    v31 = v20 + (uint64_t)v21 * 240;
                    v32 = *(uint8_t *)(v31 + 220);
                    for (;;) {
                        v33 = v26 - 1;
                        v34 = *(uint16_u *)(a1 + (v33 & 0xfffffffffffffffe));
                        v35 = v20 + (uint64_t)v34 * 240;
                        if (((*(uint8_t *)(v35 + 220) * (uint32_t)*(uint16_u *)(v35 + 196)) | (*(uint32_u *)(v35 + 208) << 24)) <= ((*(uint16_u *)(v31 + 196) * (uint32_t)v32) | (*(uint32_u *)(v31 + 208) << 24))) break;
                        *(uint16_u *)(a1 + (v26 << 1)) = v34;
                        if (v33 <= 1) {
                            v26 = 0;
                            break;
                        }
                        v26 = v33 >> 1;
                    }
                continue_b114:
                    *(uint16_u *)(a1 + (v26 << 1)) = v21;
                    if (v22 <= 2) {
                        return;
                    }
                }
            }
            v36 = a2 - 2;
            v37 = a1 + (v3 << 1);
            v38 = (int64_t)((uint64_t)v36 - (uint64_t)a1) >> 1;
            if (v38 < 41) {
                v39 = *(uint16_u *)v37;
                v40 = *(uint16_u *)a1;
                v41 = *(ptr_u *)&g_147c17738;
                v42 = v41 + (uint64_t)v39 * 240;
                v43 = v41 + (uint64_t)v40 * 240;
                v44 = (*(uint8_t *)(v42 + 220) * (uint32_t)*(uint16_u *)(v42 + 196)) | (*(uint32_u *)(v42 + 208) << 24);
                if (v44 <= ((*(uint8_t *)(v43 + 220) * (uint32_t)*(uint16_u *)(v43 + 196)) | (*(uint32_u *)(v43 + 208) << 24))) {
                    v45 = v44;
                    v46 = v39;
                } else {
                    *(uint16_u *)v37 = v40;
                    *(uint16_u *)a1 = v39;
                    v46 = *(uint16_u *)v37;
                    v47 = v41 + v46 * 240;
                    v45 = (*(uint32_u *)(v47 + 208) << 24) | (*(uint8_t *)(v47 + 220) * (uint32_t)*(uint16_u *)(v47 + 196));
                }
                v48 = *(uint16_u *)v36;
                v49 = v41 + (uint64_t)v48 * 240;
                v50 = v49 + 196;
                v51 = *(uint8_t *)(v49 + 220);
                v52 = v49 + 208;
                if (((*(uint16_u *)v50 * v51) | (*(uint32_u *)v52 << 24)) <= v45) {
                    v53 = v37;
                } else {
                    *(uint16_u *)v36 = v46;
                    *(uint16_u *)v37 = v48;
                    v54 = *(uint16_u *)a1;
                    v55 = v41 + (uint64_t)v54 * 240;
                    if (((*(uint16_u *)v50 * v51) | (*(uint32_u *)v52 << 24)) <= ((*(uint8_t *)(v55 + 220) * (uint32_t)*(uint16_u *)(v55 + 196)) | (*(uint32_u *)(v55 + 208) << 24))) {
                        v53 = v37;
                    } else {
                        *(uint16_u *)v37 = v54;
                        *(uint16_u *)a1 = v48;
                        v53 = v37;
                    }
                }
            } else {
                v56 = *(uint16_u *)a1;
                v41 = *(ptr_u *)&g_147c17738;
                local_58 = (uint64_t)v36;
                local_50 = a3;
                local_48 = (uint64_t)v2;
                v57 = (uint64_t)(v38 + 1) >> 3;
                v58 = v57 << 1;
                v59 = a1 + v58;
                v60 = *(uint16_u *)v59;
                v61 = v41 + (uint64_t)v56 * 240;
                v62 = v41 + (uint64_t)v60 * 240;
                v63 = (*(uint8_t *)(v62 + 220) * (uint32_t)*(uint16_u *)(v62 + 196)) | (*(uint32_u *)(v62 + 208) << 24);
                if (v63 <= ((*(uint8_t *)(v61 + 220) * (uint32_t)*(uint16_u *)(v61 + 196)) | (*(uint32_u *)(v61 + 208) << 24))) {
                    v64 = v63;
                    v65 = v60;
                } else {
                    *(uint16_u *)v59 = v56;
                    *(uint16_u *)a1 = v60;
                    v65 = *(uint16_u *)v59;
                    v66 = v41 + v65 * 240;
                    v64 = (*(uint32_u *)(v66 + 208) << 24) | (*(uint8_t *)(v66 + 220) * (uint32_t)*(uint16_u *)(v66 + 196));
                }
                v67 = v57 << 2;
                v68 = a1 + v67;
                v69 = *(uint16_u *)v68;
                v70 = v41 + (uint64_t)v69 * 240;
                v71 = v70 + 196;
                v72 = *(uint8_t *)(v70 + 220);
                v73 = v70 + 208;
                if (((*(uint16_u *)v71 * v72) | (*(uint32_u *)v73 << 24)) > v64) {
                    *(uint16_u *)v68 = v65;
                    *(uint16_u *)v59 = v69;
                    v74 = *(uint16_u *)a1;
                    v75 = v41 + (uint64_t)v74 * 240;
                    if (((*(uint16_u *)v71 * v72) | (*(uint32_u *)v73 << 24)) > ((*(uint8_t *)(v75 + 220) * (uint32_t)*(uint16_u *)(v75 + 196)) | (*(uint32_u *)(v75 + 208) << 24))) {
                        *(uint16_u *)v59 = v74;
                        *(uint16_u *)a1 = v69;
                    }
                }
                v76 = *(uint16_u *)v37;
                v77 = -v58;
                v78 = -v57;
                local_60 = v77;
                v79 = *(uint16_u *)(v37 - v58);
                v80 = v41 + (uint64_t)v76 * 240;
                v81 = v41 + (uint64_t)v79 * 240;
                v82 = (*(uint8_t *)(v80 + 220) * (uint32_t)*(uint16_u *)(v80 + 196)) | (*(uint32_u *)(v80 + 208) << 24);
                if (v82 <= ((*(uint8_t *)(v81 + 220) * (uint32_t)*(uint16_u *)(v81 + 196)) | (*(uint32_u *)(v81 + 208) << 24))) {
                    v83 = v82;
                    v84 = v76;
                } else {
                    *(uint16_u *)v37 = v79;
                    *(uint16_u *)(v37 + (v78 << 1)) = v76;
                    v84 = *(uint16_u *)v37;
                    v85 = v41 + v84 * 240;
                    v83 = (*(uint32_u *)(v85 + 208) << 24) | (*(uint8_t *)(v85 + 220) * (uint32_t)*(uint16_u *)(v85 + 196));
                }
                v86 = v37 + v58;
                v87 = *(uint16_u *)v86;
                v88 = v41 + (uint64_t)v87 * 240;
                v89 = v88 + 196;
                v90 = *(uint8_t *)(v88 + 220);
                v91 = v88 + 208;
                if (((*(uint16_u *)v89 * v90) | (*(uint32_u *)v91 << 24)) > v83) {
                    *(uint16_u *)v86 = v84;
                    *(uint16_u *)v37 = v87;
                    v92 = v37 + (v78 << 1);
                    v93 = *(uint16_u *)v92;
                    v94 = v41 + (uint64_t)v93 * 240;
                    if (((*(uint16_u *)v89 * v90) | (*(uint32_u *)v91 << 24)) > ((*(uint8_t *)(v94 + 220) * (uint32_t)*(uint16_u *)(v94 + 196)) | (*(uint32_u *)(v94 + 208) << 24))) {
                        *(uint16_u *)v37 = v93;
                        *(uint16_u *)v92 = v87;
                    }
                }
                v95 = v36 + (v78 << 1);
                v96 = *(uint16_u *)v95;
                v97 = *(uint16_u *)(v36 - v67);
                v98 = v41 + (uint64_t)v96 * 240;
                v99 = v41 + (uint64_t)v97 * 240;
                v100 = (*(uint8_t *)(v98 + 220) * (uint32_t)*(uint16_u *)(v98 + 196)) | (*(uint32_u *)(v98 + 208) << 24);
                if (v100 <= ((*(uint8_t *)(v99 + 220) * (uint32_t)*(uint16_u *)(v99 + 196)) | (*(uint32_u *)(v99 + 208) << 24))) {
                    v101 = v100;
                    v102 = v96;
                } else {
                    *(uint16_u *)v95 = v97;
                    *(uint16_u *)(v36 + (v77 << 1)) = v96;
                    v102 = *(uint16_u *)v95;
                    v103 = v41 + v102 * 240;
                    v101 = (*(uint32_u *)(v103 + 208) << 24) | (*(uint8_t *)(v103 + 220) * (uint32_t)*(uint16_u *)(v103 + 196));
                }
                v104 = *(uint16_u *)v36;
                v105 = v41 + (uint64_t)v104 * 240;
                v106 = v105 + 196;
                v107 = *(uint8_t *)(v105 + 220);
                v108 = v105 + 208;
                if (((*(uint16_u *)v106 * v107) | (*(uint32_u *)v108 << 24)) > v101) {
                    *(uint16_u *)v36 = v102;
                    *(uint16_u *)v95 = v104;
                    v109 = v36 + (v77 << 1);
                    v110 = *(uint16_u *)v109;
                    v111 = v41 + (uint64_t)v110 * 240;
                    if (((*(uint16_u *)v106 * v107) | (*(uint32_u *)v108 << 24)) > ((*(uint8_t *)(v111 + 220) * (uint32_t)*(uint16_u *)(v111 + 196)) | (*(uint32_u *)(v111 + 208) << 24))) {
                        *(uint16_u *)v95 = v110;
                        *(uint16_u *)v109 = v104;
                    }
                }
                v112 = *(uint16_u *)v37;
                v113 = *(uint16_u *)v59;
                v114 = v41 + (uint64_t)v112 * 240;
                v115 = v41 + (uint64_t)v113 * 240;
                v116 = (*(uint8_t *)(v114 + 220) * (uint32_t)*(uint16_u *)(v114 + 196)) | (*(uint32_u *)(v114 + 208) << 24);
                if (v116 <= ((*(uint8_t *)(v115 + 220) * (uint32_t)*(uint16_u *)(v115 + 196)) | (*(uint32_u *)(v115 + 208) << 24))) {
                    v117 = v116;
                    v118 = v112;
                } else {
                    *(uint16_u *)v37 = v113;
                    *(uint16_u *)v59 = v112;
                    v118 = *(uint16_u *)v37;
                    v119 = v41 + v118 * 240;
                    v117 = (*(uint32_u *)(v119 + 208) << 24) | (*(uint8_t *)(v119 + 220) * (uint32_t)*(uint16_u *)(v119 + 196));
                }
                v120 = *(uint16_u *)v95;
                v121 = v41 + (uint64_t)v120 * 240;
                v122 = v121 + 196;
                v123 = *(uint8_t *)(v121 + 220);
                v124 = v121 + 208;
                if (((*(uint16_u *)v122 * v123) | (*(uint32_u *)v124 << 24)) > v117) {
                    *(uint16_u *)v95 = v118;
                    *(uint16_u *)v37 = v120;
                    v125 = *(uint16_u *)v59;
                    v126 = v41 + (uint64_t)v125 * 240;
                    if (((*(uint16_u *)v122 * v123) | (*(uint32_u *)v124 << 24)) > ((*(uint8_t *)(v126 + 220) * (uint32_t)*(uint16_u *)(v126 + 196)) | (*(uint32_u *)(v126 + 208) << 24))) {
                        *(uint16_u *)v37 = v125;
                        *(uint16_u *)v59 = v120;
                    }
                }
                v53 = v37;
            }
            while ((uint64_t)v53 > (uint64_t)a1) {
                v127 = v53 - 2;
                v128 = v41 + (uint64_t)*(uint16_u *)v127 * 240;
                v129 = v41 + (uint64_t)*(uint16_u *)v53 * 240;
                if (((*(uint8_t *)(v129 + 220) * (uint32_t)*(uint16_u *)(v129 + 196)) | (*(uint32_u *)(v129 + 208) << 24)) != ((*(uint8_t *)(v128 + 220) * (uint32_t)*(uint16_u *)(v128 + 196)) | (*(uint32_u *)(v128 + 208) << 24))) break;
                v53 = v127;
            }
            v130 = v37 + 2;
            while ((uint64_t)v130 < (uint64_t)a2) {
                v131 = v41 + (uint64_t)*(uint16_u *)v130 * 240;
                v132 = v41 + (uint64_t)*(uint16_u *)v53 * 240;
                if (((*(uint8_t *)(v132 + 220) * (uint32_t)*(uint16_u *)(v132 + 196)) | (*(uint32_u *)(v132 + 208) << 24)) != ((*(uint8_t *)(v131 + 220) * (uint32_t)*(uint16_u *)(v131 + 196)) | (*(uint32_u *)(v131 + 208) << 24))) break;
                v130 = v130 + 2;
            }
            v133 = v130;
            v134 = v53;
            for (;;) {
                if ((uint64_t)v130 < (uint64_t)a2) {
                    v135 = *(uint16_u *)v130;
                    v136 = v41 + (uint64_t)*(uint16_u *)v53 * 240;
                    v137 = v41 + (uint64_t)v135 * 240;
                    v138 = (*(uint8_t *)(v136 + 220) * (uint32_t)*(uint16_u *)(v136 + 196)) | (*(uint32_u *)(v136 + 208) << 24);
                    v139 = (*(uint8_t *)(v137 + 220) * (uint32_t)*(uint16_u *)(v137 + 196)) | (*(uint32_u *)(v137 + 208) << 24);
                    if (v138 <= v139) {
                        if (v138 < v139) goto L_142bd5e03;
                        if (v130 != v133) {
                            v140 = *(uint16_u *)v133;
                            *(uint16_u *)v133 = v135;
                            *(uint16_u *)v130 = v140;
                        }
                        v133 = v133 + 2;
                    }
                    v130 = v130 + 2;
                    continue;
                }
            L_142bd5e03:
                if ((uint64_t)v134 <= (uint64_t)a1) {
                    v141 = v134;
                } else {
                    do {
                        v141 = v134 - 2;
                        v142 = *(uint16_u *)v141;
                        v143 = v41 + (uint64_t)v142 * 240;
                        v144 = v41 + (uint64_t)*(uint16_u *)v53 * 240;
                        v145 = (*(uint8_t *)(v143 + 220) * (uint32_t)*(uint16_u *)(v143 + 196)) | (*(uint32_u *)(v143 + 208) << 24);
                        v146 = (*(uint8_t *)(v144 + 220) * (uint32_t)*(uint16_u *)(v144 + 196)) | (*(uint32_u *)(v144 + 208) << 24);
                        if (v145 <= v146) {
                            if (v145 < v146) {
                                v141 = v134;
                                goto L_b54;
                            }
                            v147 = v53 - 2;
                            if (v134 == v53) {
                                v53 = v147;
                            } else {
                                v148 = *(uint16_u *)v147;
                                *(uint16_u *)v147 = v142;
                                *(uint16_u *)v141 = v148;
                                v53 = v147;
                            }
                        }
                        v134 = v141;
                    } while ((uint64_t)v134 > (uint64_t)a1);
                }
            L_b54:
                if (v130 == a2 && v141 == a1) break;
                if (v141 == a1) {
                    v149 = *(uint16_u *)v53;
                    if (v133 == v130) {
                        v150 = v149;
                    } else {
                        *(uint16_u *)v53 = *(uint16_u *)v133;
                        *(uint16_u *)v133 = v149;
                        v150 = *(uint16_u *)v53;
                    }
                    *(uint16_u *)v53 = *(uint16_u *)v130;
                    *(uint16_u *)v130 = v150;
                    v130 = v130 + 2;
                    v53 = v53 + 2;
                    v133 = v133 + 2;
                    v134 = v141;
                } else {
                    v134 = v141 - 2;
                    if (v130 == a2) {
                        v151 = v53 - 2;
                        v152 = *(uint16_u *)v151;
                        if (v141 == v53) {
                            v153 = v152;
                        } else {
                            v154 = *(uint16_u *)v134;
                            *(uint16_u *)v134 = v152;
                            *(uint16_u *)v151 = v154;
                            v153 = v154;
                        }
                        v133 = v133 - 2;
                        *(uint16_u *)v151 = *(uint16_u *)v133;
                        *(uint16_u *)v133 = v153;
                        v53 = v151;
                    } else {
                        v155 = *(uint16_u *)v130;
                        *(uint16_u *)v130 = *(uint16_u *)v134;
                        *(uint16_u *)v134 = v155;
                        v130 = v130 + 2;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v53 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v133)) {
                sub_142bd55e0(v133, a2, a3);
                v2 = v53;
                a2 = v53;
                v133 = a1;
            } else {
                sub_142bd55e0(a1, v53, a3);
                v2 = a2;
                a1 = v133;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 64);
        a1 = v133;
    }
    if (a1 == a2) {
        return;
    }
    v156 = a1 + 2;
    if (v156 == a2) {
        return;
    }
    v157 = a1;
    do {
        v158 = *(ptr_u *)&g_147c17738;
        v159 = *(uint16_u *)(v157 + 2);
        v160 = v158 + (uint64_t)*(uint16_u *)a1 * 240;
        v161 = v158 + (uint64_t)v159 * 240;
        v162 = v161 + 196;
        v163 = *(uint8_t *)(v161 + 220);
        v164 = v161 + 208;
        v165 = (*(uint16_u *)v162 * v163) | (*(uint32_u *)v164 << 24);
        if (v165 <= ((*(uint8_t *)(v160 + 220) * (uint32_t)*(uint16_u *)(v160 + 196)) | (*(uint32_u *)(v160 + 208) << 24))) {
            v166 = *(uint16_u *)(v156 - 2);
            v167 = v158 + v166 * 240;
            if (v165 <= ((*(uint8_t *)(v167 + 220) * (uint32_t)*(uint16_u *)(v167 + 196)) | (*(uint32_u *)(v167 + 208) << 24))) {
                v168 = v156;
                goto continue_b77;
            }
            v168 = v156;
            do {
                *(uint16_u *)v168 = v166;
                v166 = *(uint16_u *)(v168 - 4);
                v168 = v168 - 2;
                v169 = v158 + v166 * 240;
            } while (((*(uint16_u *)v162 * v163) | (*(uint32_u *)v164 << 24)) > ((*(uint8_t *)(v169 + 220) * (uint32_t)*(uint16_u *)(v169 + 196)) | (*(uint32_u *)(v169 + 208) << 24)));
        } else {
            sub_14503ae80(a1, v156, v157 + 4);
            v168 = a1;
        }
    continue_b77:
        v170 = v156 + 2;
        *(uint16_u *)v168 = v159;
        v157 = v156;
        v156 = v170;
    } while (v156 != a2);
    return;
}

void *sub_142bd6420(uint32_t a1)
{
    uint32_t v1, v2, v4, v5, v6, v7, v9, v10, v13, v14, v15, v17;
    void *v3, *v11;
    uint128_t v8, v12;
    bool v16;

    v1 = *(uint32_u *)&g_147c17848;
    if (v1 == 0) {
        v2 = 0xffffffff;
        v3 = *(ptr_u *)&g_147c17850;
    } else {
        v4 = a1 + 1;
        v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = (v6 >> 16) ^ v6;
        v3 = *(ptr_u *)&g_147c17850;
        v8 = (uint8_t)v7 & 0x7f;
        v9 = v7 >> 7;
        for (;;) {
            v10 = v9 & (v1 - 1);
            v11 = v3 + (uint64_t)v10 * 400;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(v11 + 16 + (uint64_t)v15 * 24) == v4) {
                        v2 = v15 | (v10 << 4);
                        v16 = v2 == -1;
                        return (void *)(v16 ? 0 : (v16 ? 0 : (uint64_t)(v2 >> 4) * 400 + (uint64_t)v3 + (uint64_t)(v2 & 0xf) * 24 + 16) + 8);
                    }
                    v17 = (v14 - 1) & v14;
                    v14 = v17;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
                v2 = 0xffffffff;
                break;
            }
            v9 = v10 + 1;
        }
    }
    v16 = v2 == -1;
    return (void *)(v16 ? 0 : (v16 ? 0 : (uint64_t)(v2 >> 4) * 400 + (uint64_t)v3 + (uint64_t)(v2 & 0xf) * 24 + 16) + 8);
}

void sub_142bd6520(void *a1)
{
    uint64_t rdi;
    uint64_t rbp;
    void *v1, *v3, *v6, *v7, *v13, *v18, *v19, *v25, *v29, *v30, *v36, *v41, *v42, *v48, *v54, *v55, *v61,
        *v65, *v66, *v73, *v76, *v77, *v79, *v83, *v87, *v88, *v90, *v94, *v98, *v99, *v102, *v106;
    uint32_t v2, v5, v17, v28, v40, v50, v53, v63, v64, v75, v86, v97;
    uint64_t v4, v8, v9, v15, v16, v20, v21, v27, v31, v32, v38, v39, v43, v44, v51, v52, v56, v57, v67,
        v69, v78, v85, v89, v96, v100, v108;
    uint16_t v10, v22, v33, v45, v58, v68, v70, v80, v91, v101, v103;
    struct s_142bd6520_35 *v11;
    struct s_142bd6520_36 *v12;
    uint8_t v14, v26, v37, v49, v62, v74, v84, v95, v107;
    struct s_142bd6520_37 *v23;
    struct s_142bd6520_38 *v24;
    struct s_142bd6520_39 *v34;
    struct s_142bd6520_40 *v35;
    struct s_142bd6520_41 *v46;
    struct s_142bd6520_42 *v47;
    struct s_142bd6520_43 *v59;
    struct s_142bd6520_44 *v60;
    struct s_142bd6520_45 *v71;
    struct s_142bd6520_46 *v72;
    struct s_142bd6520_47 *v81;
    struct s_142bd6520_48 *v82;
    struct s_142bd6520_49 *v92;
    struct s_142bd6520_50 *v93;
    struct s_142bd6520_51 *v104;
    struct s_142bd6520_52 *v105;
    uint8_t local_50[16];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) == 0) {
        v1 = (void *)&g_14abce29c;
    } else {
        v1 = *(ptr_u *)&g_14abce2a8;
    }
    v2 = *(uint32_u *)v1;
    *(uint32_u *)&g_147c178c8 = v2;
    if (*(uint32_u *)&g_147c17598 == 0) {
        return;
    }
    *(uint32_u *)&g_147c178cc = v2;
    VCALL(a1, 64)(a1, *(uint64_u *)&g_147c177e0, 5);
    v3 = *(ptr_u *)&g_147c17748;
    v4 = *(uint32_u *)&g_147c17744;
    sub_142bd6fd0(v3, v3 + (v4 << 1), v4);
    v5 = *(uint32_u *)&g_147c17744;
    if (v5 != 0) {
        v6 = *(ptr_u *)&g_147c17738;
        v7 = *(ptr_u *)&g_147c17748;
        v8 = 0;
        rbp = (rbp & 0xffffffffffff0000) | 0xffff;
        do {
            rdi = (uint64_t)*(uint16_u *)(v7 + v8) * 240;
            v9 = (uint64_t)v6 + rdi;
            if ((*(uint8_t *)(v9 + 235) & 1) == 0) goto continue_b12;
            v10 = *(uint16_u *)(v9 + 210);
            if (v10 != (uint16_t)rbp) {
                v11 = (struct s_142bd6520_35 *)sub_142bd7640(v10);
                v12 = (struct s_142bd6520_36 *)v11->f0x0_64;
                v13 = (void *)v12->f0xc68_64;
                v14 = *(uint8_t *)(v12->f0xc70_64 + (uint64_t)((*(uint32_u *)(v13 + ((uint64_t)v11->f0xa_8 << 2)) >> 15) & 0x1ff) * 24 + 5);
                VCALL(a1, 12)(a1, *(uint64_u *)(v12->f0xc60_64 + ((uint64_t)v14 << 3)), v13, 2319);
                rbp = v10;
            }
            v15 = sub_144e890b0(*(uint32_u *)(v9 + 132));
            sub_1455b5d70(local_50, *(uint32_u *)(v9 + 172), *(uint8_t *)(v9 + 229), 0.0f);
            VCALL(a1, 14)(a1, *(uint32_u *)local_50, *(uint32_u *)&local_50[4], *(uint32_u *)&local_50[8], *(uint32_u *)&local_50[12]);
            VCALL(a1, 44)(a1, (uint32_t)v15, 1, 1);
            v16 = v9 + 236;
            *(uint8_t *)v16 = *(uint8_t *)v16 | 2;
            rdi = v9;
        continue_b12:
            v8 = v8 + 2;
        } while ((uint64_t)v5 << 1 != v8);
    }
    VCALL(a1, 54)(a1, *(uint64_u *)&g_147c177f0, 1);
    VCALL(a1, 64)(a1, *(uint64_u *)&g_147c177e0, 5);
    v17 = *(uint32_u *)&g_147c17744;
    if (v17 != 0) {
        v18 = *(ptr_u *)&g_147c17738;
        v19 = *(ptr_u *)&g_147c17748;
        v20 = 0;
        rbp = (rbp & 0xffffffffffff0000) | 0xffff;
        do {
            rdi = (uint64_t)*(uint16_u *)(v19 + v20) * 240;
            v21 = (uint64_t)v18 + rdi;
            if ((*(uint8_t *)(v21 + 235) & 8) == 0) goto continue_b19;
            v22 = *(uint16_u *)(v21 + 210);
            if (v22 != (uint16_t)rbp) {
                v23 = (struct s_142bd6520_37 *)sub_142bd7640(v22);
                v24 = (struct s_142bd6520_38 *)v23->f0x0_64;
                v25 = (void *)v24->f0xc68_64;
                v26 = *(uint8_t *)(v24->f0xc70_64 + (uint64_t)((*(uint32_u *)(v25 + ((uint64_t)v23->f0xd_8 << 2)) >> 15) & 0x1ff) * 24 + 5);
                VCALL(a1, 12)(a1, *(uint64_u *)(v24->f0xc60_64 + ((uint64_t)v26 << 3)), v25, 2319);
                rbp = v22;
            }
            v27 = sub_144e890b0(*(uint32_u *)(v21 + 132));
            sub_1455b5d70(local_50, *(uint32_u *)(v21 + 172), *(uint8_t *)(v21 + 229), 0.0f);
            VCALL(a1, 14)(a1, *(uint32_u *)local_50, *(uint32_u *)&local_50[4], *(uint32_u *)&local_50[8], *(uint32_u *)&local_50[12]);
            VCALL(a1, 44)(a1, (uint32_t)v27, 1, 1);
            rdi = v21;
        continue_b19:
            v20 = v20 + 2;
        } while ((uint64_t)v17 << 1 != v20);
    }
    VCALL(a1, 64)(a1, *(uint64_u *)&g_147c177e0, 5);
    v28 = *(uint32_u *)&g_147c17744;
    if (v28 != 0) {
        v29 = *(ptr_u *)&g_147c17738;
        v30 = *(ptr_u *)&g_147c17748;
        v31 = 0;
        rbp = (rbp & 0xffffffffffff0000) | 0xffff;
        do {
            rdi = (uint64_t)*(uint16_u *)(v30 + v31) * 240;
            v32 = (uint64_t)v29 + rdi;
            if ((*(uint8_t *)(v32 + 235) & 2) == 0) goto continue_b26;
            v33 = *(uint16_u *)(v32 + 210);
            if (v33 != (uint16_t)rbp) {
                v34 = (struct s_142bd6520_39 *)sub_142bd7640(v33);
                v35 = (struct s_142bd6520_40 *)v34->f0x0_64;
                v36 = (void *)v35->f0xc68_64;
                v37 = *(uint8_t *)(v35->f0xc70_64 + (uint64_t)((*(uint32_u *)(v36 + ((uint64_t)v34->f0x8_8 << 2)) >> 15) & 0x1ff) * 24 + 5);
                VCALL(a1, 12)(a1, *(uint64_u *)(v35->f0xc60_64 + ((uint64_t)v37 << 3)), v36, 2319);
                rbp = v33;
            }
            v38 = sub_144e890b0(*(uint32_u *)(v32 + 132));
            sub_1455b5d70(local_50, *(uint32_u *)(v32 + 172), *(uint8_t *)(v32 + 229), 0.0f);
            VCALL(a1, 14)(a1, *(uint32_u *)local_50, *(uint32_u *)&local_50[4], *(uint32_u *)&local_50[8], *(uint32_u *)&local_50[12]);
            VCALL(a1, 44)(a1, (uint32_t)v38, 1, 1);
            v39 = v32 + 236;
            *(uint8_t *)v39 = *(uint8_t *)v39 | 2;
            rdi = v32;
        continue_b26:
            v31 = v31 + 2;
        } while ((uint64_t)v28 << 1 != v31);
        v40 = *(uint32_u *)&g_147c17744;
        if (v40 != 0) {
            v41 = *(ptr_u *)&g_147c17738;
            v42 = *(ptr_u *)&g_147c17748;
            v43 = 0;
            rbp = (rbp & 0xffffffffffff0000) | 0xffff;
            do {
                rdi = (uint64_t)*(uint16_u *)(v42 + v43) * 240;
                v44 = (uint64_t)v41 + rdi;
                if ((*(uint8_t *)(v44 + 235) & 4) == 0) goto continue_b33;
                v45 = *(uint16_u *)(v44 + 210);
                if (v45 != (uint16_t)rbp) {
                    v46 = (struct s_142bd6520_41 *)sub_142bd7640(v45);
                    v47 = (struct s_142bd6520_42 *)v46->f0x0_64;
                    v48 = (void *)v47->f0xc68_64;
                    v49 = *(uint8_t *)(v47->f0xc70_64 + (uint64_t)((*(uint32_u *)(v48 + ((uint64_t)v46->f0x9_8 << 2)) >> 15) & 0x1ff) * 24 + 5);
                    VCALL(a1, 12)(a1, *(uint64_u *)(v47->f0xc60_64 + ((uint64_t)v49 << 3)), v48, 2319);
                    rbp = v45;
                }
                v50 = *(uint32_u *)(v44 + 132) / *(uint8_t *)(v44 + 215);
                v51 = sub_1455b5df0(v50);
                sub_1455b5d70(local_50, *(uint32_u *)(v44 + 172), *(uint8_t *)(v44 + 229), 0.0f);
                VCALL(a1, 14)(a1, *(uint32_u *)local_50, *(uint32_u *)&local_50[4], *(uint32_u *)&local_50[8], *(uint32_u *)&local_50[12]);
                VCALL(a1, 44)(a1, (uint32_t)v51, 1, 1);
                v52 = v44 + 236;
                *(uint8_t *)v52 = *(uint8_t *)v52 | 2;
                rdi = v44;
            continue_b33:
                v43 = v43 + 2;
            } while ((uint64_t)v40 << 1 != v43);
            v53 = *(uint32_u *)&g_147c17744;
            if (v53 != 0) {
                v54 = *(ptr_u *)&g_147c17738;
                v55 = *(ptr_u *)&g_147c17748;
                v56 = 0;
                rbp = (rbp & 0xffffffffffff0000) | 0xffff;
                do {
                    rdi = (uint64_t)*(uint16_u *)(v55 + v56) * 240;
                    v57 = (uint64_t)v54 + rdi;
                    if ((*(uint8_t *)(v57 + 235) & 0x18) != 8) goto continue_b40;
                    v58 = *(uint16_u *)(v57 + 210);
                    if (v58 != (uint16_t)rbp) {
                        v59 = (struct s_142bd6520_43 *)sub_142bd7640(v58);
                        v60 = (struct s_142bd6520_44 *)v59->f0x0_64;
                        v61 = (void *)v60->f0xc68_64;
                        v62 = *(uint8_t *)(v60->f0xc70_64 + (uint64_t)((*(uint32_u *)(v61 + ((uint64_t)v59->f0xe_8 << 2)) >> 15) & 0x1ff) * 24 + 5);
                        VCALL(a1, 12)(a1, *(uint64_u *)(v60->f0xc60_64 + ((uint64_t)v62 << 3)), v61, 2319);
                        rbp = v58;
                    }
                    v63 = ((uint32_t)*(uint16_u *)(v57 + 196) + 7) >> 3;
                    sub_1455b5d70(local_50, *(uint32_u *)(v57 + 172), *(uint8_t *)(v57 + 229), 0.0f);
                    VCALL(a1, 14)(a1, *(uint32_u *)local_50, *(uint32_u *)&local_50[4], *(uint32_u *)&local_50[8], *(uint32_u *)&local_50[12]);
                    VCALL(a1, 44)(a1, v63, 1, 1);
                    rdi = v57;
                continue_b40:
                    v56 = v56 + 2;
                } while ((uint64_t)v53 << 1 != v56);
            }
        }
    }
    if (*(uint8_t *)&g_147c178e0 != 0) {
        v64 = *(uint32_u *)&g_147c17744;
        if (v64 != 0) {
            v65 = *(ptr_u *)&g_147c17738;
            v66 = *(ptr_u *)&g_147c17748;
            v67 = 0;
            v68 = 0xffff;
            do {
                rbp = (uint64_t)*(uint16_u *)(v66 + v67) * 240;
                v69 = (uint64_t)v65 + rbp;
                if ((~*(uint8_t *)(v69 + 235) & 0x18) != 0) goto continue_b48;
                v70 = *(uint16_u *)(v69 + 210);
                if (v70 != v68) {
                    v71 = (struct s_142bd6520_45 *)sub_142bd7640(v70);
                    v72 = (struct s_142bd6520_46 *)v71->f0x0_64;
                    v73 = (void *)v72->f0xc68_64;
                    v74 = *(uint8_t *)(v72->f0xc70_64 + (uint64_t)((*(uint32_u *)(v73 + ((uint64_t)v71->f0xf_8 << 2)) >> 15) & 0x1ff) * 24 + 5);
                    VCALL(a1, 12)(a1, *(uint64_u *)(v72->f0xc60_64 + ((uint64_t)v74 << 3)), v73, 2319);
                    v68 = v70;
                }
                sub_1455b5d70(local_50, *(uint32_u *)(v69 + 172), *(uint8_t *)(v69 + 229), 0.0f);
                VCALL(a1, 14)(a1, *(uint32_u *)local_50, *(uint32_u *)&local_50[4], *(uint32_u *)&local_50[8], *(uint32_u *)&local_50[12]);
                VCALL(a1, 44)(a1, *(uint16_u *)(v69 + 196), 1, 1);
                rbp = v69;
            continue_b48:
                v67 = v67 + 2;
            } while ((uint64_t)v64 << 1 != v67);
        }
    }
    VCALL(a1, 64)(a1, *(uint64_u *)&g_147c177e0, 5);
    v75 = *(uint32_u *)&g_147c17744;
    if (v75 != 0) {
        v76 = *(ptr_u *)&g_147c17738;
        v77 = *(ptr_u *)&g_147c17748;
        v78 = 0;
        rbp = (rbp & 0xffffffffffff0000) | 0xffff;
        do {
            v79 = v76 + (uint64_t)*(uint16_u *)(v77 + v78) * 240;
            if ((*(uint8_t *)(v79 + 235) & 0x20) == 0) goto continue_b55;
            v80 = *(uint16_u *)(v79 + 210);
            if (v80 != (uint16_t)rbp) {
                v81 = (struct s_142bd6520_47 *)sub_142bd7640(v80);
                v82 = (struct s_142bd6520_48 *)v81->f0x0_64;
                v83 = (void *)v82->f0xc68_64;
                v84 = *(uint8_t *)(v82->f0xc70_64 + (uint64_t)((*(uint32_u *)(v83 + ((uint64_t)v81->f0x10_8 << 2)) >> 15) & 0x1ff) * 24 + 5);
                VCALL(a1, 12)(a1, *(uint64_u *)(v82->f0xc60_64 + ((uint64_t)v84 << 3)), v83, 2319);
                rbp = v80;
            }
            v85 = sub_144e890b0(*(uint32_u *)(v79 + 132));
            sub_1455b5d70(local_50, *(uint32_u *)(v79 + 172), *(uint8_t *)(v79 + 229), 0.0f);
            VCALL(a1, 14)(a1, *(uint32_u *)local_50, *(uint32_u *)&local_50[4], *(uint32_u *)&local_50[8], *(uint32_u *)&local_50[12]);
            VCALL(a1, 44)(a1, (uint32_t)v85, 1, 1);
        continue_b55:
            v78 = v78 + 2;
        } while ((uint64_t)v75 << 1 != v78);
        v86 = *(uint32_u *)&g_147c17744;
        if (v86 != 0) {
            v87 = *(ptr_u *)&g_147c17738;
            v88 = *(ptr_u *)&g_147c17748;
            v89 = 0;
            rbp = (rbp & 0xffffffffffff0000) | 0xffff;
            do {
                v90 = v87 + (uint64_t)*(uint16_u *)(v88 + v89) * 240;
                if ((*(uint8_t *)(v90 + 235) & 0x40) == 0) goto continue_b62;
                v91 = *(uint16_u *)(v90 + 210);
                if (v91 != (uint16_t)rbp) {
                    v92 = (struct s_142bd6520_49 *)sub_142bd7640(v91);
                    v93 = (struct s_142bd6520_50 *)v92->f0x0_64;
                    v94 = (void *)v93->f0xc68_64;
                    v95 = *(uint8_t *)(v93->f0xc70_64 + (uint64_t)((*(uint32_u *)(v94 + ((uint64_t)v92->f0xb_8 << 2)) >> 15) & 0x1ff) * 24 + 5);
                    VCALL(a1, 12)(a1, *(uint64_u *)(v93->f0xc60_64 + ((uint64_t)v95 << 3)), v94, 2319);
                    rbp = v91;
                }
                v96 = sub_144e890b0(*(uint32_u *)(v90 + 132));
                sub_1455b5d70(local_50, *(uint32_u *)(v90 + 172), *(uint8_t *)(v90 + 229), 0.0f);
                VCALL(a1, 14)(a1, *(uint32_u *)local_50, *(uint32_u *)&local_50[4], *(uint32_u *)&local_50[8], *(uint32_u *)&local_50[12]);
                VCALL(a1, 44)(a1, (uint32_t)v96, 1, 1);
            continue_b62:
                v89 = v89 + 2;
            } while ((uint64_t)v86 << 1 != v89);
        }
    }
    VCALL(a1, 64)(a1, *(uint64_u *)&g_147c177e0, 5);
    v97 = *(uint32_u *)&g_147c17744;
    if (v97 == 0) {
        return;
    }
    v98 = *(ptr_u *)&g_147c17738;
    v99 = *(ptr_u *)&g_147c17748;
    v100 = 0;
    v101 = 0xffff;
    do {
        v102 = v98 + (uint64_t)*(uint16_u *)(v99 + v100) * 240;
        if ((*(uint8_t *)(v102 + 235) & 0x40) == 0) goto continue_b69;
        v103 = *(uint16_u *)(v102 + 210);
        if (v103 != v101) {
            v104 = (struct s_142bd6520_51 *)sub_142bd7640(v103);
            v105 = (struct s_142bd6520_52 *)v104->f0x0_64;
            v106 = (void *)v105->f0xc68_64;
            v107 = *(uint8_t *)(v105->f0xc70_64 + (uint64_t)((*(uint32_u *)(v106 + ((uint64_t)v104->f0xc_8 << 2)) >> 15) & 0x1ff) * 24 + 5);
            VCALL(a1, 12)(a1, *(uint64_u *)(v105->f0xc60_64 + ((uint64_t)v107 << 3)), v106, 2319);
            v101 = v103;
        }
        v108 = sub_144e890b0(*(uint32_u *)(v102 + 132));
        sub_1455b5d70(local_50, *(uint32_u *)(v102 + 172), *(uint8_t *)(v102 + 229), 0.0f);
        VCALL(a1, 14)(a1, *(uint32_u *)local_50, *(uint32_u *)&local_50[4], *(uint32_u *)&local_50[8], *(uint32_u *)&local_50[12]);
        VCALL(a1, 44)(a1, (uint32_t)v108, 1, 1);
    continue_b69:
        v100 = v100 + 2;
    } while ((uint64_t)v97 << 1 != v100);
    return;
}

void sub_142bd6fd0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v11, v12, v13;
    void *v2, *v5, *v6, *v7, *v9, *v10, *v14, *v15, *v16, *v17, *v19, *v21, *v22, *v24, *v26, *v27, *v29,
        *v31, *v36, *v38, *v40, *v44, *v48, *v53, *v54, *v56, *v57, *v58, *v60, *v62, *v66, *v69, *v72,
        *v74;
    int64_t v3, v4, v8;
    uint32_t v18, v20, v23, v25, v30, v32, v33, v34, v39, v41, v42, v43, v63, v64, v65, v68, v71, v73;
    uint16_t v28, v35, v37, v45, v46, v47, v49, v50, v51, v52, v55, v61, v70;
    uint8_t v59, v67;
    uint16_t local_64;
    uint8_t local_62[34];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 65) {
        v2 = a2;
        do {
            if ((int64_t)a3 < 1) {
                v3 = (v1 >> 2) - 1;
                for (;;) {
                    local_64 = *(uint16_u *)(a1 + (v3 << 1));
                    sub_142bd7740(a1, v3, v1 >> 1, &local_64);
                    if ((uint64_t)(v3 + 1) > 1) {
                        v3 = v3 - 1;
                    } else {
                        break;
                    }
                }
                v4 = (uint64_t)a2 - (uint64_t)a1;
                if (v4 < 3) {
                    return;
                }
                v5 = a2 - 2;
                for (;;) {
                    v4 = v4 - 2;
                    *(uint16_u *)local_62 = *(uint16_u *)v5;
                    *(uint16_u *)v5 = *(uint16_u *)a1;
                    sub_142bd7740(a1, 0, v4 >> 1, local_62);
                    if (v4 <= 2) {
                        return;
                    }
                    v5 = v5 - 2;
                }
            }
            v6 = a2 - 2;
            *(ptr_u *)&local_62[26] = v2;
            v7 = a1 + (v1 >> 2 << 1);
            v8 = (int64_t)((uint64_t)v6 - (uint64_t)a1) >> 1;
            if (v8 < 41) {
                v9 = a1;
                v10 = v6;
            } else {
                *(uint64_u *)&local_62[18] = a3;
                v11 = (uint64_t)(v8 + 1) >> 3;
                v12 = v11 << 2;
                v13 = v11 << 1;
                v14 = a1 + v13;
                *(uint64_u *)&local_62[2] = v12;
                *(ptr_u *)&local_62[10] = v14;
                sub_142bd7900(a1, v14, a1 + v12);
                sub_142bd7900(v7 - v13, v7, v7 + v13);
                v10 = v6 - v13;
                a3 = *(uint64_u *)&local_62[18];
                sub_142bd7900(v6 - *(uint64_u *)&local_62[2], v10, v6);
                v9 = *(ptr_u *)&local_62[10];
            }
            sub_142bd7900(v9, v7, v10);
            v15 = *(ptr_u *)&g_147c17738;
            v2 = v7;
            while ((uint64_t)v2 > (uint64_t)a1) {
                v16 = v2 - 2;
                v17 = v15 + (uint64_t)*(uint16_u *)v16 * 240;
                v18 = *(uint32_u *)(v17 + 132);
                v19 = v15 + (uint64_t)*(uint16_u *)v2 * 240;
                v20 = *(uint32_u *)(v19 + 132);
                if (((v20 > 0xfffffe ? 0xffffff : v20) | ((((uint32_t)*(uint8_t *)(v19 + 235) & 0x10) << 20) | ((uint32_t)*(uint16_u *)(v19 + 210) << 25))) != ((v18 > 0xfffffe ? 0xffffff : v18) | ((((uint32_t)*(uint8_t *)(v17 + 235) & 0x10) << 20) | ((uint32_t)*(uint16_u *)(v17 + 210) << 25)))) break;
                v2 = v16;
            }
            v21 = v7 + 2;
            while ((uint64_t)v21 < (uint64_t)a2) {
                v22 = v15 + (uint64_t)*(uint16_u *)v21 * 240;
                v23 = *(uint32_u *)(v22 + 132);
                v24 = v15 + (uint64_t)*(uint16_u *)v2 * 240;
                v25 = *(uint32_u *)(v24 + 132);
                if (((v25 > 0xfffffe ? 0xffffff : v25) | ((((uint32_t)*(uint8_t *)(v24 + 235) & 0x10) << 20) | ((uint32_t)*(uint16_u *)(v24 + 210) << 25))) != ((v23 > 0xfffffe ? 0xffffff : v23) | ((((uint32_t)*(uint8_t *)(v22 + 235) & 0x10) << 20) | ((uint32_t)*(uint16_u *)(v22 + 210) << 25)))) break;
                v21 = v21 + 2;
            }
            v26 = v21;
            v27 = v2;
            for (;;) {
                if ((uint64_t)v21 < (uint64_t)a2) {
                    v28 = *(uint16_u *)v21;
                    v29 = v15 + (uint64_t)*(uint16_u *)v2 * 240;
                    v30 = *(uint32_u *)(v29 + 132);
                    v31 = v15 + (uint64_t)v28 * 240;
                    v32 = *(uint32_u *)(v31 + 132);
                    v33 = (v30 > 0xfffffe ? 0xffffff : v30) | ((((uint32_t)*(uint8_t *)(v29 + 235) & 0x10) << 20) | ((uint32_t)*(uint16_u *)(v29 + 210) << 25));
                    v34 = (v32 > 0xfffffe ? 0xffffff : v32) | ((((uint32_t)*(uint8_t *)(v31 + 235) & 0x10) << 20) | ((uint32_t)*(uint16_u *)(v31 + 210) << 25));
                    if (v33 <= v34) {
                        if (v33 < v34) goto L_b20;
                        if (v21 != v26) {
                            v35 = *(uint16_u *)v26;
                            *(uint16_u *)v26 = v28;
                            *(uint16_u *)v21 = v35;
                        }
                        v26 = v26 + 2;
                    }
                    v21 = v21 + 2;
                    continue;
                }
            L_b20:
                if ((uint64_t)v27 <= (uint64_t)a1) {
                    v36 = v27;
                } else {
                    do {
                        v36 = v27 - 2;
                        v37 = *(uint16_u *)v36;
                        v38 = v15 + (uint64_t)v37 * 240;
                        v39 = *(uint32_u *)(v38 + 132);
                        v40 = v15 + (uint64_t)*(uint16_u *)v2 * 240;
                        v41 = (v39 > 0xfffffe ? 0xffffff : v39) | ((((uint32_t)*(uint8_t *)(v38 + 235) & 0x10) << 20) | ((uint32_t)*(uint16_u *)(v38 + 210) << 25));
                        v42 = *(uint32_u *)(v40 + 132);
                        v43 = (v42 > 0xfffffe ? 0xffffff : v42) | ((((uint32_t)*(uint8_t *)(v40 + 235) & 0x10) << 20) | ((uint32_t)*(uint16_u *)(v40 + 210) << 25));
                        if (v41 <= v43) {
                            if (v41 < v43) {
                                v36 = v27;
                                goto L_b30;
                            }
                            v44 = v2 - 2;
                            if (v27 == v2) {
                                v2 = v44;
                            } else {
                                v45 = *(uint16_u *)v44;
                                *(uint16_u *)v44 = v37;
                                *(uint16_u *)v36 = v45;
                                v2 = v44;
                            }
                        }
                        v27 = v36;
                    } while ((uint64_t)v27 > (uint64_t)a1);
                }
            L_b30:
                if (v21 == a2 && v36 == a1) break;
                if (v36 == a1) {
                    v46 = *(uint16_u *)v2;
                    if (v26 == v21) {
                        v47 = v46;
                    } else {
                        *(uint16_u *)v2 = *(uint16_u *)v26;
                        *(uint16_u *)v26 = v46;
                        v47 = *(uint16_u *)v2;
                    }
                    *(uint16_u *)v2 = *(uint16_u *)v21;
                    *(uint16_u *)v21 = v47;
                    v21 = v21 + 2;
                    v2 = v2 + 2;
                    v26 = v26 + 2;
                    v27 = v36;
                } else {
                    v27 = v36 - 2;
                    if (v21 == a2) {
                        v48 = v2 - 2;
                        v49 = *(uint16_u *)v48;
                        if (v36 == v2) {
                            v50 = v49;
                        } else {
                            v51 = *(uint16_u *)v27;
                            *(uint16_u *)v27 = v49;
                            *(uint16_u *)v48 = v51;
                            v50 = v51;
                        }
                        v26 = v26 - 2;
                        *(uint16_u *)v48 = *(uint16_u *)v26;
                        *(uint16_u *)v26 = v50;
                        v2 = v48;
                    } else {
                        v52 = *(uint16_u *)v21;
                        *(uint16_u *)v21 = *(uint16_u *)v27;
                        *(uint16_u *)v27 = v52;
                        v21 = v21 + 2;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v2 - (uint64_t)a1) >= (int64_t)(*(uint64_u *)&local_62[26] - (uint64_t)v26)) {
                sub_142bd6fd0(v26, a2, a3);
                a2 = v2;
                v26 = a1;
            } else {
                sub_142bd6fd0(a1, v2, a3);
                v2 = a2;
                a1 = v26;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 64);
        a1 = v26;
    }
    if (a1 == a2) {
        return;
    }
    v53 = a1 + 2;
    if (v53 == a2) {
        return;
    }
    v54 = a1;
    do {
        v55 = *(uint16_u *)(v54 + 2);
        v56 = *(ptr_u *)&g_147c17738;
        v57 = v56 + (uint64_t)v55 * 240;
        v58 = v57 + 235;
        v59 = *(uint8_t *)v58;
        v60 = v57 + 210;
        v61 = *(uint16_u *)v60;
        v62 = v56 + (uint64_t)*(uint16_u *)a1 * 240;
        v63 = *(uint32_u *)(v62 + 132);
        v64 = *(uint32_u *)(v57 + 132);
        v65 = v64 > 0xfffffe ? 0xffffff : v64;
        if (((((uint32_t)v59 & 0x10) << 20) | ((uint32_t)v61 << 25) | v65) <= ((v63 > 0xfffffe ? 0xffffff : v63) | ((((uint32_t)*(uint8_t *)(v62 + 235) & 0x10) << 20) | ((uint32_t)*(uint16_u *)(v62 + 210) << 25)))) {
            v66 = v53;
            v67 = v59;
            v68 = v61;
            for (;;) {
                v69 = v66 - 2;
                v70 = *(uint16_u *)v69;
                v71 = ((uint32_t)((v67 >> 4) & 1) << 24) | (v68 << 25) | v65;
                v72 = v56 + (uint64_t)v70 * 240;
                v73 = *(uint32_u *)(v72 + 132);
                if (v71 <= ((v73 > 0xfffffe ? 0xffffff : v73) | ((((uint32_t)*(uint8_t *)(v72 + 235) & 0x10) << 20) | ((uint32_t)*(uint16_u *)(v72 + 210) << 25)))) break;
                *(uint16_u *)v66 = v70;
                v66 = v69;
                v67 = *(uint8_t *)v58;
                v68 = *(uint16_u *)v60;
            }
        } else {
            sub_14503ae80(a1, v53, v54 + 4);
            v66 = a1;
        }
        *(uint16_u *)v66 = v55;
        v74 = v53 + 2;
        v54 = v53;
        v53 = v74;
    } while (v53 != a2);
    return;
}

void *sub_142bd7640(uint32_t a1)
{
    uint32_t v1, v2, v4, v5, v6, v7, v9, v10, v13, v14, v15, v17;
    void *v3, *v11;
    uint128_t v8, v12;
    bool v16;

    v1 = *(uint32_u *)&g_147c17838;
    if (v1 == 0) {
        v2 = 0xffffffff;
        v3 = *(ptr_u *)&g_147c17840;
    } else {
        v4 = a1 + 1;
        v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = (v6 >> 16) ^ v6;
        v3 = *(ptr_u *)&g_147c17840;
        v8 = (uint8_t)v7 & 0x7f;
        v9 = v7 >> 7;
        for (;;) {
            v10 = v9 & (v1 - 1);
            v11 = v3 + (uint64_t)v10 * 528;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(v11 + 16 + (v15 << 5)) == v4) {
                        v2 = v15 | (v10 << 4);
                        v16 = v2 == -1;
                        return (void *)(v16 ? 0 : (v16 ? 0 : ((v2 & 0xf) << 5) + ((uint64_t)(v2 >> 4) * 528 + (uint64_t)v3) + 16) + 8);
                    }
                    v17 = (v14 - 1) & v14;
                    v14 = v17;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
                v2 = 0xffffffff;
                break;
            }
            v9 = v10 + 1;
        }
    }
    v16 = v2 == -1;
    return (void *)(v16 ? 0 : (v16 ? 0 : ((v2 & 0xf) << 5) + ((uint64_t)(v2 >> 4) * 528 + (uint64_t)v3) + 16) + 8);
}

void sub_142bd7740(void *a1, int64_t a2, uint64_t a3, void *a4)
{
    int64_t v1, v2, v3, v5, v13, v15;
    void *v4, *v6, *v7, *v10, *v14, *v17, *v18;
    uint32_t v8, v9, v11, v12, v19, v20;
    uint16_t v16;

    v1 = a3 - 1;
    v2 = v1 >> 1;
    if (v2 <= a2) {
        v3 = a2;
    } else {
        v4 = *(ptr_u *)&g_147c17738;
        v5 = a2;
        do {
            v6 = a1 + (v5 << 2);
            v7 = v4 + (uint64_t)*(uint16_u *)(v6 + 4) * 240;
            v8 = *(uint32_u *)(v7 + 132);
            if (v8 < 0xffffff) {
                v9 = v8;
            } else {
                v9 = 0xffffff;
            }
            v10 = v4 + (uint64_t)*(uint16_u *)(v6 + 2) * 240;
            v11 = *(uint32_u *)(v10 + 132);
            if (v11 < 0xffffff) {
                v12 = v11;
            } else {
                v12 = 0xffffff;
            }
            if (((((uint32_t)*(uint8_t *)(v7 + 235) & 0x10) << 20) | ((uint32_t)*(uint16_u *)(v7 + 210) << 25) | v9) > ((((uint32_t)*(uint8_t *)(v10 + 235) & 0x10) << 20) | ((uint32_t)*(uint16_u *)(v10 + 210) << 25) | v12)) {
                v3 = (v5 << 1) + 1;
            } else {
                v3 = (v5 << 1) + 2;
            }
            *(uint16_u *)(a1 + (v5 << 1)) = *(uint16_u *)(a1 + (v3 << 1));
            v5 = v3;
        } while (v5 < v2);
    }
    if (((uint8_t)a3 & 1) == 0 && v3 == v2) {
        *(uint16_u *)(a1 + (v2 << 1)) = *(uint16_u *)(a1 + (a3 << 1) - 2);
        v3 = v1;
    }
    if (v3 <= a2) {
        v13 = v3;
        *(uint16_u *)(a1 + (v13 << 1)) = *(uint16_u *)a4;
        return;
    }
    v14 = *(ptr_u *)&g_147c17738;
    do {
        v15 = v3 - 1;
        v16 = *(uint16_u *)(a1 + ((uint64_t)v15 & 0xfffffffffffffffe));
        v17 = v14 + (uint64_t)*(uint16_u *)a4 * 240;
        v18 = v14 + (uint64_t)v16 * 240;
        v19 = *(uint32_u *)(v18 + 132);
        v20 = *(uint32_u *)(v17 + 132);
        if (((v19 > 0xfffffe ? 0xffffff : v19) | ((((uint32_t)*(uint8_t *)(v18 + 235) & 0x10) << 20) | ((uint32_t)*(uint16_u *)(v18 + 210) << 25))) <= ((v20 > 0xfffffe ? 0xffffff : v20) | ((((uint32_t)*(uint8_t *)(v17 + 235) & 0x10) << 20) | ((uint32_t)*(uint16_u *)(v17 + 210) << 25)))) {
            v13 = v3;
            *(uint16_u *)(a1 + (v13 << 1)) = *(uint16_u *)a4;
            return;
        }
        v13 = v15 >> 1;
        *(uint16_u *)(a1 + (v3 << 1)) = v16;
        v3 = v13;
    } while (v3 > a2);
    *(uint16_u *)(a1 + (v13 << 1)) = *(uint16_u *)a4;
    return;
}

void sub_142bd7900(void *a1, void *a2, void *a3)
{
    uint16_t v1, v3, v13, v19;
    void *v2, *v4, *v5, *v11, *v14, *v15, *v16, *v20;
    uint32_t v6, v7, v8, v9, v12, v17, v18, v21;
    uint64_t v10;

    v1 = *(uint16_u *)a2;
    v2 = *(ptr_u *)&g_147c17738;
    v3 = *(uint16_u *)a1;
    v4 = v2 + (uint64_t)v1 * 240;
    v5 = v2 + (uint64_t)v3 * 240;
    v6 = *(uint32_u *)(v4 + 132);
    v7 = (v6 > 0xfffffe ? 0xffffff : v6) | ((((uint32_t)*(uint8_t *)(v4 + 235) & 0x10) << 20) | ((uint32_t)*(uint16_u *)(v4 + 210) << 25));
    v8 = *(uint32_u *)(v5 + 132);
    if (v7 <= ((v8 > 0xfffffe ? 0xffffff : v8) | ((((uint32_t)*(uint8_t *)(v5 + 235) & 0x10) << 20) | ((uint32_t)*(uint16_u *)(v5 + 210) << 25)))) {
        v9 = v7;
        v10 = v1;
    } else {
        *(uint16_u *)a2 = v3;
        *(uint16_u *)a1 = v1;
        v10 = *(uint16_u *)a2;
        v11 = v2 + v10 * 240;
        v12 = *(uint32_u *)(v11 + 132);
        v9 = (v12 > 0xfffffe ? 0xffffff : v12) | ((((uint32_t)*(uint8_t *)(v11 + 235) & 0x10) << 20) | ((uint32_t)*(uint16_u *)(v11 + 210) << 25));
    }
    v13 = *(uint16_u *)a3;
    v14 = v2 + (uint64_t)v13 * 240;
    v15 = v14 + 235;
    v16 = v14 + 210;
    v17 = *(uint32_u *)(v14 + 132);
    v18 = v17 < 0xffffff ? v17 : 0xffffff;
    if (((((uint32_t)*(uint8_t *)v15 & 0x10) << 20) | ((uint32_t)*(uint16_u *)v16 << 25) | v18) > v9) {
        *(uint16_u *)a3 = v10;
        *(uint16_u *)a2 = v13;
        v19 = *(uint16_u *)a1;
        v20 = v2 + (uint64_t)v19 * 240;
        v21 = *(uint32_u *)(v20 + 132);
        if (((((uint32_t)*(uint8_t *)v15 & 0x10) << 20) | ((uint32_t)*(uint16_u *)v16 << 25) | v18) > ((v21 < 0xffffff ? v21 : 0xffffff) | ((((uint32_t)*(uint8_t *)(v20 + 235) & 0x10) << 20) | ((uint32_t)*(uint16_u *)(v20 + 210) << 25)))) {
            *(uint16_u *)a2 = v19;
            *(uint16_u *)a1 = v13;
        }
    }
    return;
}

void sub_142bd7a90(void *a1)
{
    void *rdi;
    void *rbp;
    uint64_t rbx;
    uint8_t v1, v9, v10, v15, v24, v26, v30, v41, v43, v47, v57, v59, v63;
    uint64_t v2, v6, v21, v36, v38, v54;
    uint32_t v3, v4, v17, v20, v34, v37, v50, v53, v66;
    void *v5, *v7, *v8, *v14, *v18, *v19, *v22, *v23, *v29, *v35, *v39, *v40, *v46, *v51, *v52, *v55,
        *v56, *v62;
    uint16_t v11, v25, v42, v58;
    struct s_142bd7a90_32 *v12;
    struct s_142bd7a90_33 *v13;
    int32_t v16, v33;
    struct s_142bd7a90_34 *v27;
    struct s_142bd7a90_35 *v28;
    float v31, v32, v48, v49, v64, v65;
    struct s_142bd7a90_36 *v44;
    struct s_142bd7a90_37 *v45;
    struct s_142bd7a90_38 *v60;
    struct s_142bd7a90_39 *v61;
    uint16_t local_92;
    uint8_t local_90[24];

    if (*(uint32_u *)&g_147c17598 == 0) {
        return;
    }
    if (*(uint8_t *)&g_147c178d9 != 1) {
        return;
    }
    v1 = *(uint8_t *)&g_147c178db;
    *(uint8_t *)&g_147c178db = v1 < 120 ? (uint32_t)v1 : 120;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        *(uint64_u *)&local_90[16] = v2;
        VCALL(a1, 64)(a1, *(uint64_u *)&g_147c177e0, 5);
        v3 = *(uint64_u *)&local_90[16];
        v4 = *(uint32_u *)&g_147c17744;
        if (v4 != 0) {
            rdi = *(ptr_u *)&g_147c17738;
            v5 = *(ptr_u *)&g_147c17748;
            local_92 = 0xffff;
            v6 = 0;
            do {
                v7 = rdi + (uint64_t)*(uint16_u *)(v5 + v6) * 240;
                v8 = v7 + 229;
                v9 = *(uint8_t *)v8;
                v10 = v9;
                if (((v3 < v9) & *(uint8_t *)(v7 + 232)) != 1) {
                    rbx = v10;
                    goto continue_b10;
                }
                v11 = *(uint16_u *)(v7 + 210);
                if (v11 != local_92) {
                    v12 = (struct s_142bd7a90_32 *)sub_142bd7640(v11);
                    v13 = (struct s_142bd7a90_33 *)v12->f0x0_64;
                    v14 = (void *)v13->f0xc68_64;
                    v15 = *(uint8_t *)(v13->f0xc70_64 + (uint64_t)((*(uint32_u *)(v14 + ((uint64_t)v12->f0xa_8 << 2)) >> 15) & 0x1ff) * 24 + 5);
                    VCALL(a1, 12)(a1, *(uint64_u *)(v13->f0xc60_64 + ((uint64_t)v15 << 3)), v14, 2319);
                    v10 = *(uint8_t *)v8;
                    local_92 = v11;
                }
                rbp = (void *)(uint64_t)(uint32_t)sub_144e890b0(*(uint32_u *)(v7 + 132));
                sub_1455b5d70(local_90, *(uint32_u *)(v7 + 172), v10, 0.0f);
                VCALL(a1, 14)(a1, *(uint32_u *)local_90, *(uint32_u *)&local_90[4], *(uint32_u *)&local_90[8], *(uint32_u *)&local_90[12]);
                VCALL(a1, 44)(a1, rbp, 1, 1);
                rbx = v10;
                v3 = *(uint64_u *)&local_90[16];
            continue_b10:
                v6 = v6 + 2;
            } while ((uint64_t)v4 << 1 != v6);
        }
        VCALL(a1, 64)(a1, *(uint64_u *)&g_147c177e0, 5);
        v16 = *(uint64_u *)&local_90[16];
        v17 = *(uint32_u *)&g_147c17744;
        if (v17 != 0) {
            v18 = *(ptr_u *)&g_147c17738;
            v19 = *(ptr_u *)&g_147c17748;
            local_92 = 0xffff;
            rdi = NULL;
            v20 = v16;
            do {
                v21 = *(uint16_u *)(v19 + (uint64_t)rdi);
                v22 = v18 + v21 * 240;
                v23 = v22 + 229;
                v24 = *(uint8_t *)v23;
                if (((v20 < v24) & *(uint8_t *)(v22 + 232)) != 1) goto continue_b17;
                v25 = *(uint16_u *)(v22 + 210);
                if (v25 == local_92) {
                    v26 = v24;
                } else {
                    v27 = (struct s_142bd7a90_34 *)sub_142bd7640(v25);
                    v28 = (struct s_142bd7a90_35 *)v27->f0x0_64;
                    v29 = (void *)v28->f0xc68_64;
                    v30 = *(uint8_t *)(v28->f0xc70_64 + (uint64_t)((*(uint32_u *)(v29 + ((uint64_t)v27->f0xd_8 << 2)) >> 15) & 0x1ff) * 24 + 5);
                    VCALL(a1, 12)(a1, *(uint64_u *)(v28->f0xc60_64 + ((uint64_t)v30 << 3)), v29, 2319);
                    v26 = *(uint8_t *)v23;
                    local_92 = v25;
                }
                v31 = *(float_u *)(v22 + 100);
                v32 = f32_max_x86(v31 * 1.8f, v31);
                rbp = (void *)(uint64_t)(uint32_t)sub_144e890b0(*(uint32_u *)(v22 + 132));
                sub_1455b5d70(local_90, *(uint32_u *)(v22 + 172), v26, (float)v16 * (v31 - v32) / (float)(int32_t)(uint32_t)v26 + v32);
                VCALL(a1, 14)(a1, *(uint32_u *)local_90, *(uint32_u *)&local_90[4], *(uint32_u *)&local_90[8], *(uint32_u *)&local_90[12]);
                VCALL(a1, 44)(a1, rbp, 1, 1);
                v20 = *(uint64_u *)&local_90[16];
                rbx = v26;
            continue_b17:
                rdi = rdi + 2;
            } while ((uint64_t)v17 << 1 != (uint64_t)rdi);
        }
        VCALL(a1, 64)(a1, *(uint64_u *)&g_147c177e0, 5);
        v33 = *(uint64_u *)&local_90[16];
        v34 = *(uint32_u *)&g_147c17744;
        if (v34 != 0) {
            v35 = *(ptr_u *)&g_147c17738;
            rbp = *(ptr_u *)&g_147c17748;
            v36 = 0;
            v37 = v33;
            rdi = (void *)(((uint64_t)rdi & 0xffffffffffff0000) | 0xffff);
            do {
                v38 = *(uint16_u *)(rbp + v36);
                v39 = v35 + v38 * 240;
                v40 = v39 + 229;
                v41 = *(uint8_t *)v40;
                if (((v37 < v41) & *(uint8_t *)(v39 + 232)) != 1 || (*(uint8_t *)(v39 + 235) & 0x10) != 0) goto continue_b25;
                v42 = *(uint16_u *)(v39 + 210);
                if (v42 == (uint16_t)(uint64_t)rdi) {
                    v43 = v41;
                } else {
                    v44 = (struct s_142bd7a90_36 *)sub_142bd7640(v42);
                    v45 = (struct s_142bd7a90_37 *)v44->f0x0_64;
                    v46 = (void *)v45->f0xc68_64;
                    v47 = *(uint8_t *)(v45->f0xc70_64 + (uint64_t)((*(uint32_u *)(v46 + ((uint64_t)v44->f0xe_8 << 2)) >> 15) & 0x1ff) * 24 + 5);
                    VCALL(a1, 12)(a1, *(uint64_u *)(v45->f0xc60_64 + ((uint64_t)v47 << 3)), v46, 2319);
                    v43 = *(uint8_t *)v40;
                    rdi = (void *)(uint64_t)v42;
                }
                v48 = *(float_u *)(v39 + 100);
                rbx = ((uint32_t)*(uint16_u *)(v39 + 196) + 7) >> 3;
                v49 = f32_max_x86(v48 * 1.8f, v48);
                sub_1455b5d70(local_90, *(uint32_u *)(v39 + 172), v43, (v48 - v49) * (float)v33 / (float)(int32_t)(uint32_t)v43 + v49);
                VCALL(a1, 14)(a1, *(uint32_u *)local_90, *(uint32_u *)&local_90[4], *(uint32_u *)&local_90[8], *(uint32_u *)&local_90[12]);
                VCALL(a1, 44)(a1, rbx, 1, 1);
                v37 = *(uint64_u *)&local_90[16];
            continue_b25:
                v36 = v36 + 2;
            } while ((uint64_t)v34 << 1 != v36);
            v33 = v37;
        }
        if (*(uint8_t *)&g_147c178e0 == 0) goto continue_b35;
        v50 = *(uint32_u *)&g_147c17744;
        if (v50 == 0) {
            rbx = v50;
            goto continue_b35;
        }
        v51 = *(ptr_u *)&g_147c17738;
        v52 = *(ptr_u *)&g_147c17748;
        rbx = (uint64_t)v50 << 1;
        rdi = NULL;
        v53 = v33;
        rbp = (void *)(((uint64_t)rbp & 0xffffffffffff0000) | 0xffff);
        do {
            v54 = *(uint16_u *)(v52 + (uint64_t)rdi);
            v55 = v51 + v54 * 240;
            v56 = v55 + 229;
            v57 = *(uint8_t *)v56;
            if (((v53 < v57) & *(uint8_t *)(v55 + 232)) != 1 || (*(uint8_t *)(v55 + 235) & 0x10) == 0) goto continue_b34;
            v58 = *(uint16_u *)(v55 + 210);
            if (v58 == (uint16_t)(uint64_t)rbp) {
                v59 = v57;
            } else {
                v60 = (struct s_142bd7a90_38 *)sub_142bd7640(v58);
                v61 = (struct s_142bd7a90_39 *)v60->f0x0_64;
                v62 = (void *)v61->f0xc68_64;
                v63 = *(uint8_t *)(v61->f0xc70_64 + (uint64_t)((*(uint32_u *)(v62 + ((uint64_t)v60->f0xf_8 << 2)) >> 15) & 0x1ff) * 24 + 5);
                VCALL(a1, 12)(a1, *(uint64_u *)(v61->f0xc60_64 + ((uint64_t)v63 << 3)), v62, 2319);
                v59 = *(uint8_t *)v56;
                rbp = (void *)(uint64_t)v58;
            }
            v64 = *(float_u *)(v55 + 100);
            v65 = f32_max_x86(v64 * 1.8f, v64);
            sub_1455b5d70(local_90, *(uint32_u *)(v55 + 172), v59, (v64 - v65) * (float)v33 / (float)(int32_t)(uint32_t)v59 + v65);
            VCALL(a1, 14)(a1, *(uint32_u *)local_90, *(uint32_u *)&local_90[4], *(uint32_u *)&local_90[8], *(uint32_u *)&local_90[12]);
            VCALL(a1, 44)(a1, *(uint16_u *)(v55 + 196), 1, 1);
            v53 = *(uint64_u *)&local_90[16];
        continue_b34:
            rdi = rdi + 2;
        } while (rbx != (uint64_t)rdi);
        v33 = v53;
    continue_b35:
        v66 = v33 + 1;
        v2 = v66;
    } while (v66 < *(uint8_t *)&g_147c178db);
    return;
}

uint128_t sub_142bd80d0(struct s_142bd80d0_0 *a1, void *a2, uint32_t a3)
{
    uint128_t v1, v2;

    v1 = *(uint128_u *)a2;
    v2 = v_shuffle32x4(v1, v1, 1, 0, 2, 3);
    a1->f0x0_64 = v2;
    a1->f0xc_32 = a3;
    return v2;
}

float sub_142bd80e0(void)
{
    return *(float_u *)&g_147c1829c;
}

void sub_142bd80f0(void *a1)
{
    void *v1, *v4, *v5, *v8, *v11, *v13, *v14;
    uint64_t v2, v6;
    uint32_t v3;
    struct s_142bd80f0_33 *v7;
    uint16_t v9;
    struct s_142bd80f0_34 *v10;
    uint8_t v12;
    uint16_t local_52;
    uint8_t local_50[16];

    if (*(uint32_u *)&g_147c1758c == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_147c17748;
    v2 = *(uint32_u *)&g_147c17744;
    sub_142bd55e0(v1, v1 + (v2 << 1), v2);
    VCALL(a1, 64)(a1, *(uint64_u *)&g_147c177f0, 5);
    v3 = *(uint32_u *)&g_147c17744;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_147c17738;
        v5 = *(ptr_u *)&g_147c17748;
        local_52 = 0xffff;
        v6 = 0;
        v7 = NULL;
        do {
            v8 = v4 + (uint64_t)*(uint16_u *)(v5 + v6) * 240;
            if ((*(uint8_t *)(v8 + 232) & 2) != 0) goto continue_b7;
            v9 = *(uint16_u *)(v8 + 208);
            if (v9 != local_52) {
                v7 = (struct s_142bd80f0_33 *)sub_142bd6420(v9);
                v10 = (struct s_142bd80f0_34 *)v7->f0x0_64;
                v11 = (void *)v10->f0xc68_64;
                v12 = *(uint8_t *)(v10->f0xc70_64 + (uint64_t)((*(uint32_u *)(v11 + ((uint64_t)v7->f0xa_8 << 2)) >> 15) & 0x1ff) * 24 + 5);
                VCALL(a1, 12)(a1, *(uint64_u *)(v10->f0xc60_64 + ((uint64_t)v12 << 3)), v11, 2319);
                local_52 = v9;
            }
            sub_1455b5d20(v7->f0x8_16, a1, *(uint64_u *)v8);
            sub_1455b5d50(local_50, v8);
            VCALL(a1, 14)(a1, *(uint32_u *)local_50, *(uint32_u *)&local_50[4], *(uint32_u *)&local_50[8], *(uint32_u *)&local_50[12]);
            VCALL(a1, 44)(a1, (*(uint32_u *)(v8 + 120) + 63) >> 6, 1, 1);
            v13 = v8 + 236;
            *(uint8_t *)v13 = *(uint8_t *)v13 | 4;
        continue_b7:
            v6 = v6 + 2;
        } while ((uint64_t)v3 << 1 != v6);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) == 0) {
        v14 = (void *)&g_14abce29c;
    } else {
        v14 = *(ptr_u *)&g_14abce2a8;
    }
    *(uint32_u *)&g_147c178d0 = *(uint32_u *)v14;
    return;
}

void sub_142bd82c0(void *a1)
{
    uint64_t r13;
    void *v1, *v3, *v6, *v7, *v12, *v15, *v18, *v23;
    uint64_t v2, v5, v16;
    uint32_t v4, v8, v14, v19;
    uint16_t v9, v17, v20;
    struct s_142bd82c0_32 *v10;
    struct s_142bd82c0_33 *v11;
    uint8_t v13, v24;
    struct s_142bd82c0_34 *v21;
    struct s_142bd82c0_35 *v22;
    uint8_t local_58[8];
    uint8_t local_50[16];

    if (*(uint32_u *)&g_147c17574 == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_147c17748;
    v2 = *(uint32_u *)&g_147c17744;
    sub_142bd8560(v1, v1 + (v2 << 1), v2);
    VCALL(a1, 64)(a1, *(uint64_u *)&g_147c177f0, 5);
    VCALL(a1, 54)(a1, *(uint64_u *)&g_147c177e0, 1);
    v3 = *(ptr_u *)&g_147c17748;
    v4 = *(uint32_u *)&g_147c17744;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v6 = *(ptr_u *)&g_147c17738;
        *(uint16_u *)local_58 = 0xffff;
        r13 = 0;
        do {
            v7 = v6 + (uint64_t)*(uint16_u *)(v3 + r13) * 240;
            v8 = (uint32_t)sub_1455b5df0(*(uint32_u *)(v7 + 112));
            if (v8 == 0) goto continue_b7;
            v9 = *(uint16_u *)(v7 + 204);
            if (v9 != *(uint16_u *)local_58) {
                v10 = (struct s_142bd82c0_32 *)sub_1455b5e00(v9);
                v11 = (struct s_142bd82c0_33 *)v10->f0x0_64;
                v12 = (void *)v11->f0xc68_64;
                v13 = *(uint8_t *)(v11->f0xc70_64 + (uint64_t)((*(uint32_u *)(v12 + ((uint64_t)v10->f0x8_8 << 2)) >> 15) & 0x1ff) * 24 + 5);
                VCALL(a1, 12)(a1, *(uint64_u *)(v11->f0xc60_64 + ((uint64_t)v13 << 3)), v12, 2319);
                *(uint16_u *)local_58 = v9;
            }
            sub_1455b5f00(local_50, v7, 1);
            VCALL(a1, 14)(a1, *(uint32_u *)local_50, *(uint32_u *)&local_50[4], *(uint32_u *)&local_50[8], *(uint32_u *)&local_50[12]);
            VCALL(a1, 44)(a1, v8, 1, 1);
        continue_b7:
            r13 = r13 + 2;
        } while ((uint64_t)v4 << 1 != r13);
        v3 = *(ptr_u *)&g_147c17748;
        v5 = *(uint32_u *)&g_147c17744;
    }
    sub_142bd94b0(v3, v3 + (v5 << 1), v5);
    v14 = *(uint32_u *)&g_147c17744;
    if (v14 == 0) {
        return;
    }
    v15 = *(ptr_u *)&g_147c17738;
    *(uint64_u *)local_58 = *(uint64_u *)&g_147c17748;
    v16 = 0;
    v17 = 0xffff;
    do {
        v18 = v15 + (uint64_t)*(uint16_u *)(*(uint64_u *)local_58 + v16) * 240;
        v19 = (uint32_t)sub_1455b5df0(*(uint32_u *)(v18 + 108));
        if (v19 == 0) goto continue_b16;
        v20 = *(uint16_u *)(v18 + 206);
        if (v20 != v17) {
            v21 = (struct s_142bd82c0_34 *)sub_1455b5e00(v20);
            v22 = (struct s_142bd82c0_35 *)v21->f0x0_64;
            v23 = (void *)v22->f0xc68_64;
            v24 = *(uint8_t *)(v22->f0xc70_64 + (uint64_t)((*(uint32_u *)(v23 + ((uint64_t)v21->f0x8_8 << 2)) >> 15) & 0x1ff) * 24 + 5);
            VCALL(a1, 12)(a1, *(uint64_u *)(v22->f0xc60_64 + ((uint64_t)v24 << 3)), v23, 2319);
            v17 = v20;
        }
        sub_1455b5f00(local_50, v18, 0);
        VCALL(a1, 14)(a1, *(uint32_u *)local_50, *(uint32_u *)&local_50[4], *(uint32_u *)&local_50[8], *(uint32_u *)&local_50[12]);
        VCALL(a1, 44)(a1, v19, 1, 1);
    continue_b16:
        v16 = v16 + 2;
    } while ((uint64_t)v14 << 1 != v16);
    return;
}

void sub_142bd8560(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v7, v29, v43, v60, v73, v74, v83, v86, v97, v98, v106, v128, v148, v215;
    void *v2, *v4, *v11, *v12, *v15, *v18, *v22, *v26, *v34, *v35, *v38, *v41, *v45, *v48, *v49, *v52,
        *v54, *v55, *v61, *v64, *v65, *v68, *v70, *v75, *v77, *v78, *v84, *v87, *v89, *v90, *v94, *v100,
        *v101, *v107, *v109, *v111, *v112, *v115, *v117, *v119, *v122, *v123, *v129, *v132, *v133, *v136,
        *v138, *v142, *v143, *v149, *v152, *v153, *v157, *v159, *v160, *v163, *v166, *v167, *v170, *v173,
        *v174, *v175, *v179, *v185, *v187, *v190, *v195, *v199, *v204, *v205, *v206, *v208, *v209, *v210,
        *v216, *v218, *v219, *v222;
    int64_t v3, v6, v9, v10, v20, v25, v28, v30, v31, v32, v33, v50;
    uint16_t v8, v21, v27, v44, v51, v53, v63, v69, v72, v76, v88, v93, v96, v99, v110, v116, v120, v121,
        v131, v137, v140, v141, v151, v156, v178, v184, v186, v196, v197, v198, v200, v201, v202, v203,
        v207;
    uint32_t v13, v14, v16, v17, v19, v23, v24, v36, v37, v39, v40, v42, v46, v47, v56, v57, v58, v59,
        v62, v66, v67, v71, v79, v80, v81, v82, v85, v91, v92, v95, v102, v103, v104, v105, v108, v113,
        v114, v118, v124, v125, v126, v127, v130, v134, v135, v139, v144, v145, v146, v147, v150, v154,
        v155, v158, v161, v162, v164, v165, v168, v169, v171, v172, v176, v177, v180, v181, v182, v183,
        v188, v189, v191, v192, v193, v194, v211, v212, v213, v214, v217, v220, v221;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 65) {
        v2 = a2;
        do {
            v3 = v1 >> 2;
            if ((int64_t)a3 < 1) {
                v4 = *(ptr_u *)&g_147c17738;
                v5 = (v1 >> 1) - 1;
                v6 = v5 >> 1;
                for (;;) {
                    v7 = v3 - 1;
                    v8 = *(uint16_u *)(a1 + (v3 << 1) - 2);
                    if (v3 > v6) {
                        v9 = v7;
                    } else {
                        v10 = v7;
                        do {
                            v11 = a1 + (v10 << 2);
                            v12 = v4 + (uint64_t)*(uint16_u *)(v11 + 4) * 240;
                            v13 = (*(uint8_t *)(v12 + 220) * *(uint32_u *)(v12 + 112)) >> 8;
                            if (v13 < 0xffff) {
                                v14 = v13;
                            } else {
                                v14 = 0xffff;
                            }
                            v15 = v4 + (uint64_t)*(uint16_u *)(v11 + 2) * 240;
                            v16 = (*(uint8_t *)(v15 + 220) * *(uint32_u *)(v15 + 112)) >> 8;
                            if (v16 < 0xffff) {
                                v17 = v16;
                            } else {
                                v17 = 0xffff;
                            }
                            if ((v14 | (*(uint32_u *)(v12 + 204) << 16)) > ((*(uint32_u *)(v15 + 204) << 16) | v17)) {
                                v9 = (v10 << 1) + 1;
                            } else {
                                v9 = (v10 << 1) + 2;
                            }
                            *(uint16_u *)(a1 + (v10 << 1)) = *(uint16_u *)(a1 + (v9 << 1));
                            v10 = v9;
                        } while (v10 < v6);
                    }
                    if (((uint8_t)v1 & 2) == 0 && v9 == v6) {
                        *(uint16_u *)(a1 + (v5 & 0xfffffffffffffffe)) = *(uint16_u *)(a1 + (v1 & 0xfffffffffffffffe) - 2);
                        v9 = v5;
                    }
                    if (v9 >= v3) {
                        v18 = v4 + (uint64_t)v8 * 240;
                        v19 = (*(uint8_t *)(v18 + 220) * *(uint32_u *)(v18 + 112)) >> 8;
                        for (;;) {
                            v20 = v9 - 1;
                            v21 = *(uint16_u *)(a1 + ((uint64_t)v20 & 0xfffffffffffffffe));
                            v22 = v4 + (uint64_t)v21 * 240;
                            v23 = (*(uint8_t *)(v22 + 220) * *(uint32_u *)(v22 + 112)) >> 8;
                            if (v23 < 0xffff) {
                                v24 = v23;
                            } else {
                                v24 = 0xffff;
                            }
                            if (((*(uint32_u *)(v22 + 204) << 16) | v24) <= ((*(uint32_u *)(v18 + 204) << 16) | (v19 > 0xfffe ? 0xffff : v19))) break;
                            v25 = v20 >> 1;
                            *(uint16_u *)(a1 + (v9 << 1)) = v21;
                            if (v25 < v3) {
                                v9 = v25;
                                break;
                            }
                            v9 = v25;
                        }
                    }
                    *(uint16_u *)(a1 + (v9 << 1)) = v8;
                    if (v3 > 1) {
                        v3 = v7;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 3) {
                    return;
                }
                v26 = *(ptr_u *)&g_147c17738;
                for (;;) {
                    a2 = a2 - 2;
                    v27 = *(uint16_u *)a2;
                    *(uint16_u *)a2 = *(uint16_u *)a1;
                    v28 = (uint64_t)a2 - (uint64_t)a1;
                    v29 = v28 >> 1;
                    v30 = v29 - 1;
                    v31 = v30 >> 1;
                    if (v31 < 1) {
                        v32 = 0;
                    } else {
                        v33 = 0;
                        do {
                            v34 = a1 + (v33 << 2);
                            v35 = v26 + (uint64_t)*(uint16_u *)(v34 + 4) * 240;
                            v36 = (*(uint8_t *)(v35 + 220) * *(uint32_u *)(v35 + 112)) >> 8;
                            if (v36 < 0xffff) {
                                v37 = v36;
                            } else {
                                v37 = 0xffff;
                            }
                            v38 = v26 + (uint64_t)*(uint16_u *)(v34 + 2) * 240;
                            v39 = (*(uint8_t *)(v38 + 220) * *(uint32_u *)(v38 + 112)) >> 8;
                            if (v39 < 0xffff) {
                                v40 = v39;
                            } else {
                                v40 = 0xffff;
                            }
                            if ((v37 | (*(uint32_u *)(v35 + 204) << 16)) > ((*(uint32_u *)(v38 + 204) << 16) | v40)) {
                                v32 = (v33 << 1) + 1;
                            } else {
                                v32 = (v33 << 1) + 2;
                            }
                            *(uint16_u *)(a1 + (v33 << 1)) = *(uint16_u *)(a1 + (v32 << 1));
                            v33 = v32;
                        } while (v33 < v31);
                    }
                    if (((uint8_t)v28 & 2) == 0 && v32 == v31) {
                        *(uint16_u *)(a1 + (v31 << 1)) = *(uint16_u *)(a1 + (v29 << 1) - 2);
                        v32 = v30;
                    }
                    if (v32 < 1) goto continue_b142;
                    v41 = v26 + (uint64_t)v27 * 240;
                    v42 = (*(uint8_t *)(v41 + 220) * *(uint32_u *)(v41 + 112)) >> 8;
                    for (;;) {
                        v43 = v32 - 1;
                        v44 = *(uint16_u *)(a1 + (v43 & 0xfffffffffffffffe));
                        v45 = v26 + (uint64_t)v44 * 240;
                        v46 = (*(uint8_t *)(v45 + 220) * *(uint32_u *)(v45 + 112)) >> 8;
                        if (v46 < 0xffff) {
                            v47 = v46;
                        } else {
                            v47 = 0xffff;
                        }
                        if (((*(uint32_u *)(v45 + 204) << 16) | v47) <= ((*(uint32_u *)(v41 + 204) << 16) | (v42 > 0xfffe ? 0xffff : v42))) break;
                        *(uint16_u *)(a1 + (v32 << 1)) = v44;
                        if (v43 <= 1) {
                            v32 = 0;
                            break;
                        }
                        v32 = v43 >> 1;
                    }
                continue_b142:
                    *(uint16_u *)(a1 + (v32 << 1)) = v27;
                    if (v28 <= 2) {
                        return;
                    }
                }
            }
            v48 = a2 - 2;
            local_58 = a3;
            v49 = a1 + (v3 << 1);
            v50 = (int64_t)((uint64_t)v48 - (uint64_t)a1) >> 1;
            if (v50 < 41) {
                v51 = *(uint16_u *)v49;
                v52 = *(ptr_u *)&g_147c17738;
                v53 = *(uint16_u *)a1;
                v54 = v52 + (uint64_t)v51 * 240;
                v55 = v52 + (uint64_t)v53 * 240;
                v56 = (*(uint8_t *)(v54 + 220) * *(uint32_u *)(v54 + 112)) >> 8;
                v57 = (v56 > 0xfffe ? 0xffff : v56) | (*(uint32_u *)(v54 + 204) << 16);
                v58 = (*(uint8_t *)(v55 + 220) * *(uint32_u *)(v55 + 112)) >> 8;
                if (v57 <= ((v58 > 0xfffe ? 0xffff : v58) | (*(uint32_u *)(v55 + 204) << 16))) {
                    v59 = v57;
                    v60 = v51;
                } else {
                    *(uint16_u *)v49 = v53;
                    *(uint16_u *)a1 = v51;
                    v60 = *(uint16_u *)v49;
                    v61 = v52 + v60 * 240;
                    v62 = (*(uint8_t *)(v61 + 220) * *(uint32_u *)(v61 + 112)) >> 8;
                    v59 = (v62 > 0xfffe ? 0xffff : v62) | (*(uint32_u *)(v61 + 204) << 16);
                }
                v63 = *(uint16_u *)v48;
                v64 = v52 + (uint64_t)v63 * 240;
                v65 = v64 + 204;
                v66 = (*(uint8_t *)(v64 + 220) * *(uint32_u *)(v64 + 112)) >> 8;
                v67 = v66 > 0xfffe ? 0xffff : v66;
                if (((*(uint32_u *)v65 << 16) | v67) <= v59) {
                    v68 = v49;
                } else {
                    *(uint16_u *)v48 = v60;
                    *(uint16_u *)v49 = v63;
                    v69 = *(uint16_u *)a1;
                    v70 = v52 + (uint64_t)v69 * 240;
                    v71 = (*(uint8_t *)(v70 + 220) * *(uint32_u *)(v70 + 112)) >> 8;
                    if (((*(uint32_u *)v65 << 16) | v67) <= ((v71 > 0xfffe ? 0xffff : v71) | (*(uint32_u *)(v70 + 204) << 16))) {
                        v68 = v49;
                    } else {
                        *(uint16_u *)v49 = v69;
                        *(uint16_u *)a1 = v63;
                        v68 = v49;
                    }
                }
            } else {
                v52 = *(ptr_u *)&g_147c17738;
                v72 = *(uint16_u *)a1;
                local_48 = (uint64_t)v48;
                v73 = (uint64_t)(v50 + 1) >> 3;
                v74 = v73 << 1;
                v75 = a1 + v74;
                v76 = *(uint16_u *)v75;
                v77 = v52 + (uint64_t)v72 * 240;
                v78 = v52 + (uint64_t)v76 * 240;
                v79 = (*(uint8_t *)(v78 + 220) * *(uint32_u *)(v78 + 112)) >> 8;
                v80 = (v79 > 0xfffe ? 0xffff : v79) | (*(uint32_u *)(v78 + 204) << 16);
                v81 = (*(uint8_t *)(v77 + 220) * *(uint32_u *)(v77 + 112)) >> 8;
                if (v80 <= ((v81 > 0xfffe ? 0xffff : v81) | (*(uint32_u *)(v77 + 204) << 16))) {
                    v82 = v80;
                    v83 = v76;
                } else {
                    *(uint16_u *)v75 = v72;
                    *(uint16_u *)a1 = v76;
                    v83 = *(uint16_u *)v75;
                    v84 = v52 + v83 * 240;
                    v85 = (*(uint8_t *)(v84 + 220) * *(uint32_u *)(v84 + 112)) >> 8;
                    v82 = (v85 > 0xfffe ? 0xffff : v85) | (*(uint32_u *)(v84 + 204) << 16);
                }
                local_68 = (uint64_t)v2;
                v86 = v73 << 2;
                v87 = a1 + v86;
                v88 = *(uint16_u *)v87;
                v89 = v52 + (uint64_t)v88 * 240;
                v90 = v89 + 204;
                v91 = (*(uint8_t *)(v89 + 220) * *(uint32_u *)(v89 + 112)) >> 8;
                v92 = v91 > 0xfffe ? 0xffff : v91;
                if (((*(uint32_u *)v90 << 16) | v92) > v82) {
                    *(uint16_u *)v87 = v83;
                    *(uint16_u *)v75 = v88;
                    v93 = *(uint16_u *)a1;
                    v94 = v52 + (uint64_t)v93 * 240;
                    v95 = (*(uint8_t *)(v94 + 220) * *(uint32_u *)(v94 + 112)) >> 8;
                    if (((*(uint32_u *)v90 << 16) | v92) > ((v95 > 0xfffe ? 0xffff : v95) | (*(uint32_u *)(v94 + 204) << 16))) {
                        *(uint16_u *)v75 = v93;
                        *(uint16_u *)a1 = v88;
                    }
                }
                v96 = *(uint16_u *)v49;
                local_50 = v3;
                v97 = -v74;
                v98 = -v73;
                local_60 = v97;
                v99 = *(uint16_u *)(v49 - v74);
                local_70 = v98;
                v100 = v52 + (uint64_t)v96 * 240;
                v101 = v52 + (uint64_t)v99 * 240;
                v102 = (*(uint8_t *)(v100 + 220) * *(uint32_u *)(v100 + 112)) >> 8;
                v103 = (v102 > 0xfffe ? 0xffff : v102) | (*(uint32_u *)(v100 + 204) << 16);
                v104 = (*(uint8_t *)(v101 + 220) * *(uint32_u *)(v101 + 112)) >> 8;
                if (v103 <= ((v104 > 0xfffe ? 0xffff : v104) | (*(uint32_u *)(v101 + 204) << 16))) {
                    v105 = v103;
                    v106 = v96;
                } else {
                    *(uint16_u *)v49 = v99;
                    *(uint16_u *)(v49 + (v98 << 1)) = v96;
                    v106 = *(uint16_u *)v49;
                    v107 = v52 + v106 * 240;
                    v108 = (*(uint8_t *)(v107 + 220) * *(uint32_u *)(v107 + 112)) >> 8;
                    v105 = (v108 > 0xfffe ? 0xffff : v108) | (*(uint32_u *)(v107 + 204) << 16);
                }
                v109 = v49 + v74;
                v110 = *(uint16_u *)v109;
                v111 = v52 + (uint64_t)v110 * 240;
                v112 = v111 + 204;
                v113 = (*(uint8_t *)(v111 + 220) * *(uint32_u *)(v111 + 112)) >> 8;
                v114 = v113 > 0xfffe ? 0xffff : v113;
                if (((*(uint32_u *)v112 << 16) | v114) > v105) {
                    *(uint16_u *)v109 = v106;
                    *(uint16_u *)v49 = v110;
                    v115 = v49 + (v98 << 1);
                    v116 = *(uint16_u *)v115;
                    v117 = v52 + (uint64_t)v116 * 240;
                    v118 = (*(uint8_t *)(v117 + 220) * *(uint32_u *)(v117 + 112)) >> 8;
                    if (((*(uint32_u *)v112 << 16) | v114) > ((v118 > 0xfffe ? 0xffff : v118) | (*(uint32_u *)(v117 + 204) << 16))) {
                        *(uint16_u *)v49 = v116;
                        *(uint16_u *)v115 = v110;
                    }
                }
                v119 = v48 + (v98 << 1);
                v120 = *(uint16_u *)v119;
                v121 = *(uint16_u *)(v48 - v86);
                v122 = v52 + (uint64_t)v120 * 240;
                v123 = v52 + (uint64_t)v121 * 240;
                v124 = (*(uint8_t *)(v122 + 220) * *(uint32_u *)(v122 + 112)) >> 8;
                v125 = (v124 > 0xfffe ? 0xffff : v124) | (*(uint32_u *)(v122 + 204) << 16);
                v126 = (*(uint8_t *)(v123 + 220) * *(uint32_u *)(v123 + 112)) >> 8;
                if (v125 <= ((v126 > 0xfffe ? 0xffff : v126) | (*(uint32_u *)(v123 + 204) << 16))) {
                    v127 = v125;
                    v128 = v120;
                } else {
                    *(uint16_u *)v119 = v121;
                    *(uint16_u *)(v48 + (v97 << 1)) = v120;
                    v128 = *(uint16_u *)v119;
                    v129 = v52 + v128 * 240;
                    v130 = (*(uint8_t *)(v129 + 220) * *(uint32_u *)(v129 + 112)) >> 8;
                    v127 = (v130 > 0xfffe ? 0xffff : v130) | (*(uint32_u *)(v129 + 204) << 16);
                }
                v131 = *(uint16_u *)v48;
                v132 = v52 + (uint64_t)v131 * 240;
                v133 = v132 + 204;
                v134 = (*(uint8_t *)(v132 + 220) * *(uint32_u *)(v132 + 112)) >> 8;
                v135 = v134 > 0xfffe ? 0xffff : v134;
                if (((*(uint32_u *)v133 << 16) | v135) > v127) {
                    *(uint16_u *)v48 = v128;
                    *(uint16_u *)v119 = v131;
                    v136 = v48 + (v97 << 1);
                    v137 = *(uint16_u *)v136;
                    v138 = v52 + (uint64_t)v137 * 240;
                    v139 = (*(uint8_t *)(v138 + 220) * *(uint32_u *)(v138 + 112)) >> 8;
                    if (((*(uint32_u *)v133 << 16) | v135) > ((v139 > 0xfffe ? 0xffff : v139) | (*(uint32_u *)(v138 + 204) << 16))) {
                        *(uint16_u *)v119 = v137;
                        *(uint16_u *)v136 = v131;
                    }
                }
                v140 = *(uint16_u *)v49;
                v141 = *(uint16_u *)v75;
                v142 = v52 + (uint64_t)v140 * 240;
                v143 = v52 + (uint64_t)v141 * 240;
                v144 = (*(uint8_t *)(v142 + 220) * *(uint32_u *)(v142 + 112)) >> 8;
                v145 = (v144 > 0xfffe ? 0xffff : v144) | (*(uint32_u *)(v142 + 204) << 16);
                v146 = (*(uint8_t *)(v143 + 220) * *(uint32_u *)(v143 + 112)) >> 8;
                if (v145 <= ((v146 > 0xfffe ? 0xffff : v146) | (*(uint32_u *)(v143 + 204) << 16))) {
                    v147 = v145;
                    v148 = v140;
                } else {
                    *(uint16_u *)v49 = v141;
                    *(uint16_u *)v75 = v140;
                    v148 = *(uint16_u *)v49;
                    v149 = v52 + v148 * 240;
                    v150 = (*(uint8_t *)(v149 + 220) * *(uint32_u *)(v149 + 112)) >> 8;
                    v147 = (v150 > 0xfffe ? 0xffff : v150) | (*(uint32_u *)(v149 + 204) << 16);
                }
                v151 = *(uint16_u *)v119;
                v152 = v52 + (uint64_t)v151 * 240;
                v153 = v152 + 204;
                v154 = (*(uint8_t *)(v152 + 220) * *(uint32_u *)(v152 + 112)) >> 8;
                v155 = v154 > 0xfffe ? 0xffff : v154;
                if (((*(uint32_u *)v153 << 16) | v155) > v147) {
                    *(uint16_u *)v119 = v148;
                    *(uint16_u *)v49 = v151;
                    v156 = *(uint16_u *)v75;
                    v157 = v52 + (uint64_t)v156 * 240;
                    v158 = (*(uint8_t *)(v157 + 220) * *(uint32_u *)(v157 + 112)) >> 8;
                    if (((*(uint32_u *)v153 << 16) | v155) > ((v158 > 0xfffe ? 0xffff : v158) | (*(uint32_u *)(v157 + 204) << 16))) {
                        *(uint16_u *)v49 = v156;
                        *(uint16_u *)v75 = v151;
                    }
                }
                v68 = v49;
            }
            while ((uint64_t)v68 > (uint64_t)a1) {
                v159 = v68 - 2;
                v160 = v52 + (uint64_t)*(uint16_u *)v159 * 240;
                v161 = (*(uint8_t *)(v160 + 220) * *(uint32_u *)(v160 + 112)) >> 8;
                if (v161 < 0xffff) {
                    v162 = v161;
                } else {
                    v162 = 0xffff;
                }
                v163 = v52 + (uint64_t)*(uint16_u *)v68 * 240;
                v164 = (*(uint8_t *)(v163 + 220) * *(uint32_u *)(v163 + 112)) >> 8;
                if (v164 < 0xffff) {
                    v165 = v164;
                } else {
                    v165 = 0xffff;
                }
                if (((*(uint32_u *)(v163 + 204) << 16) | v165) != (v162 | (*(uint32_u *)(v160 + 204) << 16))) break;
                v68 = v159;
            }
            v166 = v49 + 2;
            while ((uint64_t)v166 < (uint64_t)a2) {
                v167 = v52 + (uint64_t)*(uint16_u *)v166 * 240;
                v168 = (*(uint8_t *)(v167 + 220) * *(uint32_u *)(v167 + 112)) >> 8;
                if (v168 < 0xffff) {
                    v169 = v168;
                } else {
                    v169 = 0xffff;
                }
                v170 = v52 + (uint64_t)*(uint16_u *)v68 * 240;
                v171 = (*(uint8_t *)(v170 + 220) * *(uint32_u *)(v170 + 112)) >> 8;
                if (v171 < 0xffff) {
                    v172 = v171;
                } else {
                    v172 = 0xffff;
                }
                if (((*(uint32_u *)(v170 + 204) << 16) | v172) != (v169 | (*(uint32_u *)(v167 + 204) << 16))) break;
                v166 = v166 + 2;
            }
            v173 = v166;
            v174 = v68;
            for (;;) {
                if ((uint64_t)v166 < (uint64_t)a2) {
                    v175 = v52 + (uint64_t)*(uint16_u *)v68 * 240;
                    v176 = (*(uint8_t *)(v175 + 220) * *(uint32_u *)(v175 + 112)) >> 8;
                    if (v176 < 0xffff) {
                        v177 = v176;
                    } else {
                        v177 = 0xffff;
                    }
                    v178 = *(uint16_u *)v166;
                    v179 = v52 + (uint64_t)v178 * 240;
                    v180 = (*(uint8_t *)(v179 + 220) * *(uint32_u *)(v179 + 112)) >> 8;
                    if (v180 < 0xffff) {
                        v181 = v180;
                    } else {
                        v181 = 0xffff;
                    }
                    v182 = v177 | (*(uint32_u *)(v175 + 204) << 16);
                    v183 = (*(uint32_u *)(v179 + 204) << 16) | v181;
                    if (v182 <= v183) {
                        if (v182 < v183) goto L_142bd8e05;
                        if (v166 != v173) {
                            v184 = *(uint16_u *)v173;
                            *(uint16_u *)v173 = v178;
                            *(uint16_u *)v166 = v184;
                        }
                        v173 = v173 + 2;
                    }
                    v166 = v166 + 2;
                    continue;
                }
            L_142bd8e05:
                if ((uint64_t)v174 <= (uint64_t)a1) {
                    v185 = v174;
                } else {
                    do {
                        v185 = v174 - 2;
                        v186 = *(uint16_u *)v185;
                        v187 = v52 + (uint64_t)v186 * 240;
                        v188 = (*(uint8_t *)(v187 + 220) * *(uint32_u *)(v187 + 112)) >> 8;
                        if (v188 < 0xffff) {
                            v189 = v188;
                        } else {
                            v189 = 0xffff;
                        }
                        v190 = v52 + (uint64_t)*(uint16_u *)v68 * 240;
                        v191 = (*(uint8_t *)(v190 + 220) * *(uint32_u *)(v190 + 112)) >> 8;
                        if (v191 < 0xffff) {
                            v192 = v191;
                        } else {
                            v192 = 0xffff;
                        }
                        v193 = v189 | (*(uint32_u *)(v187 + 204) << 16);
                        v194 = (*(uint32_u *)(v190 + 204) << 16) | v192;
                        if (v193 <= v194) {
                            if (v193 < v194) {
                                v185 = v174;
                                goto L_b69;
                            }
                            v195 = v68 - 2;
                            if (v174 == v68) {
                                v68 = v195;
                            } else {
                                v196 = *(uint16_u *)v195;
                                *(uint16_u *)v195 = v186;
                                *(uint16_u *)v185 = v196;
                                v68 = v195;
                            }
                        }
                        v174 = v185;
                    } while ((uint64_t)v174 > (uint64_t)a1);
                }
            L_b69:
                if (v166 == a2 && v185 == a1) break;
                if (v185 == a1) {
                    v197 = *(uint16_u *)v68;
                    if (v173 == v166) {
                        v198 = v197;
                    } else {
                        *(uint16_u *)v68 = *(uint16_u *)v173;
                        *(uint16_u *)v173 = v197;
                        v198 = *(uint16_u *)v68;
                    }
                    *(uint16_u *)v68 = *(uint16_u *)v166;
                    *(uint16_u *)v166 = v198;
                    v166 = v166 + 2;
                    v68 = v68 + 2;
                    v173 = v173 + 2;
                    v174 = v185;
                } else {
                    v174 = v185 - 2;
                    if (v166 == a2) {
                        v199 = v68 - 2;
                        v200 = *(uint16_u *)v199;
                        if (v185 == v68) {
                            v201 = v200;
                        } else {
                            v202 = *(uint16_u *)v174;
                            *(uint16_u *)v174 = v200;
                            *(uint16_u *)v199 = v202;
                            v201 = v202;
                        }
                        v173 = v173 - 2;
                        *(uint16_u *)v199 = *(uint16_u *)v173;
                        *(uint16_u *)v173 = v201;
                        v68 = v199;
                    } else {
                        v203 = *(uint16_u *)v166;
                        *(uint16_u *)v166 = *(uint16_u *)v174;
                        *(uint16_u *)v174 = v203;
                        v166 = v166 + 2;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v68 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v173)) {
                sub_142bd8560(v173, a2, a3);
                v2 = v68;
                a2 = v68;
                v173 = a1;
            } else {
                sub_142bd8560(a1, v68, a3);
                v2 = a2;
                a1 = v173;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 64);
        a1 = v173;
    }
    if (a1 == a2) {
        return;
    }
    v204 = a1 + 2;
    if (v204 == a2) {
        return;
    }
    v205 = a1;
    do {
        v206 = *(ptr_u *)&g_147c17738;
        v207 = *(uint16_u *)(v205 + 2);
        v208 = v206 + (uint64_t)*(uint16_u *)a1 * 240;
        v209 = v206 + (uint64_t)v207 * 240;
        v210 = v209 + 204;
        v211 = (*(uint8_t *)(v209 + 220) * *(uint32_u *)(v209 + 112)) >> 8;
        v212 = v211 > 0xfffe ? 0xffff : v211;
        v213 = (*(uint32_u *)v210 << 16) | v212;
        v214 = (*(uint8_t *)(v208 + 220) * *(uint32_u *)(v208 + 112)) >> 8;
        if (v213 <= ((v214 > 0xfffe ? 0xffff : v214) | (*(uint32_u *)(v208 + 204) << 16))) {
            v215 = *(uint16_u *)(v204 - 2);
            v216 = v206 + v215 * 240;
            v217 = (*(uint8_t *)(v216 + 220) * *(uint32_u *)(v216 + 112)) >> 8;
            if (v213 <= ((v217 > 0xfffe ? 0xffff : v217) | (*(uint32_u *)(v216 + 204) << 16))) {
                v218 = v204;
                goto continue_b94;
            }
            v218 = v204;
            do {
                *(uint16_u *)v218 = v215;
                v215 = *(uint16_u *)(v218 - 4);
                v219 = v206 + v215 * 240;
                v220 = (*(uint8_t *)(v219 + 220) * *(uint32_u *)(v219 + 112)) >> 8;
                if (v220 < 0xffff) {
                    v221 = v220;
                } else {
                    v221 = 0xffff;
                }
                v218 = v218 - 2;
            } while (((*(uint32_u *)v210 << 16) | v212) > ((*(uint32_u *)(v219 + 204) << 16) | v221));
        } else {
            sub_14503ae80(a1, v204, v205 + 4);
            v218 = a1;
        }
    continue_b94:
        v222 = v204 + 2;
        *(uint16_u *)v218 = v207;
        v205 = v204;
        v204 = v222;
    } while (v204 != a2);
    return;
}

void sub_142bd94b0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v7, v29, v43, v60, v73, v74, v83, v86, v97, v98, v106, v128, v148, v215;
    void *v2, *v4, *v11, *v12, *v15, *v18, *v22, *v26, *v34, *v35, *v38, *v41, *v45, *v48, *v49, *v52,
        *v54, *v55, *v61, *v64, *v65, *v68, *v70, *v75, *v77, *v78, *v84, *v87, *v89, *v90, *v94, *v100,
        *v101, *v107, *v109, *v111, *v112, *v115, *v117, *v119, *v122, *v123, *v129, *v132, *v133, *v136,
        *v138, *v142, *v143, *v149, *v152, *v153, *v157, *v159, *v160, *v163, *v166, *v167, *v170, *v173,
        *v174, *v175, *v179, *v185, *v187, *v190, *v195, *v199, *v204, *v205, *v206, *v208, *v209, *v210,
        *v216, *v218, *v219, *v222;
    int64_t v3, v6, v9, v10, v20, v25, v28, v30, v31, v32, v33, v50;
    uint16_t v8, v21, v27, v44, v51, v53, v63, v69, v72, v76, v88, v93, v96, v99, v110, v116, v120, v121,
        v131, v137, v140, v141, v151, v156, v178, v184, v186, v196, v197, v198, v200, v201, v202, v203,
        v207;
    uint32_t v13, v14, v16, v17, v19, v23, v24, v36, v37, v39, v40, v42, v46, v47, v56, v57, v58, v59,
        v62, v66, v67, v71, v79, v80, v81, v82, v85, v91, v92, v95, v102, v103, v104, v105, v108, v113,
        v114, v118, v124, v125, v126, v127, v130, v134, v135, v139, v144, v145, v146, v147, v150, v154,
        v155, v158, v161, v162, v164, v165, v168, v169, v171, v172, v176, v177, v180, v181, v182, v183,
        v188, v189, v191, v192, v193, v194, v211, v212, v213, v214, v217, v220, v221;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 65) {
        v2 = a2;
        do {
            v3 = v1 >> 2;
            if ((int64_t)a3 < 1) {
                v4 = *(ptr_u *)&g_147c17738;
                v5 = (v1 >> 1) - 1;
                v6 = v5 >> 1;
                for (;;) {
                    v7 = v3 - 1;
                    v8 = *(uint16_u *)(a1 + (v3 << 1) - 2);
                    if (v3 > v6) {
                        v9 = v7;
                    } else {
                        v10 = v7;
                        do {
                            v11 = a1 + (v10 << 2);
                            v12 = v4 + (uint64_t)*(uint16_u *)(v11 + 4) * 240;
                            v13 = (*(uint8_t *)(v12 + 220) * *(uint32_u *)(v12 + 108)) >> 8;
                            if (v13 < 0xffff) {
                                v14 = v13;
                            } else {
                                v14 = 0xffff;
                            }
                            v15 = v4 + (uint64_t)*(uint16_u *)(v11 + 2) * 240;
                            v16 = (*(uint8_t *)(v15 + 220) * *(uint32_u *)(v15 + 108)) >> 8;
                            if (v16 < 0xffff) {
                                v17 = v16;
                            } else {
                                v17 = 0xffff;
                            }
                            if ((v14 | ((uint32_t)*(uint16_u *)(v12 + 206) << 16)) > (((uint32_t)*(uint16_u *)(v15 + 206) << 16) | v17)) {
                                v9 = (v10 << 1) + 1;
                            } else {
                                v9 = (v10 << 1) + 2;
                            }
                            *(uint16_u *)(a1 + (v10 << 1)) = *(uint16_u *)(a1 + (v9 << 1));
                            v10 = v9;
                        } while (v10 < v6);
                    }
                    if (((uint8_t)v1 & 2) == 0 && v9 == v6) {
                        *(uint16_u *)(a1 + (v5 & 0xfffffffffffffffe)) = *(uint16_u *)(a1 + (v1 & 0xfffffffffffffffe) - 2);
                        v9 = v5;
                    }
                    if (v9 >= v3) {
                        v18 = v4 + (uint64_t)v8 * 240;
                        v19 = (*(uint8_t *)(v18 + 220) * *(uint32_u *)(v18 + 108)) >> 8;
                        for (;;) {
                            v20 = v9 - 1;
                            v21 = *(uint16_u *)(a1 + ((uint64_t)v20 & 0xfffffffffffffffe));
                            v22 = v4 + (uint64_t)v21 * 240;
                            v23 = (*(uint8_t *)(v22 + 220) * *(uint32_u *)(v22 + 108)) >> 8;
                            if (v23 < 0xffff) {
                                v24 = v23;
                            } else {
                                v24 = 0xffff;
                            }
                            if ((((uint32_t)*(uint16_u *)(v22 + 206) << 16) | v24) <= (((uint32_t)*(uint16_u *)(v18 + 206) << 16) | (v19 > 0xfffe ? 0xffff : v19))) break;
                            v25 = v20 >> 1;
                            *(uint16_u *)(a1 + (v9 << 1)) = v21;
                            if (v25 < v3) {
                                v9 = v25;
                                break;
                            }
                            v9 = v25;
                        }
                    }
                    *(uint16_u *)(a1 + (v9 << 1)) = v8;
                    if (v3 > 1) {
                        v3 = v7;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 3) {
                    return;
                }
                v26 = *(ptr_u *)&g_147c17738;
                for (;;) {
                    a2 = a2 - 2;
                    v27 = *(uint16_u *)a2;
                    *(uint16_u *)a2 = *(uint16_u *)a1;
                    v28 = (uint64_t)a2 - (uint64_t)a1;
                    v29 = v28 >> 1;
                    v30 = v29 - 1;
                    v31 = v30 >> 1;
                    if (v31 < 1) {
                        v32 = 0;
                    } else {
                        v33 = 0;
                        do {
                            v34 = a1 + (v33 << 2);
                            v35 = v26 + (uint64_t)*(uint16_u *)(v34 + 4) * 240;
                            v36 = (*(uint8_t *)(v35 + 220) * *(uint32_u *)(v35 + 108)) >> 8;
                            if (v36 < 0xffff) {
                                v37 = v36;
                            } else {
                                v37 = 0xffff;
                            }
                            v38 = v26 + (uint64_t)*(uint16_u *)(v34 + 2) * 240;
                            v39 = (*(uint8_t *)(v38 + 220) * *(uint32_u *)(v38 + 108)) >> 8;
                            if (v39 < 0xffff) {
                                v40 = v39;
                            } else {
                                v40 = 0xffff;
                            }
                            if ((v37 | ((uint32_t)*(uint16_u *)(v35 + 206) << 16)) > (((uint32_t)*(uint16_u *)(v38 + 206) << 16) | v40)) {
                                v32 = (v33 << 1) + 1;
                            } else {
                                v32 = (v33 << 1) + 2;
                            }
                            *(uint16_u *)(a1 + (v33 << 1)) = *(uint16_u *)(a1 + (v32 << 1));
                            v33 = v32;
                        } while (v33 < v31);
                    }
                    if (((uint8_t)v28 & 2) == 0 && v32 == v31) {
                        *(uint16_u *)(a1 + (v31 << 1)) = *(uint16_u *)(a1 + (v29 << 1) - 2);
                        v32 = v30;
                    }
                    if (v32 < 1) goto continue_b142;
                    v41 = v26 + (uint64_t)v27 * 240;
                    v42 = (*(uint8_t *)(v41 + 220) * *(uint32_u *)(v41 + 108)) >> 8;
                    for (;;) {
                        v43 = v32 - 1;
                        v44 = *(uint16_u *)(a1 + (v43 & 0xfffffffffffffffe));
                        v45 = v26 + (uint64_t)v44 * 240;
                        v46 = (*(uint8_t *)(v45 + 220) * *(uint32_u *)(v45 + 108)) >> 8;
                        if (v46 < 0xffff) {
                            v47 = v46;
                        } else {
                            v47 = 0xffff;
                        }
                        if ((((uint32_t)*(uint16_u *)(v45 + 206) << 16) | v47) <= (((uint32_t)*(uint16_u *)(v41 + 206) << 16) | (v42 > 0xfffe ? 0xffff : v42))) break;
                        *(uint16_u *)(a1 + (v32 << 1)) = v44;
                        if (v43 <= 1) {
                            v32 = 0;
                            break;
                        }
                        v32 = v43 >> 1;
                    }
                continue_b142:
                    *(uint16_u *)(a1 + (v32 << 1)) = v27;
                    if (v28 <= 2) {
                        return;
                    }
                }
            }
            v48 = a2 - 2;
            local_58 = a3;
            v49 = a1 + (v3 << 1);
            v50 = (int64_t)((uint64_t)v48 - (uint64_t)a1) >> 1;
            if (v50 < 41) {
                v51 = *(uint16_u *)v49;
                v52 = *(ptr_u *)&g_147c17738;
                v53 = *(uint16_u *)a1;
                v54 = v52 + (uint64_t)v51 * 240;
                v55 = v52 + (uint64_t)v53 * 240;
                v56 = (*(uint8_t *)(v54 + 220) * *(uint32_u *)(v54 + 108)) >> 8;
                v57 = (v56 > 0xfffe ? 0xffff : v56) | ((uint32_t)*(uint16_u *)(v54 + 206) << 16);
                v58 = (*(uint8_t *)(v55 + 220) * *(uint32_u *)(v55 + 108)) >> 8;
                if (v57 <= ((v58 > 0xfffe ? 0xffff : v58) | ((uint32_t)*(uint16_u *)(v55 + 206) << 16))) {
                    v59 = v57;
                    v60 = v51;
                } else {
                    *(uint16_u *)v49 = v53;
                    *(uint16_u *)a1 = v51;
                    v60 = *(uint16_u *)v49;
                    v61 = v52 + v60 * 240;
                    v62 = (*(uint8_t *)(v61 + 220) * *(uint32_u *)(v61 + 108)) >> 8;
                    v59 = (v62 > 0xfffe ? 0xffff : v62) | ((uint32_t)*(uint16_u *)(v61 + 206) << 16);
                }
                v63 = *(uint16_u *)v48;
                v64 = v52 + (uint64_t)v63 * 240;
                v65 = v64 + 206;
                v66 = (*(uint8_t *)(v64 + 220) * *(uint32_u *)(v64 + 108)) >> 8;
                v67 = v66 > 0xfffe ? 0xffff : v66;
                if ((((uint32_t)*(uint16_u *)v65 << 16) | v67) <= v59) {
                    v68 = v49;
                } else {
                    *(uint16_u *)v48 = v60;
                    *(uint16_u *)v49 = v63;
                    v69 = *(uint16_u *)a1;
                    v70 = v52 + (uint64_t)v69 * 240;
                    v71 = (*(uint8_t *)(v70 + 220) * *(uint32_u *)(v70 + 108)) >> 8;
                    if ((((uint32_t)*(uint16_u *)v65 << 16) | v67) <= ((v71 > 0xfffe ? 0xffff : v71) | ((uint32_t)*(uint16_u *)(v70 + 206) << 16))) {
                        v68 = v49;
                    } else {
                        *(uint16_u *)v49 = v69;
                        *(uint16_u *)a1 = v63;
                        v68 = v49;
                    }
                }
            } else {
                v52 = *(ptr_u *)&g_147c17738;
                v72 = *(uint16_u *)a1;
                local_48 = (uint64_t)v48;
                v73 = (uint64_t)(v50 + 1) >> 3;
                v74 = v73 << 1;
                v75 = a1 + v74;
                v76 = *(uint16_u *)v75;
                v77 = v52 + (uint64_t)v72 * 240;
                v78 = v52 + (uint64_t)v76 * 240;
                v79 = (*(uint8_t *)(v78 + 220) * *(uint32_u *)(v78 + 108)) >> 8;
                v80 = (v79 > 0xfffe ? 0xffff : v79) | ((uint32_t)*(uint16_u *)(v78 + 206) << 16);
                v81 = (*(uint8_t *)(v77 + 220) * *(uint32_u *)(v77 + 108)) >> 8;
                if (v80 <= ((v81 > 0xfffe ? 0xffff : v81) | ((uint32_t)*(uint16_u *)(v77 + 206) << 16))) {
                    v82 = v80;
                    v83 = v76;
                } else {
                    *(uint16_u *)v75 = v72;
                    *(uint16_u *)a1 = v76;
                    v83 = *(uint16_u *)v75;
                    v84 = v52 + v83 * 240;
                    v85 = (*(uint8_t *)(v84 + 220) * *(uint32_u *)(v84 + 108)) >> 8;
                    v82 = (v85 > 0xfffe ? 0xffff : v85) | ((uint32_t)*(uint16_u *)(v84 + 206) << 16);
                }
                local_68 = (uint64_t)v2;
                v86 = v73 << 2;
                v87 = a1 + v86;
                v88 = *(uint16_u *)v87;
                v89 = v52 + (uint64_t)v88 * 240;
                v90 = v89 + 206;
                v91 = (*(uint8_t *)(v89 + 220) * *(uint32_u *)(v89 + 108)) >> 8;
                v92 = v91 > 0xfffe ? 0xffff : v91;
                if ((((uint32_t)*(uint16_u *)v90 << 16) | v92) > v82) {
                    *(uint16_u *)v87 = v83;
                    *(uint16_u *)v75 = v88;
                    v93 = *(uint16_u *)a1;
                    v94 = v52 + (uint64_t)v93 * 240;
                    v95 = (*(uint8_t *)(v94 + 220) * *(uint32_u *)(v94 + 108)) >> 8;
                    if ((((uint32_t)*(uint16_u *)v90 << 16) | v92) > ((v95 > 0xfffe ? 0xffff : v95) | ((uint32_t)*(uint16_u *)(v94 + 206) << 16))) {
                        *(uint16_u *)v75 = v93;
                        *(uint16_u *)a1 = v88;
                    }
                }
                v96 = *(uint16_u *)v49;
                local_50 = v3;
                v97 = -v74;
                v98 = -v73;
                local_60 = v97;
                v99 = *(uint16_u *)(v49 - v74);
                local_70 = v98;
                v100 = v52 + (uint64_t)v96 * 240;
                v101 = v52 + (uint64_t)v99 * 240;
                v102 = (*(uint8_t *)(v100 + 220) * *(uint32_u *)(v100 + 108)) >> 8;
                v103 = (v102 > 0xfffe ? 0xffff : v102) | ((uint32_t)*(uint16_u *)(v100 + 206) << 16);
                v104 = (*(uint8_t *)(v101 + 220) * *(uint32_u *)(v101 + 108)) >> 8;
                if (v103 <= ((v104 > 0xfffe ? 0xffff : v104) | ((uint32_t)*(uint16_u *)(v101 + 206) << 16))) {
                    v105 = v103;
                    v106 = v96;
                } else {
                    *(uint16_u *)v49 = v99;
                    *(uint16_u *)(v49 + (v98 << 1)) = v96;
                    v106 = *(uint16_u *)v49;
                    v107 = v52 + v106 * 240;
                    v108 = (*(uint8_t *)(v107 + 220) * *(uint32_u *)(v107 + 108)) >> 8;
                    v105 = (v108 > 0xfffe ? 0xffff : v108) | ((uint32_t)*(uint16_u *)(v107 + 206) << 16);
                }
                v109 = v49 + v74;
                v110 = *(uint16_u *)v109;
                v111 = v52 + (uint64_t)v110 * 240;
                v112 = v111 + 206;
                v113 = (*(uint8_t *)(v111 + 220) * *(uint32_u *)(v111 + 108)) >> 8;
                v114 = v113 > 0xfffe ? 0xffff : v113;
                if ((((uint32_t)*(uint16_u *)v112 << 16) | v114) > v105) {
                    *(uint16_u *)v109 = v106;
                    *(uint16_u *)v49 = v110;
                    v115 = v49 + (v98 << 1);
                    v116 = *(uint16_u *)v115;
                    v117 = v52 + (uint64_t)v116 * 240;
                    v118 = (*(uint8_t *)(v117 + 220) * *(uint32_u *)(v117 + 108)) >> 8;
                    if ((((uint32_t)*(uint16_u *)v112 << 16) | v114) > ((v118 > 0xfffe ? 0xffff : v118) | ((uint32_t)*(uint16_u *)(v117 + 206) << 16))) {
                        *(uint16_u *)v49 = v116;
                        *(uint16_u *)v115 = v110;
                    }
                }
                v119 = v48 + (v98 << 1);
                v120 = *(uint16_u *)v119;
                v121 = *(uint16_u *)(v48 - v86);
                v122 = v52 + (uint64_t)v120 * 240;
                v123 = v52 + (uint64_t)v121 * 240;
                v124 = (*(uint8_t *)(v122 + 220) * *(uint32_u *)(v122 + 108)) >> 8;
                v125 = (v124 > 0xfffe ? 0xffff : v124) | ((uint32_t)*(uint16_u *)(v122 + 206) << 16);
                v126 = (*(uint8_t *)(v123 + 220) * *(uint32_u *)(v123 + 108)) >> 8;
                if (v125 <= ((v126 > 0xfffe ? 0xffff : v126) | ((uint32_t)*(uint16_u *)(v123 + 206) << 16))) {
                    v127 = v125;
                    v128 = v120;
                } else {
                    *(uint16_u *)v119 = v121;
                    *(uint16_u *)(v48 + (v97 << 1)) = v120;
                    v128 = *(uint16_u *)v119;
                    v129 = v52 + v128 * 240;
                    v130 = (*(uint8_t *)(v129 + 220) * *(uint32_u *)(v129 + 108)) >> 8;
                    v127 = (v130 > 0xfffe ? 0xffff : v130) | ((uint32_t)*(uint16_u *)(v129 + 206) << 16);
                }
                v131 = *(uint16_u *)v48;
                v132 = v52 + (uint64_t)v131 * 240;
                v133 = v132 + 206;
                v134 = (*(uint8_t *)(v132 + 220) * *(uint32_u *)(v132 + 108)) >> 8;
                v135 = v134 > 0xfffe ? 0xffff : v134;
                if ((((uint32_t)*(uint16_u *)v133 << 16) | v135) > v127) {
                    *(uint16_u *)v48 = v128;
                    *(uint16_u *)v119 = v131;
                    v136 = v48 + (v97 << 1);
                    v137 = *(uint16_u *)v136;
                    v138 = v52 + (uint64_t)v137 * 240;
                    v139 = (*(uint8_t *)(v138 + 220) * *(uint32_u *)(v138 + 108)) >> 8;
                    if ((((uint32_t)*(uint16_u *)v133 << 16) | v135) > ((v139 > 0xfffe ? 0xffff : v139) | ((uint32_t)*(uint16_u *)(v138 + 206) << 16))) {
                        *(uint16_u *)v119 = v137;
                        *(uint16_u *)v136 = v131;
                    }
                }
                v140 = *(uint16_u *)v49;
                v141 = *(uint16_u *)v75;
                v142 = v52 + (uint64_t)v140 * 240;
                v143 = v52 + (uint64_t)v141 * 240;
                v144 = (*(uint8_t *)(v142 + 220) * *(uint32_u *)(v142 + 108)) >> 8;
                v145 = (v144 > 0xfffe ? 0xffff : v144) | ((uint32_t)*(uint16_u *)(v142 + 206) << 16);
                v146 = (*(uint8_t *)(v143 + 220) * *(uint32_u *)(v143 + 108)) >> 8;
                if (v145 <= ((v146 > 0xfffe ? 0xffff : v146) | ((uint32_t)*(uint16_u *)(v143 + 206) << 16))) {
                    v147 = v145;
                    v148 = v140;
                } else {
                    *(uint16_u *)v49 = v141;
                    *(uint16_u *)v75 = v140;
                    v148 = *(uint16_u *)v49;
                    v149 = v52 + v148 * 240;
                    v150 = (*(uint8_t *)(v149 + 220) * *(uint32_u *)(v149 + 108)) >> 8;
                    v147 = (v150 > 0xfffe ? 0xffff : v150) | ((uint32_t)*(uint16_u *)(v149 + 206) << 16);
                }
                v151 = *(uint16_u *)v119;
                v152 = v52 + (uint64_t)v151 * 240;
                v153 = v152 + 206;
                v154 = (*(uint8_t *)(v152 + 220) * *(uint32_u *)(v152 + 108)) >> 8;
                v155 = v154 > 0xfffe ? 0xffff : v154;
                if ((((uint32_t)*(uint16_u *)v153 << 16) | v155) > v147) {
                    *(uint16_u *)v119 = v148;
                    *(uint16_u *)v49 = v151;
                    v156 = *(uint16_u *)v75;
                    v157 = v52 + (uint64_t)v156 * 240;
                    v158 = (*(uint8_t *)(v157 + 220) * *(uint32_u *)(v157 + 108)) >> 8;
                    if ((((uint32_t)*(uint16_u *)v153 << 16) | v155) > ((v158 > 0xfffe ? 0xffff : v158) | ((uint32_t)*(uint16_u *)(v157 + 206) << 16))) {
                        *(uint16_u *)v49 = v156;
                        *(uint16_u *)v75 = v151;
                    }
                }
                v68 = v49;
            }
            while ((uint64_t)v68 > (uint64_t)a1) {
                v159 = v68 - 2;
                v160 = v52 + (uint64_t)*(uint16_u *)v159 * 240;
                v161 = (*(uint8_t *)(v160 + 220) * *(uint32_u *)(v160 + 108)) >> 8;
                if (v161 < 0xffff) {
                    v162 = v161;
                } else {
                    v162 = 0xffff;
                }
                v163 = v52 + (uint64_t)*(uint16_u *)v68 * 240;
                v164 = (*(uint8_t *)(v163 + 220) * *(uint32_u *)(v163 + 108)) >> 8;
                if (v164 < 0xffff) {
                    v165 = v164;
                } else {
                    v165 = 0xffff;
                }
                if ((((uint32_t)*(uint16_u *)(v163 + 206) << 16) | v165) != (v162 | ((uint32_t)*(uint16_u *)(v160 + 206) << 16))) break;
                v68 = v159;
            }
            v166 = v49 + 2;
            while ((uint64_t)v166 < (uint64_t)a2) {
                v167 = v52 + (uint64_t)*(uint16_u *)v166 * 240;
                v168 = (*(uint8_t *)(v167 + 220) * *(uint32_u *)(v167 + 108)) >> 8;
                if (v168 < 0xffff) {
                    v169 = v168;
                } else {
                    v169 = 0xffff;
                }
                v170 = v52 + (uint64_t)*(uint16_u *)v68 * 240;
                v171 = (*(uint8_t *)(v170 + 220) * *(uint32_u *)(v170 + 108)) >> 8;
                if (v171 < 0xffff) {
                    v172 = v171;
                } else {
                    v172 = 0xffff;
                }
                if ((((uint32_t)*(uint16_u *)(v170 + 206) << 16) | v172) != (v169 | ((uint32_t)*(uint16_u *)(v167 + 206) << 16))) break;
                v166 = v166 + 2;
            }
            v173 = v166;
            v174 = v68;
            for (;;) {
                if ((uint64_t)v166 < (uint64_t)a2) {
                    v175 = v52 + (uint64_t)*(uint16_u *)v68 * 240;
                    v176 = (*(uint8_t *)(v175 + 220) * *(uint32_u *)(v175 + 108)) >> 8;
                    if (v176 < 0xffff) {
                        v177 = v176;
                    } else {
                        v177 = 0xffff;
                    }
                    v178 = *(uint16_u *)v166;
                    v179 = v52 + (uint64_t)v178 * 240;
                    v180 = (*(uint8_t *)(v179 + 220) * *(uint32_u *)(v179 + 108)) >> 8;
                    if (v180 < 0xffff) {
                        v181 = v180;
                    } else {
                        v181 = 0xffff;
                    }
                    v182 = v177 | ((uint32_t)*(uint16_u *)(v175 + 206) << 16);
                    v183 = ((uint32_t)*(uint16_u *)(v179 + 206) << 16) | v181;
                    if (v182 <= v183) {
                        if (v182 < v183) goto L_142bd9d7d;
                        if (v166 != v173) {
                            v184 = *(uint16_u *)v173;
                            *(uint16_u *)v173 = v178;
                            *(uint16_u *)v166 = v184;
                        }
                        v173 = v173 + 2;
                    }
                    v166 = v166 + 2;
                    continue;
                }
            L_142bd9d7d:
                if ((uint64_t)v174 <= (uint64_t)a1) {
                    v185 = v174;
                } else {
                    do {
                        v185 = v174 - 2;
                        v186 = *(uint16_u *)v185;
                        v187 = v52 + (uint64_t)v186 * 240;
                        v188 = (*(uint8_t *)(v187 + 220) * *(uint32_u *)(v187 + 108)) >> 8;
                        if (v188 < 0xffff) {
                            v189 = v188;
                        } else {
                            v189 = 0xffff;
                        }
                        v190 = v52 + (uint64_t)*(uint16_u *)v68 * 240;
                        v191 = (*(uint8_t *)(v190 + 220) * *(uint32_u *)(v190 + 108)) >> 8;
                        if (v191 < 0xffff) {
                            v192 = v191;
                        } else {
                            v192 = 0xffff;
                        }
                        v193 = v189 | ((uint32_t)*(uint16_u *)(v187 + 206) << 16);
                        v194 = ((uint32_t)*(uint16_u *)(v190 + 206) << 16) | v192;
                        if (v193 <= v194) {
                            if (v193 < v194) {
                                v185 = v174;
                                goto L_b69;
                            }
                            v195 = v68 - 2;
                            if (v174 == v68) {
                                v68 = v195;
                            } else {
                                v196 = *(uint16_u *)v195;
                                *(uint16_u *)v195 = v186;
                                *(uint16_u *)v185 = v196;
                                v68 = v195;
                            }
                        }
                        v174 = v185;
                    } while ((uint64_t)v174 > (uint64_t)a1);
                }
            L_b69:
                if (v166 == a2 && v185 == a1) break;
                if (v185 == a1) {
                    v197 = *(uint16_u *)v68;
                    if (v173 == v166) {
                        v198 = v197;
                    } else {
                        *(uint16_u *)v68 = *(uint16_u *)v173;
                        *(uint16_u *)v173 = v197;
                        v198 = *(uint16_u *)v68;
                    }
                    *(uint16_u *)v68 = *(uint16_u *)v166;
                    *(uint16_u *)v166 = v198;
                    v166 = v166 + 2;
                    v68 = v68 + 2;
                    v173 = v173 + 2;
                    v174 = v185;
                } else {
                    v174 = v185 - 2;
                    if (v166 == a2) {
                        v199 = v68 - 2;
                        v200 = *(uint16_u *)v199;
                        if (v185 == v68) {
                            v201 = v200;
                        } else {
                            v202 = *(uint16_u *)v174;
                            *(uint16_u *)v174 = v200;
                            *(uint16_u *)v199 = v202;
                            v201 = v202;
                        }
                        v173 = v173 - 2;
                        *(uint16_u *)v199 = *(uint16_u *)v173;
                        *(uint16_u *)v173 = v201;
                        v68 = v199;
                    } else {
                        v203 = *(uint16_u *)v166;
                        *(uint16_u *)v166 = *(uint16_u *)v174;
                        *(uint16_u *)v174 = v203;
                        v166 = v166 + 2;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v68 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v173)) {
                sub_142bd94b0(v173, a2, a3);
                v2 = v68;
                a2 = v68;
                v173 = a1;
            } else {
                sub_142bd94b0(a1, v68, a3);
                v2 = a2;
                a1 = v173;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 64);
        a1 = v173;
    }
    if (a1 == a2) {
        return;
    }
    v204 = a1 + 2;
    if (v204 == a2) {
        return;
    }
    v205 = a1;
    do {
        v206 = *(ptr_u *)&g_147c17738;
        v207 = *(uint16_u *)(v205 + 2);
        v208 = v206 + (uint64_t)*(uint16_u *)a1 * 240;
        v209 = v206 + (uint64_t)v207 * 240;
        v210 = v209 + 206;
        v211 = (*(uint8_t *)(v209 + 220) * *(uint32_u *)(v209 + 108)) >> 8;
        v212 = v211 > 0xfffe ? 0xffff : v211;
        v213 = ((uint32_t)*(uint16_u *)v210 << 16) | v212;
        v214 = (*(uint8_t *)(v208 + 220) * *(uint32_u *)(v208 + 108)) >> 8;
        if (v213 <= ((v214 > 0xfffe ? 0xffff : v214) | ((uint32_t)*(uint16_u *)(v208 + 206) << 16))) {
            v215 = *(uint16_u *)(v204 - 2);
            v216 = v206 + v215 * 240;
            v217 = (*(uint8_t *)(v216 + 220) * *(uint32_u *)(v216 + 108)) >> 8;
            if (v213 <= ((v217 > 0xfffe ? 0xffff : v217) | ((uint32_t)*(uint16_u *)(v216 + 206) << 16))) {
                v218 = v204;
                goto continue_b94;
            }
            v218 = v204;
            do {
                *(uint16_u *)v218 = v215;
                v215 = *(uint16_u *)(v218 - 4);
                v219 = v206 + v215 * 240;
                v220 = (*(uint8_t *)(v219 + 220) * *(uint32_u *)(v219 + 108)) >> 8;
                if (v220 < 0xffff) {
                    v221 = v220;
                } else {
                    v221 = 0xffff;
                }
                v218 = v218 - 2;
            } while ((((uint32_t)*(uint16_u *)v210 << 16) | v212) > (((uint32_t)*(uint16_u *)(v219 + 206) << 16) | v221));
        } else {
            sub_14503ae80(a1, v204, v205 + 4);
            v218 = a1;
        }
    continue_b94:
        v222 = v204 + 2;
        *(uint16_u *)v218 = v207;
        v205 = v204;
        v204 = v222;
    } while (v204 != a2);
    return;
}

void sub_142bda430(void *a1, uint64_t a2, uint64_t a3)
{
    struct s_142bda430_32 *v1;
    void *v2, *v5, *v6, *v8;
    uint64_t v3, v7, v9;
    uint32_t v4;

    if (*(uint32_u *)&g_147c175b4 == 0) {
        return;
    }
    VCALL(a1, 64)(a1, *(uint64_u *)&g_147c177f0, 5);
    v1 = *(ptr_u *)&g_147c17878;
    v2 = (void *)v1->f0xc68_64;
    v3 = *(uint8_t *)(v1->f0xc70_64 + (uint64_t)((*(uint32_u *)(v2 + ((uint64_t)*(uint8_t *)&g_147c17882 << 2)) >> 15) & 0x1ff) * 24 + 5);
    VCALL(a1, 12)(a1, *(uint64_u *)(v1->f0xc60_64 + (v3 << 3)), v2, 2319);
    v4 = *(uint32_u *)&g_147c17754;
    if (v4 == 0) {
        return;
    }
    v5 = *(ptr_u *)&g_147c17738;
    v6 = *(ptr_u *)&g_147c17758;
    v7 = 0;
    do {
        v8 = v5 + (uint64_t)*(uint16_u *)(v6 + v7) * 240;
        if ((*(uint8_t *)(v8 + 234) & 2) != 0) {
            v9 = sub_144e890b0(*(uint32_u *)(v8 + 116));
            VCALL(a1, 14)(a1, 0, 0, 0, *(uint32_u *)(v8 + 172));
            VCALL(a1, 44)(a1, (uint32_t)v9, 1, 1);
        }
        v7 = v7 + 2;
    } while ((uint64_t)v4 << 1 != v7);
    return;
}

void sub_142bda540(void *a1, uint64_t a2, uint64_t a3)
{
    struct s_142bda540_32 *v1;
    void *v2, *v5, *v6, *v8;
    uint64_t v3, v7, v9;
    uint32_t v4;

    if (*(uint32_u *)&g_147c175b0 == 0) {
        return;
    }
    VCALL(a1, 64)(a1, *(uint64_u *)&g_147c177f0, 5);
    v1 = *(ptr_u *)&g_147c17878;
    v2 = (void *)v1->f0xc68_64;
    v3 = *(uint8_t *)(v1->f0xc70_64 + (uint64_t)((*(uint32_u *)(v2 + ((uint64_t)*(uint8_t *)&g_147c17881 << 2)) >> 15) & 0x1ff) * 24 + 5);
    VCALL(a1, 12)(a1, *(uint64_u *)(v1->f0xc60_64 + (v3 << 3)), v2, 2319);
    v4 = *(uint32_u *)&g_147c17754;
    if (v4 == 0) {
        return;
    }
    v5 = *(ptr_u *)&g_147c17738;
    v6 = *(ptr_u *)&g_147c17758;
    v7 = 0;
    do {
        v8 = v5 + (uint64_t)*(uint16_u *)(v6 + v7) * 240;
        if ((*(uint8_t *)(v8 + 234) & 1) != 0) {
            v9 = sub_144e890b0(*(uint32_u *)(v8 + 116));
            VCALL(a1, 14)(a1, 0, 0, 0, *(uint32_u *)(v8 + 172));
            VCALL(a1, 44)(a1, (uint32_t)v9, 1, 1);
        }
        v7 = v7 + 2;
    } while ((uint64_t)v4 << 1 != v7);
    return;
}

void sub_142bda650(void *a1)
{
    struct s_142bda650_32 *v1;
    void *v2, *v5, *v6, *v7, *v8;
    uint64_t v3, v10;
    uint32_t v4, v9, v12, v13;
    uint8_t v11;

    if (*(uint32_u *)&g_147c17580 == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_147c17878;
    v2 = (void *)v1->f0xc68_64;
    v3 = *(uint8_t *)(v1->f0xc70_64 + (uint64_t)((*(uint32_u *)(v2 + ((uint64_t)*(uint8_t *)&g_147c17880 << 2)) >> 15) & 0x1ff) * 24 + 5);
    VCALL(a1, 12)(a1, *(uint64_u *)(v1->f0xc60_64 + (v3 << 3)), v2, 2319);
    VCALL(a1, 64)(a1, *(uint64_u *)&g_147c177f0, 5);
    v4 = *(uint32_u *)&g_147c17754;
    if (v4 == 0) {
        return;
    }
    v5 = *(ptr_u *)&g_147c17758;
    v6 = *(ptr_u *)&g_147c17738;
    v7 = v5;
    do {
        v8 = v6 + (uint64_t)*(uint16_u *)v7 * 240;
        v9 = *(uint32_u *)(v8 + 128);
        if (v9 == 0) goto continue_b7;
        v10 = sub_144e890b0(v9);
        v11 = *(uint8_t *)(v8 + 219);
        if (v11 == 0) goto continue_b7;
        v12 = 0;
        do {
            VCALL(a1, 14)(a1, v12, 0, 0, *(uint32_u *)(v8 + 172));
            VCALL(a1, 44)(a1, (uint32_t)v10, 1, 1);
            v13 = v12 + 1;
            v12 = v13;
        } while (v11 != v12);
    continue_b7:
        v7 = v7 + 2;
    } while ((uint64_t)v7 != (uint64_t)v5 + ((uint64_t)v4 << 1));
    return;
}

uint64_t sub_142bda780(void *a1)
{
    uint32_t v1, v5, v13, v17, v24;
    void *v2, *v8, *v9, *v10, *v11, *v14, *v15, *v18, *v19;
    uint64_t v3, v4, v7, v12, v16, v22, v23;
    struct s_142bda780_32 *v6;
    uint8_t v20;
    struct s_142bda780_33 *v21;
    uint8_t local_78[32];
    uint128_t local_58;

    v1 = *(uint32_u *)&g_147c175c4;
    if (v1 == 0) {
        return v1;
    }
    v2 = *(ptr_u *)&g_147c17748;
    v3 = *(uint32_u *)&g_147c17744;
    sub_142bda9a0(v2, v2 + (v3 << 1), v3);
    VCALL(a1, 54)(a1, *(uint64_u *)&g_147c177f0, 1);
    VCALL(a1, 54)(a1, *(uint64_u *)&g_147c177e0, 1);
    v4 = *(uint64_u *)&g_147c17528;
    if (v4 != 0) {
        v5 = *(uint32_u *)&g_147c17530;
        if (v5 != 0) {
            VCALL(a1, 61)(a1, v4, v5, 1, 5);
        }
    }
    v6 = *(ptr_u *)&g_147c17518;
    v7 = *(uint8_t *)&g_147c17520;
    v8 = (void *)v6->f0xc68_64;
    v9 = (void *)v6->f0xc60_64;
    *(ptr_u *)&local_78[24] = v6;
    v10 = (void *)v6->f0xc70_64;
    *(uint64_u *)&local_78[16] = v7;
    v11 = v9 + ((uint64_t)*(uint8_t *)(v10 + (uint64_t)((*(uint32_u *)(v8 + (v7 << 2)) >> 15) & 0x1ff) * 24 + 5) << 3);
    v12 = VCALL(a1, 12)(a1, *(uint64_u *)v11, v7, 2319);
    v13 = *(uint32_u *)&g_147c17744;
    if (v13 == 0) {
        return v12;
    }
    v14 = *(ptr_u *)&g_147c17738;
    v15 = *(ptr_u *)&g_147c17748;
    v16 = 0;
    v17 = 0;
    do {
        v12 = *(uint16_u *)(v15 + v16);
        v18 = v14 + v12 * 240;
        v19 = v18 + 12;
        if (*(uint32_u *)v19 == 0) goto continue_b11;
        v20 = *(uint8_t *)(v18 + 231);
        if (v17 != v20) {
            v21 = *(ptr_u *)&local_78[24];
            v22 = *(uint64_u *)&local_78[16];
            v23 = *(uint8_t *)(v21->f0xc70_64 + (uint64_t)(((*(uint32_u *)(v21->f0xc68_64 + (v22 << 2)) >> 15) & 0x1ff) + v20) * 24 + 5);
            VCALL(a1, 12)(a1, *(uint64_u *)(v21->f0xc60_64 + (v23 << 3)), v22, 2319);
            v17 = v20;
        }
        VCALL(a1, 25)(a1, *(uint16_u *)&g_148560428, *(uint64_u *)(*(uint64_u *)(v18 + 16) + 24));
        v12 = sub_144e890b0(*(uint32_u *)v19);
        if ((uint32_t)v12 != 0) {
            v24 = *(uint32_u *)(v18 + 172);
            local_58 = *(uint64_u *)(v18 + 8);
            sub_142bd80d0(local_78, &local_58, v24);
            VCALL(a1, 14)(a1, *(uint32_u *)local_78, *(uint32_u *)&local_78[4], *(uint32_u *)&local_78[8], *(uint32_u *)&local_78[12]);
            v12 = VCALL(a1, 44)(a1, (uint32_t)v12, 1, 1);
        }
    continue_b11:
        v16 = v16 + 2;
    } while ((uint64_t)v13 << 1 != v16);
    return v12;
}

void sub_142bda9a0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v7, v29, v44, v60, v72, v73, v82, v85, v95, v96, v104, v125, v144, v200;
    void *v2, *v4, *v11, *v12, *v15, *v18, *v23, *v26, *v34, *v35, *v38, *v41, *v46, *v48, *v49, *v53,
        *v54, *v56, *v61, *v64, *v67, *v69, *v74, *v76, *v78, *v83, *v86, *v88, *v92, *v98, *v100, *v105,
        *v107, *v109, *v112, *v114, *v116, *v119, *v121, *v126, *v129, *v132, *v134, *v138, *v140, *v145,
        *v148, *v152, *v154, *v155, *v157, *v159, *v160, *v162, *v164, *v165, *v167, *v169, *v174, *v176,
        *v179, *v182, *v186, *v191, *v192, *v193, *v195, *v197, *v201, *v203, *v204, *v206;
    int64_t v3, v6, v9, v10, v21, v25, v28, v30, v31, v32, v33, v50;
    uint16_t v8, v22, v27, v45, v51, v52, v63, v68, v71, v75, v87, v91, v94, v97, v108, v113, v117, v118,
        v128, v133, v136, v137, v147, v151, v166, v173, v175, v183, v184, v185, v187, v188, v189, v190,
        v194;
    uint32_t v13, v14, v16, v17, v19, v20, v24, v36, v37, v39, v40, v42, v43, v47, v55, v57, v58, v59,
        v62, v65, v66, v70, v77, v79, v80, v81, v84, v89, v90, v93, v99, v101, v102, v103, v106, v110,
        v111, v115, v120, v122, v123, v124, v127, v130, v131, v135, v139, v141, v142, v143, v146, v149,
        v150, v153, v156, v158, v161, v163, v168, v170, v171, v172, v177, v178, v180, v181, v196, v198,
        v199, v202, v205;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 65) {
        v2 = a2;
        do {
            v3 = v1 >> 2;
            if ((int64_t)a3 < 1) {
                v4 = *(ptr_u *)&g_147c17738;
                v5 = (v1 >> 1) - 1;
                v6 = v5 >> 1;
                for (;;) {
                    v7 = v3 - 1;
                    v8 = *(uint16_u *)(a1 + (v3 << 1) - 2);
                    if (v3 > v6) {
                        v9 = v7;
                    } else {
                        v10 = v7;
                        do {
                            v11 = a1 + (v10 << 2);
                            v12 = v4 + (uint64_t)*(uint16_u *)(v11 + 4) * 240;
                            v13 = *(uint32_u *)(v12 + 12);
                            if (v13 < 0xffffff) {
                                v14 = v13;
                            } else {
                                v14 = 0xffffff;
                            }
                            v15 = v4 + (uint64_t)*(uint16_u *)(v11 + 2) * 240;
                            v16 = *(uint32_u *)(v15 + 12);
                            if (v16 < 0xffffff) {
                                v17 = v16;
                            } else {
                                v17 = 0xffffff;
                            }
                            if ((((uint32_t)*(uint8_t *)(v12 + 231) << 24) | v14) > (((uint32_t)*(uint8_t *)(v15 + 231) << 24) | v17)) {
                                v9 = (v10 << 1) + 1;
                            } else {
                                v9 = (v10 << 1) + 2;
                            }
                            *(uint16_u *)(a1 + (v10 << 1)) = *(uint16_u *)(a1 + (v9 << 1));
                            v10 = v9;
                        } while (v10 < v6);
                    }
                    if (((uint8_t)v1 & 2) == 0 && v9 == v6) {
                        *(uint16_u *)(a1 + (v5 & 0xfffffffffffffffe)) = *(uint16_u *)(a1 + (v1 & 0xfffffffffffffffe) - 2);
                        v9 = v5;
                    }
                    if (v9 >= v3) {
                        v18 = v4 + (uint64_t)v8 * 240;
                        v19 = *(uint32_u *)(v18 + 12);
                        v20 = (v19 > 0xfffffe ? 0xffffff : v19) | ((uint32_t)*(uint8_t *)(v18 + 231) << 24);
                        for (;;) {
                            v21 = v9 - 1;
                            v22 = *(uint16_u *)(a1 + ((uint64_t)v21 & 0xfffffffffffffffe));
                            v23 = v4 + (uint64_t)v22 * 240;
                            v24 = *(uint32_u *)(v23 + 12);
                            if (((v24 > 0xfffffe ? 0xffffff : v24) | ((uint32_t)*(uint8_t *)(v23 + 231) << 24)) <= v20) break;
                            v25 = v21 >> 1;
                            *(uint16_u *)(a1 + (v9 << 1)) = v22;
                            if (v25 < v3) {
                                v9 = v25;
                                break;
                            }
                            v9 = v25;
                        }
                    }
                    *(uint16_u *)(a1 + (v9 << 1)) = v8;
                    if (v3 > 1) {
                        v3 = v7;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 3) {
                    return;
                }
                v26 = *(ptr_u *)&g_147c17738;
                for (;;) {
                    a2 = a2 - 2;
                    v27 = *(uint16_u *)a2;
                    *(uint16_u *)a2 = *(uint16_u *)a1;
                    v28 = (uint64_t)a2 - (uint64_t)a1;
                    v29 = v28 >> 1;
                    v30 = v29 - 1;
                    v31 = v30 >> 1;
                    if (v31 < 1) {
                        v32 = 0;
                    } else {
                        v33 = 0;
                        do {
                            v34 = a1 + (v33 << 2);
                            v35 = v26 + (uint64_t)*(uint16_u *)(v34 + 4) * 240;
                            v36 = *(uint32_u *)(v35 + 12);
                            if (v36 < 0xffffff) {
                                v37 = v36;
                            } else {
                                v37 = 0xffffff;
                            }
                            v38 = v26 + (uint64_t)*(uint16_u *)(v34 + 2) * 240;
                            v39 = *(uint32_u *)(v38 + 12);
                            if (v39 < 0xffffff) {
                                v40 = v39;
                            } else {
                                v40 = 0xffffff;
                            }
                            if ((((uint32_t)*(uint8_t *)(v35 + 231) << 24) | v37) > (((uint32_t)*(uint8_t *)(v38 + 231) << 24) | v40)) {
                                v32 = (v33 << 1) + 1;
                            } else {
                                v32 = (v33 << 1) + 2;
                            }
                            *(uint16_u *)(a1 + (v33 << 1)) = *(uint16_u *)(a1 + (v32 << 1));
                            v33 = v32;
                        } while (v33 < v31);
                    }
                    if (((uint8_t)v28 & 2) == 0 && v32 == v31) {
                        *(uint16_u *)(a1 + (v31 << 1)) = *(uint16_u *)(a1 + (v29 << 1) - 2);
                        v32 = v30;
                    }
                    if (v32 < 1) goto continue_b120;
                    v41 = v26 + (uint64_t)v27 * 240;
                    v42 = *(uint32_u *)(v41 + 12);
                    v43 = (v42 > 0xfffffe ? 0xffffff : v42) | ((uint32_t)*(uint8_t *)(v41 + 231) << 24);
                    for (;;) {
                        v44 = v32 - 1;
                        v45 = *(uint16_u *)(a1 + (v44 & 0xfffffffffffffffe));
                        v46 = v26 + (uint64_t)v45 * 240;
                        v47 = *(uint32_u *)(v46 + 12);
                        if (((v47 > 0xfffffe ? 0xffffff : v47) | ((uint32_t)*(uint8_t *)(v46 + 231) << 24)) <= v43) break;
                        *(uint16_u *)(a1 + (v32 << 1)) = v45;
                        if (v44 <= 1) {
                            v32 = 0;
                            break;
                        }
                        v32 = v44 >> 1;
                    }
                continue_b120:
                    *(uint16_u *)(a1 + (v32 << 1)) = v27;
                    if (v28 <= 2) {
                        return;
                    }
                }
            }
            v48 = a2 - 2;
            v49 = a1 + (v3 << 1);
            v50 = (int64_t)((uint64_t)v48 - (uint64_t)a1) >> 1;
            if (v50 < 41) {
                v51 = *(uint16_u *)v49;
                v52 = *(uint16_u *)a1;
                v53 = *(ptr_u *)&g_147c17738;
                v54 = v53 + (uint64_t)v51 * 240;
                v55 = *(uint32_u *)(v54 + 12);
                v56 = v53 + (uint64_t)v52 * 240;
                v57 = *(uint32_u *)(v56 + 12);
                v58 = (v55 > 0xfffffe ? 0xffffff : v55) | ((uint32_t)*(uint8_t *)(v54 + 231) << 24);
                if (v58 <= ((v57 > 0xfffffe ? 0xffffff : v57) | ((uint32_t)*(uint8_t *)(v56 + 231) << 24))) {
                    v59 = v58;
                    v60 = v51;
                } else {
                    *(uint16_u *)v49 = v52;
                    *(uint16_u *)a1 = v51;
                    v60 = *(uint16_u *)v49;
                    v61 = v53 + v60 * 240;
                    v62 = *(uint32_u *)(v61 + 12);
                    v59 = (v62 > 0xfffffe ? 0xffffff : v62) | ((uint32_t)*(uint8_t *)(v61 + 231) << 24);
                }
                v63 = *(uint16_u *)v48;
                v64 = v53 + (uint64_t)v63 * 240;
                v65 = *(uint32_u *)(v64 + 12);
                v66 = (v65 > 0xfffffe ? 0xffffff : v65) | ((uint32_t)*(uint8_t *)(v64 + 231) << 24);
                if (v66 <= v59) {
                    v67 = v49;
                } else {
                    *(uint16_u *)v48 = v60;
                    *(uint16_u *)v49 = v63;
                    v68 = *(uint16_u *)a1;
                    v69 = v53 + (uint64_t)v68 * 240;
                    v70 = *(uint32_u *)(v69 + 12);
                    if (v66 <= ((v70 > 0xfffffe ? 0xffffff : v70) | ((uint32_t)*(uint8_t *)(v69 + 231) << 24))) {
                        v67 = v49;
                    } else {
                        *(uint16_u *)v49 = v68;
                        *(uint16_u *)a1 = v63;
                        v67 = v49;
                    }
                }
            } else {
                v71 = *(uint16_u *)a1;
                v53 = *(ptr_u *)&g_147c17738;
                local_58 = (uint64_t)v48;
                local_48 = a3;
                v72 = (uint64_t)(v50 + 1) >> 3;
                v73 = v72 << 1;
                v74 = a1 + v73;
                v75 = *(uint16_u *)v74;
                v76 = v53 + (uint64_t)v75 * 240;
                v77 = *(uint32_u *)(v76 + 12);
                v78 = v53 + (uint64_t)v71 * 240;
                v79 = *(uint32_u *)(v78 + 12);
                v80 = (v77 > 0xfffffe ? 0xffffff : v77) | ((uint32_t)*(uint8_t *)(v76 + 231) << 24);
                if (v80 <= ((v79 > 0xfffffe ? 0xffffff : v79) | ((uint32_t)*(uint8_t *)(v78 + 231) << 24))) {
                    v81 = v80;
                    v82 = v75;
                } else {
                    *(uint16_u *)v74 = v71;
                    *(uint16_u *)a1 = v75;
                    v82 = *(uint16_u *)v74;
                    v83 = v53 + v82 * 240;
                    v84 = *(uint32_u *)(v83 + 12);
                    v81 = (v84 > 0xfffffe ? 0xffffff : v84) | ((uint32_t)*(uint8_t *)(v83 + 231) << 24);
                }
                local_50 = (uint64_t)v2;
                v85 = v72 << 2;
                v86 = a1 + v85;
                v87 = *(uint16_u *)v86;
                v88 = v53 + (uint64_t)v87 * 240;
                v89 = *(uint32_u *)(v88 + 12);
                v90 = (v89 > 0xfffffe ? 0xffffff : v89) | ((uint32_t)*(uint8_t *)(v88 + 231) << 24);
                if (v90 > v81) {
                    *(uint16_u *)v86 = v82;
                    *(uint16_u *)v74 = v87;
                    v91 = *(uint16_u *)a1;
                    v92 = v53 + (uint64_t)v91 * 240;
                    v93 = *(uint32_u *)(v92 + 12);
                    if (v90 > ((v93 > 0xfffffe ? 0xffffff : v93) | ((uint32_t)*(uint8_t *)(v92 + 231) << 24))) {
                        *(uint16_u *)v74 = v91;
                        *(uint16_u *)a1 = v87;
                    }
                }
                v94 = *(uint16_u *)v49;
                v95 = -v73;
                v96 = -v72;
                local_60 = v95;
                v97 = *(uint16_u *)(v49 - v73);
                v98 = v53 + (uint64_t)v94 * 240;
                v99 = *(uint32_u *)(v98 + 12);
                v100 = v53 + (uint64_t)v97 * 240;
                v101 = *(uint32_u *)(v100 + 12);
                v102 = (v99 > 0xfffffe ? 0xffffff : v99) | ((uint32_t)*(uint8_t *)(v98 + 231) << 24);
                if (v102 <= ((v101 > 0xfffffe ? 0xffffff : v101) | ((uint32_t)*(uint8_t *)(v100 + 231) << 24))) {
                    v103 = v102;
                    v104 = v94;
                } else {
                    *(uint16_u *)v49 = v97;
                    *(uint16_u *)(v49 + (v96 << 1)) = v94;
                    v104 = *(uint16_u *)v49;
                    v105 = v53 + v104 * 240;
                    v106 = *(uint32_u *)(v105 + 12);
                    v103 = (v106 > 0xfffffe ? 0xffffff : v106) | ((uint32_t)*(uint8_t *)(v105 + 231) << 24);
                }
                v107 = v49 + v73;
                v108 = *(uint16_u *)v107;
                v109 = v53 + (uint64_t)v108 * 240;
                v110 = *(uint32_u *)(v109 + 12);
                v111 = (v110 > 0xfffffe ? 0xffffff : v110) | ((uint32_t)*(uint8_t *)(v109 + 231) << 24);
                if (v111 > v103) {
                    *(uint16_u *)v107 = v104;
                    *(uint16_u *)v49 = v108;
                    v112 = v49 + (v96 << 1);
                    v113 = *(uint16_u *)v112;
                    v114 = v53 + (uint64_t)v113 * 240;
                    v115 = *(uint32_u *)(v114 + 12);
                    if (v111 > ((v115 > 0xfffffe ? 0xffffff : v115) | ((uint32_t)*(uint8_t *)(v114 + 231) << 24))) {
                        *(uint16_u *)v49 = v113;
                        *(uint16_u *)v112 = v108;
                    }
                }
                v116 = v48 + (v96 << 1);
                v117 = *(uint16_u *)v116;
                v118 = *(uint16_u *)(v48 - v85);
                v119 = v53 + (uint64_t)v117 * 240;
                v120 = *(uint32_u *)(v119 + 12);
                v121 = v53 + (uint64_t)v118 * 240;
                v122 = *(uint32_u *)(v121 + 12);
                v123 = (v120 > 0xfffffe ? 0xffffff : v120) | ((uint32_t)*(uint8_t *)(v119 + 231) << 24);
                if (v123 <= ((v122 > 0xfffffe ? 0xffffff : v122) | ((uint32_t)*(uint8_t *)(v121 + 231) << 24))) {
                    v124 = v123;
                    v125 = v117;
                } else {
                    *(uint16_u *)v116 = v118;
                    *(uint16_u *)(v48 + (v95 << 1)) = v117;
                    v125 = *(uint16_u *)v116;
                    v126 = v53 + v125 * 240;
                    v127 = *(uint32_u *)(v126 + 12);
                    v124 = (v127 > 0xfffffe ? 0xffffff : v127) | ((uint32_t)*(uint8_t *)(v126 + 231) << 24);
                }
                v128 = *(uint16_u *)v48;
                v129 = v53 + (uint64_t)v128 * 240;
                v130 = *(uint32_u *)(v129 + 12);
                v131 = (v130 > 0xfffffe ? 0xffffff : v130) | ((uint32_t)*(uint8_t *)(v129 + 231) << 24);
                if (v131 > v124) {
                    *(uint16_u *)v48 = v125;
                    *(uint16_u *)v116 = v128;
                    v132 = v48 + (v95 << 1);
                    v133 = *(uint16_u *)v132;
                    v134 = v53 + (uint64_t)v133 * 240;
                    v135 = *(uint32_u *)(v134 + 12);
                    if (v131 > ((v135 > 0xfffffe ? 0xffffff : v135) | ((uint32_t)*(uint8_t *)(v134 + 231) << 24))) {
                        *(uint16_u *)v116 = v133;
                        *(uint16_u *)v132 = v128;
                    }
                }
                v136 = *(uint16_u *)v49;
                v137 = *(uint16_u *)v74;
                v138 = v53 + (uint64_t)v136 * 240;
                v139 = *(uint32_u *)(v138 + 12);
                v140 = v53 + (uint64_t)v137 * 240;
                v141 = *(uint32_u *)(v140 + 12);
                v142 = (v139 > 0xfffffe ? 0xffffff : v139) | ((uint32_t)*(uint8_t *)(v138 + 231) << 24);
                if (v142 <= ((v141 > 0xfffffe ? 0xffffff : v141) | ((uint32_t)*(uint8_t *)(v140 + 231) << 24))) {
                    v143 = v142;
                    v144 = v136;
                } else {
                    *(uint16_u *)v49 = v137;
                    *(uint16_u *)v74 = v136;
                    v144 = *(uint16_u *)v49;
                    v145 = v53 + v144 * 240;
                    v146 = *(uint32_u *)(v145 + 12);
                    v143 = (v146 > 0xfffffe ? 0xffffff : v146) | ((uint32_t)*(uint8_t *)(v145 + 231) << 24);
                }
                v147 = *(uint16_u *)v116;
                v148 = v53 + (uint64_t)v147 * 240;
                v149 = *(uint32_u *)(v148 + 12);
                v150 = (v149 > 0xfffffe ? 0xffffff : v149) | ((uint32_t)*(uint8_t *)(v148 + 231) << 24);
                if (v150 > v143) {
                    *(uint16_u *)v116 = v144;
                    *(uint16_u *)v49 = v147;
                    v151 = *(uint16_u *)v74;
                    v152 = v53 + (uint64_t)v151 * 240;
                    v153 = *(uint32_u *)(v152 + 12);
                    if (v150 > ((v153 > 0xfffffe ? 0xffffff : v153) | ((uint32_t)*(uint8_t *)(v152 + 231) << 24))) {
                        *(uint16_u *)v49 = v151;
                        *(uint16_u *)v74 = v147;
                    }
                }
                v67 = v49;
            }
            while ((uint64_t)v67 > (uint64_t)a1) {
                v154 = v67 - 2;
                v155 = v53 + (uint64_t)*(uint16_u *)v154 * 240;
                v156 = *(uint32_u *)(v155 + 12);
                v157 = v53 + (uint64_t)*(uint16_u *)v67 * 240;
                v158 = *(uint32_u *)(v157 + 12);
                if (((v158 > 0xfffffe ? 0xffffff : v158) | ((uint32_t)*(uint8_t *)(v157 + 231) << 24)) != ((v156 > 0xfffffe ? 0xffffff : v156) | ((uint32_t)*(uint8_t *)(v155 + 231) << 24))) break;
                v67 = v154;
            }
            v159 = v49 + 2;
            while ((uint64_t)v159 < (uint64_t)a2) {
                v160 = v53 + (uint64_t)*(uint16_u *)v159 * 240;
                v161 = *(uint32_u *)(v160 + 12);
                v162 = v53 + (uint64_t)*(uint16_u *)v67 * 240;
                v163 = *(uint32_u *)(v162 + 12);
                if (((v163 > 0xfffffe ? 0xffffff : v163) | ((uint32_t)*(uint8_t *)(v162 + 231) << 24)) != ((v161 > 0xfffffe ? 0xffffff : v161) | ((uint32_t)*(uint8_t *)(v160 + 231) << 24))) break;
                v159 = v159 + 2;
            }
            v164 = v159;
            v165 = v67;
            for (;;) {
                if ((uint64_t)v159 < (uint64_t)a2) {
                    v166 = *(uint16_u *)v159;
                    v167 = v53 + (uint64_t)*(uint16_u *)v67 * 240;
                    v168 = *(uint32_u *)(v167 + 12);
                    v169 = v53 + (uint64_t)v166 * 240;
                    v170 = *(uint32_u *)(v169 + 12);
                    v171 = (v168 > 0xfffffe ? 0xffffff : v168) | ((uint32_t)*(uint8_t *)(v167 + 231) << 24);
                    v172 = (v170 > 0xfffffe ? 0xffffff : v170) | ((uint32_t)*(uint8_t *)(v169 + 231) << 24);
                    if (v171 <= v172) {
                        if (v171 < v172) goto L_142bdb03c;
                        if (v159 != v164) {
                            v173 = *(uint16_u *)v164;
                            *(uint16_u *)v164 = v166;
                            *(uint16_u *)v159 = v173;
                        }
                        v164 = v164 + 2;
                    }
                    v159 = v159 + 2;
                    continue;
                }
            L_142bdb03c:
                if ((uint64_t)v165 <= (uint64_t)a1) {
                    v174 = v165;
                } else {
                    do {
                        v174 = v165 - 2;
                        v175 = *(uint16_u *)v174;
                        v176 = v53 + (uint64_t)v175 * 240;
                        v177 = *(uint32_u *)(v176 + 12);
                        v178 = (v177 > 0xfffffe ? 0xffffff : v177) | ((uint32_t)*(uint8_t *)(v176 + 231) << 24);
                        v179 = v53 + (uint64_t)*(uint16_u *)v67 * 240;
                        v180 = *(uint32_u *)(v179 + 12);
                        v181 = (v180 > 0xfffffe ? 0xffffff : v180) | ((uint32_t)*(uint8_t *)(v179 + 231) << 24);
                        if (v178 <= v181) {
                            if (v178 < v181) {
                                v174 = v165;
                                goto L_b54;
                            }
                            v182 = v67 - 2;
                            if (v165 == v67) {
                                v67 = v182;
                            } else {
                                v183 = *(uint16_u *)v182;
                                *(uint16_u *)v182 = v175;
                                *(uint16_u *)v174 = v183;
                                v67 = v182;
                            }
                        }
                        v165 = v174;
                    } while ((uint64_t)v165 > (uint64_t)a1);
                }
            L_b54:
                if (v159 == a2 && v174 == a1) break;
                if (v174 == a1) {
                    v184 = *(uint16_u *)v67;
                    if (v164 == v159) {
                        v185 = v184;
                    } else {
                        *(uint16_u *)v67 = *(uint16_u *)v164;
                        *(uint16_u *)v164 = v184;
                        v185 = *(uint16_u *)v67;
                    }
                    *(uint16_u *)v67 = *(uint16_u *)v159;
                    *(uint16_u *)v159 = v185;
                    v159 = v159 + 2;
                    v67 = v67 + 2;
                    v164 = v164 + 2;
                    v165 = v174;
                } else {
                    v165 = v174 - 2;
                    if (v159 == a2) {
                        v186 = v67 - 2;
                        v187 = *(uint16_u *)v186;
                        if (v174 == v67) {
                            v188 = v187;
                        } else {
                            v189 = *(uint16_u *)v165;
                            *(uint16_u *)v165 = v187;
                            *(uint16_u *)v186 = v189;
                            v188 = v189;
                        }
                        v164 = v164 - 2;
                        *(uint16_u *)v186 = *(uint16_u *)v164;
                        *(uint16_u *)v164 = v188;
                        v67 = v186;
                    } else {
                        v190 = *(uint16_u *)v159;
                        *(uint16_u *)v159 = *(uint16_u *)v165;
                        *(uint16_u *)v165 = v190;
                        v159 = v159 + 2;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v67 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v164)) {
                sub_142bda9a0(v164, a2, a3);
                v2 = v67;
                a2 = v67;
                v164 = a1;
            } else {
                sub_142bda9a0(a1, v67, a3);
                v2 = a2;
                a1 = v164;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 64);
        a1 = v164;
    }
    if (a1 == a2) {
        return;
    }
    v191 = a1 + 2;
    if (v191 == a2) {
        return;
    }
    v192 = a1;
    do {
        v193 = *(ptr_u *)&g_147c17738;
        v194 = *(uint16_u *)(v192 + 2);
        v195 = v193 + (uint64_t)v194 * 240;
        v196 = *(uint32_u *)(v195 + 12);
        v197 = v193 + (uint64_t)*(uint16_u *)a1 * 240;
        v198 = *(uint32_u *)(v197 + 12);
        v199 = (v196 > 0xfffffe ? 0xffffff : v196) | ((uint32_t)*(uint8_t *)(v195 + 231) << 24);
        if (v199 <= ((v198 > 0xfffffe ? 0xffffff : v198) | ((uint32_t)*(uint8_t *)(v197 + 231) << 24))) {
            v200 = *(uint16_u *)(v191 - 2);
            v201 = v193 + v200 * 240;
            v202 = *(uint32_u *)(v201 + 12);
            if (v199 <= ((v202 > 0xfffffe ? 0xffffff : v202) | ((uint32_t)*(uint8_t *)(v201 + 231) << 24))) {
                v203 = v191;
            } else {
                v203 = v191;
                do {
                    *(uint16_u *)v203 = v200;
                    v200 = *(uint16_u *)(v203 - 4);
                    v204 = v193 + v200 * 240;
                    v205 = *(uint32_u *)(v204 + 12);
                    v203 = v203 - 2;
                } while (v199 > ((v205 > 0xfffffe ? 0xffffff : v205) | ((uint32_t)*(uint8_t *)(v204 + 231) << 24)));
            }
        } else {
            sub_14503ae80(a1, v191, v192 + 4);
            v203 = a1;
        }
        v206 = v191 + 2;
        *(uint16_u *)v203 = v194;
        v192 = v191;
        v191 = v206;
    } while (v191 != a2);
    return;
}
