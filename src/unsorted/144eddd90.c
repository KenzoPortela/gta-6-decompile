#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144eddd90.h"
#include "unsorted/140001000.h"
#include "unsorted/140007d30.h"
#include "unsorted/140040480.h"
#include "unsorted/1400746e0.h"
#include "unsorted/1401f4640.h"
#include "unsorted/14053dce0.h"
#include "unsorted/142bd3670.h"
#include "unsorted/144da5ae0.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144ebf810.h"
#include "unsorted/145423820.h"
#include "unsorted/1455db8cc.h"

uint128_t sub_144eddd90(struct s_144eddd90_0 *a1, void *a2, struct s_144ede150_2 *a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1, v4;
    void *v2;
    uint32_t v3, v9, v10;
    struct s_144eddd90_35 *v5;
    struct s_144eddd90_36 *v6;
    uint128_t v7, v8, v12, v13;
    uint64_t v11;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[32];
    uint128_t local_58;
    uint128_t local_48;

    v1 = a5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) != 0) {
        v2 = *(ptr_u *)&g_14abce2a8;
    } else {
        v2 = (void *)&g_14abce29c;
    }
    v3 = *(uint32_u *)v2;
    v4 = (uint8_t)sub_144eddfa0(a4);
    a1->f0x70_64 = a1->f0x60_64;
    a1->f0x78_32 = a1->f0x68_32;
    v5 = (struct s_144eddd90_35 *)a1->f0x158_64;
    if (v5 == NULL) {
        if (v3 - a1->f0x1f8_32 <= v4) {
            return sub_144eddfb0(a1, a2);
        }
        v6 = (struct s_144eddd90_36 *)sub_145423820(a1);
        sub_144ede150(local_78, v6, a3, 0, (void *)a1 + 516, !((v6->f0x24_32 >> 10) & 1));
        v7 = *(uint128_t *)local_78;
        if (v1 != 0) {
            v8 = v_fadd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)&local_78[16]);
            v7 = v_fadd32x4(v7, u128(0xbf000000bf000000, 0xbf000000bf000000));
        } else {
            v8 = *(uint128_t *)&local_78[16];
        }
        a1->f0x1f8_32 = v3;
        local_58 = v8;
        local_48 = v7;
        sub_144ede010(a1, &local_48, &local_58);
    } else {
        v9 = v5->f0xc_32;
        if (v3 - v9 > v4) {
            sub_144ede0a0(v5, a3);
            v9 = v5->f0xc_32;
            v10 = v9;
        } else {
            v10 = v9;
        }
        if (a1->f0x1f8_32 != v9) {
            a1->f0x1f8_32 = v10;
            v11 = sub_144e3bfa0(v5);
            v12 = *(uint128_t *)v11;
            v13 = *(uint128_t *)(v11 + 16);
            if (v1 != 0) {
                v13 = v_fadd32x4(v13, u128(0x3f0000003f000000, 0x3f0000003f000000));
                v12 = v_fadd32x4(v12, u128(0xbf000000bf000000, 0xbf000000bf000000));
            }
            local_98 = v13;
            local_88 = v12;
            sub_144ede010(a1, &local_88, &local_98);
            a1->f0x204_32 = v5->f0xb0_32;
        }
    }
    return sub_144eddfb0(a1, a2);
}

int8_t sub_144eddfa0(uint8_t a1)
{
    return *(uint8_t *)(g_14633b800 + a1);
}

uint128_t sub_144eddfb0(struct s_144eddfb0_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = *(uint128_u *)((void *)a1 + 96);
    v2 = a1->f0x64_16;
    v3 = a1->f0x68_16;
    v4 = v_shuffle16x8(v_shuffle16x8(v1, v_shuffle16x8(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0), 0, 8, 1, 9, 2, 10, 3, 11), v_shuffle16x8(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 10, 3, 4, 5, 6, 7);
    v5 = (uint16_t)v_shuffle8x16(v1, v1, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1);
    v6 = v_shuffle16x8(v_shuffle16x8(*(uint128_u *)((void *)a1 + 98), v_lshr64x2(v1, 48), 0, 8, 1, 9, 2, 10, 3, 11), v_shuffle16x8(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 10, 3, 4, 5, 6, 7);
    __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v4, v4, 0, 1, 2, 0, 4, 5, 6, 7),   &v7);
    __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v6, v6, 0, 1, 2, 0, 4, 5, 6, 7),   &v8);
    *(uint128_t *)a2 = v7;
    v9 = v_fadd32x4(v8, v7);
    *(uint128_t *)(a2 + 16) = v9;
    return v9;
}

