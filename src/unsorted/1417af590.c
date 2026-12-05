#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417af590.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140088fc0.h"
#include "unsorted/144e710b0.h"
#include "unsorted/144e71130.h"
#include "unsorted/1457c28e0.h"

void sub_1417af590(struct s_1417af590_0 *a1)
{
    uint32_t v1, v4, v7, v10;
    struct s_1417af590_32 *v2;
    uint64_t v3, v6, v9, v12, v14, v15, v16;
    struct s_1457c28e0_0 *v5;
    struct s_1417af590_33 *v8;
    struct s_1457c28e0_0 *v11;
    void *v13;

    v1 = a1->f0x164_32;
    if (v1 != 0) {
        v2 = (void *)a1 + (uint64_t)v1 * 440 - 80;
        v3 = v1;
        do {
            sub_144e710b0(v2);
            sub_14003d200((void *)v2 + 40);
            v2->f0x1b4_32 = 0;
            v2 = (void *)v2 - 440;
            v3 = v3 - 1;
        } while (v3 != 0);
        v4 = a1->f0x164_32;
        if (v4 != 0) {
            v5 = (void *)a1 + 360;
            v6 = (uint64_t)v4 * 440;
            for (;;) {
                sub_1457c28e0(v5);
                if (v6 == 440) break;
                v5 = (void *)v5 + 440;
                v6 = v6 - 440;
            }
        }
    }
    a1->f0x160_64 = 8;
    v7 = a1->f0xf2c_32;
    if (v7 != 0) {
        v8 = (void *)a1 + (uint64_t)v7 * 440 + 3448;
        v9 = v7;
        do {
            sub_144e710b0(v8);
            sub_14003d200((void *)v8 + 40);
            v8->f0x1b4_32 = 0;
            v8 = (void *)v8 - 440;
            v9 = v9 - 1;
        } while (v9 != 0);
        v10 = a1->f0xf2c_32;
        if (v10 != 0) {
            v11 = (void *)a1 + 3888;
            v12 = (uint64_t)v10 * 440;
            for (;;) {
                sub_1457c28e0(v11);
                if (v12 == 440) break;
                v11 = (void *)v11 + 440;
                v12 = v12 - 440;
            }
        }
    }
    a1->f0xf28_64 = 4;
    sub_144e71130(a1->f0x1628_32);
    a1->f0x162e_16 = 0;
    a1->f0x1630_32 = 0;
    v13 = (void *)a1->f0x1610_64;
    if (v13 != NULL) {
        memset(v13, 0, (uint32_t)a1->f0x162c_16 << 6);
        if (a1->f0x162c_16 != 0) {
            v14 = 0;
            v15 = 42;
            do {
                v14 = v14 + 1;
                v16 = a1->f0x1610_64 + v15;
                *(uint64_u *)(v16 - 10) = 0xffffffff00000000;
                *(uint8_t *)v16 = 0;
                *(uint16_u *)(v16 - 2) = 0xffff;
                v15 = v15 + 64;
            } while (v14 < a1->f0x162c_16);
        }
    }
    return;
}
