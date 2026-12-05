#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144554860.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/14000a040.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14006b940.h"
#include "unsorted/14007a980.h"
#include "unsorted/1400b1f90.h"
#include "unsorted/14018ab90.h"
#include "unsorted/140974e70.h"
#include "unsorted/140ed2e20.h"
#include "unsorted/1415156b0.h"
#include "unsorted/1420fd9a0.h"
#include "unsorted/1445419d0.h"
#include "unsorted/144541a40.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144dd9c70.h"
#include "unsorted/144dd9c90.h"
#include "unsorted/144dda430.h"
#include "unsorted/144f7b6a0.h"
#include "unsorted/144f857b0.h"
#include "unsorted/1450bc1b0.h"
#include "unsorted/1451e3e90.h"
#include "unsorted/14524bcd0.h"
#include "unsorted/1452b3070.h"
#include "unsorted/1452cbb00.h"

void *sub_144554860(void *a1)
{
    struct s_144554860_32 *v1;
    void *v2;

    v1 = (struct s_144554860_32 *)sub_144dd9c90(VCALL(a1, 44)(a1), 0x7f78c029);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x10_64;
    }
    return v2;
}

void sub_144554890(void)
{
    struct s_144554890_32 *v1;
    uint32_t v2, v4, v9, v10, v11, v12, v14, v18;
    void *v3, *v5, *v6, *v13, *v17;
    uint64_t v7, v8, v16;
    uint8_t v15;

    sub_140004b40(&g_149e497f8);
    v1 = *(ptr_u *)&g_149e2ef00;
    if (v1 == NULL) {
        sub_144d9dab0(&g_149e497f8); return;
    }
    if (v1->f0x10_32 == 0) {
        sub_144d9dab0(&g_149e497f8); return;
    }
    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            if ((uint8_t)sub_144f862d0() == 0) {
                if (v1->f0xc_32 == 0) {
                    sub_144d9dab0(&g_149e497f8); return;
                }
                v2 = 0;
                do {
                    v3 = (void *)v1->f0x0_64;
                    v4 = v2 & 0xffffff;
                    if (((v3 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v4 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b18;
                    v5 = v3 + v4 * v1->f0x8_32;
                    sub_14524bcd0(v5);
                    v6 = v5 + 72;
                    if ((*(uint8_t *)(*(uint64_u *)v6 + 30) & 8) == 0) goto continue_b18;
                    if ((uint8_t)VCALL(v5, 22)(v5)   != 0) {
                        v7 = *(uint64_u *)v6 + 30;
                        *(uint16_u *)v7 = *(uint16_u *)v7 | 0x800;
                        VCALL(v5, 2)(v5);
                        v8 = *(uint64_u *)v6 + 30;
                        *(uint16_u *)v8 = *(uint16_u *)v8 & 0xf7ff;
                    }
                continue_b18:
                    v9 = v2 + 1;
                    v2 = v9;
                } while (v2 < v1->f0xc_32);
                sub_144d9dab0(&g_149e497f8); return;
            }
        }
    }
    v10 = v1->f0xc_32;
    if (v10 == 0) {
        sub_144d9dab0(&g_149e497f8); return;
    }
    v11 = 0;
    v12 = v10;
    do {
        v13 = (void *)v1->f0x0_64;
        v14 = v11 & 0xffffff;
        v15 = (v13 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v14 << 2)) & v1->f0x30_32) != 0);
        if (v15 == 0) {
            v16 = v14 * v1->f0x8_32;
            v17 = v13 + v16;
            VCALL(v17, 3)(v17, v16, v13, v15);
            v12 = v1->f0xc_32;
        }
        v18 = v11 + 1;
        v11 = v18;
    } while (v11 < v12);
    sub_144d9dab0(&g_149e497f8); return;
}

