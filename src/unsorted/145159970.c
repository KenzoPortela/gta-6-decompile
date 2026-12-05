#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145159970.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007210.h"
#include "unsorted/140007b80.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002e160.h"
#include "unsorted/140064f50.h"
#include "unsorted/1400715f0.h"
#include "unsorted/140151c40.h"
#include "unsorted/140180f00.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1401ca7b0.h"
#include "unsorted/14025e3c0.h"
#include "unsorted/140283e20.h"
#include "unsorted/14052fa30.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/141cc5230.h"
#include "unsorted/14230fa60.h"
#include "unsorted/1445633f0.h"
#include "unsorted/1445636a0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/14503d800.h"
#include "unsorted/145159190.h"
#include "unsorted/14515b9d0.h"
#include "unsorted/14515ba00.h"
#include "unsorted/14515ba70.h"
#include "unsorted/14515bd60.h"
#include "unsorted/14515be40.h"
#include "unsorted/14515bec0.h"
#include "unsorted/14515bfa0.h"
#include "unsorted/145182060.h"
#include "unsorted/1453896f0.h"

uint64_t sub_145159970(struct s_145159970_0 *a1)
{
    uint64_t v1, v3, v5, v7, v8, v9, v12, v13, v14, v15, v17, v18, v19, v21, v22, v24, v25, v26, v28,
        v30, v31, v32, v34, v38, v43, v44, v45, v46, v47, v48, v50, v51, v52, v54, v55, v58, v59, v61;
    void *v2, *v4, *v10, *v11, *v16, *v20, *v23, *v27, *v29, *v33, *v35, *v40, *v49, *v53, *v56;
    struct s_145159970_32 *v6;
    struct s_145159970_33 *v36;
    uint32_t v37, v60;
    struct s_145159970_34 *v39;
    struct s_140283e90_0 *v41, *v42;
    struct s_145159970_35 *v57, *v64;
    struct s_14503e5b0_0 *v62;
    struct s_14503e5c0_0 *v63;
    uint8_t local_50[16];

    if ((a1->f0xa2_8 & 1) != 0) {
        v1 = 0xffffffffffffffff;
    } else {
        v2 = (void *)(a1->f0x78_64 + 16);
        sub_14515adb0(v2);
        sub_14515b4e0(a1);
        sub_140283ef0(a1);
        v3 = a1->f0xe0_64;
        v4 = (void *)a1->f0xd8_64;
        v5 = a1->f0xe8_64;
        v6 = *(ptr_u *)(v4 + (v3 << 3) - 8);
        v7 = v3 - 1;
        if (v3 != 0) {
            if (((v5 < v7) & (v5 >> 1 > v7)) == 0) goto L_b6;
            v8 = (v3 + 6) & 0xfffffffffffffff8;
            v9 = v8 << 3;
        } else {
            if (v5 >= v7 || v5 > 0x3ffffffffffffffd) goto L_b6;
            v9 = 0;
            v8 = 0x4000000000000000;
        }
        v10 = *(ptr_u *)&g_14abcc310;
        a1->f0xd8_64 = VCALL(v10, 11)(v10, v4, v9);
        a1->f0xe8_64 = v8;
    L_b6:
        a1->f0xe0_64 = v7;
        v11 = (void *)a1 + 64;
        sub_145159ea0(v11, (void *)v6 + 8);
        v12 = a1->f0xf8_64;
        v13 = a1->f0x100_64;
        v14 = v12 + 1;
        if (v12 == -1) {
            v15 = a1->f0xf0_64;
            if (((v13 >= v14) | (v13 >> 1 <= v14)) != 0) goto L_b9;
            if (v15 != 0) {
                v16 = *(ptr_u *)&g_14abcc310;
                v17 = 0;
                v18 = 0;
                v15 = VCALL(v16, 11)(v16, v15, v17);
                goto L_b31;
            }
            v19 = (uint64_t)local_50;
            v20 = *(ptr_u *)&g_14abcc310;
            v21 = 0;
            v18 = 0;
        } else {
            if (v13 >= v14) {
                v15 = a1->f0xf0_64;
                goto L_b9;
            }
            v15 = a1->f0xf0_64;
            v22 = (v14 >> 2) + v14;
            if (v13 >= v22) goto L_b9;
            v18 = (v22 + 7) & 0xfffffffffffffff8;
            v21 = v18 << 3;
            if (v15 != 0) {
                v23 = *(ptr_u *)&g_14abcc310;
                v15 = VCALL(v23, 11)(v23, v15, v21);
                goto L_b31;
            }
            v19 = (uint64_t)local_50;
            v20 = *(ptr_u *)&g_14abcc310;
        }
        *(uint32_u *)v19 = 2;
        v15 = VCALL(v20, 14)(v20, (void *)a1 + 240, v21, v19);
    L_b31:
        a1->f0xf0_64 = v15;
        a1->f0x100_64 = v18;
    L_b9:
        a1->f0xf8_64 = v14;
        *(ptr_u *)(v15 + (v14 << 3) - 8) = v6;
        if (a1->f0x118_64 < v14) {
            v24 = a1->f0x108_64;
            v25 = v12 & 0xfffffffffffffff8;
            v26 = (v25 << 3) + 64;
            if (v24 != 0) {
                v27 = *(ptr_u *)&g_14abcc310;
                v28 = VCALL(v27, 11)(v27, v24, v26);
            } else {
                v29 = *(ptr_u *)&g_14abcc310;
                *(uint32_u *)local_50 = 2;
                v28 = VCALL(v29, 14)(v29, (void *)a1 + 264, v26, local_50);
            }
            a1->f0x108_64 = v28;
            a1->f0x118_64 = v25 + 8;
            v14 = a1->f0xf8_64;
        }
        if (a1->f0x130_64 < v14) {
            v30 = a1->f0x120_64;
            v31 = (v14 + 7) & 0xfffffffffffffff8;
            v32 = v31 << 3;
            if (v30 != 0) {
                v33 = *(ptr_u *)&g_14abcc310;
                v34 = VCALL(v33, 11)(v33, v30, v32);
            } else {
                v35 = *(ptr_u *)&g_14abcc310;
                *(uint32_u *)local_50 = 2;
                v34 = VCALL(v35, 14)(v35, (void *)a1 + 288, v32, local_50);
            }
            a1->f0x120_64 = v34;
            a1->f0x130_64 = v31;
        }
        v36 = (struct s_145159970_33 *)v6->f0x18_64;
        for (; v36 != NULL; v36 = v36->f0x0_64) {
            v37 = v36->f0x8_32;
            if (v37 == 0) continue;
            v38 = 0;
            do {
                v39 = *(ptr_u *)((void *)v36 + v38 + 16);
                if (v39 != NULL) {
                    v39->f0x10_64 = 0;
                }
                v38 = v38 + 32;
            } while ((uint64_t)v37 << 5 != v38);
        }
        v40 = (void *)a1->f0x28_64;
        v41 = (struct s_140283e90_0 *)VCALL(v40, 10)(v40, 128, 0);
        if (v41 == NULL) {
            v42 = NULL;
        } else {
            v43 = a1->f0x138_64;
            v44 = a1->f0x28_64;
            a1->f0x138_64 = v43 + 1;
            sub_140283e90(v41, a1, v44, v43);
            v42 = v41;
        }
        sub_145159ee0(v11, v42);
        v45 = a1->f0xe0_64;
        v46 = a1->f0xe8_64;
        v47 = v45 + 1;
        if (v45 == -1) {
            v48 = a1->f0xd8_64;
            if (((v46 >= v47) | (v46 >> 1 <= v47)) != 0) goto L_b24;
            if (v48 != 0) {
                v49 = *(ptr_u *)&g_14abcc310;
                v50 = 0;
                v51 = 0;
                v48 = VCALL(v49, 11)(v49, v48, v50);
                goto L_b36;
            }
            v52 = (uint64_t)local_50;
            v53 = *(ptr_u *)&g_14abcc310;
            v54 = 0;
            v51 = 0;
        } else {
            if (v46 >= v47) {
                v48 = a1->f0xd8_64;
                goto L_b24;
            }
            v48 = a1->f0xd8_64;
            v55 = (v47 >> 2) + v47;
            if (v46 >= v55) goto L_b24;
            v51 = (v55 + 7) & 0xfffffffffffffff8;
            v54 = v51 << 3;
            if (v48 != 0) {
                v56 = *(ptr_u *)&g_14abcc310;
                v48 = VCALL(v56, 11)(v56, v48, v54);
                goto L_b36;
            }
            v52 = (uint64_t)local_50;
            v53 = *(ptr_u *)&g_14abcc310;
        }
        *(uint32_u *)v52 = 2;
        v48 = VCALL(v53, 14)(v53, (void *)a1 + 216, v54, v52);
    L_b36:
        a1->f0xd8_64 = v48;
        a1->f0xe8_64 = v51;
    L_b24:
        v57 = (void *)a1 + 128;
        a1->f0xe0_64 = v47;
        *(ptr_u *)(v48 + (v47 << 3) - 8) = v41;
        *(ptr_u *)&local_50[8] = v57;
        *(ptr_u *)local_50 = (void *)&g_146632ef0;
        v58 = a1->f0x88_64;
        if (v58 == 0) {
            v1 = *(uint64_u *)(*(uint64_u *)(a1->f0xf0_64 + (a1->f0xf8_64 << 3) - 8) + 72);
            sub_14515ada0(v2);
            return v1;
        }
        v59 = 0;
        v60 = 0;
        for (;;) {
            v61 = v57->f0x0_64 + (v59 << 3);
            v62 = *(ptr_u *)v61;
            if (v62 == NULL) {
                sub_1445633f0(v57, v59);
            } else {
                sub_14503e5b0(v62);
                v63 = *(ptr_u *)v61;
                if (v63 == NULL) {
                    v64 = *(ptr_u *)&local_50[8];
                    sub_1445633f0(v64, v59);
                } else {
                    VCALL(local_50, 1)(local_50, v63);
                    v60 = v60 + 1 - (*(uint64_u *)(*(uint64_u *)&local_50[8] + 8) < v58);
                    sub_14503e5c0(v63);
                }
            }
            v57 = *(ptr_u *)&local_50[8];
            v59 = v60;
            v58 = v57->f0x8_64;
            if (v58 <= v59) break;
        }
        v1 = *(uint64_u *)(*(uint64_u *)(a1->f0xf0_64 + (a1->f0xf8_64 << 3) - 8) + 72);
        sub_14515ada0(v2);
    }
    return v1;
}

