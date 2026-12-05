#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437e84d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140004380.h"
#include "unsorted/140006c10.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014650.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140049600.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/140134e10.h"
#include "unsorted/140162d80.h"
#include "unsorted/1401f16c0.h"
#include "unsorted/14027a5a0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1404f7bf0.h"
#include "unsorted/140544050.h"
#include "unsorted/140547ce0.h"
#include "unsorted/1405583d0.h"
#include "unsorted/1406c0ee0.h"
#include "unsorted/1406d3250.h"
#include "unsorted/140830720.h"
#include "unsorted/140c39010.h"
#include "unsorted/140c70250.h"
#include "unsorted/1410ff3c0.h"
#include "unsorted/14114da20.h"
#include "unsorted/14156c390.h"
#include "unsorted/141bea350.h"
#include "unsorted/142446ef0.h"
#include "unsorted/14300cfb0.h"
#include "unsorted/143041730.h"
#include "unsorted/14308abd0.h"
#include "unsorted/1437e8260.h"
#include "unsorted/1437e9850.h"
#include "unsorted/14402ad00.h"
#include "unsorted/144131270.h"
#include "unsorted/144de6230.h"
#include "unsorted/144eaa5a0.h"
#include "unsorted/144eb1010.h"
#include "unsorted/144ef36c0.h"
#include "unsorted/144efd450.h"
#include "unsorted/144f3e760.h"
#include "unsorted/1450ed6c0.h"
#include "unsorted/14522d530.h"
#include "unsorted/1452fbda0.h"
#include "unsorted/1452fbe00.h"
#include "unsorted/145314670.h"
#include "unsorted/1453df200.h"
#include "unsorted/1454128c0.h"
#include "unsorted/145501700.h"
#include "unsorted/1455db8cc.h"

