#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452ca210.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140031d50.h"
#include "unsorted/140068c00.h"
#include "unsorted/14006e6b0.h"
#include "unsorted/140080290.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/140107ca0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1401da720.h"
#include "unsorted/1401dda30.h"
#include "unsorted/1404c8cc0.h"
#include "unsorted/1404c8f30.h"
#include "unsorted/1404c8f60.h"
#include "unsorted/1406ed200.h"
#include "unsorted/140a905a0.h"
#include "unsorted/141113940.h"
#include "unsorted/141363ea0.h"
#include "unsorted/141400930.h"
#include "unsorted/141d17900.h"
#include "unsorted/142761770.h"
#include "unsorted/143ae5650.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144ee4df0.h"
#include "unsorted/144fbbe40.h"
#include "unsorted/144fbbec0.h"
#include "unsorted/1451da110.h"
#include "unsorted/145258940.h"

void sub_1452ca210(struct class_14655ce30 *a1, struct s_1452ca210_1 *a2, uint32_t a3)
{
    uint64_t rax;
    void *v1;
    uint64_t v2, v3, v6, v7;
    struct s_1452ca210_32 *v4;
    uint8_t v5;

    v1 = (void *)a1->f0x8_64;
    if (a1->f0x10_32 == 0) {
        v2 = 0;
    } else {
        v3 = 0;
        do {
            v4 = ((struct class_1462e68f0 *)(*(ptr_u *)(((char *)(v1)) + (v3 << 3))));
            if (v4 == NULL) goto continue_b8;
            v5 = v4->f0x30_8;
            if ((v5 & 0xfe) != 12) {
                v6 = (uint64_t)a1->vt->vf16__purecall;
                if (v6 != (uint64_t)class_14655ce30__vf16) {
                    v7 = ((fn_t)v6)(a1, v4);
                } else {
                    ((void (*)(FD_ANYARGS))class_14655ce30__vf16)((struct class_14655ce30 *)__noarg, v4,   &v7);
                }
                rax = (v7 & 0xffffffffffffff00) | v4->f0x30_8;
            } else {
                rax = (rax & 0xffffffffffffff00) | v5;
            }
            if ((uint8_t)rax == 12) {
                ((void (*)(FD_ANYARGS))sub_1452ca5b0)(v4,   &rax);
                if ((v4->f0x94_8 & 1) != 0) {
                    rax = sub_1452ca440(v4);
                }
            }
            if (v4->f0x30_8 == 4) {
                ((void (*)(FD_ANYARGS))sub_1452ca900)(v4,   &rax);
            }
        continue_b8:
            v2 = a1->f0x10_32;
            v3 = v3 + 1;
        } while (v3 < v2);
    }
    sub_1452cad40(((struct s_140003340_34 *)(*(uint64_u *)&g_1498f14c0)), v1, v2);
    if (((uint32_t)a2->f0x26_16 & 0x7f8) != 0) {
        sub_142762720(a3); return;
    }
    return;
}

void class_14655ce30__vf16(uint64_t a1, struct s_1452ca300_1 *a2)
{
    struct s_1452ca300_32 *v1;
    void *v2;
    uint128_t v3, v4, v5, v6, v7, v8;

    if (a2->f0x92_16 == 0xffff) {
        return;
    }
    v1 = (struct s_1452ca300_32 *)a2->f0x80_64;
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0x94_8 & 1) == 0) {
        return;
    }
    v2 = ((char *)((void *)a2)) + 112;
    v3 = *(uint128_t *)v2;
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
    sub_1404c8cc0(a2);
    if (a2->f0x30_8 == 4) {
        if ((uint8_t)sub_1452ca400(7, a2) != 0) {
            sub_141363ea0(((struct class_1462e6510 *)(a2)), 0);
        }
    }
    v6 = *(uint128_t *)v2;
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v8 = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v6);
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v5, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd)), v8) & v_fcmp_ole32x4(v8, v_fadd32x4(v5, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)))) & 7) != 0) {
        sub_141114ec0(((struct s_1400016d0_33 *)(a2)), 2048); return;
    }
    return;
}

