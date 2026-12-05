#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144fcc320.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140005030.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014c60.h"
#include "unsorted/14003e7a0.h"
#include "unsorted/1400bec80.h"
#include "unsorted/14011c030.h"
#include "unsorted/14011c100.h"
#include "unsorted/14011c570.h"
#include "unsorted/1412cec70.h"
#include "unsorted/1414d1d00.h"
#include "unsorted/1420617b0.h"
#include "unsorted/143822890.h"
#include "unsorted/143824eb0.h"
#include "unsorted/144f47bd0.h"
#include "unsorted/14503f490.h"
#include "unsorted/145140630.h"
#include "unsorted/1451407a0.h"
#include "unsorted/14528f2e0.h"
#include "unsorted/1452f8e30.h"
#include "unsorted/145503b80.h"
#include "unsorted/1455db8cc.h"

void sub_144fcc320(struct class_14646f650 *a1, void *a2)
{
    struct s_144fcc320_32 *v1;
    int32_t v2, v4;
    uint32_t v3, v10;
    uint64_t v5, v8, v9;
    struct class_146514960 *v6;
    struct s_144fcc5d0_0 *v7;
    uint64_t local_48;

    v1 = (struct s_144fcc320_32 *)sub_144fcc530();
    if (v1->f0x3528_8 == 0) {
        sub_14011c570((void *)v1 + 0x3528, a2);
        v1->f0x3534_8 = 255;
        v1->f0x3536_16 = 255;
        v1->f0x3535_8 = v1->f0x3535_8 & 0xdf;
        v1->f0x3548_64 = 0xffffffff00000000;
        v1->f0x3550_32 = 0xffffffff;
    }
    if (a1 == NULL) {
        return;
    }
    v2 = (uint32_t)sub_1452f8e30(a1->f0x854_32, a1->f0xb14_16, 1);
    if (v2 < 1) {
        return;
    }
    v3 = 0;
    do {
        v4 = *(uint32_u *)(sub_144fcc4b0(a1, v3, 1) + 20);
        if (v4 < 1) goto continue_b17;
        v5 = 0;
        for (;;) {
            v6 = *(ptr_u *)(sub_144fcc4b0(a1, v3, 1) + (v5 << 3) + 24);
            if (v6 != NULL) {
                if ((uint8_t)sub_144fcc4f0(v6) != 0) {
                    v7 = (struct s_144fcc5d0_0 *)sub_144fcc530();
                    v8 = (uint64_t)v6->vt->vf13__purecall;
                    if (v8 != (uint64_t)sub_14503f490) {
                        if (v8 == (uint64_t)sub_14528f750) {
                            v9 = 9;
                        } else if (v8 == (uint64_t)sub_144f480d0) {
                            v9 = 4;
                        } else {
                            local_48 = (uint64_t)a2;
                            v9 = (uint32_t)((fn_t)v8)(v6, 0);
                        }
                    } else {
                        v9 = 0;
                    }
                    sub_144fcc5d0(v7, v9, v6, a1, a2);
                }
            }
            v5 = v5 + 1;
            if ((uint64_t)v4 == v5) break;
        }
    continue_b17:
        v10 = v3 + 1;
        v3 = v10;
    } while (v3 != (uint32_t)v2);
    return;
}

void *sub_144fcc4b0(struct s_144fcc4b0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t rax;
    uint32_t v1;
    uint8_t v2;
    void *v3;

    v1 = (rax & 0xffffffffffffff00) | (uint8_t)(a1->f0xb14_16 == 16);
    if (a3 == 0) {
        v2 = v1;
    } else {
        v2 = 1;
    }
    if (v2 == 0) {
        v3 = NULL;
    } else if (a1->f0x854_32 <= a2) {
        v3 = NULL;
    } else {
        v3 = *(ptr_u *)(a1->f0x858_64 + ((uint64_t)a2 << 3));
    }
    return v3;
}

