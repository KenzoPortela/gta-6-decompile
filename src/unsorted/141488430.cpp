#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141488430.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140032130.h"
#include "unsorted/1400715f0.h"
#include "unsorted/1400c7b50.h"
#include "unsorted/14010ab40.h"
#include "unsorted/140217e10.h"
#include "unsorted/1402a1d30.h"
#include "unsorted/1404c2f00.h"
#include "unsorted/1407f2800.h"
#include "unsorted/14150e0f0.h"
#include "unsorted/144da40e0.h"
#include "unsorted/144e28db0.h"
#include "unsorted/1450e4750.h"
#include "unsorted/1450f2b70.h"

void sub_141488430(struct s_141488430_0 *a1, struct class_14668b620 *a2, float a3)
{
    struct s_141488650_0 *v1;
    void *v2;
    uint64_t v3, v11, v12;
    struct s_141488430_34 *v4, *v5, *v9;
    uint32_t v6, v10;
    uint8_t v7, v8, v13, v15;
    struct s_141488430_35 *v14;
    uint8_t local_1b8[32];
    uint8_t local_198[80];
    uint8_t local_148[129];
    uint8_t local_b8[128];

    v1 = (struct s_141488650_0 *)a2->f0x50_64;
    *(uint64_u *)local_198 = 8;
    *(uint64_u *)&local_198[72] = 16;
    *(uint8_t *)&local_148[128] = 0;
    if ((a2->f0x60_8 & 0x20) != 0) {
        sub_141488650(v1, ((uint64_t)(local_198)));
    }
    v2 = *(ptr_u *)(a2->f0x38_64 + 152);
    v3 = ((uint64_t)(((char *)(sub_144e28f80(((void *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint8_t *)(((char *)(v2)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16)))))) + 8));
    v4 = ((struct s_141488430_0 *)(*(ptr_u *)v3));
    if (v4 == NULL) {
        v4 = (struct s_141488430_34 *)sub_1407f2880(144);
        v5 = ((struct s_141488430_0 *)(*(ptr_u *)v3));
        if (v5 != NULL) {
            sub_1404c30c0(v5, 144);
        }
        *(ptr_u *)v3 = v4;
    }
    v6 = a1->f0xc_32;
    v7 = (uint8_t)((uint8_t)v6 < 4 ? v6 : 4) + 1;
    if (*(uint32_u *)&local_198[4] != 0) {
        v8 = *(uint8_t *)&local_148[128];
        v4->f0x0_64 = (uint64_t)sub_14150e0f0;
        v4->f0x8_32 = 0;
        v4->f0xd_8 = 5;
        v4->f0x18_64 = (uint64_t)a2;
        v4->f0x20_32 = as_u32(a3);
        v4->f0x28_32 = 1;
        v4->f0xc_8 = v7;
        if (v8 != 2) {
            if (v8 == 0) {
                v4->f0xa_8 = 1;
                v4->f0x10_64 = (uint64_t)a1;
                a1->f0x8_16 = a1->f0x8_16 + 1;
                sub_1414886c0(((struct s_1414886c0_0 *)(local_198)), v4);
                sub_1414886b0(((struct s_14000b5b0_32 *)(local_198)));
                return;
            }
        } else {
            v9 = ((struct s_141488430_0 *)(*(ptr_u *)v3));
            v9->f0x30_64 = (uint64_t)sub_14150e0f0;
            v9->f0x38_32 = 0;
            v9->f0x3d_8 = 5;
            v9->f0x48_64 = (uint64_t)a2;
            v9->f0x50_32 = as_u32(a3);
            v9->f0x58_32 = 2;
            v9->f0x3c_8 = v7;
            v9->f0x3a_8 = 1;
            v9->f0x40_64 = (uint64_t)a1;
            a1->f0x8_16 = a1->f0x8_16 + 1;
            a1 = ((struct s_141488430_0 *)(((char *)((void *)v9)) + 48));
        }
        sub_1414886c0(((struct s_1414886c0_0 *)(local_198)), a1);
        v10 = *(uint32_u *)&local_198[76];
        if (v10 != 0) {
            v11 = (uint64_t)v10 << 3;
            memcpy(local_b8, local_148, v11);
            v12 = 0;
            v13 = v4->f0xa_8;
            do {
                v14 = ((struct s_140032130_34 *)(*(ptr_u *)(local_1b8 + v12 + 256)));
                v15 = v13 + 1;
                v12 = v12 + 8;
                *(ptr_u *)(((char *)((void *)v4)) + ((uint64_t)v13 << 3) + 16) = v14;
                v14->f0x8_16 = v14->f0x8_16 + 1;
                v13 = v15;
            } while (v11 != v12);
            v4->f0xa_8 = v15;
        }
    } else {
        v4->f0x0_64 = (uint64_t)sub_14150e0f0;
        v4->f0x8_32 = 0;
        v4->f0xd_8 = 5;
        v4->f0x18_64 = (uint64_t)a2;
        v4->f0x20_32 = as_u32(a3);
        v4->f0x28_32 = 2;
        v4->f0xc_8 = v7;
        v4->f0xa_8 = 1;
        v4->f0x10_64 = (uint64_t)a1;
        a1->f0x8_16 = a1->f0x8_16 + 1;
    }
    sub_1450f6bb0(((struct class_1465e5e40 *)(v4)));
    return;
}

