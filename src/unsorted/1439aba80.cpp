#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1439aba80.h"
#include "unsorted/140001000.h"
#include "unsorted/14013b010.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1405426d0.h"
#include "unsorted/1405f3a40.h"
#include "unsorted/1408b2780.h"
#include "unsorted/141562b60.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144e37130.h"
#include "unsorted/145491cc0.h"

uint64_t sub_1439aba80(struct s_1439aba80_0 *a1, struct s_1439aba80_1 *a2, struct s_1439aba80_2 *a3)
{
    struct s_1439aba80_32 *v1;
    struct s_1439aba80_33 *v2;
    uint32_t v3, v11;
    uint8_t v4, v5, v6, v8, v9, v12, v14, v16, v17, v20, v21, v22;
    uint64_t v7;
    float v10;
    uint16_t v13, v18;
    bool v15, v19;
    uint8_t local_b0[137];

    v1 = (struct s_1439aba80_32 *)sub_144e371c0(a2->f0x9c_32);
    if (v1 != NULL && (v1->f0x63_8 & 2) == 0) {
        return (uint64_t)v1;
    }
    a1->f0x98_32 = a3->f0x20_32;
    v2 = (struct s_1439aba80_33 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v2 == NULL || v2->f0x1eb0_64 == 0) {
        v3 = 0;
    } else {
        v3 = 0x3f000000;
    }
    a1->f0x94_32 = v3;
    v4 = a1->f0xa0_8;
    a1->f0xa0_8 = v4 & 0xf7;
    v5 = (v4 & 0xf5) | ((a3->f0x3c_32 == 2) << 1);
    a1->f0xa0_8 = v5;
    v6 = (v5 & 0xc7) | ((a3->f0x13_8 == 2) << 4);
    a1->f0xa0_8 = v6;
    a1->f0xa0_8 = (v6 & 0x57) | (a3->f0x3d8_8 << 7);
    a1->f0x9c_32 = 0;
    v7 = sub_145491cc0(a3->f0x90_32, a3->f0x94_8);
    v8 = a1->f0xa0_8;
    v9 = v8;
    if (v7 != 0) {
        v10 = a3->f0xbc_f32;
        if (v10 == 0.0f) {
            v11 = a3->f0x3c_32;
            v12 = (v8 & 0xdf) | ((*(uint8_t *)(v7 + (v11 != 2 ? (v11 == 0 ? (uint64_t)307 : 158) : 315)) == 0) << 5);
            a1->f0xa0_8 = v12;
            v9 = v12;
        }
    }
    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_b0))->ctor();
    *(ptr_u *)local_b0 = (void *)&g_1461bf888;
    *(uint128_u *)&local_b0[48] = 0;
    v13 = a3->f0x370_16;
    *(uint16_u *)&local_b0[64] = v13;
    *(uint128_u *)&local_b0[72] = 0;
    v14 = a3->f0x388_8;
    v15 = v13 != 0xffff;
    *(uint8_t *)&local_b0[88] = v14;
    *(uint128_u *)&local_b0[96] = 0;
    v16 = a3->f0x3a0_8;
    *(uint8_t *)&local_b0[112] = v16;
    *(uint128_u *)&local_b0[120] = 0;
    v17 = a3->f0x3b8_8;
    *(uint8_t *)&local_b0[136] = v17;
    a1->f0xa0_8 = (v9 & 0xfb) | (v15 << 2);
    if (!v15) {
        v18 = a3->f0x2e0_16;
        v19 = v18 == 0xffff;
        if (!v19) {
            *(uint16_u *)&local_b0[64] = v18;
        }
        v20 = a3->f0x2f8_8;
        if (v20 != v14) {
            *(uint8_t *)&local_b0[88] = v20;
        }
        v21 = a3->f0x310_8;
        if (v21 != v16) {
            *(uint8_t *)&local_b0[112] = v21;
        }
        v22 = a3->f0x328_8;
        if (v22 != v17) {
            *(uint8_t *)&local_b0[136] = v22;
        }
        if (v19) {
            return ((uint64_t)&g_1461bf888 & 0xffffffffffffff00) | v17;
        }
    }
    v1 = (struct s_1439aba80_32 *)sub_1439abcb0(((struct s_1439abcb0_0 *)(a1)), ((struct s_141563200_0 *)(local_b0)), 0);
    if ((uint8_t)(uint64_t)v1 != 0) {
        v1 = (struct s_1439aba80_32 *)sub_1439abcf0(a1, ((struct s_141563200_0 *)(local_b0)), 0);
    }
    return (uint64_t)v1;
}

int8_t sub_1439abcb0(struct s_1439abcb0_0 *a1, struct s_1439abcb0_1 *a2, uint32_t a3)
{
    uint8_t v1;

    v1 = 1;
    if (a2->f0x40_16 == a1->f0x40_16) {
        if (a1->f0x70_8 == a2->f0x70_8) {
            if (a1->f0x88_8 == a2->f0x88_8) {
                v1 = a1->f0x58_8 != a2->f0x58_8;
            }
        }
    }
    return (a1->f0x90_32 != a3) | v1;
}

int8_t sub_1439abcf0(struct s_1439abcf0_0 *a1, struct s_1439abcf0_1 *a2, uint32_t a3)
{
    uint16_t v1;
    uint8_t v2, v3, v4;

    v1 = a2->f0x40_16;
    if (v1 != a1->f0x40_16) {
        a1->f0x40_16 = v1;
    }
    v2 = a2->f0x58_8;
    if (v2 != a1->f0x58_8) {
        a1->f0x58_8 = v2;
    }
    v3 = a2->f0x70_8;
    if (v3 != a1->f0x70_8) {
        a1->f0x70_8 = v3;
    }
    v4 = a2->f0x88_8;
    if (v4 != a1->f0x88_8) {
        a1->f0x88_8 = v4;
    }
    a1->f0x90_32 = a3;
    a1->f0xa0_8 = a1->f0xa0_8 | 0x40;
    return v4;
}