int32_t sub_1437e84d0(struct s_1437e84d0_0 *a1, uint128_t a2)
{
    uint64_t v1;
    struct s_1437e84d0_32 *v2, *v3;
    struct s_140c39010_2 *v4;
    void *v5;

    if (a1->f0x64_32 == 0) {
        v1 = 0;
    } else {
        v2 = (void *)a1 + 112;
        v3 = v2;
        v1 = 0;
        do {
            v4 = (struct s_140c39010_2 *)sub_140081ac0(a1->f0x30_64, a1->f0x40_64, v3->f0x0_32);
            sub_1437e8590(v3, v4, a2);
            if (v3->f0x54_32 >= v3->f0x50_32) {
                v5 = (void *)v3 + 96;
                memmove(v3, v5, (void *)v2 + (uint64_t)a1->f0x64_32 * 96 - (uint64_t)v5);
                a1->f0x64_32 = a1->f0x64_32 - 1;
                sub_140c39010(a1, 3, v4);
            } else {
                v3 = (void *)v3 + 96;
                v1 = (v1 & 0xffffffffffffff00) | 1;
            }
        } while ((uint64_t)v3 != (uint64_t)a1->f0x64_32 * 96 + (uint64_t)v2);
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

void sub_1437e8590(struct s_1437e8590_0 *a1, struct s_1437e8590_1 *a2, float a3)
{
    uint32_t v1, v2, v11, v14, v15;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v56, v57, v58;
    v256_t v10;
    uint64_t v12, v17;
    struct s_1437e8590_32 *v13;
    void *v16, *v55, *v59, *v60, *v61;
    uint8_t local_a8[64];

    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_a8[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_a8 = 0x3f800000;
    *(uint32_u *)&local_a8[20] = 0x3f800000;
    *(uint32_u *)&local_a8[40] = 0x3f800000;
    sub_145314670((void *)a1 + 16, (void *)a1 + 16, local_a8, 1.0f - (float)(int64_t)(uint64_t)a1->f0x54_32 / (float)(int64_t)(uint64_t)a1->f0x50_32);
    v1 = f32_to_i32_trunc(a3 * 1000.0f) + a1->f0x54_32;
    a1->f0x54_32 = v1;
    v2 = a1->f0x50_32;
    if (v1 < v2) {
        v3 = *(uint128_t *)((void *)a1 + 48);
        v4 = *(uint128_t *)((void *)a1 + 64);
        v5 = *(uint128_t *)&local_a8[32];
        v6 = *(uint128_t *)((void *)a1 + 32);
        v7 = *(uint128_t *)&local_a8[16];
        v8 = *(uint128_t *)&a1->f0x10_32;
        v9 = *(uint128_t *)local_a8;
        if ((~(uint8_t)movemask32x4(v_shl32x4(v_fcmp_ole32x4(0, v_fadd32x4(v4, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f))) & v_fcmp_ole32x4(v5, v_fadd32x4(v3, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f))) & (v_fcmp_ole32x4(v_fadd32x4(v3, u128(0xba83126fba83126f, 0xba83126fba83126f)), v5) & v_fcmp_ole32x4(v_fadd32x4(v4, u128(0xba83126fba83126f, 0xba83126fba83126f)), 0)) & (v_fcmp_ole32x4(v7, v_fadd32x4(v6, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f))) & v_fcmp_ole32x4(v_fadd32x4(v6, u128(0xba83126fba83126f, 0xba83126fba83126f)), v7) & v_fcmp_ole32x4(v9, v_fadd32x4(v8, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & v_fcmp_ole32x4(v_fadd32x4(v8, u128(0xba83126fba83126f, 0xba83126fba83126f)), v9), 31)) & 7) != 0) goto L_b3;
    }
    v10 = *(v256_u *)local_a8;
    *(v256_u *)((void *)a1 + 48) = *(v256_u *)&local_a8[32];
    *(v256_u *)&a1->f0x10_32 = v10;
    a1->f0x54_32 = v2;
L_b3:
    v11 = a2->f0x8_32;
    v12 = (uint64_t)v11 & 0x1ffff;
    if (v12 == 0x1ffff) {
        return;
    }
    v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3));
    if (v13 == NULL) {
        return;
    }
    v14 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
    if (((v14 >> 17) & 0x3ff) != v11 >> 22) {
        return;
    }
    v15 = v13->f0x30_32;
    if ((v14 & v15) != v15) {
        return;
    }
    v16 = (void *)v13->f0x0_64;
    if (v16 == NULL) {
        return;
    }
    v17 = sub_144efd450(*(uint32_u *)(v16 + (uint32_t)v12 * v13->f0x8_32 + 156));
    if (v17 == 0) {
        return;
    }
    if (*(uint8_t *)(v17 + 332) == 0) {
        return;
    }
    v18 = *(uint128_t *)&a1->f0x10_32;
    v19 = *(uint128_t *)((void *)a1 + 32);
    v20 = *(uint128_t *)((void *)a1 + 48);
    v21 = a1->f0x38_32;
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    v23 = v_shuffle32x4(v20, v_shuffle32x4(v18, v19, 0, 5, 2, 3), 4, 5, 2, 3);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 2, 0, 5, 6), v_shuffle32x4(v23, v23, 1, 2, 4, 5));
    v25 = v_fadd32x4(v24, v_shuffle32x4(v23, v23, 0, 1, 6, 4));
    v26 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v23, v24), v25, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v27 = rsqrtps(v26);
    v28 = v_shuffle32x4(v_shuffle32x4(v19, v20, 4, 5, 2, 3), v18, 2, 0, 5, 4);
    v29 = v_shuffle32x4(v_shuffle32x4(v18, v19, 4, 5, 2, 3), v20, 0, 5, 2, 3);
    v30 = v_shuffle32x4(v29, v29, 1, 2, 4, 4);
    v31 = v_fadd32x4(v28, v30);
    v32 = v_fsub32x4(v28, v30);
    v33 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v34 = v_shuffle32x4(v31, v32, 4, 1, 2, 3);
    v35 = v_shuffle32x4(v31, v32, 0, 5, 2, 3);
    v36 = (uint32_t)v33;
    v37 = a1->f0x10_32;
    v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
    v39 = a1->f0x24_32;
    v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
    v41 = (uint32_t)v_fcmp_olt32x4(0, v25);
    v42 = v_select32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v33, v33, 3, 3, 7, 7), v_shuffle32x4(v32, v26, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v38, v22) & v_fcmp_olt32x4(v40, v22), v_fmul32x4(v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v31, v32, 1, 0, 6, 6), v26, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v38, v40), v_fmul32x4(v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v35, v35, 1, 2), v26, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v34, v34, 0, 2, 5, 4), v26, 4, 1, 2, 3)))));
    v43 = *(uint128_t *)((void *)a2 + 32);
    v44 = (uint32_t)v42;
    v45 = v43 ^ u128(0x8000000080000000, 0x8000000080000000);
    v46 = v_shuffle32x4(v45, v43, 0, 5, 2, 7);
    v47 = v_shuffle32x4(v45, v43, 4, 1, 2, 7);
    v48 = v_fmuladd32x4(v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_shuffle32x4(v47, v47, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v42, v42, 1, 1, 5, 5), v_shuffle64x2(v43, v45, 1, 2), v_fmuladd32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_shuffle32x4(v46, v46, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v42, v42, 3, 3, 7, 7), v43))));
    v49 = v_fmul32x4(v48, v48);
    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v52 = rsqrtps(v51);
    v53 = v_fmul32x4(v48, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52));
    v54 = v_fadd32x4(*(uint128_t *)((void *)a2 + 16), *(uint128_u *)((void *)a1 + 64));
    v55 = (void *)(v17 + 80);
    v56 = *(uint128_t *)v55;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v56, u128(0xba83126fba83126f, 0xba83126fba83126f)), v54) & v_fcmp_ole32x4(v54, v_fadd32x4(v56, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) == 0 && (v57 = *(uint128_t *)(v17 + 96), v58 = v_fcmp_ole32x4(v53, v_fadd32x4(v57, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f))), (~(v_fcmp_ole32x4(v_fadd32x4(v57, u128(0xba83126fba83126f, 0xba83126fba83126f)), v53) & v58) & v_eq32x4(v58, v58)) == 0)) {
        return;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v56, v54)) & 7) != 0) {
        *(uint128_t *)v55 = v54;
        v59 = (void *)(v17 + 340);
        *(uint8_t *)v59 = *(uint8_t *)v59 | 2;
    }
    v60 = (void *)(v17 + 96);
    if ((v_fcmp_une32x4(v53, *(uint128_u *)v60) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint128_t *)v60 = v53;
        v61 = (void *)(v17 + 340);
        *(uint8_t *)v61 = *(uint8_t *)v61 | 2;
    }
    return;
}