uint64_t sub_144fcc4f0(struct s_144fcc4f0_0 *a1)
{
    uint64_t v1, v2;

    if ((a1->f0x5e_8 & 0x10) == 0) {
        return 0;
    }
    v1 = *(uint64_u *)(a1->f0x0_64 + 208);
    if (v1 != (uint64_t)class_146514960__vf12) {
        if (v1 != (uint64_t)class_146514a70__vf12) {
            return ((fn_t)v1)(a1, class_146514a70__vf12);
        }
    }
    v2 = (v1 & 0xffffffffffffff00) | (uint8_t)(a1->f0x3c_8 != 2);
    if (a1->f0x18_64 != 0) {
        return v2;
    }
    return 0;
}

void *sub_144fcc530(void)
{
    void *v1;
    uint8_t v2;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint8_t *)(*(uint64_u *)v1 + 4756);
        if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v2 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
    }
    return (void *)g_148fef390 + (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368) + (uint64_t)v2) * 0x3560;
}

void sub_144fcc5d0(struct s_144fcc5d0_0 *a1, uint32_t a2, struct class_146514960 *a3, struct class_14646f650 *a4, uint64_t a5)
{
    struct s_14011c030_3 *v1;
    uint32_t v2, v3, v4, v5, v8, v9, v12, v13, v14, v15, v18, v19;
    void *v6, *v10, *v17;
    uint128_t v7, v11;
    uint64_t v16, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36,
        v37;
    uint8_t local_3b8[33];
    uint32_t local_384;
    uint8_t local_380[24];
    uint8_t local_368[824];

    local_384 = a2;
    v1 = (struct s_14011c030_3 *)a5;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
        v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
        v5 = (v4 >> 16) ^ v4;
        v6 = (void *)a1 + 16;
        v7 = (uint8_t)v5 & 0x7f;
        v8 = v5 >> 7;
        for (;;) {
            v9 = v8 & (v2 - 1);
            v10 = v6 + (uint64_t)v9 * 0x3510;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(v10 + 16 + (uint64_t)v14 * 848) != a2) goto continue_144fcc72a;
                    v15 = (v9 << 4) | v14;
                    if (v15 == -1) goto break_b16;
                    v16 = (uint64_t)a3->vt->vf32;
                    v17 = v6 + (uint64_t)(v15 >> 4) * 0x3510 + (uint64_t)(v14 & 0xf) * 848 + 32;
                    if (v16 == (uint64_t)class_146514960__vf32) {
                        class_146514960__vf32(a3, v17, a4, v1, 1);
                        return;
                    }
                    if (v16 == (uint64_t)class_146514850__vf32) {
                        *(uint8_t *)&local_3b8[32] = 0;
                        class_146514850__vf32((struct class_146514850 *)a3, v17, a4, v1);
                        return;
                    }
                    if (v16 != (uint64_t)class_146515190__vf32) {
                        ((fn_t)v16)(a3, v17, a4, v1, 1);
                        return;
                    }
                    class_146515190__vf32((struct class_146515190 *)a3, v17, a4, v1, 1);
                    return;
                continue_144fcc72a:
                    v18 = (v13 - 1) & v13;
                    v13 = v18;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    }
break_b16:
    *(uint64_u *)local_368 = 2;
    *(uint64_u *)&local_368[16] = 0x8080808080808080;
    *(uint64_u *)&local_368[24] = 0x8080808080808080;
    *(uint64_u *)&local_368[416] = 0x8080808080808080;
    *(uint64_u *)&local_368[424] = 0x8080808080808080;
    a3->vt->vf32(a3, local_368, a4, v1, 1);
    *(uint64_u *)&local_368[816] = a2 == 9 ? (uint64_t)sub_1420617b0 : 0;
    sub_144fcccc0(a1, local_380, &local_384, local_368);
    v19 = *(uint32_u *)local_368;
    if (v19 == 0) {
        return;
    }
    v20 = 0;
    do {
        v21 = (uint64_t)local_3b8 + v20;
        v22 = v21 + 96;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            *(uint8_t *)v22 = 128;
        }
        v23 = v21 + 97;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
        }
        v24 = v21 + 98;
        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
            *(uint8_t *)v24 = 128;
        }
        v25 = v21 + 99;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
        }
        v26 = v21 + 100;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
        }
        v27 = v21 + 101;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
        }
        v28 = v21 + 102;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
        }
        v29 = v21 + 103;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
        }
        v30 = v21 + 104;
        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
            *(uint8_t *)v30 = 128;
        }
        v31 = v21 + 105;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
        }
        v32 = v21 + 106;
        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
            *(uint8_t *)v32 = 128;
        }
        v33 = v21 + 107;
        if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
            *(uint8_t *)v33 = 128;
        }
        v34 = v21 + 108;
        if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
            *(uint8_t *)v34 = 128;
        }
        v35 = v21 + 109;
        if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
            *(uint8_t *)v35 = 128;
        }
        v36 = v21 + 110;
        if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
            *(uint8_t *)v36 = 128;
        }
        v37 = v21 + 111;
        if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
            *(uint8_t *)v37 = 128;
        }
        v20 = v20 + 400;
    } while ((uint64_t)v19 * 400 != v20);
    return;
}