int8_t sub_1452ca400(uint32_t a1, struct s_1452ca400_1 *a2)
{
    struct s_1452ca400_32 *v1;
    int16_t v2;
    uint64_t v3;

    v1 = (struct s_1452ca400_32 *)a2->f0x80_64;
    if (v1 != NULL) {
        if ((v1->f0x94_8 & 1) != 0) {
            v2 = a2->f0x92_16;
            if (v2 != -1) {
                v3 = sub_140080290(((struct s_140080290_0 *)(v1)), a1, (uint32_t)v2);
                return (uint8_t)v3 & 1;
            }
        }
    }
    v3 = a1;
    return (uint8_t)v3 & 0;
}

uint64_t sub_1452ca440(struct class_1462e68f0 *a1)
{
    struct s_1452cac70_1 *v1;
    uint128_t v2;
    uint32_t v3, v5, v6, v7, v13;
    void *v4, *v12;
    uint64_t v8, v9, v11;
    struct s_1452ca440_32 *v10;
    uint128_t local_48;

    v1 = (struct s_1452cac70_1 *)((struct class_1462e68f0 *)(a1))->vf15(((struct s_1402452f0_33 *)(&local_48)));
    v2 = local_48;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v3 = *(uint32_u *)&g_147c1cc10;
    v4 = *(ptr_u *)&g_147c1cc18;
    v5 = v3 << 4;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v6 >> 4) * 1808 + (v6 & 0xf)))) break;
            v7 = v6 + 1;
            if (v5 == v7) {
                v6 = v5;
                break;
            }
            v6 = v7;
        }
    }
    v1 = (struct s_1452cac70_1 *)(uint64_t)(v3 & 0xfffffff);
    v8 = (uint64_t)v1 * 1808;
    v9 = (uint64_t)(v6 >> 4) * 1808 + (v6 & 0xf) * 112;
    if (v9 == v8) {
        return (uint64_t)v1;
    }
    v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a9ec948));
    v11 = v9 + 16;
    do {
        v12 = ((char *)(v4)) + v11;
        if (*(uint64_u *)(((char *)(v12)) + 88) == (uint64_t)v2) {
            v13 = (uint32_t)(((uint64_t)a1 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
            *(uint32_u *)(((char *)(v12)) + 96) = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
        }
        if (v6 == v5) {
            v1 = (struct s_1452cac70_1 *)(uint64_t)v5;
            goto continue_b16;
        }
        v1 = (struct s_1452cac70_1 *)(uint64_t)(v6 + 1);
        for (;;) {
            if ((uint32_t)(uint64_t)v1 >= v5) {
                if ((uint32_t)(uint64_t)v1 == v5) {
                    v1 = (struct s_1452cac70_1 *)(uint64_t)v5;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)((uint32_t)(uint64_t)v1 >> 4) * 1808 + ((uint32_t)(uint64_t)v1 & 0xf)))) break;
            v1 = (struct s_1452cac70_1 *)(uint64_t)((uint32_t)(uint64_t)v1 + 1);
        }
    continue_b16:
        v11 = (uint64_t)((uint32_t)(uint64_t)v1 >> 4) * 1808 + ((uint32_t)(uint64_t)v1 & 0xf) * 112 + 16;
        v6 = (uint32_t)(uint64_t)v1;
    } while (v11 != v8 + 16);
    return (uint64_t)v1;
}