void sub_145159ea0(struct s_145159ea0_0 *a1, struct s_145159ea0_1 *a2)
{
    struct s_145159ea0_32 *v1;
    void *v2;
    struct s_145159ea0_1 *v3, *v4;

    v1 = (struct s_145159ea0_32 *)a1->f0x18_64;
    v2 = (void *)a1 + 16;
    v3 = (struct s_145159ea0_1 *)a2->f0x0_64;
    while (v1 != v2) {
        v4 = (struct s_145159ea0_1 *)v1->f0x20_64;
        v4->f0x0_64 = (uint64_t)v3;
        v4->f0x8_64 = (uint64_t)a2;
        *(ptr_u *)(a2->f0x0_64 + 8) = v4;
        a2->f0x0_64 = (uint64_t)v4;
        v1 = (struct s_145159ea0_32 *)v1->f0x8_64;
        v3 = v4;
    }
    return;
}

void sub_145159ee0(struct s_145159ee0_0 *a1, void *a2)
{
    struct s_145159ee0_32 *v1;

    v1 = (struct s_145159ee0_32 *)a1->f0x18_64;
    while ((uint64_t)v1 != (uint64_t)a1 + 16) {
        v1->f0x20_64 = sub_145159f30(a1->f0x8_64, v1->f0x20_64);
        v1->f0x18_64 = (uint64_t)a2;
        v1 = (struct s_145159ee0_32 *)v1->f0x8_64;
    }
    a1->f0x30_64 = (uint64_t)a2;
    return;
}

struct s_145159f30_16 *sub_145159f30(struct s_145159f30_0 *a1, struct s_145159f30_1 *a2)
{
    uint64_t v1;
    struct s_145159f30_16 *v2;

    v1 = *(uint64_u *)(a1->f0x0_64 + 72);
    if (v1 != (uint64_t)class_14663bde0__vf9) {
        v2 = (struct s_145159f30_16 *)((fn_t)v1)(a1, 488, 16, 0);
    } else {
        v2 = (struct s_145159f30_16 *)class_14663bde0__vf9((struct class_14663bde0 *)a1, 488, 16);
    }
    if (v2 != NULL) {
        *(uint128_u *)v2 = 0;
        v2->f0x10_64 = a2->f0x10_64;
        v2->f0x18_64 = (uint64_t)a2;
        v2->f0x20_64 = 0;
        memcpy((void *)v2 + 40, (void *)a2 + 40, 448);
        a2->f0x20_64 = (uint64_t)v2;
    }
    return v2;
}

void *class_14663bde0__vf9(struct class_14663bde0 *self, uint64_t a2, uint64_t a3)
{
    uint64_t v1;
    void *v2;
    uint8_t local_38[24];

    if (self->f0xa0_8 != 1) {
        v1 = sub_14515a040(self->f0xa8_64, a2, a3, local_38, 0);
    } else {
        v2 = (void *)self + 128;
        sub_14515adb0(v2);
        v1 = sub_14515a040(self->f0xa8_64, a2, a3, local_38, 0);
        sub_14515ada0(v2);
    }
    return (void *)v1;
}

uint64_t sub_14515a040(struct s_14515a150_0 *a1, uint64_t a2, uint64_t a3, struct s_14515a150_3 *a4, uint8_t a5)
{
    uint64_t v1, v2, v3;
    void *v4;
    uint8_t local_3a;
    uint8_t local_39;

    if (a2 <= 512) {
        return sub_14515a150(a1, ((uint32_t)a2 + 15) & 0x7f0, a3 > 16 ? a3 : 16, a4, a5);
    }
    v1 = a3 > 8 ? a3 : 8;
    v2 = ((a3 > a2 ? v1 : a2) + 7) & 0xfffffffffffffff8;
    if (a5 != 0) {
        local_39 = 0;
        for (;;) {
            v3 = sub_14538de00(a1, v2, v1, &local_39, a4);
            if (v3 != 0) break;
            if (local_39 == 0) {
                return 0;
            }
        }
        return v3;
    }
    v4 = (void *)(*(uint64_u *)&g_149e306e8 + 8);
    sub_14515adb0(v4);
    local_3a = 0;
    do {
        v3 = sub_14538de00(a1, v2, v1, &local_3a, a4);
        if (v3 != 0) {
            sub_14515ada0(v4);
            return v3;
        }
    } while (local_3a != 0);
    sub_14515ada0(v4);
    return 0;
}

uint64_t sub_14515a150(struct s_14515a150_0 *a1, uint64_t a2, uint64_t a3, struct s_14515a150_3 *a4, uint8_t a5)
{
    uint8_t v1;
    void *v2;
    uint64_t v3;
    struct s_14515a150_32 *v4;
    struct s_14515a150_33 *v5;
    uint8_t local_71;
    uint8_t local_70[56];

    v1 = a5;
    v2 = (void *)a1 + 24;
    local_71 = 0;
    if (v1 != 0) {
        for (;;) {
            v3 = sub_14515a240(v2, a2, a3, local_70);
            if (v3 != 0) break;
            sub_140705350(a1, &local_71);
            if (local_71 == 0) {
                return 0;
            }
        }
    } else {
        for (;;) {
            v3 = sub_14515a240(v2, a2, a3, local_70);
            if (v3 != 0) break;
            sub_1407032f0(a1, &local_71);
            if (local_71 == 0) {
                return 0;
            }
        }
    }
    v4 = *(ptr_u *)local_70;
    if (v4 != NULL) {
        v4->f0x2_16 = v4->f0x2_16 + 1;
    }
    v5 = *(ptr_u *)&local_70[8];
    if (v5 != NULL) {
        v5->f0x2_16 = v5->f0x2_16 + 1;
    }
    a4->f0x10_64 = a2;
    a4->f0x0_64 = *(uint64_u *)&local_70[48];
    a4->f0x8_64 = 0;
    a1->f0x250_64 = a1->f0x250_64 + 1;
    a1->f0x238_64 = a1->f0x238_64 + a2;
    return v3;
}

