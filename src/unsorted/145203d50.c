#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145203d50.h"
#include "unsorted/140019db0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006d100.h"
#include "unsorted/14034bb00.h"
#include "unsorted/14034bb50.h"
#include "unsorted/1403c9800.h"
#include "unsorted/1403c99a0.h"
#include "unsorted/1404879b0.h"
#include "unsorted/1406ed210.h"
#include "unsorted/1410c87c0.h"
#include "unsorted/141606300.h"
#include "unsorted/1423df890.h"
#include "unsorted/1423e00f0.h"
#include "unsorted/1423f4580.h"
#include "unsorted/145240170.h"

void sub_145203d50(struct s_145203d50_0 *a1)
{
    struct s_145203d50_32 *v1;
    void *v2, *v3, *v9, *v12;
    struct s_145203d50_33 *v4;
    uint8_t v5, v14;
    int16_t v6;
    uint32_t v7, v8;
    uint128_t v10, v11, v15, v19;
    uint64_t v13;
    struct s_145203d50_35 *v16;
    int64_t v17;
    v256_t v18;
    uint8_t local_a8[64];
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_145203d50_32 *)a1->f0x27350_64;
    v2 = (void *)a1 + 0x1b1d0;
    v3 = (void *)a1 + 0x272f0;
    a1->f0x272d8_64 = (uint64_t)v2;
    a1->f0x272e0_64 = (uint64_t)v2;
    *(uint64_u *)v3 = 0xbf800000bf800000;
    *(uint64_u *)(v3 + 8) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 0x27300) = 0xbf800000bf800000;
    *(uint64_u *)((void *)a1 + 0x27308) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 0x27310) = 0xbf800000bf800000;
    *(uint64_u *)((void *)a1 + 0x27318) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 0x27320) = 0xbf800000bf800000;
    *(uint64_u *)((void *)a1 + 0x27328) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 0x27330) = 0xbf800000bf800000;
    *(uint64_u *)((void *)a1 + 0x27338) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 0x27340) = 0xbf800000bf800000;
    *(uint64_u *)((void *)a1 + 0x27348) = 0x3f8000003f800000;
    v4 = (struct s_145203d50_33 *)v1->f0x6f0_64;
    sub_145204100(a1, v1);
    sub_1452040e0(v1->f0x718_32);
    v5 = v4->f0x30_8;
    if (v5 != 0) {
        if (v5 == 2) {
            *(uint64_u *)&g_147531230 = *(uint64_u *)&g_147531230 | ((uint64_t)1 << (v1->f0x718_8 & 0x3f));
            if ((v1->f0x708_8 & 4) != 0) {
                if ((v4->f0x56_8 & 1) != 0) {
                    *(uint32_u *)&g_1475311d0 = *(uint32_u *)&g_1475311d0 | 4;
                } else {
                    *(uint32_u *)&g_1475311d0 = *(uint32_u *)&g_1475311d0 & 0xfffffffb;
                }
            }
            v6 = v4->f0x54_16;
            sub_145242020(a1, v4, v1, v3, 0, v6 != -1 ? (int32_t)v6 - 1 : 2147483647, 1, 0, 0);
        }
    } else {
        v7 = v1->f0x708_64;
        if ((v7 >> 9) & 1) {
            *(uint64_u *)local_a8 = 0xbf800000bf800000;
            *(uint64_u *)&local_a8[8] = 0x3f8000003f800000;
            sub_14034bb00((uint32_t)(int16_t)v1->f0x724_16, local_a8, (uint8_t)((v7 >> 10) & 1));
        }
        sub_1452041e0(a1, v4, v1, v3, 0);
    }
    v8 = v1->f0x708_64;
    if ((v8 >> 9) & 1) {
        if (((uint8_t)v8 & 4) != 0) {
            if ((v8 >> 10) & 1) {
                v9 = (void *)a1->f0x272e0_64;
                local_58 = *(uint128_t *)v9;
                sub_14034bb50(&local_58, local_a8);
                *(uint32_u *)&g_1475311d0 = *(uint32_u *)&g_1475311d0 | 2;
            } else {
                *(uint128_t *)local_a8 = *(uint128_t *)a1->f0x272d8_64;
                *(uint32_u *)&g_1475311d0 = *(uint32_u *)&g_1475311d0 & 0xfffffffd;
                v9 = (void *)a1->f0x272e0_64;
            }
            *(uint128_t *)&g_147531150 = *(uint128_t *)local_a8;
            __unknown("unlifted vcvtph2ps mem=read",   v9,   &v10);
            *(uint128_t *)&g_147531160 = v10;
            __unknown("unlifted vcvtph2ps mem=read",   v9,   &v11);
            *(uint128_u *)&g_147531170 = v11;
        }
        v12 = (void *)g_147528f80 + (int64_t)(int16_t)v1->f0x724_16 * 8208;
        if ((v8 >> 18) & 1) {
            v13 = 0xc060;
        } else {
            v13 = 8208;
        }
        memcpy(v12, v2, v13);
    }
    if ((v8 >> 17) & 1) {
        v14 = *(uint32_u *)&g_1475311d0;
        if ((v14 & 1) == 0 && (v14 & 0x24) == 0) {
            v15 = *(uint128_t *)&g_147531180;
            if ((uint8_t)movemask32x4(v_fcmp_uge32x4(v_shuffle32x4(v15, v15, 0, 0, 5, 5), v_shuffle32x4(v15, v15, 2, 2, 7, 7))) != 0) goto L_b5;
        }
        v16 = *(ptr_u *)(a1->f0x27358_64 + 1776);
        if (v16->f0x30_8 == 2) {
            sub_1452422a0(a1, v16, v1, v3, 0);
        }
        if (*(int32_u *)&g_147531228 >= 1) {
            v17 = 0;
            for (;;) {
                sub_145242710(a1, 0, *(uint64_u *)(g_1475311e8 + (v17 << 3)), v1);
                v17 = v17 + 1;
                if (v17 >= *(int32_u *)&g_147531228) break;
            }
        }
    }