void sub_1452ca5b0(struct s_1452ca5b0_0 *a1)
{
    struct s_1452ca5b0_32 *v1;
    struct s_1452ca5b0_33 *v2;
    uint64_t v3, v8;
    int16_t v4;
    struct s_1452ca5b0_34 *v5;
    uint128_t v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55;
    uint8_t local_e8[64];
    uint8_t local_a8[60];

    v1 = (struct s_1452ca5b0_32 *)a1->f0x80_64;
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0x94_8 & 2) == 0) {
        return;
    }
    v2 = (struct s_1452ca5b0_33 *)a1->f0x110_64;
    if (v2->f0x88_16 == 0) {
        return;
    }
    v3 = 0;
    do {
        v4 = *(uint16_u *)(v2->f0x80_64 + (v3 << 1));
        if (v4 < 0) goto continue_b7;
        if ((uint8_t)sub_140080290(((struct s_140080290_0 *)(v1)), 8, (uint32_t)v4) == 0) goto continue_b7;
        sub_1451da110(((struct s_140068c00_37 *)(v1->f0x110_64)), ((struct s_140118050_0 *)(local_e8)), (uint32_t)v4);
        if (v1->f0x150_64 != 0) {
            v5 = (struct s_1452ca5b0_34 *)v1->f0x110_64;
            if (v5 != NULL && v5->f0x98_16 > (int32_t)v4) {
                sub_1451da110(((struct s_140068c00_37 *)(a1->f0x110_64)), ((struct s_140118050_0 *)(local_a8)), (uint32_t)v3);
                v6 = *(uint32_u *)&local_a8[24];
                v7 = *(uint32_u *)&local_a8[40];
                v8 = v1->f0x150_64 + ((uint64_t)(uint32_t)v4 << 6);
                v9 = *(uint128_t *)v8;
                v10 = *(uint128_t *)(v8 + 16);
                v11 = *(uint128_t *)(v8 + 32);
                v12 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
                v13 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
                v14 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
                v15 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
                v16 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
                v17 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
                v18 = v_fmuladd32x4(v_fneg32x4(v15), v14, v_fmul32x4(v13, v12));
                v19 = v_fmuladd32x4(v_fneg32x4(v12), v17, v_fmul32x4(v16, v14));
                v20 = v_fmuladd32x4(v_fneg32x4(v16), v13, v_fmul32x4(v17, v15));
                v21 = v_shuffle32x4(v_fmul32x4(v18, v11), 0, 0, 1, 2, 7);
                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                v24 = rcpps(v23);
                v25 = v_shuffle32x4(v20, v18, 0, 4, 1, 5);
                v26 = *(uint32_u *)(v8 + 56);
                v27 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v24, v23, u128(0xbf800000bf800000, 0xbf800000bf800000))), v24, v24);
                v28 = v_shuffle32x4(v19, 0, 0, 4, 1, 5);
                v29 = *(uint32_u *)(v8 + 52);
                v30 = v_fmul32x4(v27, v_shuffle32x4(v25, v28, 0, 4, 1, 5));
                v31 = v_fmul32x4(v27, v_shuffle32x4(v25, v28, 2, 6, 3, 7));
                v32 = *(uint32_u *)(v8 + 48);
                v33 = v_fmul32x4(v27, v_shuffle32x4(v_shuffle32x4(v20, v18, 2, 6, 3, 7), v_shuffle32x4(v19, 0, 2, 6, 3, 7), 0, 4, 1, 5));
                v34 = *(uint32_u *)local_a8;
                v35 = *(uint32_u *)&local_a8[4];
                v36 = *(uint32_u *)&local_a8[8];
                v37 = *(uint32_u *)&local_a8[16];
                v38 = v_fmuladd32x4(v33, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmuladd32x4(v31, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmul32x4(v30, v_shuffle32x4(v34, v34, 0, 0, 0, 0))));
                v39 = *(uint32_u *)&local_a8[20];
                v40 = *(uint32_u *)&local_a8[32];
                v41 = *(uint32_u *)&local_a8[48];
                v42 = v_fmuladd32x4(v33, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmuladd32x4(v31, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v30)));
                v43 = *(uint32_u *)&local_a8[36];
                v44 = *(uint128_t *)local_e8;
                v45 = *(uint32_u *)&local_a8[52];
                v46 = v_fmuladd32x4(v33, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v31, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v30)));
                v47 = *(uint32_u *)&local_a8[56];
                v48 = *(uint128_t *)&local_e8[32];
                v49 = v_fmuladd32x4(v33, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v31), v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v30), v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmuladd32x4(v33, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmuladd32x4(v31, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmul32x4(v30, v_shuffle32x4(v32, v32, 0, 0, 0, 0))))))));
                v50 = (uint32_t)v38;
                v51 = *(uint128_t *)&local_e8[16];
                v52 = (uint32_t)v49;
                v53 = v_fmuladd32x4(v44, v_shuffle32x4(v52, v52, 0, 0, 0, 0), *(uint128_u *)&local_e8[48]);
                v54 = (uint32_t)v42;
                v55 = (uint32_t)v46;
                *(uint128_t *)local_e8 = v_fmuladd32x4(v48, v_shuffle32x4(v38, v38, 2, 2, 6, 6), v_fmuladd32x4(v51, v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v44)));
                *(uint128_t *)&local_e8[16] = v_fmuladd32x4(v48, v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_fmuladd32x4(v51, v_shuffle32x4(v42, v42, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v44)));
                *(uint128_t *)&local_e8[32] = v_fmuladd32x4(v48, v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_fmuladd32x4(v51, v_shuffle32x4(v46, v46, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v44)));
                *(uint128_t *)&local_e8[48] = v_fmuladd32x4(v48, v_shuffle32x4(v49, v49, 2, 2, 6, 6), v_fmuladd32x4(v51, v_shuffle32x4(v49, v49, 1, 1, 5, 5), v53));
            }
        }
        sub_144fbbec0(((struct s_1400016d0_33 *)(a1)), (uint32_t)v3, ((struct s_144f14830_1 *)(local_e8)));
        sub_1401ddd40(((struct s_1400016d0_33 *)(a1)), 8, (uint32_t)v3, 1, 1, 1);
    continue_b7:
        v2 = (struct s_1452ca5b0_33 *)a1->f0x110_64;
        v3 = v3 + 1;
    } while (v3 < v2->f0x88_16);
    return;
}