uint64_t sub_14515a240(void *a1, uint64_t a2, uint64_t a3, struct s_14515a240_3 *a4)
{
    uint64_t v1, v2, v6, v7, v8, v9, v10, v12, v14, v15, v18, v19, v22, v23, v25, v26, v29, v30, v31,
        v37, v39, v41;
    struct s_14515a240_32 *v3;
    struct s_14515a240_33 *v4;
    void *v5, *v11, *v13, *v16, *v17, *v20, *v21, *v24, *v27, *v28, *v34, *v36, *v38, *v42, *v44, *v45,
        *v47;
    uint32_t v32, v33, v35;
    uint8_t v40, v43, v46;
    uint64_t local_48;

    v1 = a2 >> 4;
    v2 = a3 - 1;
    v3 = (struct s_14515a240_32 *)sub_14515a5e0(a1, v1, v2);
    if (v3 != NULL) {
        if (((uint8_t)(v3->f0x8_32 << 4) | (v3->f0x0_32 & 0xf)) < 3) {
            v4 = (struct s_14515a240_33 *)sub_14515add0(v3);
        } else {
            v4 = (struct s_14515a240_33 *)v3->f0x10_64;
            if (v4 == NULL) {
                v4 = (struct s_14515a240_33 *)sub_14515add0(v3);
            }
        }
        v5 = (void *)sub_14515a850(v3, v2);
        sub_14515b130(v4->f0x18_64, a4);
        a4->f0x30_64 = (uint64_t)v4;
        v6 = v3->f0x0_64;
        v7 = a2 + (uint64_t)v5;
        v8 = (((uint8_t)(v3->f0x8_32 << 4) | ((uint32_t)v6 & 0xf)) << 4) + (uint64_t)v3;
        v9 = (uint64_t)v5 - (uint64_t)v3;
        if (v5 != v3) {
            local_48 = (uint64_t)v5;
            v10 = ((uint32_t)(v9 >> 4) & 0xf) | (v6 & 0xfffffffffffffff0);
            v3->f0x0_64 = v10;
            v11 = (void *)v3 + (v9 & 0xfffffffffffffff8);
            *(uint64_u *)(v11 - 16) = v10;
            v12 = (v9 >> 8) | (v3->f0x8_64 & 0xfffffffffffffff0);
            v3->f0x8_64 = v12;
            *(uint64_u *)(v11 - 8) = v12;
            if (((uint8_t)(v3->f0x8_32 << 4) | (v3->f0x0_32 & 0xf)) > 2) {
                v3->f0x10_64 = (uint64_t)v4;
            }
            sub_14515b1d0(a1, v3);
            v13 = (void *)a4->f0x10_64;
            v14 = (int64_t)((uint64_t)v3 - a4->f0x18_64) >> 4;
            v15 = (v9 >> 4) + v14 - 1;
            v16 = v13 + (v14 >> 4 << 2);
            *(uint32_u *)v16 = *(uint32_u *)v16 & ~((uint32_t)3 << ((uint8_t)(v14 << 1) & 0x1f));
            v17 = v13 + (v15 >> 4 << 2);
            *(uint32_u *)v17 = *(uint32_u *)v17 & ~((uint32_t)3 << ((uint8_t)(v15 << 1) & 0x1f));
        }
        if (v8 != v7) {
            v18 = v8 - v7;
            v19 = ((uint32_t)(v18 >> 4) & 0xf) | (*(uint64_u *)v7 & 0xfffffffffffffff0);
            *(uint64_u *)v7 = v19;
            v20 = (void *)(v7 + (v18 & 0xfffffffffffffff8));
            *(uint64_u *)(v20 - 16) = v19;
            v21 = (void *)(v7 + 8);
            v22 = (v18 >> 8) | (*(uint64_u *)v21 & 0xfffffffffffffff0);
            *(uint64_u *)v21 = v22;
            *(uint64_u *)(v20 - 8) = v22;
            if (((uint8_t)(*(uint32_u *)v21 << 4) | (*(uint32_u *)v7 & 0xf)) >= 3) {
                *(ptr_u *)(v7 + 16) = v4;
            }
            sub_14515b1d0(a1, v7);
            v23 = a4->f0x18_64;
            v24 = (void *)a4->f0x10_64;
            v25 = (int64_t)(v7 - v23) >> 4;
            v26 = (v18 >> 4) + v25 - 1;
            v27 = v24 + (v25 >> 4 << 2);
            *(uint32_u *)v27 = *(uint32_u *)v27 & ~((uint32_t)3 << ((uint8_t)(v25 << 1) & 0x1f));
            v28 = v24 + (v26 >> 4 << 2);
            *(uint32_u *)v28 = *(uint32_u *)v28 & ~((uint32_t)3 << ((uint8_t)(v26 << 1) & 0x1f));
        } else {
            v23 = a4->f0x18_64;
            v24 = (void *)a4->f0x10_64;
        }
        v29 = v1 - 3;
        v30 = (int64_t)((uint64_t)v5 - v23) >> 4;
        if (v29 > 2) {
            if (v1 == 2) {
                v31 = v30;
                v32 = 2;
            } else {
                if (v1 < 2) {
                    v33 = (uint32_t)v30 << 1;
                    v34 = v24 + (v30 >> 4 << 2);
                    *(uint32_u *)v34 = (~((uint32_t)3 << ((uint8_t)v33 & 0x1f)) & *(uint32_u *)v34) | ((uint32_t)1 << (v33 & 0x1f));
                    return (uint64_t)v5;
                }
                v35 = v1 - 6;
                v36 = v24 + (v30 >> 4 << 2);
                *(uint32_u *)v36 = *(uint32_u *)v36 | ((uint32_t)3 << ((uint8_t)(v30 << 1) & 0x1f));
                v37 = v30 + 1;
                v38 = v24 + (v37 >> 4 << 2);
                *(uint32_u *)v38 = *(uint32_u *)v38 | ((uint32_t)3 << ((uint8_t)((uint32_t)v37 << 1) & 0x1f));
                v39 = v30 + 2;
                v40 = (uint8_t)((uint32_t)v39 << 1) & 0x1f;
                v41 = v30 + 3;
                v42 = v24 + (v39 >> 4 << 2);
                *(uint32_u *)v42 = shl32(v35 >> 4, v40) | (~shl32(3, v40) & *(uint32_u *)v42);
                v43 = (uint8_t)((uint32_t)v41 << 1) & 0x1f;
                v44 = v24 + (v41 >> 4 << 2);
                *(uint32_u *)v44 = shl32((v35 >> 2) & 3, v43) | (~shl32(3, v43) & *(uint32_u *)v44);
                v31 = v30 + 4;
                v32 = v35 & 3;
            }
        } else {
            v45 = v24 + (v30 >> 4 << 2);
            *(uint32_u *)v45 = *(uint32_u *)v45 | ((uint32_t)3 << ((uint8_t)(v30 << 1) & 0x1f));
            v31 = v30 + 1;
            v32 = v29;
        }
        v46 = (uint8_t)((uint32_t)v31 << 1) & 0x1f;
        v47 = v24 + (v31 >> 4 << 2);
        *(uint32_u *)v47 = shl32(v32, v46) | (~shl32(3, v46) & *(uint32_u *)v47);
        v30 = v1 + v30 - 1;
        v33 = (uint32_t)v30 << 1;
        v34 = v24 + (v30 >> 4 << 2);
        *(uint32_u *)v34 = (~((uint32_t)3 << ((uint8_t)v33 & 0x1f)) & *(uint32_u *)v34) | ((uint32_t)1 << (v33 & 0x1f));
        return (uint64_t)v5;
    }
    return 0;
}