L_b5:
    if ((v1->f0x70a_8 & 2) != 0) {
        v18 = *(v256_u *)((void *)v1 + 1584);
        *(v256_u *)&local_a8[32] = *(v256_u *)((void *)v1 + 1616);
        v19 = *(uint128_t *)&g_147531180;
        *(v256_u *)local_a8 = v18;
        local_68 = v19;
        sub_1410c87c0(&local_68, local_a8, &g_147530fc0);
    }
    return;
}

void sub_1452040e0(uint32_t a1)
{
    memset(g_147532d30 + (uint64_t)a1 * 484, 0, 480); return;
}

uint64_t sub_145204100(struct s_145204100_0 *a1, struct s_145204100_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v7, v8;
    uint128_t v5, v6;

    a1->f0x2000_32 = 0;
    a1->f0x272d0_64 = 0;
    *(v256_u *)((void *)a1 + 0x27230) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 0x27250) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 0x27270) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 0x27290) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 0x272b0) = v256(0, 0, 0, 0);
    v1 = a2->f0x708_64;
    if (!((v1 >> 10) & 1)) {
        v2 = (void *)a1 + 0x1b1d0;
        v3 = 0;
        for (;;) {
            v4 = 0;
            do {
                *(uint64_u *)(v2 + v4) = 0x4380000043800000;
                *(uint64_u *)(v2 + v4 + 8) = 0xc3800000c3800000;
                v4 = v4 + 16;
            } while (v4 != 8208);
            if (((uint8_t)(v1 >> 18) & (v3 < 5)) == 0) {
                return v1 >> 18;
            }
            v2 = v2 + 8208;
            v3 = v3 + 1;
        }
    }
    __unknown("unlifted vcvtps2ph",   u128(0xc3800000c3800000, 0x4380000043800000),   u128(0xc3800000c3800000, 0x4380000043800000),   &v5);
    v6 = (uint64_t)v5;
    v7 = 0;
    for (;;) {
        *(uint128_t *)(a1->f0x272e0_64 + v7) = v_shuffle64x2(v6, v6, 0, 0);
        v8 = v7 + 16;
        if (v7 != 8192) {
            v7 = v8;
        } else {
            break;
        }
    }
    return v8;
}

