#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142db58e0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140004380.h"
#include "unsorted/140007210.h"
#include "unsorted/14000a040.h"
#include "unsorted/140093630.h"
#include "unsorted/14013b010.h"
#include "unsorted/140392ef0.h"
#include "unsorted/14047ecf0.h"
#include "unsorted/14047edd0.h"
#include "unsorted/1408faca0.h"
#include "unsorted/141b39450.h"
#include "unsorted/141b7b630.h"
#include "unsorted/141d82e70.h"
#include "unsorted/1427502b0.h"
#include "unsorted/144e37130.h"
#include "unsorted/144f20f20.h"
#include "unsorted/144f66340.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/1450f2b70.h"
#include "unsorted/1451cabb0.h"
#include "unsorted/14529e990.h"
#include "unsorted/1455db8cc.h"

int32_t class_146377e70__vf5(struct class_146377e70 *self, uint8_t a2)
{
    uint64_t r15;
    uint64_t rdi;
    uint64_t v1, v7, v12;
    uint32_t v2;
    struct s_142db58e0_33 *v3, *v15;
    struct s_142db58e0_34 *v4;
    uint8_t v5, v6, v8, v10;
    bool v9;
    struct s_142db58e0_37 *v11;
    void *v13, *v14;
    struct class_146377e70 *v16;
    struct s_142db58e0_38 *v17;
    uint64_t local_48;

    v1 = self->f0x8_64;
    v2 = (rdi & 0xffffffffffffff00) | 1;
    v3 = (struct s_142db58e0_33 *)(v1 & 0xfffffffffffffff0);
    if ((v3->f0xe9_8 & 8) != 0) {
        return v2;
    }
    v4 = (struct s_142db58e0_34 *)sub_144e371c0(v3->f0x9c_32);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = (v4->f0x63_8 & 2) >> 1;
    }
    v6 = *(uint8_t *)&g_147c34218;
    v7 = sub_144f20f20(v1, self->f0x58_8);
    if (((uint8_t)v7 & v5) == 1) {
        v7 = ((uint64_t)(uint32_t)((r15 & 0xffffffffffffff00) | v6) & 0xffffffffffffff00) | ((v6 & a2) ^ 1);
    }
    v8 = self->f0x590_8;
    v9 = *(uint32_u *)&g_149c3a8f0 == 0;
    if (v8 != 2) {
        v10 = v9 & v6;
        if (v8 == 1) {
            if ((uint8_t)v7 == 0) {
                if (v10 == 0) {
                    self->f0x590_8 = 2;
                    goto L_b34;
                }
                goto L_b34;
            }
        } else {
            if (v8 != 0) goto L_b36;
            if (v10 == 0) {
                self->f0x590_8 = 1;
                if ((uint8_t)v7 == 0) {
                    self->f0x590_8 = 2;
                    goto L_b34;
                }
            } else if ((uint8_t)v7 == 0) goto L_b34;
        }
        local_48 = (uint64_t)&self->f0x590_8;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        self->f0x598_64 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5120);
        v11 = (struct s_142db58e0_37 *)self->f0x5c0_64;
        v12 = v11->f0x60_64;
        v13 = (void *)(((uint64_t)v11 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            if (v12 != 0) {
                ((fn_t)v12)(v13);
            }
            if (v13 != NULL) {
                *(ptr_u *)v13 = v3;
                *(ptr_u *)(v13 + 8) = self;
                *(uint8_t *)(v13 + 16) = v5;
            }
            v14 = (void *)self + 1448;
            v11->f0x50_64 = (uint64_t)sub_142db5b40;
            v11->f0x58_64 = (uint64_t)sub_141b7b630;
            v11->f0x60_64 = (uint64_t)sub_140004380;
            sub_14047ecf0((void *)self + 1424, v14);
            sub_1450f6bb0(v14);
            self->f0x590_8 = 2;
            return 0;
        }
        if (v12 != 0) {
            ((fn_t)v12)(v13);
        }
        if (v13 == NULL) {
            v15 = *(ptr_u *)v13;
            v16 = *(ptr_u *)(v13 + 8);
        } else {
            *(ptr_u *)v13 = v3;
            *(ptr_u *)(v13 + 8) = self;
            *(uint8_t *)(v13 + 16) = v5;
            v15 = v3;
            v16 = self;
        }
        v11->f0x50_64 = (uint64_t)sub_142db5b40;
        v11->f0x58_64 = (uint64_t)sub_141b7b630;
        v11->f0x60_64 = (uint64_t)sub_140004380;
        v17 = (struct s_142db58e0_38 *)sub_144fa1860(v15->f0x9c_32);
        if (v17 != NULL) {
            sub_1451cabb0(v17->f0x8_64);
        }
        sub_14047edd0(v16);
        sub_142db5b90(v16->f0x8_64);
        if (*(uint8_t *)(v13 + 16) != 0) {
            self->f0x590_8 = 2;
        } else {
            v16->f0x638_8 = 1;
            self->f0x590_8 = 2;
        }
    }
L_b34:
    if (v5 != 0) {
        if ((uint8_t)sub_142db5bc0(self, a2) == 0) {
            return 0;
        }
    }
L_b36:
    self->f0x590_8 = 0;
    v3->f0xe9_8 = v3->f0xe9_8 | 8;
    return v2;
}

void sub_142db5b40(struct s_142db5b40_0 *a1)
{
    struct s_142db5b40_33 *v1;
    struct s_142db5b40_34 *v2;

    v1 = (struct s_142db5b40_33 *)a1->f0x8_64;
    v2 = (struct s_142db5b40_34 *)sub_144fa1860(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v2 != NULL) {
        sub_1451cabb0(v2->f0x8_64);
    }
    sub_14047edd0(v1);
    sub_142db5b90(v1->f0x8_64);
    if (a1->f0x10_8 == 0) {
        v1->f0x638_8 = 1;
    }
    return;
}

void sub_142db5b90(uint64_t a1)
{
    struct s_142db5b90_32 *v1;

    v1 = (struct s_142db5b90_32 *)sub_144f664d0(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL || (v1->f0x18_8 & 1) == 0) {
        return;
    }
    sub_141b39470(v1); return;
}

int8_t sub_142db5bc0(struct class_146377e70 *a1, uint8_t a2)
{
    uint64_t v1, v6, v7;
    uint32_t v2, v3, v5;
    uint8_t v4;

    v1 = a1->f0x8_64;
    a1->f0x735_8 = a2;
    if (*(uint32_u *)&g_149c3a8f0 != 0 || *(uint8_t *)&g_14a9514e0 != 1) {
        v2 = 0;
        v3 = 0;
        v4 = 0;
        v5 = 0;
    } else {
        v2 = *(uint8_t *)&g_147c34219;
        v3 = *(uint8_t *)&g_147c3421a;
        v4 = 1;
        v5 = *(uint8_t *)&g_147c3421b;
    }
    v6 = sub_144e371c0(*(uint32_u *)((v1 & 0xfffffffffffffff0) + 156));
    v7 = sub_14529e990((void *)a1 + 1600, *(uint32_u *)(v6 != 0 ? v6 + 84 : (uint64_t)&g_14abbef4c), v2, v3, v5, v4, 1);
    if ((uint8_t)v7 != 0) {
        a1->f0x735_8 = 0;
    }
    return v7;
}