void class_146514850__vf32(struct class_146514850 *self, struct s_144fcc8f0_0 *a2, void *a3, void *a4)
{
    if (a2 != NULL) {
        sub_144fcc8f0(a2, 0, a3, self, a4);
    }
    return;
}

void sub_144fcc8f0(struct s_144fcc8f0_0 *a1, uint64_t a2, void *a3, struct class_146514850 *a4, uint64_t a5)
{
    struct s_144fcc8f0_34 *v1;
    uint32_t v2, v3, v6, v8, v9, v12, v13, v14, v15, v20, v22, v23, v24, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37;
    uint64_t v4, v5, v10, v18, v19, v38;
    uint128_t v7, v11, v26;
    void *v16, *v25, *v39;
    struct s_144fcc8f0_32 *v17;
    uint8_t v21;

    v1 = (struct s_144fcc8f0_34 *)a5;
    v2 = a1->f0x0_32;
    if (v2 == 0) {
        v3 = 0xffffffff;
    } else {
        v4 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
        v5 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
        v6 = (v5 >> 33) ^ v5;
        v7 = (uint8_t)v6 & 0x7f;
        v8 = v6 >> 7;
        for (;;) {
            v9 = v8 & (v2 - 1);
            v10 = (uint64_t)a1 + 16 + (uint64_t)v9 * 400;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                do {
                    v14 = ctz32(v13);
                    if (*(uint64_u *)(v10 + 16 + (uint64_t)v14 * 24) == a2) {
                        v3 = v14 | (v9 << 4);
                        goto break_b6;
                    }
                    v15 = (v13 - 1) & v13;
                    v13 = v15;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
                v3 = 0xffffffff;
                break;
            }
            v8 = v9 + 1;
        }
    }
break_b6:
    v16 = (void *)a1 + 16;
    v17 = (struct s_144fcc8f0_32 *)sub_144fccc10();
    if (v3 == -1) {
        if (v17 == NULL) {
            return;
        }
        v17->f0x8_64 = (uint64_t)a3;
        v17->f0x0_64 = (uint64_t)a4;
        v18 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
        v17->f0x10_8 = ctz32((uint32_t)v1->f0x9_8 & 0x1f);
        v19 = ((v18 >> 33) ^ v18) * 0xc4ceb9fe1a85ec53;
        v17->f0x12_16 = v1->f0xa_16;
        v17->f0x18_64 = 0;
        v20 = (v19 >> 33) ^ v19;
        v21 = (uint8_t)v20 & 0x7f;
        v22 = a1->f0x0_32;
        if (v22 == 0) {
            __trap("bp");
        }
        v23 = v20 >> 7;
        for (;;) {
            v24 = v23 & (v22 - 1);
            v25 = v16 + (uint64_t)v24 * 400;
            v26 = *(uint128_t *)v25;
            v27 = movemask8x16(v_eq8x16(v26, v_shuffle8x16((uint128_t)v21, (uint128_t)v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v27 != 0) {
                v28 = (uint16_t)v27;
                for (;;) {
                    if (*(uint64_u *)(v25 + (uint64_t)ctz32(v28) * 24 + 16) == a2) {
                        return;
                    }
                    v29 = (v28 - 1) & v28;
                    if (v29 == 0) break;
                    v28 = v29;
                }
            }
            v30 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
            if (v30 == 0) goto continue_144fccbf3;
            v31 = a1->f0x4_32;
            if (v31 == v22 * 1392 / 100) break;
            v32 = ctz32(v30);
            v33 = v22 << 4;
            v34 = (v24 << 4) | v32;
            *(uint8_t *)(v25 + v32) = v21;
            a1->f0x4_32 = v31 + 1;
            if (v34 == v33) {
                v35 = v33;
            } else {
                v36 = v34;
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v16 + (uint64_t)(v36 >> 4) * 400 + (v36 & 0xf)))) {
                        v35 = v36;
                        goto L_b21;
                    }
                    v37 = v36 + 1;
                    v36 = v37;
                } while (v33 != v36);
                v35 = v33;
            }
        L_b21:
            v38 = (uint64_t)v16 + (uint64_t)(v35 >> 4) * 400 + (uint64_t)(v35 & 0xf) * 24;
            *(uint64_u *)(v38 + 16) = a2;
            *(ptr_u *)(v38 + 24) = v17;
            v39 = (void *)(v38 + 32);
            *(ptr_u *)v39 = v17;
            return;
        continue_144fccbf3:
            v23 = v24 + 1;
        }
        __trap("bp");
    }
    if (v17 == NULL) {
        return;
    }
    v17->f0x8_64 = (uint64_t)a3;
    v17->f0x0_64 = (uint64_t)a4;
    v17->f0x10_8 = ctz32((uint32_t)v1->f0x9_8 & 0x1f);
    v17->f0x12_16 = v1->f0xa_16;
    v17->f0x18_64 = 0;
    v39 = v16 + (uint64_t)(v3 >> 4) * 400 + (uint64_t)(v3 & 0xf) * 24 + 32;
    *(ptr_u *)(*(uint64_u *)v39 + 24) = v17;
    *(ptr_u *)v39 = v17;
    return;
}

