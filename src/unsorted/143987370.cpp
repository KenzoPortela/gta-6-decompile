#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143987370.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007210.h"
#include "unsorted/140014c20.h"
#include "unsorted/1400189b0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140051d40.h"
#include "unsorted/1402ec830.h"
#include "unsorted/1406ac110.h"
#include "unsorted/140e760a0.h"
#include "unsorted/140faff90.h"
#include "unsorted/141089b40.h"
#include "unsorted/142701cb0.h"
#include "unsorted/143b273a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144eb14c0.h"

void sub_143987370(struct s_143987370_0 *a1, struct s_143987400_1 *a2)
{
    uint32_t v1, v3, v4;
    struct s_143987370_32 *v2;
    void *v5;
    struct s_143987400_0 *v6;

    if (a2 == NULL) {
        return;
    }
    v1 = a1->f0x8_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = (struct s_143987400_0 *)sub_140faff90(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
            if (v6 != NULL) {
                sub_143987400(v6, a2, 1); return;
            }
        }
    }
    return;
}

void sub_143987400(struct s_143987400_0 *a1, struct s_143987400_1 *a2, uint8_t a3)
{
    int32_t v1, v6, v11, v14, v19;
    uint32_t v2, v7, v9, v15, v17;
    void *v3, *v12, *v20;
    uint64_t v4, v10, v18;
    struct s_143987400_32 *v5;
    struct s_143987400_34 *v8;
    int64_t v13, v21;
    struct s_143987400_33 *v16;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1492e1d50)));
    v1 = a1->f0xb8_32;
    if (v1 < 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492e1d50))); return;
    }
    v2 = a2->f0x10_32;
    v3 = (void *)a1->f0xb0_64;
    v4 = 0;
    for (;;) {
        v5 = ((struct s_143987400_32 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
        if (v5 != NULL) break;
        v4 = v4 + 1;
        if ((uint64_t)v1 == v4) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492e1d50))); return;
        }
    }
    if (a3 == 0) {
        v6 = v1;
        for (;;) {
            v7 = v5->f0x0_32;
            v8 = (struct s_143987400_34 *)sub_143b2c8a0(v7);
            if (v8 != NULL) {
                v9 = v8->f0x4_32;
                if (v9 != 0) {
                    v10 = 0;
                    while (*(uint32_u *)(((char *)((void *)v8)) + v10 + 8) != v2) {
                        v10 = v10 + 4;
                        if ((uint64_t)v9 << 2 == v10) goto L_b28;
                    }
                    sub_1439875b0(((struct s_140007210_32 *)(a1)), a2, 0, v7, v5->f0x11_8);
                    v6 = a1->f0xb8_32;
                }
            }
        L_b28:
            v5 = (struct s_143987400_32 *)v5->f0x18_64;
            if (v5 != NULL) goto continue_b34;
            v11 = v4 + 1;
            if (v11 >= v6) goto continue_b34;
            v12 = (void *)a1->f0xb0_64;
            v13 = (int64_t)v11 + 1;
            for (;;) {
                v5 = ((struct s_143987400_32 *)(*(ptr_u *)(((char *)(v12)) + (v13 << 3) - 8)));
                if (v5 != NULL) break;
                if (v13 < v6) {
                    v13 = v13 + 1;
                } else {
                    break;
                }
            }
            v4 = v13 - 1;
        continue_b34:
            if (v5 == NULL) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492e1d50))); return;
            }
        }
    } else {
        v14 = v1;
    }
    do {
        v15 = v5->f0x0_32;
        v16 = (struct s_143987400_33 *)sub_143b2c8e0(v15);
        if (v16 != NULL) {
            v17 = v16->f0x4_32;
            if (v17 != 0) {
                v18 = 0;
                while (*(uint32_u *)(((char *)((void *)v16)) + v18 + 8) != v2) {
                    v18 = v18 + 4;
                    if ((uint64_t)v17 << 2 == v18) goto L_b13;
                }
                sub_1439875b0(((struct s_140007210_32 *)(a1)), a2, 1, v15, v5->f0x11_8);
                v14 = a1->f0xb8_32;
            }
        }
    L_b13:
        v5 = (struct s_143987400_32 *)v5->f0x18_64;
        if (v5 != NULL) continue;
        v19 = v4 + 1;
        if (v19 >= v14) continue;
        v20 = (void *)a1->f0xb0_64;
        v21 = (int64_t)v19 + 1;
        for (;;) {
            v5 = ((struct s_143987400_32 *)(*(ptr_u *)(((char *)(v20)) + (v21 << 3) - 8)));
            if (v5 != NULL) break;
            if (v21 < v14) {
                v21 = v21 + 1;
            } else {
                break;
            }
        }
        v4 = v21 - 1;
    } while (v5 != NULL);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492e1d50))); return;
}