void sub_1452041e0(struct s_1452047f0_0 *a1, struct s_1452041e0_1 *a2, struct s_1452041e0_2 *a3, void *a4, uint32_t a5)
{
    int16_t v1, v6, v7, v70;
    uint32_t v2;
    void *v3, *v4, *v5;
    uint64_t v8, v68;
    uint16_t v9;
    struct s_1452041e0_32 *v10;
    uint8_t v11, v13, v15, v42, v69;
    bool v12, v14, v34;
    uint128_t v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v35, v36, v37, v38, v39, v40, v41, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54,
        v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67;
    uint8_t local_288[96];
    uint16_t local_228;

    v1 = a2->f0x32_16;
    v2 = (uint32_t)1 << ((uint8_t)v1 & 0x1f);
    v3 = (void *)a1 + ((uint64_t)((uint32_t)v1 >> 5) << 2);
    v4 = v3 + 0x27230;
    *(uint32_u *)v4 = *(uint32_u *)v4 | v2;
    v5 = v3 + 0x27284;
    *(uint32_u *)v5 = *(uint32_u *)v5 | v2;
    sub_145204760(&local_228, a2);
    v6 = local_228;
    if (v6 < 0) {
        v7 = a2->f0x32_16;
        v8 = (uint64_t)a1 + ((uint64_t)((uint32_t)v7 >> 5) << 2) + 0x27230;
        *(uint32_u *)v8 = *(uint32_u *)v8 & rol32(0xfffffffe, (uint8_t)v7 & 0x1f);
        return;
    }
    *(ptr_u *)&local_288[88] = (void *)a1 + 0x272f0;
    v9 = v6;
    do {
        v10 = *(ptr_u *)(local_288 + ((uint64_t)v9 << 3) + 104);
        v11 = v10->f0x30_8;
        v12 = v11 == 0;
        if ((a3->f0x708_32 & (v12 ? (uint32_t)8 : 0x80000010)) == 0) goto continue_b3;
        if (v12) {
            sub_1452422a0(a1, v10, a3, a4, 0);
        } else {
            if (v11 != 1) goto continue_b3;
            sub_1452421c0(a3->f0x718_32, (uint32_t)(int16_t)v10->f0xf0_16, 0);
            v13 = a3->f0x708_64;
            v14 = (v13 & 1) == 0;
            if (v14) {
                v15 = 0;
            } else {
                v16 = *(uint128_t *)a3;
                v17 = *(uint128_t *)((void *)a3 + 64);
                v18 = v10->f0x0_32;
                v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
                v20 = v10->f0x10_32;
                v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
                v22 = *(uint128_t *)((void *)a3 + 16);
                v23 = v10->f0x4_32;
                v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
                v25 = v10->f0x14_32;
                v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
                v27 = *(uint128_t *)((void *)a3 + 32);
                v28 = v10->f0x8_32;
                v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
                v30 = v10->f0x18_32;
                v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
                v32 = *(uint128_t *)((void *)a3 + 80);
                v33 = *(uint128_t *)((void *)a3 + 96);
                v15 = (v_fcmp_ugt32x4(v_fmax_x86_32x4(v_fmuladd32x4(v16, v_select32x4(v_fcmp_olt32x4(0, v16), v19, v21), v_fmuladd32x4(v22, v_select32x4(v_fcmp_olt32x4(0, v22), v24, v26), v_fmuladd32x4(v27, v_select32x4(v_fcmp_olt32x4(0, v27), v29, v31), *(uint128_u *)((void *)a3 + 48)))), v_fmuladd32x4(v17, v_select32x4(v_fcmp_olt32x4(0, v17), v19, v21), v_fmuladd32x4(v32, v_select32x4(v_fcmp_olt32x4(0, v32), v24, v26), v_fmuladd32x4(v33, v_select32x4(v_fcmp_olt32x4(0, v33), v29, v31), *(uint128_u *)((void *)a3 + 112))))), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
            }
            v34 = (v13 & 2) != 0;
            if (v34) {
                if (v15 != 0) {
                    v15 = 1;
                } else {
                    v35 = *(uint128_t *)v10;
                    v36 = *(uint128_t *)&v10->f0x10_32;
                    v37 = *(uint128_t *)((void *)a3 + 1392);
                    v38 = v_fmul32x4(v37, v37);
                    v39 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v35, v36), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v36, v35), v37) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                    v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
                    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                    v15 = (v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)), v_shuffle32x4(v38, v38, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                }
            }
            if (v15 == 0) {
                if (v14) {
                    v42 = 0;
                } else {
                    v43 = *(uint128_t *)a3;
                    v44 = *(uint128_t *)((void *)a3 + 64);
                    v45 = v10->f0x40_32;
                    v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
                    v47 = v10->f0x50_32;
                    v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
                    v49 = *(uint128_t *)((void *)a3 + 16);
                    v50 = v10->f0x44_32;
                    v51 = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
                    v52 = v10->f0x54_32;
                    v53 = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
                    v54 = *(uint128_t *)((void *)a3 + 32);
                    v55 = v10->f0x48_32;
                    v56 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
                    v57 = v10->f0x58_32;
                    v58 = v_shuffle32x4(v57, v57, 0, 0, 0, 0);
                    v59 = *(uint128_t *)((void *)a3 + 80);
                    v60 = *(uint128_t *)((void *)a3 + 96);
                    v42 = (v_fcmp_ugt32x4(v_fmax_x86_32x4(v_fmuladd32x4(v43, v_select32x4(v_fcmp_olt32x4(0, v43), v46, v48), v_fmuladd32x4(v49, v_select32x4(v_fcmp_olt32x4(0, v49), v51, v53), v_fmuladd32x4(v54, v_select32x4(v_fcmp_olt32x4(0, v54), v56, v58), *(uint128_u *)((void *)a3 + 48)))), v_fmuladd32x4(v44, v_select32x4(v_fcmp_olt32x4(0, v44), v46, v48), v_fmuladd32x4(v59, v_select32x4(v_fcmp_olt32x4(0, v59), v51, v53), v_fmuladd32x4(v60, v_select32x4(v_fcmp_olt32x4(0, v60), v56, v58), *(uint128_u *)((void *)a3 + 112))))), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                }
                if (v34) {
                    if (v42 != 0) {
                        v42 = 1;
                    } else {
                        v61 = *(uint128_t *)&v10->f0x40_32;
                        v62 = *(uint128_t *)&v10->f0x50_32;
                        v63 = *(uint128_t *)((void *)a3 + 1392);
                        v64 = v_fmul32x4(v63, v63);
                        v65 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v61, v62), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v62, v61), v63) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                        v66 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
                        v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                        v42 = (v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7)), v_shuffle32x4(v64, v64, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                    }
                }
                if (v42 != 0) {
                    sub_145204780(a1, v10, a3);
                }
            } else {
                sub_145204780(a1, v10, a3);
                if ((int8_t)a3->f0x708_8 <= -1) {
                    v68 = sub_1452047f0(a1, a3, v10);
                    v69 = v10->f0xf4_8 & 1;
                    sub_145240170(a1, (uint32_t)v68, a2, a3, v69, v69 != 0 ? *(uint64_u *)&local_288[88] : (uint64_t)a4, 0, 0x7fffffff, 1, a5);
                }
            }
            *(uint8_t *)(local_288 + (int16_t)local_228 + 392) = 1;
        }
    continue_b3:
        sub_145204700(&local_228);
        v70 = local_228;
        v9 = v70;
    } while ((int16_t)v9 > -1);
    v7 = a2->f0x32_16;
    v8 = (uint64_t)a1 + ((uint64_t)((uint32_t)v7 >> 5) << 2) + 0x27230;
    *(uint32_u *)v8 = *(uint32_u *)v8 & rol32(0xfffffffe, (uint8_t)v7 & 0x1f);
    return;
}