int32_t sub_1437e8a20(struct s_1437e8a20_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x1c_32;
}

int8_t sub_1437e8a30(struct s_1452fbe00_1 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t v2, v3, v4, v6, v8, v10, v12, v14;
    struct s_1437e8a30_37 *v5;
    uint8_t v7, v9, v15;
    struct s_1437e8a30_39 *v11;
    struct s_1437e8a30_40 *v13;
    uint64_t local_c8;
    uint32_t local_c0;
    uint32_t local_bc;
    uint8_t local_b8[44];
    uint8_t local_88[44];
    uint8_t local_58[48];

    sub_1452fbe00(local_58, a1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_bc = 0xfffffffe;
    sub_1405487b0(local_58, local_b8, a2, &local_bc, 0);
    *(uint64_u *)&local_b8[32] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = *(uint64_u *)&local_b8[16];
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v2 = *(uint32_u *)&local_b8[24];
        } else {
            sub_1455db994();
            v3 = *(uint32_u *)&local_b8[24];
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v4 = *(uint32_u *)&local_b8[28];
                v5 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v6 = *(uint32_u *)&local_b8[40];
                local_c8 = *(uint64_u *)&local_b8[32];
                v7 = v5->f0x8_8;
                local_c0 = v6;
                if (v7 != 0) {
                    v2 = v3;
                    v8 = *(uint32_u *)a3;
                    *(uint128_t *)local_88 = *(uint128_u *)local_b8;
                    *(uint64_u *)&local_88[16] = v1;
                    goto L_b8;
                }
                sub_1455db994();
                v8 = *(uint32_u *)a3;
                v9 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint128_t *)local_88 = *(uint128_u *)local_b8;
                if (v9 != 0) {
                    v10 = v3;
                    *(uint64_u *)&local_88[16] = v1;
                    *(uint32_u *)&local_88[24] = v10;
                    goto L_b9;
                }
                sub_1455db994();
                v11 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                *(uint64_u *)&local_88[16] = v1;
                if (v11->f0x8_8 != 0) {
                    v12 = v3;
                    *(uint32_u *)&local_88[24] = v12;
                    goto L_b9;
                }
                sub_1455db994();
                v13 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                *(uint32_u *)&local_88[24] = v3;
                if (v13->f0x8_8 != 0) goto L_b9;
                sub_1455db994();
                goto L_b9;
            }
            v2 = v3;
        }
    } else {
        v1 = *(uint64_u *)&local_b8[16];
        v2 = *(uint32_u *)&local_b8[24];
    }
    v14 = *(uint32_u *)&local_b8[40];
    v4 = *(uint32_u *)&local_b8[28];
    local_c8 = *(uint64_u *)&local_b8[32];
    local_c0 = v14;
    v8 = *(uint32_u *)a3;
    *(uint128_t *)local_88 = *(uint128_u *)local_b8;
    *(uint64_u *)&local_88[16] = v1;
