#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454f4240.h"
#include "unsorted/140001000.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140084350.h"
#include "unsorted/14008deb0.h"
#include "unsorted/1401338a0.h"
#include "unsorted/1403365c0.h"
#include "unsorted/14109cc80.h"
#include "unsorted/14109cd40.h"

void sub_1454f4240(void)
{
    struct s_1454f4240_32 *v1;
    uint32_t v2, v5, v6, v7, v11, v12, v13, v14;
    uint64_t v3;
    void *v4, *v8;
    uint8_t v9;
    struct s_1454f4240_33 *v10;

    if (*(uint64_u *)&g_14a94d9f0 == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_149aae580;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(v4 + ((uint64_t)((uint32_t)v3 & 0x1ffff) << 2)) & v5) == 0) break;
            v6 = (uint32_t)v3 + 1;
            if (v2 == v6) {
                sub_14109cc80(); return;
            }
            v3 = v6;
        }
    }
    if ((uint32_t)v3 == v2) {
        sub_14109cc80(); return;
    }
    v7 = v2;
    for (;;) {
        v8 = (void *)(v1->f0x0_64 + v1->f0x8_32 * (uint32_t)v3);
        v9 = *(uint8_t *)(v8 + 48);
        v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3));
        v11 = (uint32_t)(((uint64_t)v8 - v10->f0x0_64) / v10->f0x8_32) << 2;
        if ((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v9 << 4)) + ((uint64_t)(v11 >> 5) << 2)) >> (v11 & 0x1f)) & 1) {
            sub_14109cd40(v8);
            v7 = v1->f0xc_32;
        }
        v12 = v3 + 1;
        v13 = v7 > v12 ? v7 : v12;
        for (;;) {
            if (v13 - 1 == (uint32_t)v3) {
                v3 = v13;
                break;
            }
            v14 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v14 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v14;
                break;
            }
            v3 = v14;
        }
        if ((uint32_t)v3 == v2) {
            sub_14109cc80(); return;
        }
    }
}
