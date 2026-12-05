#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414c5330.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140040120.h"
#include "unsorted/14004c030.h"
#include "unsorted/140a9cf50.h"
#include "unsorted/14128d600.h"
#include "unsorted/14282d550.h"
#include "unsorted/14290e690.h"
#include "unsorted/144d9a260.h"

int32_t class_1463fe730::vf5(struct s_14001cf20_0 *a2)
{
    struct s_1414c5330_32 *v1;
    uint64_t v2, v3, v4, v6, v13, v14, v19;
    bool v5, v16, v21;
    void *v7, *v8;
    struct s_1414c5330_33 *v9;
    uint32_t v10, v11, v12, v15, v20;
    int32_t v17, v18;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e2a0));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x7ffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x7fff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            sub_1414c5450(((struct s_1414c5450_0 *)(v8)), this);
            v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14875e2a0));
            v10 = ((uint64_t)v8 - v9->f0x0_64) / v9->f0x8_32;
            v11 = a2->f0x48_32;
            v12 = ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)(v10 & 0x7fff) << 2)) << 7) & 0xffc00000) | v10 | 0x8000;
            if (v11 != 0) {
                v13 = 0;
                do {
                    v14 = (uint64_t)a2 + (v13 << 2) + 40;
                    v15 = *(uint32_u *)v14;
                    v16 = v15 == -1;
                    *(uint32_u *)v14 = v16 ? v12 : v15;
                    if (v16) {
                        return v16 ? 0xffffffff : (uint64_t)v15;
                    }
                    v13 = v13 + 1;
                } while (v11 != v13);
            }
            for (;;) {
                v17 = a2->f0x48_32;
                v18 = v17 + 1;
                a2->f0x48_32 = v18;
                if (v18 > 8) break;
                v19 = (uint64_t)a2 + ((int64_t)v17 << 2) + 40;
                v20 = *(uint32_u *)v19;
                v21 = v20 == -1;
                *(uint32_u *)v19 = v21 ? v12 : v20;
                if (v20 == -1) {
                    return v21 ? 0xffffffff : (uint64_t)v20;
                }
            }
            __trap("bp");
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

struct s_1414c5450_0 *sub_1414c5450(struct s_1414c5450_0 *a1, struct class_1463fe730 *a2)
{
    uint32_t v1, v6;
    void *v2, *v4, *v5, *v7;
    uint64_t v3, v10;
    struct s_1414c5450_32 *v8;
    struct s_14282d550_1 *v9;

    a1->f0x0_32 = a2->f0x8_32;
    *(uint128_u *)&a1->f0x8_32 = 0;
    v1 = a2->f0x14_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x18_64;
        v3 = (uint64_t)v1 << 2;
        v4 = (void *)sub_144d9c140(4, v3);
        a1->f0x10_64 = (uint64_t)v4;
        if (v4 == NULL) {
            __trap("bp");
        }
        a1->f0x8_32 = v1;
        if (v1 != 1) {
            memcpy(v4, v2, v3);
        } else {
            *(uint32_u *)v4 = *(uint32_u *)v2;
        }
        a1->f0xc_32 = v1;
    }
    v5 = ((char *)((void *)a1)) + 24;
    *(uint128_u *)v5 = 0;
    v6 = a2->f0x24_32;
    if (v6 == 0) {
        return a1;
    }
    v7 = (void *)a2->f0x28_64;
    sub_14290f6d0(((struct s_1416d2660_33 *)(v5)), v6);
    v8 = (struct s_1414c5450_32 *)(a1->f0x20_64 + 16);
    v9 = ((struct s_140040120_33 *)(((char *)(v7)) + 16));
    v10 = (uint64_t)v6 << 5;
    do {
        if ((uint64_t)v8 != 16) {
            *(uint32_u *)(((char *)((void *)v8)) - 16) = *(uint32_u *)(((char *)((void *)v9)) - 16);
            *(uint8_t *)(((char *)((void *)v8)) - 8) = *(uint8_t *)(((char *)((void *)v9)) - 8);
            v8->f0x0_64 = 0;
            v8->f0x8_32 = 0;
            sub_14282d550(v8, v9);
        }
        v8 = ((struct s_140a9d040_1 *)(((char *)((void *)v8)) + 32));
        v9 = ((struct s_140040120_33 *)(((char *)((void *)v9)) + 32));
        v10 = v10 - 32;
    } while (v10 != 0);
    a1->f0x1c_32 = v6;
    return a1;
}