L_b8:
    *(uint32_u *)&local_88[24] = v2;
L_b9:
    *(uint32_u *)&local_88[28] = ~v8 & v4;
    *(uint64_u *)&local_88[32] = local_c8;
    *(uint32_u *)&local_88[40] = local_c0;
    v15 = (uint8_t)sub_140c70250(local_88) ^ 1;
    return v15;
}

int32_t sub_1437e8c60(struct s_1452fbe00_1 *a1, uint32_t a2)
{
    uint64_t rbp;
    uint32_t v1, v3, v5, v6, v7, v8, v9, v11, v12, v13, v15, v16, v19, v20;
    struct s_1437e8c60_35 *v2;
    bool v4;
    uint64_t v10, v14, v17, v18;
    uint8_t local_c8[32];
    uint32_t local_a8;
    uint32_t local_a4;
    uint8_t local_a0[44];
    uint8_t local_70[48];

    sub_1452fbe00(local_a0, a1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_a4 = 2;
    sub_1452fbda0(local_a0, local_70, &local_a4);
    sub_14522d530(local_70, local_a0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
    }
    v1 = *(uint32_u *)&local_a0[40];
    if (v1 == -1) {
        rbp = 0;
    } else {
        v2 = *(ptr_u *)&local_a0[8];
        v3 = v1;
        do {
            sub_141bea350(*(uint64_u *)sub_144f3f250(local_a0), &local_a8);
            v4 = local_a8 == a2;
            rbp = (rbp & 0xffffffffffffff00) | (uint8_t)v4;
            if (v4) {
                return rbp;
            }
            if (v2 == NULL) {
                v5 = 63;
            } else {
                v6 = v2->f0x1c_32;
                v5 = v6 == 0 ? 63 : v6 - 1;
            }
            v7 = v5 >> 6;
            for (;;) {
                v8 = v3 + 1;
                v9 = v8 >> 6;
                if (v9 > v7) {
                    v3 = 0xffffffff;
                } else {
                    v10 = *(uint64_u *)(local_c8 + ((uint64_t)v9 << 3) + 56);
                    if (v10 != 0) {
                        v11 = v8 & 0x3f;
                        if (v11 == 0) {
                            v12 = v9;
                            v13 = (v12 << 6) - (uint32_t)clz64(-v10 & v10) + 63;
                            v3 = v13 > v5 ? 0xffffffff : v13;
                            goto L_b16;
                        }
                        v14 = shl64(lshr64(v10, (uint8_t)v11), (uint8_t)v11);
                        if (v14 != 0) {
                            v15 = v9;
                            v16 = (v15 << 6) - (uint32_t)clz64(-v14 & v14) + 63;
                            v3 = v16 > v5 ? 0xffffffff : v16;
                            goto L_b16;
                        }
                        v17 = v9;
                    } else {
                        v17 = v9;
                    }
                    for (;;) {
                        if (v7 == v17) {
                            v3 = 0xffffffff;
                            break;
                        }
                        v18 = *(uint64_u *)(local_c8 + (v17 << 3) + 64);
                        v17 = v17 + 1;
                        if (v18 != 0) {
                            v19 = v17;
                            v20 = (v19 << 6) - (uint32_t)clz64(-v18 & v18) + 63;
                            v3 = v20 > v5 ? 0xffffffff : v20;
                            break;
                        }
                    }
                }
            L_b16:
                *(uint32_u *)&local_a0[40] = v3;
                if ((uint8_t)sub_144eb1010(local_a0, v3) != 0) break;
                if ((uint8_t)sub_144eb1250(v2, v3) == 0) break;
            }
        } while (v3 != -1);
    }
    return rbp;
}

uint64_t sub_1437e8e70(struct s_1437e8e70_0 *a1, struct s_1437e8e70_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8)
{
    struct s_1437e8e70_35 *v1;
    uint64_t v2, v3, v12, v16, v19, v20, v28, v30, v31, v46, v47, v48, v52;
    uint32_t v4, v6, v7, v8, v9, v10, v11, v13, v14, v15, v17, v18, v21, v22, v23, v26, v27, v32, v33,
        v34, v38, v39, v41, v42, v43;
    struct s_1437e8e70_34 *v5;
    struct s_1437e8e70_36 *v24;
    struct s_142446ef0_0 *v25;
    struct s_1437e8e70_37 *v29;
    uint8_t v35, v50, v54;
    void *v36, *v37, *v44, *v45;
    struct s_1437e8e70_38 *v40;
    v256_t v49;
    struct s_1437e8e70_41 *v51;
    struct s_145501700_0 *v53;
    uint8_t local_118[60];
    uint8_t local_dc[20];
    uint8_t local_c8[44];
    uint8_t local_98[68];

    v1 = (struct s_1437e8e70_35 *)sub_140830a50(a1->f0x8_64);
    if (a2 == NULL || v1 == NULL) {
        return (uint64_t)v1;
    }
    if (a3 == 0) {
        return (uint64_t)v1;
    }
    v2 = sub_144de6230(a2->f0x9c_32);
    if (v2 != (uint64_t)v1) {
        return v2;
    }
    v3 = sub_144ef4040(a2);
    if ((uint8_t)v3 != 0) {
        return v3;
    }
    *(uint32_u *)&local_118[52] = a4;
    *(ptr_u *)&local_dc[4] = v1;
    *(ptr_u *)&local_dc[12] = a2;
    sub_1452fbe00(local_c8, a1);
    *(uint32_u *)&local_118[56] = a3;
    sub_1400b2e00(local_c8, local_98, a3, 1, 1);
    sub_14522d530(local_98, local_c8);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
    }
    v4 = *(uint32_u *)&local_c8[40];
    v5 = *(ptr_u *)&local_c8[8];
    v6 = v4;
    while (v6 != -1) {
        sub_140c39280(*(uint64_u *)sub_144f3f250(local_c8), local_dc);
        sub_1437e8260(a1, *(uint32_u *)local_dc);
        if (v5 == NULL) {
            v7 = 63;
        } else {
            v8 = v5->f0x1c_32;
            v7 = v8 == 0 ? 63 : v8 - 1;
        }
        v9 = v7 >> 6;
        for (;;) {
            v10 = v6 + 1;
            v11 = v10 >> 6;
            if (v11 > v9) {
                v6 = 0xffffffff;
            } else {
                v12 = *(uint64_u *)(local_118 + ((uint64_t)v11 << 3) + 96);
                if (v12 != 0) {
                    v13 = v10 & 0x3f;
                    if (v13 == 0) {
                        v14 = v11;
                        v15 = (v14 << 6) - (uint32_t)clz64(-v12 & v12) + 63;
                        v6 = v15 > v7 ? 0xffffffff : v15;
                        goto L_b18;
                    }
                    v16 = shl64(lshr64(v12, (uint8_t)v13), (uint8_t)v13);
                    if (v16 != 0) {
                        v17 = v11;
                        v18 = (v17 << 6) - (uint32_t)clz64(-v16 & v16) + 63;
                        v6 = v18 > v7 ? 0xffffffff : v18;
                        goto L_b18;
                    }
                    v19 = v11;
                } else {
                    v19 = v11;
                }
                for (;;) {
                    if (v9 == v19) {
                        v6 = 0xffffffff;
                        break;
                    }
                    v20 = *(uint64_u *)(local_118 + (v19 << 3) + 104);
                    v19 = v19 + 1;
                    if (v20 != 0) {
                        v21 = v19;
                        v22 = (v21 << 6) - (uint32_t)clz64(-v20 & v20) + 63;
                        v6 = v22 > v7 ? 0xffffffff : v22;
                        break;
                    }
                }
            }
        L_b18:
            *(uint32_u *)&local_c8[40] = v6;
            if ((uint8_t)sub_144eb1010(local_c8, v6) != 0) break;
            if ((uint8_t)sub_144eb1250(v5, v6) == 0) break;
        }
    }
    v23 = *(uint32_u *)&local_118[56];
    v1 = (struct s_1437e8e70_35 *)sub_14156cd10(a1, v23);
    v24 = *(ptr_u *)&local_dc[12];
    v25 = *(ptr_u *)&local_dc[4];
    v26 = *(uint32_u *)&local_118[52];
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v27 = v1->f0x8_32;
    v28 = (uint64_t)v27 & 0x1ffff;
    if (v28 != 0x1ffff) {
        v29 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v27 >> 17) & 0x1f) << 3));
        if (v29 == NULL) {
            v30 = 0;
            v31 = v27;
        } else {
            v32 = v29->f0x30_32;
            v33 = *(uint32_u *)(v29->f0x28_64 + (v28 << 2));
            v34 = ((v27 >> 22) ^ ((v33 >> 17) & 0x3ff)) | ((v33 & v32) ^ v32);
            v30 = v34 == 0 ? v29->f0x8_32 * (uint32_t)v28 + v29->f0x0_64 : 0;
            v31 = v34;
        }
    } else {
        v30 = 0;
        v31 = v27;
    }
    if (v30 == (uint64_t)v24) {
        return v31;
    }
    v35 = v24->f0x30_8;
    v36 = (void *)a5;
    v37 = (void *)a6;
    v38 = a8;
    v39 = a7;
    v40 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v35 << 3));
    v41 = v26 >> 5;
    v42 = (uint32_t)(((uint64_t)v24 - v40->f0x0_64) / v40->f0x8_32) & 0x1ffff;
    v43 = (uint32_t)1 << ((uint8_t)v26 & 0x1f);
    v1->f0x8_32 = (((uint32_t)v35 & 0x1f) << 17) | v42 | ((*(uint32_u *)(v40->f0x28_64 + ((uint64_t)v42 << 2)) << 5) & 0xffc00000);
    v1->f0x34_32 = 0;
    v44 = (void *)v1 + (v41 << 2);
    v45 = v44 + 52;
    *(uint32_u *)v45 = *(uint32_u *)v45 | v43;
    *(uint128_t *)((void *)v1 + 16) = *(uint128_t *)v36;
    *(uint128_t *)((void *)v1 + 32) = *(uint128_t *)v37;
    v1->f0x30_32 = v39;
    v1->f0x38_32 = v38;
    if ((*(uint32_u *)(v44 + 60) >> (v26 & 0x1f)) & 1) {
        sub_1410ff3c0(a1, v23, v26, 0);
    }
    v46 = sub_14156cc80(v1->f0x0_64);
    v47 = (uint64_t)a1 + ((uint64_t)((uint32_t)v46 >> 6) << 3) + 312;
    *(uint64_u *)v47 = *(uint64_u *)v47 | ((uint64_t)1 << ((uint8_t)v46 & 0x3f));
    v48 = (uint64_t)a1 + ((uint64_t)v41 << 2) + 304;
    *(uint32_u *)v48 = *(uint32_u *)v48 | v43;
    if (v26 == 1 && v24->f0x30_8 == 3) {
        a1->f0x134_8 = 1;
    }
    v49 = *(v256_u *)v1;
    *(v256_u *)&local_98[20] = *(v256_u *)((void *)v1 + 20);
    *(v256_u *)local_98 = v49;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v50 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint64_u *)&local_98[52] = v1->f0x34_64;
        if (v50 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint64_u *)&local_98[52] = v1->f0x34_64;
    }
    *(uint64_u *)&local_98[60] = v1->f0x3c_64;
    sub_140c39010(a1, 0, local_98);
    sub_142446ef0(v25, v24, v23);
    v1 = (struct s_1437e8e70_35 *)sub_14413a1b0(v25, v24, v23);
    if (v24->f0x30_8 != 4) {
        return (uint64_t)v1;
    }
    v51 = (struct s_1437e8e70_41 *)sub_144eaa5a0(v24->f0x9c_32);
    if (v51 == NULL || v51->f0x490_32 == 0) {
        v1 = (struct s_1437e8e70_35 *)sub_1454128c0(v24, 0xf48be66a);
        if ((uint8_t)(uint64_t)v1 == 0) {
            return (uint64_t)v1;
        }
        v52 = sub_1453df200(v24->f0x30_8);
        v53 = *(ptr_u *)&g_148fe6488;
    } else {
        v52 = sub_1453df200(4);
        v53 = *(ptr_u *)&g_148fe6480;
    }
    v54 = v52 == 0;
    if (((v53 == NULL) | v54) != 0) {
        v1 = (struct s_1437e8e70_35 *)((v52 & 0xffffffffffffff00) | v54);
    } else {
        v1 = (struct s_1437e8e70_35 *)sub_145501700(v53, v24, 0.0, 1);
    }
    return (uint64_t)v1;
}