void sub_1439875b0(struct s_1439875b0_0 *a1, struct s_143987650_3 *a2, uint8_t a3, uint32_t a4, uint8_t a5)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    struct s_143987650_1 *v4;
    uint8_t local_48[16];

    if ((a5 & 1) != 0) {
        return;
    }
    *(uint128_t *)local_48 = 0;
    sub_143b2c640(a2, a4, a3, ((struct s_140003fc0_0 *)(local_48)));
    v1 = *(uint32_u *)&local_48[4];
    v2 = *(ptr_u *)&local_48[8];
    if (v1 == 0) {
        if (v2 == NULL) {
            return;
        }
    } else {
        v3 = 0;
        do {
            v4 = ((struct s_143987650_1 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
            if (v4 != NULL) {
                sub_143987650(a1->f0x8_64, v4, a4, a2, a3);
            }
            v3 = v3 + 1;
        } while (v3 < v1);
    }
    sub_144d9c130(((uint64_t)(v2)));
    return;
}

void sub_143987650(uint64_t a1, struct s_143987650_1 *a2, uint32_t a3, struct s_143987650_3 *a4, uint8_t a5)
{
    uint8_t v1, v4, v7, v14, v18;
    struct s_143987650_32 *v2, *v3, *v5;
    uint64_t v6;
    void *v8;
    uint32_t v9, v10, v12, v13, v16, v17, v20;
    struct s_143987650_33 *v11;
    struct s_143987650_34 *v15;
    struct s_143987650_35 *v19;
    uint32_t local_58;
    uint8_t local_54[20];

    local_58 = a3;
    v1 = a5;
    v2 = (struct s_143987650_32 *)VCALL(a4, 58)(a4);
    v3 = (struct s_143987650_32 *)VCALL(a4, 61)(a4);
    v4 = a2->f0x10_32;
    v5 = (struct s_143987650_32 *)((v4 & 0x10) != 0 ? (uint64_t)v2 : ((v4 & 0x20) != 0 ? (uint64_t)v3 : 0));
    if (v3 != NULL && a4->f0x10_32 == 271 && v3->f0x30_8 == 2) {
        v3 = (struct s_143987650_32 *)sub_144eb3750(v3->f0x9c_32);
    }
    if ((v4 & 1) != 0) {
        if (v3 == NULL) {
            v3 = v2;
        } else {
            v6 = v3->f0x30_8 == 3 ? (uint64_t)v3 : (uint64_t)v2;
            v3 = v2;
            v2 = (struct s_143987650_32 *)v6;
        }
    }
    v7 = v4 & 4;
    if (v7 != 0) {
        v3 = (struct s_143987650_32 *)sub_1402ec830();
    }
    v8 = (void *)(a1 & 0xfffffffffffffff0);
    if (v1 != 0) {
        if ((v4 & 8) != 0) {
            v2 = ((struct s_140051d40_34 *)(*(ptr_u *)&g_14ab56e38));
        }
        if (v7 == 0 && v2 != v8) {
            return;
        }
    }
    if ((uint8_t)sub_143b2c920(a4, ((struct class_146600350 *)(a2->f0x8_64))) == 0) {
        return;
    }
    if ((a2->f0x10_8 & 2) != 0) {
        if ((uint32_t)sub_143b28b40(((struct s_1400016d0_33 *)(v8)), v3, local_58, 1, ((uint64_t)(v5))) != 2) {
            return;
        }
        v9 = local_58;
        sub_143b28cd0(((struct s_1400016d0_33 *)(v8)), v3, v9, (__clobbered_r9 & 0xffffffffffffff00) | 1);
        sub_143b28cd0(((struct s_1400016d0_33 *)(v8)), v3, v9, 0); return;
    }
    *(uint32_u *)local_54 = local_58;
    *(uint32_u *)&local_54[4] = a4->f0x10_32;
    if (v8 == NULL) {
        v10 = 0x1ffff;
    } else {
        v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v12 = (uint32_t)(((uint64_t)v8 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
        v10 = (*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12;
    }
    *(uint32_u *)&local_54[8] = v10;
    if (v3 == NULL) {
        v13 = 0x1ffff;
    } else {
        v14 = v3->f0x30_8;
        v15 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v14 << 3))));
        v16 = (uint32_t)(((uint64_t)v3 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
        v13 = (((uint32_t)v14 & 0x1f) << 17) | v16 | ((*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)&local_54[12] = v13;
    if (v5 == NULL) {
        v17 = 0x1ffff;
    } else {
        v18 = v5->f0x30_8;
        v19 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v18 << 3))));
        v20 = (uint32_t)(((uint64_t)v5 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
        v17 = (((uint32_t)v18 & 0x1f) << 17) | v20 | ((*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)&local_54[16] = v17;
    sub_143b2a4b0(((struct s_14123b2d0_0 *)(local_54)));
    return;
}

struct class_146562c70 *class_146562c70::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

int32_t class_146562c70::vf1(struct s_1400189b0_35 *a2)
{
    uint32_t v1, v3, v4;
    struct s_1439878d0_32 *v2;
    void *v5;
    struct s_143987400_0 *v6;

    v1 = this->f0x10_32;
    if (v1 == 0x1ffff) {
        return 7;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 7;
    }
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = (struct s_143987400_0 *)sub_140faff90(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
            if (v6 != NULL) {
                sub_143987400(v6, a2, 0);
            }
        }
    }
    return 7;
}