void sub_145204700(void *a1)
{
    int16_t v1, v7;
    uint16_t v2;
    uint64_t v3, v5, v6;
    struct s_145204700_32 *v4;
    uint32_t v8;

    v1 = *(uint16_u *)a1;
    if (v1 < 0) {
        return;
    }
    v2 = v1;
    for (;;) {
        v3 = v2;
        v4 = *(ptr_u *)(a1 + (v3 << 3) + 8);
        v5 = v4->f0x28_64;
        if (v5 != 0) {
            v6 = (uint64_t)a1 + v3 + 296;
            if (*(uint8_t *)v6 == 0) {
                *(uint8_t *)v6 = 1;
                v7 = v2 + 1;
                *(uint16_u *)a1 = v7;
                v3 = v7;
                break;
            }
        }
        v5 = v4->f0x20_64;
        if (v5 != 0) break;
        v8 = (uint32_t)v2 - 1;
        *(uint16_u *)a1 = v8;
        if ((int16_t)v2 <= 0) {
            return;
        }
        v2 = v8;
    }
    *(uint64_u *)(a1 + (v3 << 3) + 8) = v5;
    *(uint8_t *)(a1 + v3 + 296) = 0;
    return;
}

struct s_145204760_0 *sub_145204760(struct s_145204760_0 *a1, void *a2)
{
    a1->f0x0_16 = 0;
    a1->f0x8_64 = (uint64_t)a2;
    a1->f0x128_8 = 0;
    return a1;
}