void *sub_14515a5e0(void *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v6, v7, v8, v9, v10, v13, v14, v16;
    uint8_t v5;
    struct s_14515a5e0_32 *v11;
    struct s_14515a5e0_33 *v12;
    void *v15;

    v1 = *(uint64_u *)a1;
    v2 = a2 - 1;
    v3 = v2 < 63 ? v2 : 63;
    v4 = v1 >> ((uint8_t)v3 & 0x3f);
    if (v4 == 0) {
        return NULL;
    }
    if ((uint32_t)v4 == 0) {
        if ((uint16_t)(v4 >> 32) == 0) {
            if ((uint8_t)(v4 >> 48) != 0) {
                v5 = *(uint8_t *)(g_146639290 + ((v4 >> 48) & 0xff)) + 48;
            } else {
                v5 = *(uint8_t *)(g_146639290 + (v4 >> 56)) + 56;
            }
        } else if ((uint8_t)(v4 >> 32) == 0) {
            v5 = *(uint8_t *)(g_146639290 + ((v4 >> 40) & 0xff)) + 40;
        } else {
            v5 = *(uint8_t *)(g_146639290 + ((v4 >> 32) & 0xff)) + 32;
        }
    } else if ((uint16_t)v4 == 0) {
        if (((uint32_t)v4 & 0xff0000) != 0) {
            v6 = ((uint32_t)v4 >> 16) & 0xff;
            v5 = *(uint8_t *)(g_146639290 + v6) + 16;
        } else {
            v7 = (uint32_t)v4 >> 24;
            v5 = *(uint8_t *)(g_146639290 + v7) + 24;
        }
    } else {
        v8 = v4 & 0xff;
        if (v8 == 0) {
            v5 = *(uint8_t *)(g_146639290 + (uint8_t)(v4 >> 8)) + 8;
        } else {
            v5 = *(uint8_t *)(g_146639290 + v8);
        }
    }
    v9 = v3 + v5;
    for (;;) {
        v10 = (uint64_t)a1 + (v9 << 3) + 8;
        v11 = *(ptr_u *)v10;
        v12 = (struct s_14515a5e0_33 *)sub_14515a7c0(v11, a2, a3);
        if (v12 != NULL) break;
        if (v9 >= 63) {
            return NULL;
        }
        v9 = v9 + 1;
    }
    if ((void *)v11 == v12) {
        v13 = v11->f0x8_64 & 0xfffffffffffffff0;
        if ((uint64_t)v11 == v13) {
            *(uint64_u *)v10 = 0;
            *(uint64_u *)a1 = v1 & ~((uint64_t)1 << (v9 & 0x3f));
            return (void *)v12;
        }
        *(uint64_u *)v10 = v13;
    }
    v14 = v12->f0x0_64 & 0xfffffffffffffff0;
    v15 = (void *)(v14 + 8);
    *(uint64_u *)v15 = ((uint32_t)*(uint64_u *)v15 & 0xf) | (v12->f0x8_64 & 0xfffffffffffffff0);
    v16 = v12->f0x8_64 & 0xfffffffffffffff0;
    *(uint64_u *)v16 = ((uint32_t)*(uint64_u *)v16 & 0xf) | v14;
    return (void *)v12;
}

void *sub_14515a7c0(struct s_14515a7c0_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_14515a7c0_0 *v1;

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        v1 = a1;
        do {
            if ((uint8_t)sub_14515a810(v1, a2, a3) != 0) {
                return (void *)v1;
            }
            v1 = (struct s_14515a7c0_0 *)(v1->f0x8_64 & 0xfffffffffffffff0);
        } while (v1 != a1);
        v1 = NULL;
    }
    return (void *)v1;
}

uint64_t sub_14515a810(struct s_14515a810_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1;

    v1 = sub_14515a850(a1, a3) + (a2 << 4);
    return (v1 & 0xffffffffffffff00) | (uint8_t)(v1 <= (((uint8_t)(a1->f0x8_32 << 4) | (a1->f0x0_32 & 0xf)) << 4) + (uint64_t)a1);
}

void *sub_14515a850(void *a1, uint64_t a2)
{
    return (void *)(~a2 & ((uint64_t)a1 + a2));
}

void sub_14515a860(struct s_14515a860_0 *a1, struct s_14515a860_1 *a2)
{
    struct s_14515a860_32 *v1;
    uint32_t v2, v4, v16;
    uint64_t v3, v5, v8, v13, v14;
    struct class_146638f90 *v6;
    void *v7, *v15, *v17, *v21, *v22;
    struct s_14515a860_33 *v9, *v11, *v18, *v19;
    uint8_t v10, v12, v20;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_14515a860_32 *)a2->f0x18_64;
    while (v1 != NULL) {
        v2 = v1->f0x8_32;
        if (v2 == 0) goto continue_b28;
        v3 = 0;
        v4 = v2;
        do {
            v5 = (uint64_t)v1 + 16 + (v3 << 5) + 16;
            v6 = *(ptr_u *)v5;
            if (v6 == NULL) goto continue_b19;
            v7 = (void *)(uint64_t)v6->vt;
            v8 = *(uint64_u *)(v7 + 24);
            if (v8 != (uint64_t)class_146638f90__vf3) {
                if (v8 != (uint64_t)class_14663fb60__vf3) {
                    ((fn_t)v8)(v6, a1);
                    *(uint64_u *)v5 = 0;
                    v4 = v1->f0x8_32;
                    goto continue_b19;
                }
                ((struct class_146638f90_vtbl *)v7)->vf0(v6, 0);
                v9 = (struct s_14515a860_33 *)a1->f0x0_64;
                if (v9 == NULL) {
                    v10 = 0;
                } else {
                    for (;;) {
                        v11 = (struct s_14515a860_33 *)v9->f0x6f20_64;
                        v12 = ((uint64_t)&v9->f0x6f20_64 > (uint64_t)v6) & ((uint64_t)v9 <= (uint64_t)v6);
                        v10 = v12;
                        if (v11 == NULL) break;
                        if (v12 != 0) break;
                        v9 = v11;
                    }
                }
            } else {
                v13 = *(uint64_u *)v7;
                if (v13 != (uint64_t)class_146638f90__deleting_dtor) {
                    ((fn_t)v13)(v6, 0);
                } else {
                    v6->vt = (void *)&g_146638f90;
                    v14 = v6->f0x90_64;
                    if (((uint8_t)v14 & 1) != 0) {
                        v15 = (void *)(v14 & 0xfffffffffffffffe);
                        v16 = *(uint32_u *)v15;
                        *(uint32_u *)v15 = v16 - 1;
                        if (v16 == 1) {
                            v17 = *(ptr_u *)&g_14abcc310;
                            VCALL(v17, 12)(v17, v15, v8);
                        }
                    }
                    v6->vt = (void *)&g_14663fbb0;
                    if (v6->f0x40_64 != 0) {
                        sub_14515bfa0((void *)v6 + 64);
                    }
                }
                v18 = (struct s_14515a860_33 *)a1->f0x0_64;
                if (v18 == NULL) {
                    v10 = 0;
                } else {
                    do {
                        v19 = (struct s_14515a860_33 *)v18->f0x6f20_64;
                        v20 = ((uint64_t)&v18->f0x6f20_64 > (uint64_t)v6) & ((uint64_t)v18 <= (uint64_t)v6);
                        v10 = v20;
                        v18 = v19;
                    } while (v18 != NULL && v20 == 0);
                }
            }
            if (v10 == 0) {
                v21 = *(ptr_u *)&g_14abcc310;
                VCALL(v21, 12)(v21, v6);
                *(uint64_u *)v5 = 0;
                v4 = v1->f0x8_32;
            } else {
                v6->vt = (void *)a1->f0x18_64;
                a1->f0x18_64 = (uint64_t)v6;
                *(uint64_u *)v5 = 0;
                v4 = v1->f0x8_32;
            }
        continue_b19:
            v3 = v3 + 1;
        } while (v3 < v4);
    continue_b28:
        v1 = (struct s_14515a860_32 *)v1->f0x0_64;
    }
    sub_140283f70(a1, (void *)a2 + 56);
    sub_14515aa50(a2);
    v22 = *(ptr_u *)&g_14abcc310;
    VCALL(v22, 12)(v22, a2); return;
}