void sub_144ede010(struct s_144ede010_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;

    v1 = *(uint128_t *)a2;
    v2 = v_fsub32x4(*(uint128_t *)a3, v1);
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, v1, 4, 1, 2, 3),   &v3);
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v1, v1, 1, 1, 3, 3),   &v4);
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, v2, 4, 1, 2, 3),   &v5);
    __unknown("unlifted vcvtps2ph",   v_shuffle64x2(v1, v1, 1, 2),   &v6);
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v1, v2, 5, -1, -1, -1),   &v7);
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v2, v2, 2, 1, 7, 7),   &v8);
    a1->f0x60_64 = v_shuffle16x8(v_zext16to32x4((uint64_t)v_shuffle16x8(v3, v4, 0, 8, 1, 9, 2, 10, 3, 11)), v_shl32x4(v_shuffle32x4(v5, v7, 0, 4, 1, 5), 16), 0, 9, 2, 11, 4, 13, 6, 15);
    a1->f0x68_32 = ((uint32_t)v8 << 16) | (uint16_t)v6;
    return;
}

void sub_144ede0a0(struct s_144ede0a0_0 *a1, struct s_144ede150_2 *a2)
{
    struct s_144ede0a0_33 *v1;
    void *v2;
    uint8_t local_38[32];

    v1 = (struct s_144ede0a0_33 *)a1->f0x0_64;
    sub_144ede150(local_38, v1, a2, (a1->f0xc0_8 & 8) != 0 ? (uint64_t)a1 + 48 : 0, (void *)a1 + 176, !((v1->f0x24_32 >> 10) & 1));
    *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)local_38;
    *(uint128_t *)((void *)a1 + 32) = *(uint128_t *)&local_38[16];
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) == 0) {
        v2 = (void *)&g_14abce29c;
    } else {
        v2 = *(ptr_u *)&g_14abce2a8;
    }
    a1->f0xc_32 = *(uint32_u *)v2;
    return;
}

