#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14184b650.h"
#include "unsorted/140034db0.h"
#include "unsorted/14003bd80.h"
#include "unsorted/140062dd0.h"
#include "unsorted/14014bac0.h"
#include "unsorted/1401bc740.h"
#include "unsorted/1403113e0.h"
#include "unsorted/14039d290.h"
#include "unsorted/1403d2730.h"
#include "unsorted/1405731a0.h"
#include "unsorted/14123ffa0.h"
#include "unsorted/1414fa6e0.h"
#include "unsorted/1414fa7d0.h"
#include "unsorted/1414fa830.h"
#include "unsorted/144785d70.h"
#include "unsorted/144e28db0.h"
#include "unsorted/144ff1140.h"
#include "unsorted/14507b4b0.h"
#include "unsorted/145145d00.h"

void sub_14184b650(struct s_14184b660_0 *a1, struct s_14184b660_1 *a2)
{
    sub_14184b660(a1, a2); return;
}

struct class_146677f00 *sub_14184b660(struct s_14184b660_0 *a1, struct s_14184b660_1 *a2)
{
    struct s_14184b660_32 *v1;
    struct class_146677f00 *v2;
    uint32_t v3, v6, v9, v11, v13, v14, v15, v16, v17;
    uint64_t v4, v12;
    struct s_144e28fc0_0 *v5;
    void *v7;
    uint128_t v8;
    float v10;
    uint8_t local_80[8];
    uint8_t local_78[16];
    uint8_t local_68[8];
    uint8_t local_60[8];

    v1 = (struct s_14184b660_32 *)a2->f0x0_64;
    v2 = (struct class_146677f00 *)sub_1403d28c0(((struct s_140062d40_0 *)(v1->f0xa0_64)));
    if (v2 != NULL) {
        ((struct class_146677f00 *)(v2))->ctor_2(v1);
        v2->vt = ((struct class_146677f00_vtbl *)((void *)&g_146677f00));
    }
    sub_144ff2000(((struct class_146676580 *)(v2)), ((void *)(a2->f0x8_64)));
    v3 = a1->f0x8_32;
    v4 = a2->f0x8_64;
    v5 = (struct s_144e28fc0_0 *)a2->f0x88_64;
    v6 = v3 & 3;
    if (v6 != 1) {
        if (v6 != 2) {
            v7 = ((char *)((void *)a1)) + 16;
            v8 = 0x3f800000;
        } else {
            v9 = a1->f0x10_32;
            *(uint32_u *)local_80 = 0x3f800000;
            sub_145146ab0(v5, v9, local_80);
            v10 = *(float_u *)local_80;
            v7 = ((char *)((void *)a1)) + 20;
            v8 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v10 != 0.0f), (uint128_t)as_u32(v10), u128(0x3f8000003f800000, 0x3f8000003f800000));
        }
    } else {
        v7 = ((char *)((void *)a1)) + 20;
        v8 = a1->f0x10_32;
    }
    *(uint64_u *)local_80 = 0;
    v11 = (v3 >> 2) & 3;
    if (v11 != 1) {
        if (v11 != 2) {
            v12 = 0;
        } else {
            sub_14507b4b0(v5, *(uint32_u *)v7, local_80);
            v7 = ((char *)(v7)) + 4;
            v12 = 0;
        }
    } else {
        v12 = *(uint32_u *)v7;
        v7 = ((char *)(v7)) + 4;
    }
    *(uint64_u *)local_78 = 0;
    v13 = (v3 >> 4) & 3;
    if (v13 != 1) {
        if (v13 != 2) {
            v14 = 0;
        } else {
            v15 = *(uint32_u *)v7;
            *(uint32_u *)&local_78[12] = v12;
            sub_14507b4b0(v5, v15, local_78);
            v14 = 0;
            v12 = *(uint32_u *)&local_78[12];
            v7 = ((char *)(v7)) + 4;
        }
    } else {
        v14 = *(uint32_u *)v7;
        v7 = ((char *)(v7)) + 4;
    }
    if ((v14 | (uint32_t)v12) != 0) {
        if ((uint32_t)v12 == v14) {
            *(uint64_u *)local_80 = ((fn_t)*(uint64_u *)&g_149e46148)(&g_149e46130, v12, v4, 1);
            v14 = v12;
        } else {
            if ((uint32_t)v12 != 0) {
                *(uint64_u *)local_80 = ((fn_t)*(uint64_u *)&g_149e46148)(&g_149e46130, v12, v4, 0);
            }
            if (v14 == 0) goto L_b14;
        }
        *(uint64_u *)local_78 = ((fn_t)*(uint64_u *)&g_149e46148)(&g_149e46130, v14, v4, 0);
    }
L_b14:
    v16 = (v3 >> 6) & 3;
    if (v16 == 1) {
        ((fn_t)*(uint64_u *)&g_149e460e8)(&g_149e460d0, *(uint32_u *)v7, *(uint32_u *)(((char *)(v7)) + 4), v4);
        v7 = ((char *)(v7)) + 8;
    } else if (v16 == 2) {
        sub_144786220(v5, *(uint32_u *)v7, local_60);
        v7 = ((char *)(v7)) + 4;
    }
    v17 = (v3 >> 8) & 3;
    if (v17 == 1) {
        ((fn_t)*(uint64_u *)&g_149e460c8)(&g_149e460b0, *(uint32_u *)v7, *(uint32_u *)(((char *)(v7)) + 4), v4);
    } else if (v17 == 2) {
        sub_14039d7a0(v5, *(uint32_u *)v7, local_68);
    }
    sub_14184b940(v2, v8, ((struct s_140034e90_1 *)(*(uint64_u *)local_80)), ((struct s_140034e90_1 *)(*(uint64_u *)local_78)));
    sub_144ff2930(((struct class_146676680 *)(v2)), ((struct class_146676680 *)(sub_144ff1d80(((struct s_1409f8970_34 *)(((char *)((void *)a1)) + (int32_t)a1->f0xc_32 + 12)), ((struct s_144ff1d80_1 *)(a2))))), 1);
    return v2;
}

void sub_14184b940(struct class_146677f00 *a1, uint128_t a2, struct s_1414fa830_1 *a3, struct s_1414fa7d0_1 *a4)
{
    sub_140573450(((struct s_1405733c0_1 *)(a1)), a2);
    sub_1414fa830(((struct s_1405733c0_1 *)(a1)), a3);
    sub_1414fa7d0(a1, a4); return;
}

struct class_146677f00 *class_146677f00::ctor_2(void *a2)
{
    ((struct class_14668b560 *)((struct class_14668b560 *)this))->ctor_4(a2, 14, 2);
    this->vt = ((struct class_146677f00_vtbl *)((void *)&g_146677f00));
    this->f0x40_64 = 0x3fdf66f33f800000;
    *(v256_u *)(((char *)((void *)this)) + 72) = v256(0, 0, 0, 0);
    return this;
}