void sub_14515aa50(struct s_14515aa50_0 *a1)
{
    uint128_t xmm6;
    void *v1, *v3, *v5, *v7, *v9, *v11, *v12, *v13, *v14, *v15, *v16;
    struct s_14515aa50_32 *v2;
    uint64_t v4, v6, v8, v10;

    v1 = (void *)a1 + 8;
    v2 = (struct s_14515aa50_32 *)a1->f0x10_64;
    while (v2 != v1) {
        v3 = (void *)v2->f0x8_64;
        *(ptr_u *)(v2->f0x0_64 + 8) = v3;
        *(uint64_u *)v3 = v2->f0x0_64;
        *(uint128_u *)v2 = v_eq32x4(xmm6, xmm6);
        sub_14515ab60(v2);
        v2 = (struct s_14515aa50_32 *)a1->f0x10_64;
    }
    v4 = a1->f0x78_64;
    if (v4 != 0) {
        v5 = (void *)a1->f0x68_64;
        v6 = v4 - 1;
        a1->f0x78_64 = v6;
        v7 = v5 + v4 * 24 - 24;
        do {
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                v9 = (void *)a1->f0x58_64;
                VCALL(v9, 12)(v9, v8);
                v10 = a1->f0x78_64;
            } else {
                v10 = v6;
            }
            v6 = v10 - 1;
            a1->f0x78_64 = v6;
            v7 = v7 - 24;
        } while (v10 != 0);
        v11 = (void *)a1->f0x58_64;
        VCALL(v11, 12)(v11, a1->f0x68_64);
    }
    a1->f0x78_64 = 0;
    *(uint128_u *)&a1->f0x68_64 = 0;
    v12 = (void *)a1->f0x18_64;
    if (v12 == NULL) {
        *(uint128_u *)&a1->f0x18_64 = 0;
        return;
    }
    v13 = NULL;
    for (;;) {
        if (v13 != NULL) {
            v14 = *(ptr_u *)&g_14abcc310;
            VCALL(v14, 12)(v14, v13);
        }
        v15 = *(ptr_u *)v12;
        if (v15 != NULL) {
            v13 = v12;
            v12 = v15;
        } else {
            break;
        }
    }
    v16 = *(ptr_u *)&g_14abcc310;
    VCALL(v16, 12)(v16, v12);
    *(uint128_u *)&a1->f0x18_64 = 0;
    return;
}

void sub_14515ab60(struct s_14515ab60_0 *a1)
{
    struct s_14515ab60_32 *v1;
    struct s_14515ab60_33 *v2;
    void *v3;
    uint64_t v4;

    v1 = (struct s_14515ab60_32 *)a1->f0x18_64;
    v2 = (struct s_14515ab60_33 *)a1->f0x20_64;
    if (v2 != NULL) {
        v2->f0x18_64 = (uint64_t)v1;
    }
    if (v1 != NULL) {
        v1->f0x20_64 = (uint64_t)v2;
    }
    v3 = *(ptr_u *)&g_14abcc310;
    v4 = *(uint64_u *)(*(uint64_u *)v3 + 96);
    if (v4 != (uint64_t)class_14663bde0__vf12) {
        ((fn_t)v4)(v3, a1, class_14663bde0__vf12); return;
    }
    class_14663bde0__vf12((struct class_14663bde0 *)__noarg, a1); return;
}

void class_14663bde0__vf12(uint64_t a1, uint64_t a2)
{
    struct s_14515abb0_32 *v1;
    void *v2, *v14;
    struct s_14515abb0_34 *v3, *v6, *v7, *v9;
    uint64_t v4, v5, v8, v10;
    bool v11;
    struct s_14515abb0_33 *v12;
    struct s_140004b40_0 *v13;

    if (a2 == 0) {
        return;
    }
    v1 = (struct s_14515abb0_32 *)sub_14515add0(a2);
    if (v1 == NULL) {
        v2 = (void *)(*(uint64_u *)&g_149e306e8 + 8);
        sub_14515adb0(v2);
        v3 = *(ptr_u *)&g_149e30730;
        if (v3 != NULL) {
            v4 = 0xffffffffffffffff;
            v5 = a2;
            v6 = NULL;
            v7 = NULL;
            do {
                v8 = (uint64_t)v3 - a2;
                if (((v8 < v4) & ((uint64_t)v3 >= a2)) != 1) goto continue_b11;
                if ((uint64_t)v3 == a2) goto L_b17;
                v4 = v8;
                v7 = v3;
            continue_b11:
                v9 = (struct s_14515abb0_34 *)v3->f0x10_64;
                v3 = *(ptr_u *)((void *)v3 + (v5 >> 63 << 3) + 8);
                v6 = (struct s_14515abb0_34 *)(v9 != NULL ? (v9 == v3 ? (uint64_t)v6 : (uint64_t)v9) : (uint64_t)v6);
                v5 = v5 << 1;
            } while (v3 != NULL);
            while (v6 != NULL) {
                v10 = (uint64_t)v6 - a2;
                v11 = (((uint64_t)v6 >= a2) & (v10 < v4)) != 0;
                v4 = v11 ? v10 : v4;
                v7 = v11 ? v6 : v7;
                v6 = *(ptr_u *)((void *)v6 + ((uint64_t)(v6->f0x8_64 == 0) << 3) + 8);
            }
            v3 = v7;
        }
    L_b17:
        v12 = (struct s_14515abb0_33 *)(v3->f0x18_64 & 0xfffffffffffffffc);
        sub_14515ada0(v2);
        if (v12->f0xa0_8 != 1) {
            v13 = (struct s_140004b40_0 *)(*(uint64_u *)&g_149e306e8 + 8);
            sub_14515adb0(v13);
            sub_140283ff0(v12->f0xa8_64, v3, a2);
        } else {
            v13 = (void *)v12 + 128;
            sub_14515adb0(v13);
            v14 = (void *)(*(uint64_u *)&g_149e306e8 + 8);
            sub_14515adb0(v14);
            sub_140283ff0(v12->f0xa8_64, v3, a2);
            sub_14515ada0(v14);
        }
    } else {
        v12 = (struct s_14515abb0_33 *)v1->f0x10_64;
        if (v12->f0xa0_8 != 1) {
            sub_14515adc0(v12->f0xa8_64, v1, a2);
            if (v12->f0x30_64 == a2) {
                VCALL(v12, 8)(v12); return;
            }
            return;
        }
        v13 = (void *)v12 + 128;
        sub_14515adb0(v13);
        sub_14515adc0(v12->f0xa8_64, v1, a2);
    }
    sub_14515ada0(v13);
    if (v12->f0x30_64 == a2) {
        VCALL(v12, 8)(v12); return;
    }
    return;
}

uint64_t sub_14515ada0(struct s_144d9dab0_0 *a1)
{
    return sub_144d9dab0(a1);
}

uint64_t sub_14515adb0(struct s_140004b40_0 *a1)
{
    return sub_140004b40(a1);
}