void sub_144ede150(void *a1, struct s_144ede150_1 *a2, struct s_144ede150_2 *a3, void *a4, uint64_t a5, uint8_t a6)
{
    uint64_t v1, v21, v76, v78, v88;
    uint128_t v2, v3, v4, v5, v7, v8, v9, v10, v11, v12, v17, v18, v19, v20, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v73, v74, v75, v81, v82, v83, v84, v91, v92, v93, v94;
    float v6;
    int32_t v13, v14, v16, v77, v85;
    void *v15, *v34, *v49, *v72, *v86;
    uint32_t v71;
    v256_t v79, v80, v89, v90;
    int16_t v87;
    uint32_t local_12c;
    uint8_t local_128[64];

    v1 = 0;
    v2 = 0;
    v3 = 0;
    v4 = 0;
    v5 = 0;
    do {
        v6 = 0.003921569f * (float)(int32_t)(uint32_t)*(uint8_t *)((void *)a2 + v1 + 288);
        if (v6 == 0.0f) goto continue_b8;
        if ((uint8_t)sub_1400746e0(a3, *(uint32_u *)((void *)a2 + (v1 << 2) + 184), &local_12c) == 0) {
            v7 = v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0);
            v8 = (uint128_t)as_u32(v6 * 0.0f);
            v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
            v10 = v_fmul32x4(v7, u128(0x3f800000, 0x0));
            v11 = v_fmul32x4(v7, 0x3f80000000000000);
            v12 = v_fmul32x4(v7, 0x3f800000);
        } else {
            v13 = local_12c;
            sub_144ec0a70(a3, (uint32_t)v13, local_128);
            v14 = a3->f0x1d0_32;
            if (v13 >= v14) {
                v15 = (void *)a3 + 416;
                v16 = v13 - v14;
            } else {
                v15 = (void *)(a3->f0x18_64 + 48);
                v16 = v13;
            }
            v17 = *(uint128_t *)local_128;
            v18 = *(uint128_t *)&local_128[16];
            v19 = *(uint128_t *)&local_128[32];
            v20 = v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0);
            v21 = *(uint64_u *)v15 + ((int64_t)v16 << 6);
            v22 = *(uint32_u *)v21;
            v23 = *(uint32_u *)(v21 + 4);
            v24 = *(uint32_u *)(v21 + 8);
            v25 = *(uint32_u *)(v21 + 24);
            v26 = *(uint32_u *)(v21 + 40);
            v27 = *(uint32_u *)(v21 + 56);
            v28 = *(uint32_u *)(v21 + 16);
            v29 = *(uint32_u *)(v21 + 20);
            v30 = *(uint32_u *)(v21 + 32);
            v31 = *(uint32_u *)(v21 + 36);
            v32 = *(uint32_u *)(v21 + 48);
            v33 = *(uint32_u *)(v21 + 52);
            v9 = v_fmul32x4(v_fmuladd32x4(v19, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmuladd32x4(v18, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v32, v32, 0, 0, 0, 0), *(uint128_u *)&local_128[48]))), v20);
            v10 = v_fmul32x4(v20, v_fmuladd32x4(v19, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmuladd32x4(v18, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmul32x4(v17, v_shuffle32x4(v30, v30, 0, 0, 0, 0)))));
            v11 = v_fmul32x4(v20, v_fmuladd32x4(v19, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v18, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmul32x4(v17, v_shuffle32x4(v28, v28, 0, 0, 0, 0)))));
            v12 = v_fmul32x4(v20, v_fmuladd32x4(v19, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmuladd32x4(v18, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmul32x4(v17, v_shuffle32x4(v22, v22, 0, 0, 0, 0)))));
        }
        v2 = v_fadd32x4(v9, v2);
        v3 = v_fadd32x4(v10, v3);
        v4 = v_fadd32x4(v4, v11);
        v5 = v_fadd32x4(v5, v12);
    continue_b8:
        v1 = v1 + 1;
    } while (v1 != 4);
    v34 = (void *)a5;
    if (v34 != NULL) {
        v35 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v38 = rsqrtps(v37);
        v39 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v42 = rsqrtps(v41);
        v43 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v46 = rsqrtps(v45);
        v47 = v_shuffle32x4(v_fmul32x4(insert128(v_shuffle32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v45) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), v45), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v41) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v41), 0, 4, 1, 5), (uint64_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v37) & (uint64_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v37), 64, 64), u128(0x3eaaaaab3eaaaaab, 0x3eaaaaab3eaaaaab)), 0, 0, 1, 2, 7);
        v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
        *(uint32_u *)v34 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    }
    *(uint128_t *)a1 = *(uint128_t *)((void *)a2 + 48);
    v49 = a1 + 16;
    *(uint128_t *)v49 = *(uint128_t *)((void *)a2 + 64);
    v50 = *(uint128_t *)a1;
    v51 = *(uint128_t *)v49;
    v52 = v_fmul32x4(v_fadd32x4(v51, v50), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v53 = v_fmul32x4(v_fsub32x4(v51, v50), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v54 = (uint32_t)v52;
    v55 = (uint32_t)v53;
    v56 = v_fmuladd32x4(v3, v_shuffle32x4(v52, v52, 2, 2, 6, 6), v_fmuladd32x4(v4, v_shuffle32x4(v52, v52, 1, 1, 5, 5), v_fmuladd32x4(v5, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v2)));
    v57 = v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v58 = v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v59 = v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v60 = v_fmuladd32x4(v57, v_shuffle32x4(v53, v53, 2, 2, 6, 6), v_fmuladd32x4(v58, v_shuffle32x4(v53, v53, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v59)));
    if (a4 != NULL) {
        v61 = *(uint128_t *)((void *)a2 + 80);
        v62 = *(uint128_t *)((void *)a2 + 96);
        v63 = v_fmul32x4(v_fadd32x4(v62, v61), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v64 = (uint32_t)v63;
        v65 = v_fmul32x4(v_fsub32x4(v62, v61), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v66 = (uint32_t)v65;
        v67 = v_fmuladd32x4(v_shuffle32x4(v63, v63, 2, 2, 6, 6), v3, v_fmuladd32x4(v_shuffle32x4(v63, v63, 1, 1, 5, 5), v4, v_fmuladd32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v5, v2)));
        v68 = v_fmuladd32x4(v_shuffle32x4(v65, v65, 2, 2, 6, 6), v57, v_fmuladd32x4(v_shuffle32x4(v65, v65, 1, 1, 5, 5), v58, v_fmul32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v59)));
        *(uint128_t *)a4 = v_fsub32x4(v67, v68);
        *(uint128_t *)(a4 + 16) = v_fadd32x4(v67, v68);
    }
    v69 = v_fsub32x4(v56, v60);
    v70 = v_fadd32x4(v56, v60);
    if (a6 != 0) {
        v71 = a2->f0x9c_32;
        if (v71 != 0) {
            v72 = (void *)a2->f0xa0_64;
            __unknown("unlifted vcvtph2ps",   a2->f0xf2_16,   &v73);
            v74 = (uint32_t)v73;
            v75 = v_shuffle32x4(v74, v74, 0, 0, 0, 0);
            v76 = 0;
            do {
                if ((uint8_t)sub_1400746e0(a3, *(uint32_u *)(v72 + v76), &local_12c) == 0) goto continue_b21;
                v77 = local_12c;
                if (v77 == -1) {
                    v78 = a3->f0x0_64 + (uint64_t)a3->f0x1d8_32 * 48;
                    v79 = *(v256_u *)v78;
                    v80 = *(v256_u *)(v78 + 16);
                    v81 = trunc128_256(v80);
                    v82 = extract128_256(v80, 128);
                    v83 = trunc128_256(v79);
                    v84 = extract128_256(v79, 128);
                } else {
                    v85 = a3->f0x1d8_32;
                    v86 = (void *)a3->f0x0_64;
                    v87 = *(uint16_u *)(v86 + (int64_t)v85 * 96 + ((int64_t)v77 << 1) + 48);
                    if (v87 == -1) {
                        sub_144da5ae0(a3, local_128, (uint32_t)v77);
                        goto L_144ede5f2;
                    }
                    v88 = (int64_t)v87 * 48 + ((uint64_t)v86 + (uint64_t)(uint32_t)v85 * 48);
                    v89 = *(v256_u *)(v88 + 48);
                    v90 = *(v256_u *)(v88 + 64);
                    v81 = trunc128_256(v90);
                    v82 = extract128_256(v90, 128);
                    v83 = trunc128_256(v89);
                    v84 = extract128_256(v89, 128);
                }
                *(v256_u *)&local_128[16] = concat256_128(v82, v81);
                *(v256_u *)local_128 = concat256_128(v84, v83);
            L_144ede5f2:
                v91 = v_shuffle32x4(v75, *(uint128_u *)&local_128[16], 4, 5, 6, 3);
                v69 = v_fmin_x86_32x4(v_fsub32x4(v91, v75), v69);
                v70 = v_fmax_x86_32x4(v_fadd32x4(v75, v91), v70);
            continue_b21:
                v76 = v76 + 4;
            } while ((uint64_t)v71 << 2 != v76);
        }
    }
    __unknown("unlifted vcvtph2ps",   a2->f0xea_16,   &v92);
    v93 = (uint32_t)v92;
    v94 = v_shuffle32x4(v93, v93, 0, 0, 0, 0);
    *(uint128_t *)a1 = v_fsub32x4(v69, v94);
    *(uint128_t *)v49 = v_fadd32x4(v70, v94);
    return;
}