void sub_145204780(struct s_1452422a0_0 *a1, struct s_145204780_1 *a2, struct s_145204780_2 *a3)
{
    uint32_t v1;

    v1 = a3->f0x708_64;
    if ((v1 & 0x80000010) != 0) {
        sub_1452421c0(a3->f0x718_32, (uint32_t)(int16_t)a2->f0xf0_16, (uint8_t)(((uint8_t)v1 & 0x10) != 0 ? (uint32_t)0 : 31));
        sub_1452422a0(a1, a2, a3, (void *)a1 + 0x272f0, 0);
    }
    return;
}

int32_t sub_1452047f0(struct s_1452047f0_0 *a1, struct s_1452047f0_1 *a2, struct s_1452047f0_2 *a3)
{
    int32_t v1, v4, v5;
    uint32_t v2, v9, v18, v24, v30;
    uint64_t v3, v6, v8, v14, v15, v20, v26;
    void *v7, *v13, *v19, *v25, *v31;
    uint8_t v10;
    struct s_1452047f0_32 *v11;
    int16_t v12;
    struct s_1452047f0_33 *v16, *v17;
    struct s_1452047f0_38 *v21;
    struct s_1452047f0_39 *v22, *v23;
    struct s_1452047f0_36 *v27;
    struct s_1452047f0_37 *v28, *v29;

    v1 = a3->f0xc4_32;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = a2->f0x708_64;
        v4 = *(uint32_u *)&g_147528e68;
        v5 = a1->f0x2000_32;
        if (v4 > 0) {
            v6 = (uint64_t)(uint32_t)v4 << 1;
            v7 = (void *)g_147528e48 + v6;
            v8 = 0;
            v9 = 0xffffffff;
            v10 = 0;
            v2 = 0;
            do {
                v11 = *(ptr_u *)(a3->f0xc8_64 + (v8 << 3));
                if (v9 == -1) {
                    v12 = v11->f0x8_32;
                    v13 = (void *)g_147528e48;
                    v14 = v6;
                    while (*(uint16_u *)v13 != (uint16_t)v12) {
                        if (v14 == 2) {
                            v13 = v7;
                            break;
                        }
                        v13 = v13 + 2;
                        v14 = v14 - 2;
                    }
                    v10 = ((~((uint64_t)v13 + 0xfffffffeb8ad71b8) & 0x1fffffffe) != 0) & (v13 != v7);
                    v9 = v12;
                }
                v15 = v3 & 0x200000020000;
                if (v15 != 0) {
                    v10 = v10 & (*(uint8_t *)(*(uint64_u *)(a1->f0x27358_64 + 1776) + 48) != 2);
                }
                v16 = (struct s_1452047f0_33 *)v11->f0x58_64;
                if (v16 == NULL) goto continue_b12;
                v17 = (struct s_1452047f0_33 *)v11->f0x60_64;
                if (v17 == NULL) goto continue_b12;
                if (v16->f0x30_8 == 0) {
                    v16 = v17;
                } else if ((((v15 == 0) | v10) & ((v11->f0x7c_8 & 8) >> 3)) != 0 || v17->f0x30_8 != 0) goto continue_b12;
                if (v5 == 512) {
                    return v2;
                }
                v18 = v5 + 1;
                a1->f0x2000_32 = v18;
                v19 = (void *)a1 + ((int64_t)v5 << 4);
                *(ptr_u *)v19 = v11;
                *(ptr_u *)(v19 + 8) = v16;
                v5 = v18;
                v2 = v2 + 1;
            continue_b12:
                v8 = v8 + 1;
            } while (v8 != (uint64_t)v1);
        } else {
            if ((v3 & 0x200000020000) == 0) {
                v20 = 0;
                v2 = 0;
                for (;;) {
                    v21 = *(ptr_u *)(a3->f0xc8_64 + (v20 << 3));
                    v22 = (struct s_1452047f0_39 *)v21->f0x58_64;
                    if (v22 == NULL) goto continue_b35;
                    v23 = (struct s_1452047f0_39 *)v21->f0x60_64;
                    if (v23 == NULL) goto continue_b35;
                    if (v22->f0x30_8 == 0) {
                        v22 = v23;
                    } else if ((v21->f0x7c_8 & 8) != 0 || v23->f0x30_8 != 0) goto continue_b35;
                    if (v5 == 512) {
                        return v2;
                    }
                    v24 = v5 + 1;
                    a1->f0x2000_32 = v24;
                    v25 = (void *)a1 + ((int64_t)v5 << 4);
                    *(ptr_u *)v25 = v21;
                    *(ptr_u *)(v25 + 8) = v22;
                    v5 = v24;
                    v2 = v2 + 1;
                continue_b35:
                    v20 = v20 + 1;
                    if ((uint64_t)v1 == v20) {
                        return v2;
                    }
                }
            }
            v26 = 0;
            v2 = 0;
            do {
                v27 = *(ptr_u *)(a3->f0xc8_64 + (v26 << 3));
                v28 = (struct s_1452047f0_37 *)v27->f0x58_64;
                if (v28 == NULL) goto continue_b27;
                v29 = (struct s_1452047f0_37 *)v27->f0x60_64;
                if (v29 == NULL) goto continue_b27;
                if (v28->f0x30_8 == 0) {
                    v28 = v29;
                } else if (v29->f0x30_8 != 0) goto continue_b27;
                if (v5 == 512) {
                    return v2;
                }
                v30 = v5 + 1;
                a1->f0x2000_32 = v30;
                v31 = (void *)a1 + ((int64_t)v5 << 4);
                *(ptr_u *)v31 = v27;
                *(ptr_u *)(v31 + 8) = v28;
                v5 = v30;
                v2 = v2 + 1;
            continue_b27:
                v26 = v26 + 1;
            } while ((uint64_t)v1 != v26);
        }
    }
    return v2;
}