void sub_14515adc0(struct s_14515ae70_0 *a1, struct s_140284e50_1 *a2, struct s_14515af00_2 *a3)
{
    sub_14515ae70(a1, a2, a3, 0); return;
}

void *sub_14515add0(uint64_t a1)
{
    uint64_t v1, v3, v6;
    uint32_t v2, v5;
    void *v4, *v7;

    v1 = a1 & 0xfffffffffffff000;
    if (*(uint16_u *)v1 == 0x5fc0) {
        v2 = *(uint32_u *)(v1 + 4);
        v3 = (v2 & 0x7f) << 4;
        v4 = (void *)(*(uint64_u *)(g_149e30740 + v3) + (((v2 >> 7) & *(uint32_u *)(g_149e30748 + v3)) << 5));
        if (a1 - *(uint64_u *)(v4 + 24) < 4096) {
            return v4;
        }
    }
    if (*(uint16_u *)(v1 + 4080) == 0x5fc0) {
        v5 = *(uint32_u *)((v1 | 0xff0) + 4);
        v6 = (v5 & 0x7f) << 4;
        v7 = (void *)(*(uint64_u *)(g_149e30740 + v6) + (((v5 >> 7) & *(uint32_u *)(g_149e30748 + v6)) << 5));
        if (a1 - *(uint64_u *)(v7 + 24) <= 4095) {
            return v7;
        }
    }
    return NULL;
}

void sub_14515ae70(struct s_14515ae70_0 *a1, struct s_140284e50_1 *a2, struct s_14515af00_2 *a3, uint8_t a4)
{
    struct s_14515ae70_32 *v1;
    uint32_t v2;
    uint16_t v3, v5;
    struct s_14515ae70_33 *v4;
    uint64_t local_58;
    uint8_t local_50[16];

    sub_14515af00((void *)a1 + 24, a2, a3, local_50, &local_58);
    a1->f0x238_64 = a1->f0x238_64 - local_58;
    v1 = *(ptr_u *)local_50;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x2_16 - 1;
        v1->f0x2_16 = v3;
        v2 = v3;
    }
    v4 = *(ptr_u *)&local_50[8];
    if (v4 != NULL) {
        v5 = v4->f0x2_16 - 1;
        v4->f0x2_16 = v5;
        v2 = v5;
    }
    if (v2 == 0) {
        sub_140284e50(a1, a2, a4);
    }
    a1->f0x250_64 = a1->f0x250_64 - 1;
    return;
}

void sub_14515af00(void *a1, struct s_14515af00_1 *a2, struct s_14515af00_2 *a3, struct s_14515af00_3 *a4, uint64_t a5)
{
    void *v1, *v3, *v6, *v21, *v22;
    uint64_t v2, v4, v5, v11, v13, v15, v16, v17, v18, v19, v20, v23, v24, v25, v26, v29, v30;
    uint32_t v7, v9, v10, v12, v14, v28;
    uint8_t v8, v27;

    v1 = (void *)a5;
    sub_14515b130(a2->f0x18_64, a4);
    a4->f0x30_64 = (uint64_t)a2;
    v2 = (uint64_t)a3 - a4->f0x18_64;
    v3 = (void *)a4->f0x10_64;
    v4 = (int64_t)v2 >> 4;
    v5 = v4 << 1;
    v6 = v3 + (v4 >> 4 << 2);
    v7 = *(uint32_u *)v6;
    v8 = (uint32_t)v5 & 0x1e;
    v9 = lshr32(v7, v8) & 3;
    if (v9 != 3) {
        v10 = v9;
    } else {
        v11 = v4 + 1;
        v12 = (*(uint32_u *)(v3 + (v11 >> 4 << 2)) >> ((uint8_t)((uint32_t)v11 << 1) & 0x1f)) & 3;
        if (v12 == 3) {
            v13 = v4 + 2;
            v14 = (*(uint32_u *)(v3 + (v13 >> 4 << 2)) >> ((uint8_t)((uint32_t)v13 << 1) & 0x1f)) & 3;
            if (v14 == 3) {
                v10 = *(uint32_u *)(v3 + ((v5 + 37) >> 5 << 2));
            } else {
                v15 = v4 + 3;
                v16 = v4 + 4;
                v10 = (((*(uint32_u *)(v3 + (v16 >> 4 << 2)) >> ((uint8_t)((uint32_t)v16 << 1) & 0x1f)) & 3) | (v14 << 4)) + ((uint64_t)((*(uint32_u *)(v3 + (v15 >> 4 << 2)) >> ((uint8_t)((uint32_t)v15 << 1) & 0x1f)) & 3) << 2) + 6;
            }
        } else {
            v10 = v12 + 3;
        }
    }
    v17 = v10;
    v18 = v17 << 4;
    *(uint64_u *)v1 = v18;
    *(uint32_u *)v6 = ~shl32(3, v8) & v7;
    v19 = v4 + v17;
    v20 = v19 - 1;
    v21 = v3 + (v20 >> 4 << 2);
    *(uint32_u *)v21 = *(uint32_u *)v21 & ~((uint32_t)3 << ((uint8_t)(v20 << 1) & 0x1f));
    v22 = (void *)a3 + v18;
    v23 = a4->f0x20_64;
    if (v2 < 16) {
        v24 = 0;
    } else {
        v25 = v4 - 1;
        v26 = v25 >> 4;
        v24 = (v26 & 0xffffffffffffff00) | (uint8_t)(((uint8_t)(*(uint32_u *)(v3 + (v26 << 2)) >> ((uint8_t)((uint32_t)v25 << 1) & 0x1f)) & 3) == 0);
    }
    if ((uint64_t)v22 >= v23) {
        v27 = 0;
    } else {
        v28 = *(uint32_u *)(v3 + (v19 >> 4 << 2)) >> ((uint8_t)((uint32_t)v19 << 1) & 0x1f);
        v27 = ((uint8_t)v28 & 3) == 0;
    }
    if (((uint8_t)v24 | v27) == 1) {
        sub_14515b270(a1, a3, v18, v24, v27, a2);
        return;
    }
    v29 = (v10 & 0xf) | (a3->f0x0_64 & 0xfffffffffffffff0);
    a3->f0x0_64 = v29;
    *(uint64_u *)(v22 - 16) = v29;
    v30 = (v10 >> 4) | (a3->f0x8_64 & 0xfffffffffffffff0);
    a3->f0x8_64 = v30;
    *(uint64_u *)(v22 - 8) = v30;
    if (((uint8_t)(a3->f0x8_32 << 4) | (a3->f0x0_32 & 0xf)) >= 3) {
        a3->f0x10_64 = (uint64_t)a2;
    }
    sub_14515b1d0(a1, a3); return;
}

void sub_14515b130(uint64_t a1, struct s_14515b130_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5;
    bool v6;

    v1 = (a1 + 4095) & 0xfffffffffffff000;
    v2 = (a1 + 15) & 0xfffffffffffffff0;
    *(uint128_u *)a2 = 0;
    v3 = (a1 & 0xfffffffffffffff0) + 4096;
    v4 = v1 - v2;
    v5 = v3 - v1;
    v6 = v4 < 17;
    if (v6 || v5 < 17) {
        if (!v6) {
            a2->f0x0_64 = v1 - 16;
        }
        if (v5 > 16) {
            a2->f0x8_64 = v1;
        }
    } else {
        a2->f0x0_64 = v1 - 16;
        a2->f0x8_64 = v1;
    }
    a2->f0x10_64 = v4 > v5 ? v1 - 80 : v1 | 0x10;
    a2->f0x18_64 = v2;
    a2->f0x20_64 = v3;
    a2->f0x28_64 = v1;
    a2->f0x30_64 = 0;
    return;
}