void sub_1437e9360(struct s_1437e9360_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v3;
    struct s_14308b3a0_0 *v2;
    struct s_14308b3a0_0 *v4;

    v1 = a1->f0x9c_32;
    v2 = (struct s_14308b3a0_0 *)sub_14114eb90(v1, 0);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        sub_14308b3a0(v2, a2);
        v3 = a1->f0x9c_32;
    }
    v4 = (struct s_14308b3a0_0 *)sub_14114eb90(v3, 1);
    if (v4 != NULL) {
        sub_14308b3a0(v4, a2);
    }
    sub_143043b20(a1, a2, a3); return;
}

void sub_1437e93d0(struct s_1437e93d0_0 *a1, uint32_t a2, void *a3, struct s_1437e93d0_3 *a4, uint32_t a5)
{
    uint32_t v1, v6, v14, v15;
    struct s_14300cfb0_0 *v2;
    void *v3, *v16, *v19;
    struct s_140c39010_2 *v4;
    struct s_1437e93d0_32 *v5;
    uint64_t v7, v9;
    struct s_1437e93d0_33 *v8, *v10, *v11, *v12;
    int64_t v13;
    v256_t v17, v18;
    uint128_t v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31;
    uint32_t local_8c;
    uint64_t local_88;
    uint64_t local_80;

    v1 = a5;
    v2 = (struct s_14300cfb0_0 *)a1->f0x30_64;
    v3 = (void *)a1->f0x40_64;
    v4 = (struct s_140c39010_2 *)sub_1406d44d0(v2, v3, a2);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_1437e93d0_32 *)sub_1437e9690(a1, a2);
    if (v5 == NULL) {
        v6 = a1->f0x64_32;
        local_80 = (uint64_t)a3;
        if (v6 != a1->f0x60_32) {
            v7 = v6;
        } else if (v6 == 0) {
            v7 = 0;
        } else {
            v8 = (void *)a1 + 112;
            local_8c = v1;
            local_88 = (uint64_t)v8;
            v9 = ((uint64_t)v6 << 5) + ((uint64_t)v6 << 6);
            v10 = (void *)a1 + v9 + 112;
            v11 = v8;
            v12 = v10;
            v13 = 0xffffffff;
            do {
                v14 = v11->f0x50_32 - v11->f0x54_32;
                if (((v14 < (uint32_t)v13) | (v12 == v10)) != 0) {
                    v15 = v14;
                    v12 = v11;
                } else {
                    v15 = v13;
                }
                v13 = v15;
                v11 = (void *)v11 + 96;
                v9 = v9 - 96;
            } while (v9 != 0);
            if (v12 == v10) {
                v7 = v6;
            } else {
                sub_1437e8590(v12, sub_140081ac0(v2, v3, a2), (float)v13 * 0.001f);
                v7 = a1->f0x64_32 - 1;
                v16 = (void *)v8 + v7 * 96;
                if (v16 != v12) {
                    v17 = *(v256_u *)v16;
                    v18 = *(v256_u *)(v16 + 32);
                    *(v256_u *)((void *)v12 + 64) = *(v256_u *)(v16 + 64);
                    *(v256_u *)((void *)v12 + 32) = v18;
                    *(v256_u *)v12 = v17;
                    v7 = a1->f0x64_32 - 1;
                }
            }
        }
        a1->f0x64_32 = v7 + 1;
        v19 = (void *)a1 + (uint64_t)(uint32_t)v7 * 96;
        v5 = v19 + 112;
        *(uint32_u *)v5 = a2;
        *(uint64_u *)(v19 + 128) = 0x3f800000;
        *(uint64_u *)(v19 + 136) = 0;
        *(uint64_u *)(v19 + 144) = 0x3f80000000000000;
        *(uint64_u *)(v19 + 152) = 0;
        *(uint64_u *)(v19 + 160) = 0;
        *(uint64_u *)(v19 + 168) = 0x3f800000;
        *(uint128_t *)(v19 + 176) = 0;
        *(uint64_u *)(v19 + 192) = 300;
    }
    v20 = *(uint128_t *)a4;
    v21 = a4->f0xc_32;
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    v23 = *(uint128_t *)a3;
    v24 = v_fadd32x4(v20, v20);
    v25 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
    v26 = v_shuffle32x4(v20, v20, 2, 0, 5, 7);
    v27 = v_shuffle32x4(v24, v24, 1, 2, 4, 7);
    v28 = v_shuffle32x4(v24, v24, 2, 0, 5, 7);
    v29 = v_fmuladd32x4(v26, v24, v_fmul32x4(v27, v22));
    v30 = v_fmuladd32x4(v_fneg32x4(v22), v28, v_fmul32x4(v25, v24));
    v31 = v_fmuladd32x4(v_fneg32x4(v28), v26, v_fneg32x4(v_fmuladd32x4(v25, v27, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)((void *)v5 + 16) = v_shuffle32x4(v30, v_shuffle32x4(v31, v29, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)((void *)v5 + 32) = v_shuffle32x4(v29, v_shuffle32x4(v30, v31, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)((void *)v5 + 48) = v_shuffle32x4(v31, v_shuffle32x4(v29, v30, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)((void *)v5 + 64) = v23;
    v5->f0x50_32 = v1;
    v5->f0x54_32 = 0;
    sub_140c39010(a1, 1, v4);
    sub_14402ad00(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 168), a1); return;
}

void *sub_1437e9690(struct s_1437e9690_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x64_32;
    if (v1 != 0) {
        v2 = (void *)a1 + 112;
        v3 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 6);
        do {
            if (*(uint32_u *)v2 == a2) {
                return v2;
            }
            v2 = v2 + 96;
            v3 = v3 - 96;
        } while (v3 != 0);
    }
    return NULL;
}

void sub_1437e96c0(struct s_1437e96c0_0 *a1, uint32_t a2, void *a3, void *a4)
{
    struct s_1437e96c0_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_1437e96c0_33 *v4;
    void *v7, *v8, *v11, *v12;
    struct s_1437e96c0_34 *v9;
    uint128_t v10;
    uint8_t local_88[32];
    uint8_t local_68[48];

    v1 = (struct s_1437e96c0_32 *)sub_1406d44d0(a1->f0x30_64, a1->f0x40_64, a2);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
        if (v4 != NULL) {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            if (((v5 >> 17) & 0x3ff) == v2 >> 22) {
                v6 = v4->f0x30_32;
                if ((v5 & v6) == v6) {
                    v7 = (void *)v4->f0x0_64;
                    if (v7 != NULL) {
                        v8 = v7 + (uint32_t)v3 * v4->f0x8_32;
                        v9 = (struct s_1437e96c0_34 *)sub_1450ed6c0(*(uint32_u *)(v8 + 156));
                        if (v9 != NULL && v9->f0x14c_8 != 0) {
                            *(ptr_u *)local_68 = v8;
                            *(uint128_t *)&local_68[16] = *(uint128_t *)a4;
                            v10 = *(uint128_t *)a3;
                            *(ptr_u *)local_88 = local_68;
                            *(ptr_u *)&local_88[8] = (void *)sub_1437e9850;
                            *(ptr_u *)&local_88[16] = (void *)sub_1405591b0;
                            *(ptr_u *)&local_88[24] = (void *)sub_140004380;
                            *(uint128_t *)&local_68[32] = v10;
                            sub_1402e5b80(4, local_88);
                            if (sub_1437e9690(a1, a2) != 0) {
                                v11 = (void *)a1 + (uint64_t)a2 * 96;
                                v12 = v11 + 208;
                                memmove(v11 + 112, v12, (void *)a1 + (uint64_t)a1->f0x64_32 * 96 + 112 - (uint64_t)v12);
                                a1->f0x64_32 = a1->f0x64_32 - 1;
                            }
                        }
                    }
                }
            }
        }
    }
    *(uint128_t *)((void *)v1 + 16) = *(uint128_t *)a3;
    *(uint128_t *)((void *)v1 + 32) = *(uint128_t *)a4;
    sub_140c39010(a1, 2, v1);
    return;
}