void sub_1445549c0(struct s_1445549c0_0 *a1)
{
    uint32_t v1, v4, v5, v6;
    uint64_t v2, v8, v12;
    struct s_1445549c0_32 *v3;
    void *v7, *v9, *v10;
    uint8_t v11;
    struct s_1404cc440_0 *v13;
    struct s_1445549c0_33 *v14;
    struct s_1452cda60_0 *v15;
    struct s_1452cda60_1 *v16;

    v1 = a1->f0x8_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    v6 = v4 & v5;
    if (v6 != v5) {
        return;
    }
    v7 = (void *)v3->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = (uint32_t)v2 * v3->f0x8_32;
    v9 = v7 + v8;
    v10 = *(ptr_u *)v9;
    v11 = a1->f0xc_32;
    if ((v11 & 6) == 0) {
        v12 = VTCALL(v10, 45)(v9, 1, v10, v6);
    } else {
        v12 = VTCALL(v10, 44)(v9, v8, v10, v6);
    }
    if (v12 == 0) {
        return;
    }
    v13 = (struct s_1404cc440_0 *)VCALL(v12, 44)(v12);
    if ((v11 & 2) != 0) {
        v14 = (struct s_1445549c0_33 *)sub_144dd9c70(v13, 0x7f78c029);
    } else {
        v14 = (struct s_1445549c0_33 *)sub_1452cd000(v13, 0x7f78c029);
    }
    if (v14 != NULL) {
        *(uint32_u *)((void *)v14 + ((int64_t)(int32_t)a1->f0x0_32 << 5) + 104) = a1->f0x4_32;
        v14->f0xe8_32 = *(uint32_u *)&g_14abbef40;
        v15 = (struct s_1452cda60_0 *)v14->f0x48_64;
        v16 = (struct s_1452cda60_1 *)sub_1452cda10(v14->f0x40_64);
        sub_1452cda60(v15, v16, 1, 1); return;
    }
    return;
}

void sub_144554af0(struct s_1420fd9a0_0 *a1, int32_t a2, uint128_t a3)
{
    if (a2 < 1540408273) {
        if (a2 == -873335416) {
            sub_1420fd9a0(a1, 2, a3); return;
        }
        if (a2 == -294758001) {
            sub_1420fd9a0(a1, 3, a3); return;
        }
        if (a2 == 1085146552) {
            sub_1420fd9a0(a1, 1, a3); return;
        }
        return;
    }
    if (a2 > 1926359546) {
        if (a2 == 1926359547) {
            sub_1420fd9a0(a1, 1, a3); return;
        }
        if (a2 != 2044850292) {
            return;
        }
        sub_1420fd9a0(a1, 3, a3); return;
    }
    if (a2 == 1540408273) {
        sub_1420fd9a0(a1, 0, a3); return;
    }
    if (a2 == 1564121135) {
        sub_1420fd9a0(a1, 2, a3); return;
    }
    return;
}

void sub_144554b60(struct s_144554b60_0 *a1)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v6;
    struct s_144554b60_32 *v5;
    struct s_1450bc1b0_1 *v7;
    uint8_t local_3b8[680];
    uint8_t local_3e[29];

    if (a1 == NULL) {
        return;
    }
    if ((uint32_t)sub_140ed2e20(a1) >= 6) {
        v1 = a1->f0x174_64;
        v2 = v_shuffle32x4(insert128((uint128_t)a1->f0x170_32, v1, 64, 64), (uint128_t)v1, 0, 2, 5, 7);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) > 625.0f) {
            v5 = (struct s_144554b60_32 *)sub_144554860(a1);
            if (v5 != NULL) {
                sub_1452b3070(local_3b8);
                *(uint8_t *)&local_3e[28] = *(uint8_t *)&local_3e[28] | 0x82;
                *(uint32_u *)&local_3b8[676] = 0x7f78c029;
                ((void (*)(FD_ANYARGS))sub_1451e3e90)(0x9d74ea1c, (a1->f0x680_8 & 0x10) >> 4,   &v6);
                *(uint32_u *)&local_3e[18] = v6;
                v7 = (struct s_1450bc1b0_1 *)VCALL(a1, 39)(a1);
                sub_1415156b0(a1, v5->f0x24_64, v7, local_3b8, 1, 1, 0);
                sub_144de1380(local_3e);
            }
        }
    }
    return;
}
