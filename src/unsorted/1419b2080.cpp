#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419b2080.h"
#include "unsorted/140001000.h"
#include "unsorted/140049600.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1401e8490.h"
#include "unsorted/1407d3f40.h"
#include "unsorted/140b2e630.h"
#include "unsorted/140eccb60.h"
#include "unsorted/1410ea7d0.h"
#include "unsorted/1411d0d30.h"
#include "unsorted/1419b2370.h"
#include "unsorted/141bb0ef0.h"
#include "unsorted/14210d0b0.h"
#include "unsorted/1426f5a20.h"
#include "unsorted/1446d2be0.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/1450efd40.h"
#include "unsorted/14529f910.h"

void sub_1419b2080(struct class_146663950 *a1)
{
    uint64_t v1, v7, v9;
    uint32_t v2, v3, v6;
    struct s_1419b2080_33 *v4;
    int32_t v5;
    struct s_1419b2080_34 *v8;

    v1 = a1->f0x10_64 + 156;
    v2 = *(uint32_u *)v1;
    if ((uint8_t)sub_144da28f0(v2) != 0) {
        sub_1401e8490(v2);
        v3 = *(uint32_u *)v1;
    } else {
        v3 = v2;
    }
    v4 = (struct s_1419b2080_33 *)sub_144dd7540(v3);
    if (v4 != NULL && (v4->f0x3b_8 & 2) != 0) {
        sub_1446dc9b0(a1);
    }
    if ((~a1->f0x1b8_32 & 0x200008) != 0 || (a1->f0x1c1_8 & 2) != 0) {
        v5 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
        if (v5 == 51 || v5 == 57) {
            return;
        }
        if (v5 <= 14) {
            if (((v5 == 14) | (v5 < 6)) != 0) {
                sub_1419b2210(a1); return;
            }
            if (a1->f0x310_32 == -1) {
                sub_1419b2210(a1); return;
            }
            v6 = a1->f0x318_32;
            if (v6 == -1 || v6 == a1->f0x314_32 || (int8_t)a1->f0x1c2_8 < 0) {
                sub_1419b2210(a1); return;
            }
            if ((uint8_t)sub_141bb0ef0(a1) == 0) {
                sub_1419b2210(a1); return;
            }
            if (a1->f0x31c_32 != -1) {
                if ((a1->f0x4c0_64 & 0x100000000) == 0) {
                    sub_140ecd880(((struct s_1401774e0_36 *)(a1)), 57); return;
                }
                return;
            }
            a1->f0x31c_32 = a1->f0x310_32;
            v7 = a1->f0x4c0_64;
            if ((v7 & 0x100000000) != 0) {
                return;
            }
            a1->f0x4c0_64 = v7 | 0x100000000;
            return;
        }
        v8 = (struct s_1419b2080_34 *)sub_1450f21c0(*(uint32_u *)v1);
        if (v8 != NULL) {
            if ((uint8_t)sub_144ead4e0(v8->f0x8_64, ((void *)(v8->f0x28_64))) != 0) {
                v9 = (uint32_t)((struct class_146663950 *)(a1))->vf35();
                sub_140ecd880(((struct s_1401774e0_36 *)(a1)), v9); return;
            }
        }
        sub_1419b2210(a1); return;
    }
    sub_1419b2370(a1);
    sub_140ecd880(((struct s_1401774e0_36 *)(a1)), 57); return;
}

void sub_1419b2210(struct class_146663950 *a1)
{
    uint32_t v1, v4, v5, v9, v10;
    uint64_t v2, v8;
    struct s_1419b2210_32 *v3;
    void *v6;
    struct s_1419b2210_33 *v7;
    struct class_1462b03e0 *v11;
    uint8_t local_100[208];

    v1 = a1->f0x140_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22 || (v5 = v3->f0x30_32, (v4 & v5) != v5)) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL || (a1->f0xd0_32 & 0x1fc0000) == 0xc80000) {
        return;
    }
    if ((a1->f0x1c8_8 & 4) == 0) {
        return;
    }
    v7 = (struct s_1419b2210_33 *)a1->f0x10_64;
    v8 = (uint32_t)v2 * v3->f0x8_32;
    v9 = v7->f0x9c_32;
    if ((uint8_t)sub_140b2f3d0(v9) != 0) {
        return;
    }
    if ((uint8_t)sub_144e2dfb0(v9) != 0) {
        return;
    }
    v10 = (uint32_t)sub_1411d2930(a1);
    if (*(uint8_t *)(g_14666d4d0 + v10) != 0) {
        return;
    }
    if (v10 != 16) {
        if (v10 - 17 > 2) {
            return;
        }
        if ((uint8_t)sub_1446deb20(a1) != 0) {
            return;
        }
    }
    if ((uint8_t)sub_1446de9f0(a1, 1, 1) == 0) {
        v11 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        ((struct class_146228990 *)((struct class_146228990 *)local_100))->ctor(v7, ((struct s_1400016d0_33 *)(((char *)(v6)) + v8)), a1->f0x318_32);
        v11->vt->vf1(v11, local_100, 0);
        class_146209880__dtor((struct class_146209880 *)local_100);
        sub_140ecd880(((struct s_1401774e0_36 *)(a1)), 57);
    }
    return;
}