void sub_14515b1d0(void *a1, struct s_14515b1d0_1 *a2)
{
    uint64_t v1, v2, v3, v4, v7;
    struct s_14515b1d0_32 *v5;
    void *v6;

    v1 = a2->f0x8_64;
    v2 = (uint32_t)a2->f0x0_64 & 0xf;
    v3 = v2 + (uint8_t)((uint32_t)v1 << 4) - 1;
    v4 = v3 < 63 ? v3 : 63;
    v5 = *(ptr_u *)(a1 + ((uint64_t)(uint32_t)v4 << 3) + 8);
    if (v5 == NULL) {
        a2->f0x0_64 = v2 | (uint64_t)a2;
        v6 = (void *)a2 + 8;
    } else {
        a2->f0x0_64 = v2 | (uint64_t)v5;
        a2->f0x8_64 = ((uint32_t)v1 & 0xf) | (v5->f0x8_64 & 0xfffffffffffffff0);
        v1 = v5->f0x8_64;
        v7 = v1 & 0xfffffffffffffff0;
        *(uint64_u *)v7 = ((uint32_t)*(uint64_u *)v7 & 0xf) | (uint64_t)a2;
        v6 = (void *)v5 + 8;
    }
    *(uint64_u *)v6 = ((uint32_t)v1 & 0xf) | (uint64_t)a2;
    *(ptr_u *)(a1 + (v4 << 3) + 8) = a2;
    *(uint64_u *)a1 = *(uint64_u *)a1 | ((uint64_t)1 << ((uint8_t)v4 & 0x3f));
    return;
}

void sub_14515b270(void *a1, struct s_14515b270_1 *a2, uint64_t a3, uint8_t a4, uint8_t a5, uint64_t a6)
{
    uint64_t v1, v3, v4, v6, v9, v11, v12, v14, v15, v17;
    uint8_t v2;
    void *v5, *v8, *v10, *v18;
    struct s_14515b270_1 *v7;
    uint32_t v13;
    struct s_14515b270_32 *v16;

    v1 = a6;
    v2 = a5;
    v3 = a3 >> 4;
    v4 = ((uint32_t)(a3 >> 4) & 0xf) | (a2->f0x0_64 & 0xfffffffffffffff0);
    a2->f0x0_64 = v4;
    v5 = (void *)a2 + (a3 & 0xfffffffffffffff0);
    *(uint64_u *)(v5 - 16) = v4;
    v6 = (a3 >> 8) | (a2->f0x8_64 & 0xfffffffffffffff0);
    a2->f0x8_64 = v6;
    *(uint64_u *)(v5 - 8) = v6;
    if (a4 != 0) {
        v7 = (void *)a2 - ((((*(uint32_u *)((void *)a2 - 8) << 4) & 0xff) | (*(uint32_u *)((void *)a2 - 16) & 0xf)) << 4);
        v3 = ((uint32_t)v7->f0x0_64 & 0xf) + v3 + ((v7->f0x8_32 << 4) & 0xff);
        sub_14515b450(a1, v7);
    } else {
        v7 = a2;
    }
    if (v2 != 0) {
        v8 = (void *)a2 + ((((a2->f0x8_32 << 4) & 0xff) | (a2->f0x0_32 & 0xf)) << 4);
        v3 = ((uint32_t)*(uint64_u *)v8 & 0xf) + v3 + ((*(uint32_u *)(v8 + 8) << 4) & 0xff);
        sub_14515b450(a1, v8);
    }
    v9 = ((uint32_t)v3 & 0xf) | (v7->f0x0_64 & 0xfffffffffffffff0);
    v7->f0x0_64 = v9;
    v10 = (void *)v7 + (v3 << 4);
    *(uint64_u *)(v10 - 16) = v9;
    v11 = (v3 >> 4) | (v7->f0x8_64 & 0xfffffffffffffff0);
    v7->f0x8_64 = v11;
    *(uint64_u *)(v10 - 8) = v11;
    v12 = v7->f0x8_64;
    v13 = (uint32_t)v7->f0x0_64 & 0xf;
    if ((uint8_t)((uint32_t)v12 << 4) + v13 >= 3) {
        v7->f0x10_64 = v1;
    }
    v14 = v3 - 1;
    v15 = v14 < 63 ? v14 : 63;
    v16 = *(ptr_u *)(a1 + ((uint64_t)(uint32_t)v15 << 3) + 8);
    if (v16 != NULL) {
        v7->f0x0_64 = v13 | (uint64_t)v16;
        v7->f0x8_64 = ((uint32_t)v12 & 0xf) | (v16->f0x8_64 & 0xfffffffffffffff0);
        v12 = v16->f0x8_64;
        v17 = v12 & 0xfffffffffffffff0;
        *(uint64_u *)v17 = ((uint32_t)*(uint64_u *)v17 & 0xf) | (uint64_t)v7;
        v18 = (void *)v16 + 8;
    } else {
        v7->f0x0_64 = v13 | (uint64_t)v7;
        v18 = (void *)v7 + 8;
    }
    *(uint64_u *)v18 = ((uint32_t)v12 & 0xf) | (uint64_t)v7;
    *(ptr_u *)(a1 + (v15 << 3) + 8) = v7;
    *(uint64_u *)a1 = *(uint64_u *)a1 | ((uint64_t)1 << ((uint8_t)v15 & 0x3f));
    return;
}

void sub_14515b450(void *a1, struct s_14515b450_1 *a2)
{
    uint64_t v1, v2, v3, v4, v6, v7, v9;
    struct s_14515b450_32 *v5;
    void *v8;

    v1 = a2->f0x8_64;
    v2 = a2->f0x0_64;
    v3 = ((uint32_t)v2 & 0xf) + (uint64_t)(uint8_t)((uint32_t)v1 << 4) - 1;
    v4 = v3 < 63 ? v3 : 63;
    v5 = *(ptr_u *)(a1 + ((uint64_t)(uint32_t)v4 << 3) + 8);
    if ((void *)v5 == a2) {
        v6 = v5->f0x8_64 & 0xfffffffffffffff0;
        if (v6 == (uint64_t)a2) {
            *(uint64_u *)(a1 + (v4 << 3) + 8) = 0;
            *(uint64_u *)a1 = *(uint64_u *)a1 & rol64(0xfffffffffffffffe, (uint8_t)v4 & 0x3f);
            return;
        }
        *(uint64_u *)(a1 + (v4 << 3) + 8) = v6;
    }
    v7 = v2 & 0xfffffffffffffff0;
    v8 = (void *)(v7 + 8);
    *(uint64_u *)v8 = ((uint32_t)*(uint64_u *)v8 & 0xf) | (v1 & 0xfffffffffffffff0);
    v9 = a2->f0x8_64 & 0xfffffffffffffff0;
    *(uint64_u *)v9 = ((uint32_t)*(uint64_u *)v9 & 0xf) | v7;
    return;
}