void sub_1452ca900(struct s_1452ca900_0 *a1)
{
    uint128_t v1, v4, v8, v25, v26, v27, v28, v30, v31, v32, v33, v35, v36, v37;
    uint32_t v2, v5, v6, v9, v10, v11, v12, v14, v16, v17, v39;
    void *v3, *v7, *v18, *v19, *v20, *v23;
    uint64_t v13, v21, v29, v38;
    struct s_1452ca900_32 *v15;
    uint8_t v22;
    struct s_1452ca900_33 *v24;
    v256_t v34;
    uint128_t local_88;
    uint8_t local_78[64];

    if ((uint8_t)sub_144fbbe40(a1->f0xb4_32, a1->f0xcc_32) == 0) {
        return;
    }
    ((struct class_1462e68f0 *)((struct class_1462e68f0 *)a1))->vf15(((struct s_1402452f0_33 *)(&local_88)));
    v1 = local_88;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)&g_147c1cc10;
    if (v2 == 0) {
        return;
    }
    v3 = *(ptr_u *)&g_147c1cc18;
    v4 = (uint8_t)v1 & 0x7f;
    v5 = (uint32_t)v1 >> 7;
    for (;;) {
        v6 = v5 & (v2 - 1);
        v7 = ((char *)(v3)) + (uint64_t)v6 * 1808;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            for (;;) {
                v11 = ctz32(v10);
                if (*(uint64_u *)(((char *)(v7)) + 16 + (uint64_t)v11 * 112) == (uint32_t)v1 + ((uint64_t)(uint32_t)(v1 >> 32) << 32)) {
                    v12 = (v6 << 4) | v11;
                    if (v12 == -1) {
                        return;
                    }
                    v13 = (uint64_t)(v11 & 0xf) * 112 + ((uint64_t)v3 + (uint64_t)(v12 >> 4) * 1808);
                    v14 = *(uint32_u *)(v13 + 112);
                    if (v14 == 0x1ffff) {
                        return;
                    }
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec948));
                    v16 = v14 & 0x1ffff;
                    v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
                    if ((~v17 & v15->f0x30_32) != 0 || (v17 & 0x7fe0000) != (v14 & 0xfffe0000)) {
                        return;
                    }
                    v18 = (void *)v15->f0x0_64;
                    if (v18 == NULL) {
                        return;
                    }
                    v19 = (void *)(v13 + 120);
                    v20 = ((char *)(v18)) + v16 * v15->f0x8_32;
                    v21 = sub_140080290(((struct s_140080290_0 *)(v20)), 8, (uint32_t)*(int16_u *)v19);
                    if ((uint8_t)sub_140080290(((struct s_140080290_0 *)(v20)), 7, (uint32_t)*(int16_u *)v19) == 0) {
                        if ((((uint8_t)v21 ^ 1) | ((*(uint8_t *)(v13 + 122) & 2) == 0)) != 0 || a1->f0x92_16 == 0xffff) goto L_b19;
                        if ((uint8_t)sub_1452ca400(8, a1) != 0) goto L_b19;
                    }
                    sub_141363ea0(((struct class_1462e6510 *)(a1)), 0);
                    sub_141400930(((struct class_1462e6510 *)(a1)), (__clobbered_rdx & 0xffffffffffffff00) | 1, (__clobbered_r8 & 0xffffffffffffff00) | 1);
                L_b19:
                    v22 = *(uint8_t *)(v13 + 122);
                    if ((v22 & 2) != 0) {
                        return;
                    }
                    if ((v22 & 1) == 0) {
                        if (a1->f0x92_16 != 0xffff) {
                            if ((uint8_t)sub_1452ca400(8, a1) == 0 && (uint8_t)v21 == 1) goto L_1452cac3f;
                            return;
                        }
                    } else {
                        v23 = (void *)sub_144e3bfa0(a1);
                        v24 = (struct s_1452ca900_33 *)sub_144e8f430(v23, *(uint32_u *)&g_14925497c);
                        if (v24 != NULL) {
                            v25 = *(uint128_u *)(((char *)((void *)v24)) + 12);
                            v26 = v24->f0x8_32;
                            v27 = *(uint128_u *)(((char *)((void *)v24)) + 24);
                            v28 = *(uint128_u *)(((char *)((void *)v24)) + 36);
                            v29 = v24->f0x30_64;
                            v30 = v_shuffle32x4(insert128((uint128_t)v24->f0x14_32, (uint64_t)v27, 64, 64), v27, 0, 2, 5, 7);
                            v31 = v_shuffle32x4(insert128((uint128_t)v24->f0x20_32, (uint64_t)v28, 64, 64), v28, 0, 2, 5, 7);
                            v32 = v24->f0x2c_32;
                            v33 = v_shuffle32x4(insert128(v32, v29, 64, 64), (uint128_t)v29, 0, 2, 5, 7);
                            v34 = *(v256_u *)(((char *)((void *)a1)) + 64);
                            *(v256_u *)&local_78[32] = *(v256_u *)(((char *)((void *)a1)) + 96);
                            v35 = v_shuffle32x4(v33, v32, 0, 1, 2, 4);
                            *(v256_u *)local_78 = v34;
                            *(uint128_t *)local_78 = v_shuffle32x4(v_shuffle32x4(insert128(v26, (uint64_t)v25, 64, 64), v25, 0, 2, 5, 7), v26, 0, 1, 2, 4);
                            v36 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                            v37 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v36), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v36, v36), v35));
                            v38 = v_truncsats32to16x4(v_ftosi_rtz32x4(v37));
                            *(uint128_t *)&local_78[48] = v_shuffle32x4(v_shuffle32x4(v33, v_fmuladd32x4(v_fneg32x4(v37), u128(0x4200000042000000, 0x4200000042000000), v35), 4, 5, 2, 3), ((uint128_t)v38 << 64) | v38, 0, 1, 2, 4);
                            *(uint128_t *)&local_78[16] = v_shuffle32x4(v30, *(uint128_u *)&local_78[16], 0, 1, 2, 7);
                            *(uint128_t *)&local_78[32] = v_shuffle32x4(v31, *(uint128_u *)&local_78[32], 0, 1, 2, 7);
                            VCALL(a1, 46)(a1, local_78, 1, 1, 0);
                        }
                    }
                    if ((uint8_t)v21 == 0) {
                        return;
                    }
                L_1452cac3f:
                    sub_1451da110(((struct s_140068c00_37 *)(*(uint64_u *)(((char *)(v20)) + 272))), ((struct s_140118050_0 *)(local_78)), (uint32_t)*(int16_u *)v19);
                    sub_141d17900(((struct class_1462e6510 *)(a1)), ((void *)(v13 + 32)), local_78, __noarg);
                    return;
                }
                v39 = (v10 - 1) & v10;
                if (v39 == 0) break;
                v10 = v39;
            }
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return;
}