void *sub_144fccc10(void)
{
    uint64_t v1, v3, v5;
    void *v2;
    bool v4;

    v1 = *(uint64_u *)&g_148fef370;
    for (;;) {
        if ((~(uint32_t)v1 & 0x1ffff) == 0) {
            v2 = NULL;
            break;
        }
        v2 = (void *)(*(uint64_u *)&g_148fef368 + ((uint32_t)v1 & 0x1ffff) * *(uint32_u *)&g_148fef378);
        v3 = *(uint64_u *)&g_148fef370;
        v4 = v1 == v3;
        *(uint64_u *)&g_148fef370 = v4 ? (*(uint32_u *)v2 & 0x1ffff) | (((v1 + 0x20000) & 0x3fffe0000) | (v1 & 0xfffffffc00000000)) : v3;
        if (v1 == v3) {
            v5 = *(uint64_u *)&g_148fef360 + (uint32_t)((int64_t)((uint64_t)v2 - *(uint64_u *)&g_148fef368) / *(uint32_u *)&g_148fef378);
            *(uint8_t *)v5 = *(uint8_t *)v5 | 1;
            break;
        }
        v1 = v4 ? v1 : v3;
    }
    return v2;
}

void sub_144fcccc0(struct s_144fcccc0_0 *a1, struct s_144fcccc0_1 *a2, void *a3, struct s_144fcccc0_3 *a4)
{
    void *v1, *v10, *v30, *v31, *v39, *v48, *v52;
    uint32_t v2, v3, v4, v5, v6, v8, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v32, v33, v36, v37, v38, v45, v46, v47, v50;
    uint8_t v7;
    uint128_t v11, v49;
    uint64_t v29, v34, v35, v40, v41, v42, v43, v44, v51;

    v1 = (void *)a1 + 16;
    v2 = a1->f0x0_32;
    if (v2 == 0) {
        __trap("bp");
    }
    v3 = *(uint32_u *)a3;
    v4 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & (v2 - 1);
        v10 = v1 + (uint64_t)v9 * 0x3510;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            for (;;) {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v10 + (uint64_t)v14 * 848 + 16) == v3) {
                    v15 = v2 << 4;
                    v16 = v14 | (v9 << 4);
                    if (v16 != v15) {
                        v17 = v16;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v17 >> 4) * 0x3510 + (v17 & 0xf)))) {
                                v18 = v17;
                                goto L_b37;
                            }
                            v19 = v17 + 1;
                            v17 = v19;
                        } while (v15 != v17);
                        v18 = v15;
                    } else {
                        v18 = v15;
                    }
                L_b37:
                    a2->f0x8_32 = v15;
                    a2->f0xc_32 = v18;
                    a2->f0x10_8 = 0;
                    a2->f0x0_64 = (uint64_t)v1;
                    return;
                }
                v20 = (v13 - 1) & v13;
                if (v20 == 0) break;
                v13 = v20;
            }
        }
        v21 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
        if (v21 == 0) goto continue_144fccf94;
        v22 = a1->f0x4_32;
        if (v22 == v2 * 1392 / 100) {
            __trap("bp");
        }
        v23 = ctz32(v21);
        v24 = v2 << 4;
        *(uint8_t *)(v10 + v23) = v7;
        a1->f0x4_32 = v22 + 1;
        v25 = (v9 << 4) | v23;
        if (v25 == v24) {
            v26 = v24;
        } else {
            v27 = v25;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v27 >> 4) * 0x3510 + (v27 & 0xf)))) {
                    v26 = v27;
                    goto L_b9;
                }
                v28 = v27 + 1;
                v27 = v28;
            } while (v24 != v27);
            v26 = v24;
        }
    L_b9:
        a2->f0x0_64 = (uint64_t)v1;
        a2->f0x8_32 = v24;
        a2->f0xc_32 = v26;
        a2->f0x10_8 = 1;
        v29 = (uint64_t)(v26 & 0xf) * 848 + ((uint64_t)(v26 >> 4) * 0x3510 + (uint64_t)v1);
        v30 = (void *)(v29 + 32);
        v31 = (void *)(v29 + 48);
        *(uint32_u *)(v29 + 16) = *(uint32_u *)a3;
        *(uint64_u *)v30 = 2;
        *(uint64_u *)v31 = 0x8080808080808080;
        *(uint64_u *)(v31 + 8) = 0x8080808080808080;
        *(uint64_u *)(v29 + 448) = 0x8080808080808080;
        *(uint64_u *)((void *)(v29 + 448) + 8) = 0x8080808080808080;
        v32 = a4->f0x4_32;
        if (v32 > 27) {
            v33 = (uint32_t)sub_145503b80(v32, 87);
            if (v33 < 3) {
                v34 = 2;
            } else {
                *(uint32_u *)v30 = v33;
                v34 = v33;
            }
            v35 = 0;
            do {
                *(uint64_u *)(v31 + v35) = 0x8080808080808080;
                *(uint64_u *)(v31 + v35 + 8) = 0x8080808080808080;
                v35 = v35 + 400;
            } while (v34 * 400 != v35);
            v36 = a4->f0x4_32;
        } else {
            v36 = v32;
        }
        if (v36 == 0) {
            v37 = 0;
        } else {
            v38 = *(uint32_u *)v30 - 1;
            v39 = (void *)a4 + 16;
            do {
                v40 = 0;
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(v39 + v40))) goto continue_b13;
                    v41 = (uint64_t)v39 + 16 + v40 * 24;
                    v42 = *(uint64_u *)v41;
                    v43 = ((v42 >> 33) ^ v42) * 0xff51afd7ed558ccd;
                    v44 = ((v43 >> 33) ^ v43) * 0xc4ceb9fe1a85ec53;
                    v45 = (v44 >> 33) ^ v44;
                    v46 = v45 >> 7;
                    do {
                        v47 = v46 & v38;
                        v48 = v31 + (uint64_t)v47 * 400;
                        v49 = *(uint128_t *)v48;
                        v50 = movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0));
                        v46 = v47 + 1;
                    } while (v50 == 0);
                    v51 = ctz32(v50);
                    *(uint8_t *)(v48 + v51) = (uint8_t)v45 & 0x7f;
                    v52 = v48 + v51 * 24;
                    *(uint64_u *)(v52 + 32) = *(uint64_u *)(v41 + 16);
                    *(uint128_u *)(v52 + 16) = *(uint128_u *)v41;
                    v36 = v36 - 1;
                continue_b13:
                    v40 = v40 + 1;
                } while (v40 != 16);
                v39 = v39 + 400;
            } while (v36 != 0);
            v37 = a4->f0x4_32;
        }
        *(uint32_u *)(v29 + 36) = v37;
        *(uint64_u *)(v29 + 848) = a4->f0x330_64;
        break;
    continue_144fccf94:
        v8 = v9 + 1;
    }
    return;
}