void sub_14515b4e0(struct s_14515b4e0_0 *a1)
{
    uint64_t v1, v2, v8, v10, v11, v15, v16, v19, v21;
    struct s_14515b4e0_32 *v3;
    struct s_14515b4e0_33 *v4, *v5;
    uint32_t v6, v7, v9, v18;
    struct s_14515b4e0_34 *v12, *v20;
    void *v13, *v22;
    struct s_14515b4e0_35 *v14;
    struct s_14515b4e0_36 *v17;
    uint8_t local_178[24];
    uint8_t local_160[8];
    uint8_t local_158[256];

    if (a1->f0xe0_64 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = a1->f0x28_64;
        v3 = *(ptr_u *)(a1->f0xd8_64 + (v1 << 3));
        *(ptr_u *)local_178 = local_158;
        *(uint64_u *)&local_178[8] = 0x2000000000;
        *(uint64_u *)&local_178[16] = v2;
        memset(local_160, 0, 264);
        v4 = (struct s_14515b4e0_33 *)v3->f0x30_64;
        if ((void *)v4 == &v3->f0x28_64) {
            v3->f0x28_64 = (uint64_t)&v3->f0x28_64;
        } else {
            do {
                v5 = (struct s_14515b4e0_33 *)v4->f0x8_64;
                v6 = (uint32_t)sub_14515b720((void *)v4 - 56);
                v7 = v6 + 1;
                if (*(uint32_u *)&local_178[12] <= v6) {
                    if ((uint8_t)sub_1445636f0(local_178, v7) == 0) goto continue_b5;
                }
                v8 = *(uint64_u *)local_178 + ((uint64_t)v6 << 3);
                v4->f0x8_64 = *(uint64_u *)v8;
                *(ptr_u *)v8 = v4;
                if (*(uint32_u *)&local_178[8] < v7) {
                    *(uint32_u *)&local_178[8] = v7;
                }
            continue_b5:
                v4->f0x0_64 = 1;
                v4 = v5;
            } while ((void *)v4 != &v3->f0x28_64);
            v9 = *(uint32_u *)&local_178[8];
            v3->f0x28_64 = (uint64_t)&v3->f0x28_64;
            v3->f0x30_64 = (uint64_t)&v3->f0x28_64;
            v10 = v9;
            for (; v9 != 0; v9 = v10) {
                v11 = v10;
                v10 = v11 - 1;
                v12 = *(ptr_u *)(*(uint64_u *)local_178 + ((uint64_t)(uint32_t)v10 << 3));
                while (v12 != NULL) {
                    v13 = (void *)v12 - 56;
                    v14 = (struct s_14515b4e0_35 *)sub_145159620(v13);
                    v15 = *(uint64_u *)(v14->f0x0_64 + 32);
                    if (v15 != (uint64_t)sub_14515b740) {
                        if (v15 != (uint64_t)class_14663fb60__vf4) {
                            v16 = ((fn_t)v15)(v14, v13);
                        } else {
                            v16 = class_14663fb60__vf4((struct class_14663fb60 *)v14, v13);
                        }
                    } else {
                        v16 = sub_14515b740(v14, v13);
                    }
                    if ((uint8_t)v16 == 0) goto continue_b17;
                    v17 = *(ptr_u *)((void *)v12 - 8);
                    if (v17 == NULL) goto continue_b17;
                    if (v17->f0x40_64 != 0) goto continue_b17;
                    v18 = v11 - 2;
                    if (*(uint32_u *)&local_178[12] <= v18) {
                        if ((uint8_t)sub_1445636f0(local_178, (uint32_t)v10) == 0) goto continue_b17;
                    }
                    v19 = *(uint64_u *)local_178 + ((uint64_t)v18 << 3);
                    v17->f0x40_64 = *(uint64_u *)v19;
                    *(ptr_u *)v19 = (void *)v17 + 56;
                    if (*(uint32_u *)&local_178[8] < (uint32_t)v10) {
                        *(uint32_u *)&local_178[8] = v10;
                    }
                continue_b17:
                    v20 = (struct s_14515b4e0_34 *)v12->f0x8_64;
                    *(uint128_u *)v12 = 0;
                    v12 = v20;
                }
            }
        }
        v21 = *(uint64_u *)local_178;
        if (v21 != (uint64_t)local_158) {
            v22 = *(ptr_u *)&g_14abcc310;
            VCALL(v22, 12)(v22, v21);
        }
        v1 = v1 + 1;
    } while (v1 < a1->f0xe0_64);
    return;
}

int32_t sub_14515b720(struct s_14515b720_0 *a1)
{
    uint32_t v1, v2;

    v1 = 0xffffffff;
    do {
        a1 = (struct s_14515b720_0 *)a1->f0x30_64;
        v2 = v1 + 1;
        v1 = v2;
    } while (a1 != NULL);
    return v2;
}

int32_t sub_14515b740(struct s_14515b740_0 *a1, struct s_14515b740_1 *a2)
{
    uint64_t v1, v2, v3, v6, v12;
    float v4, v15, v16, v17, v18, v19, v20, v21;
    uint128_t v5, v8, v10, v11, v13, v14;
    uint8_t v7;
    struct s_14515b740_32 *v9;
    struct s_14515b740_33 *v22;
    struct s_14515b740_34 *v23;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a1->f0x90_64;
    if (v1 == 0) {
        v2 = 0;
    } else if (((uint8_t)v1 & 1) != 0) {
        v2 = *(uint64_u *)((v1 & 0xfffffffffffffffe) + 8);
    } else {
        v2 = 2 - (uint64_t)(a1->f0x98_64 == 0);
    }
    v3 = sub_14515b9d0((void *)a1 + 144, 0);
    local_a8 = 0;
    if (v2 == 0) {
        *(uint128_t *)local_b8 = 0;
        v4 = 0.0f;
        v5 = 0;
    } else {
        v6 = 0;
        v7 = 1;
        v8 = 0;
        for (;;) {
            v9 = (struct s_14515b740_32 *)sub_145159620(*(uint64_u *)(v3 + (v6 << 3)));
            if ((v9->f0xa_8 & 1) != 0) {
                v10 = *(uint128_t *)((void *)v9 + 128);
                v11 = v_fcmp_ole32x4(v_shuffle64x2(v10, 0, 1, 3), v10);
                if ((v_shuffle32x4(v11, v11, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
                    if ((v7 & 1) == 0) {
                        v8 = v_select32x4(v_fcmp_olt32x4(v10, v8), v_shuffle32x4(v8, v10, 4, 5, 2, 3), v_shuffle32x4(v10, v8, 4, 5, 2, 3));
                    } else {
                        v7 = 0;
                        v8 = v10;
                    }
                }
            }
            v6 = v6 + 1;
            if (v2 == v6) break;
        }
        *(uint128_t *)local_b8 = v8;
        if ((v7 & 1) != 0) {
            v4 = as_f32((uint32_t)v8);
            v5 = 0;
        } else {
            local_a8 = v8;
            sub_14515ba00(a1, local_b8);
            if ((a1->f0xb_8 & 2) != 0) {
                sub_144563780((void *)a1 + 16, &local_98, local_b8);
                v4 = *(float_u *)local_b8;
                v5 = local_98;
            } else {
                v12 = sub_144e3bfa0(a1);
                v13 = *(uint128_t *)v12;
                v14 = *(uint128_t *)local_b8;
                local_78 = *(uint128_t *)(v12 + 16);
                local_68 = v13;
                local_88 = v14;
                sub_145183200(&local_68, &local_78, &local_98, &local_88);
                v4 = as_f32((uint32_t)v14);
                v5 = local_98;
            }
        }
    }
    v15 = a1->f0x70_f32;
    if (v4 == v15) {
        v16 = *(float_u *)&local_b8[8];
        v17 = a1->f0x78_f32;
        if (v16 == v17) {
            v18 = *(float_u *)&local_b8[4];
            v19 = a1->f0x74_f32;
            if (v18 == v19) {
                v20 = *(float_u *)&local_b8[12];
                v21 = a1->f0x7c_f32;
                if (v20 == v21) {
                    if ((v_fcmp_une32x4(v5, *(uint128_u *)((void *)a1 + 128)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        if (a2->f0x10_64 != 0) {
                            v22 = (struct s_14515b740_33 *)sub_14515ba70(a2, 0);
                            if ((v22->f0x90_8 & 1) == 0) {
                                return 0;
                            }
                            v22->f0x98_64 = 0;
                        }
                        return 0;
                    }
                }
            }
        }
    }
    v23 = (struct s_14515b740_34 *)sub_14515ba70(a2, 9);
    *(uint128_t *)((void *)v23 + 112) = *(uint128_t *)local_b8;
    *(uint128_t *)((void *)v23 + 128) = v5;
    sub_14515bd60(v23, &local_a8);
    if (a2->f0x10_64 != 0 && (v23->f0x90_8 & 1) != 0) {
        v23->f0x98_64 = 0;
    }
    return ((uint64_t)a1 & 0xffffffffffffff00) | (a1->f0xa_8 & 1);
}