struct s_1402452f0_33 *class_1462e68f0::vf15(struct s_1402452f0_33 *a2)
{
    uint32_t v1, v4;
    struct s_1452cac70_32 *v2;
    struct s_1452cac70_33 *v3;
    struct s_1452cac70_34 *v5;
    uint16_t v6;
    uint64_t v7;

    *(uint128_u *)a2 = 0;
    if ((~this->f0x9c_32 & 0x1ffff) == 0) {
        return a2;
    }
    a2->f0x0_64 = this->f0xa8_64;
    v1 = (this->f0xb4_32 >> 1) & 0x1f;
    if (v1 == 15) {
        v2 = (struct s_1452cac70_32 *)sub_144ee58e0(this->f0xd0_16);
        if (v2 == NULL) {
            return a2;
        }
        v3 = (struct s_1452cac70_33 *)v2->f0xc8_64;
        if (v3 == NULL) {
            return a2;
        }
        v4 = v3->f0xa8_32;
    } else {
        if (v1 != 23) {
            return a2;
        }
        v5 = ((struct s_1401da720_32 *)(*(ptr_u *)&g_14a9ec948));
        v6 = this->f0xd0_16;
        if (v5->f0xc_32 <= v6 || (~*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & v5->f0x30_32) != 0) {
            return a2;
        }
        v7 = v5->f0x0_64;
        if (v7 == 0) {
            return a2;
        }
        ((struct class_1462e68f0 *)((struct class_1462e68f0 *)(v7 + v5->f0x8_32 * v6)))->vf15(a2);
        v4 = this->f0xd0_32 >> 18;
    }
    a2->f0xc_32 = v4;
    return a2;
}