void sub_141488650(struct s_141488650_0 *a1, uint64_t a2)
{
    uint8_t local_28[24];

    sub_1450e4df0(((struct s_1400f25f0_32 *)(local_28)), 7, 0, a2);
    VCALL(a1, 17)(a1, (uint32_t)(int8_t)a1->f0x60_8, local_28, a2);
    return;
}

void class_1466984a0::vf17(uint32_t a2)
{
    uint64_t r8;
    uint64_t r10;
    uint64_t r11;
    void *v1;
    uint64_t v2;

    if (a2 > 5) {
        return;
    }
    v1 = (void *)(uint64_t)this->vt;
    v2 = *(uint64_u *)(((char *)(v1)) + ((uint64_t)a2 << 3) + 168);
    __indirect_jump(v2,   v2,   this,   r8,   r8,   v1,   r10,   r11);
}

void sub_1414886b0(struct s_1414886b0_0 *a1)
{
    sub_144da40e0(((char *)((void *)a1)) + 80, a1->f0x4c_32); return;
}

void sub_1414886c0(struct s_1414886c0_0 *a1, struct s_1414886c0_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_1414886c0_32 *v3;
    uint8_t v4;

    if (a1->f0x4c_32 != 0) {
        sub_141488720(a1, a2->f0xc_8);
        v1 = a1->f0x4_32;
        if (v1 != 0) {
            v2 = 0;
            do {
                v3 = ((struct s_1400715f0_34 *)(*(ptr_u *)(((char *)((void *)a1)) + v2 + 8)));
                v2 = v2 + 8;
                v4 = v3->f0xa_8 + 1;
                v3->f0xa_8 = v4;
                *(ptr_u *)(((char *)((void *)v3)) + ((uint64_t)v4 << 3) + 8) = a2;
                a2->f0x8_16 = a2->f0x8_16 + 1;
            } while ((uint64_t)v1 << 3 != v2);
        }
    }
    return;
}

void sub_141488720(struct s_141488720_0 *a1, uint8_t a2)
{
    uint32_t v1, v3, v8;
    void *v2, *v4, *v9;
    uint8_t v5, v10;
    uint64_t v6, v7, v11, v12;
    uint8_t local_120[264];

    v1 = a1->f0x4c_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 80;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)v2;
        *(uint8_t *)(((char *)(v4)) + 12) = a2;
        v5 = *(uint8_t *)(((char *)(v4)) + 10);
        if (v5 != 0) {
            v6 = 0;
            do {
                v7 = v6 + 1;
                *(uint64_u *)(local_120 + ((uint64_t)(uint32_t)(v3 + v6) << 3) + 8) = *(uint64_u *)(((char *)(v4)) + (v6 << 3) + 16);
                v6 = v7;
            } while (v5 != v6);
            v3 = v3 + (uint32_t)v7;
        }
        v2 = ((char *)(v2)) + 8;
        if ((uint64_t)v2 != (uint64_t)a1 + ((uint64_t)v1 << 3) + 80) continue;
        for (;;) {
            if (v3 == 0) {
                return;
            }
            v8 = v3 - 1;
            v9 = *(ptr_u *)(local_120 + ((uint64_t)v8 << 3) + 8);
            *(uint8_t *)(((char *)(v9)) + 12) = a2;
            v10 = *(uint8_t *)(((char *)(v9)) + 10);
            if (v10 == 0) {
                v3 = v8;
                continue;
            }
            v11 = 0;
            do {
                v12 = v11 + 1;
                *(uint64_u *)(local_120 + ((uint64_t)(uint32_t)(v8 + v11) << 3) + 8) = *(uint64_u *)(((char *)(v9)) + (v11 << 3) + 16);
                v11 = v12;
            } while (v10 != v11);
            v3 = (uint32_t)v12 + v8;
        }
    }
}