void sub_1452cad40(struct s_1452cad40_0 *a1, void *a2, uint32_t a3)
{
    void *v1, *v14, *v22, *v23, *v36, *v53;
    uint64_t v2, v7, v8, v9, v19, v21, v29, v30, v31, v44, v46, v47, v48;
    struct s_1452cad40_32 *v3;
    uint8_t v4;
    uint32_t v5, v6, v10, v12, v13, v16, v17, v18, v28, v32, v34, v35, v38, v39, v40, v41, v42, v45, v49,
        v51, v52, v55, v56, v57, v58;
    uint128_t v11, v15, v24, v26, v27, v33, v37, v50, v54;
    struct s_1452cad40_34 *v20;
    struct s_1452cad40_33 *v25, *v43;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[16];
    uint128_t local_78;
    uint8_t local_68[32];

    if (a3 == 0) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 32;
    v2 = 0;
    do {
        v3 = ((struct class_1462e68f0 *)(*(ptr_u *)(((char *)(a2)) + (v2 << 3))));
        if (v3 == NULL) goto L_b16;
        v4 = v3->f0x30_8;
        if (v4 == 12) {
            if (v3->f0x20_64 == 0) goto L_b16;
            v5 = (uint32_t)v3->f0x96_16 & 0xf;
            if (v5 != 0 && v5 != 5) goto L_b16;
            if ((v3->f0x94_8 & 3) != 0) goto L_b16;
            v6 = a1->f0x10_32;
            if (v6 == 0) goto L_b16;
            v7 = v3->f0xa8_64;
            v8 = ((v7 >> 33) ^ v7) * 0xff51afd7ed558ccd;
            v9 = ((v8 >> 33) ^ v8) * 0xc4ceb9fe1a85ec53;
            v10 = (v9 >> 33) ^ v9;
            v11 = (uint8_t)v10 & 0x7f;
            v12 = v10 >> 7;
            for (;;) {
                v13 = v12 & (v6 - 1);
                v14 = ((char *)(v1)) + (uint64_t)v13 * 144;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = (uint16_t)v16;
                    for (;;) {
                        v18 = ctz32(v17);
                        if (*(uint64_u *)(((char *)(v14)) + ((uint64_t)v18 << 3) + 16) == v7) {
                            if ((v18 | (v13 << 4)) == -1) goto L_b16;
                            v19 = 0;
                            for (;;) {
                                v20 = (struct s_1452cad40_34 *)v3->f0x110_64;
                                if (v20 == NULL) {
                                    v21 = 0;
                                } else {
                                    v21 = v20->f0x98_16;
                                }
                                if (v19 >= v21) goto L_b16;
                                v22 = (void *)v20->f0x90_64;
                                local_98 = v19;
                                v23 = ((char *)(v22)) + (v19 << 6);
                                v24 = *(uint32_u *)(((char *)(v23)) + 28);
                                v25 = (struct s_1452cad40_33 *)v3->f0x20_64;
                                v26 = v_shuffle32x4(v_shuffle32x4(*(uint128_t *)v23, *(uint128_u *)(((char *)(v23)) + 32), 3, 0, 7, 4), v_shuffle32x4(v24, v24, 0, 0, 0, 0), 0, 5, 2, 7);
                                v27 = v_fadd32x4(v26, *(uint128_u *)(((char *)((void *)v25)) + 64));
                                *(uint128_t *)local_68 = v_fadd32x4(v26, *(uint128_u *)(((char *)((void *)v25)) + 48));
                                *(uint128_t *)&local_68[16] = v27;
                                ((struct class_1462e68f0 *)((struct class_1462e68f0 *)v3))->vf15(((struct s_1402452f0_33 *)(local_88)));
                                *(uint32_u *)&local_88[12] = local_98;
                                local_78 = *(uint128_t *)local_88;
                                sub_145258940(&local_78, &local_90);
                                v28 = a1->f0x10_32;
                                if (v28 == 0) goto L_b45;
                                v29 = local_90;
                                v30 = ((v29 >> 33) ^ v29) * 0xff51afd7ed558ccd;
                                v31 = ((v30 >> 33) ^ v30) * 0xc4ceb9fe1a85ec53;
                                v32 = (v31 >> 33) ^ v31;
                                v33 = (uint8_t)v32 & 0x7f;
                                v34 = v32 >> 7;
                                for (;;) {
                                    v35 = v34 & (v28 - 1);
                                    v36 = ((char *)(v1)) + (uint64_t)v35 * 144;
                                    v37 = *(uint128_t *)v36;
                                    v38 = movemask8x16(v_eq8x16(v37, v_shuffle8x16(v33, v33, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v38 != 0) {
                                        v39 = (uint16_t)v38;
                                        for (;;) {
                                            v40 = ctz32(v39);
                                            if (*(uint64_u *)(((char *)(v36)) + ((uint64_t)v40 << 3) + 16) == v29) {
                                                if ((v40 | (v35 << 4)) == -1) goto L_b45;
                                                if ((uint8_t)sub_143ae57f0(local_68) == 0) goto L_b45;
                                                sub_1401ddd40(((struct s_1400016d0_33 *)(v3)), 7, local_98, 1, 0, 1);
                                                goto L_b45;
                                            }
                                            v41 = (v39 - 1) & v39;
                                            if (v41 == 0) break;
                                            v39 = v41;
                                        }
                                    }
                                    if (movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0)) != 0) break;
                                    v34 = v35 + 1;
                                }
                            L_b45:
                                v19 = local_98 + 1;
                            }
                        }
                        v42 = (v17 - 1) & v17;
                        if (v42 == 0) break;
                        v17 = v42;
                    }
                }
                if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                v12 = v13 + 1;
            }
        } else {
            if (v4 != 4) goto L_b16;
            v43 = (struct s_1452cad40_33 *)v3->f0x20_64;
            if (v43 == NULL) {
                v44 = 0;
            } else {
                v44 = v43->f0x60_64;
            }
            if ((uint8_t)sub_1404c8f30(v44) != 0) goto L_b16;
            v45 = a1->f0x10_32;
            if (v45 == 0) goto L_b16;
            v46 = v3->f0xa8_64;
            v47 = ((v46 >> 33) ^ v46) * 0xff51afd7ed558ccd;
            v48 = ((v47 >> 33) ^ v47) * 0xc4ceb9fe1a85ec53;
            v49 = (v48 >> 33) ^ v48;
            v50 = (uint8_t)v49 & 0x7f;
            v51 = v49 >> 7;
            for (;;) {
                v52 = v51 & (v45 - 1);
                v53 = ((char *)(v1)) + (uint64_t)v52 * 144;
                v54 = *(uint128_t *)v53;
                v55 = movemask8x16(v_eq8x16(v54, v_shuffle8x16(v50, v50, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v55 != 0) {
                    v56 = (uint16_t)v55;
                    for (;;) {
                        v57 = ctz32(v56);
                        if (*(uint64_u *)(((char *)(v53)) + ((uint64_t)v57 << 3) + 16) == v46) {
                            if ((v57 | (v52 << 4)) == -1) goto L_b16;
                            if ((uint8_t)sub_1404c8f60(v3) == 0) goto L_b16;
                            sub_141363ea0(((struct class_1462e6510 *)(v3)), 0);
                            goto L_b16;
                        }
                        v58 = (v56 - 1) & v56;
                        if (v58 == 0) break;
                        v56 = v58;
                    }
                }
                if (movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0)) != 0) break;
                v51 = v52 + 1;
            }
        }
    L_b16:
        v2 = v2 + 1;
    } while (v2 != a3);
    return;
}
