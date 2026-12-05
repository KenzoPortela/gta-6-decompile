#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145524340.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/1403e4590.h"
#include "unsorted/1405902f0.h"
#include "unsorted/1409487d0.h"
#include "unsorted/140a2a6c0.h"
#include "unsorted/140a9e350.h"
#include "unsorted/140f975c0.h"
#include "unsorted/141621250.h"
#include "unsorted/1416212b0.h"
#include "unsorted/1440b7190.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e510e0.h"
#include "unsorted/1450cb0e0.h"

void sub_145524340(struct s_145524340_0 *a1)
{
    void *v1, *v12, *v13;
    uint32_t v2, v4, v7, v16, v18, v22, v24;
    uint64_t v3, v9, v10, v15, v17, v21, v23, v27;
    struct s_145524340_32 *v5, *v6;
    struct s_144e510e0_0 *v8;
    struct s_1450cb0e0_0 *v11;
    int32_t v14;
    struct s_145524340_33 *v19, *v20;
    struct s_145524340_34 *v25, *v26;

    sub_140f98240(a1, 0);
    sub_140f98300(a1, 0);
    sub_140f97fe0(a1, 0, 0, 0);
    v1 = (void *)a1->f0xb10_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    a1->f0xb10_64 = 0;
    sub_140f97f50(a1, 0);
    sub_141621250(a1);
    sub_1405906a0((void *)a1 + 4720);
    sub_144e510e0((void *)a1 + 4768);
    sub_140a2ab30((void *)a1 + 4416);
    sub_14094b3c0((void *)a1 + 4392);
    sub_140a2ab30((void *)a1 + 4368);
    a1->f0x10d0_64 = 3;
    sub_1416212b0((void *)a1 + 4176);
    a1->f0x1010_64 = 5;
    a1->f0xff4_64 = 5;
    a1->f0xfd8_64 = 5;
    a1->f0xfb4_64 = 5;
    a1->f0xf98_64 = 5;
    a1->f0xf7c_64 = 5;
    a1->f0xf60_64 = 5;
    a1->f0xf44_64 = 5;
    a1->f0xf28_64 = 5;
    a1->f0xee8_64 = 5;
    a1->f0xecc_64 = 5;
    a1->f0xeb8_64 = 4;
    a1->f0xd4c_64 = 5;
    a1->f0xd30_64 = 5;
    a1->f0xd08_64 = 5;
    v2 = a1->f0xcf8_32;
    if (v2 != 0) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = *(ptr_u *)(a1->f0xcf0_64 + (v3 << 3));
            if (v5 == NULL) goto continue_b9;
            do {
                v6 = (struct s_145524340_32 *)v5->f0x2c8_64;
                sub_14003d210((void *)v5 + 8, 1);
                sub_14003d200((void *)v5 + 312);
                v5->f0x138_64 = 96;
                v7 = v5->f0x14_32;
                if (v7 == 0) goto continue_b7;
                v8 = (void *)v5 + 64;
                v9 = (uint64_t)v7 * 88;
                do {
                    sub_144e510e0(v8);
                    sub_144e510e0((void *)v8 - 40);
                    v8 = (void *)v8 + 88;
                    v9 = v9 - 88;
                } while (v9 != 0);
            continue_b7:
                sub_144d9c130(v5);
                v5 = v6;
            } while (v5 != NULL);
            v4 = a1->f0xcf8_32;
        continue_b9:
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    v10 = a1->f0xcf0_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0xcf0_64 = 0;
    a1->f0xd00_32 = 0;
    a1->f0xcf8_32 = 0;
    a1->f0xc9c_64 = 5;
    a1->f0xc60_64 = 5;
    v11 = (struct s_1450cb0e0_0 *)a1->f0xbb0_64;
    if (v11 != NULL) {
        sub_1450cb0e0(v11, (void *)a1 + 2992);
    }
    a1->f0xbb0_64 = 0;
    a1->f0xb18_64 = (uint64_t)&g_1463545f8;
    v12 = (void *)a1->f0xb30_64;
    if (v12 != NULL && a1->f0xb38_8 == 1) {
        VCALL(v12, 0)(v12, 1);
        a1->f0xb30_64 = 0;
    }
    a1->f0x998_64 = 3;
    a1->f0x900_64 = (uint64_t)&g_1461f6a70;
    a1->f0x930_64 = 3;
    a1->f0x850_64 = 3;
    a1->f0x5c8_64 = (uint64_t)&g_1465a4630;
    v13 = (void *)a1->f0x600_64;
    v14 = a1->f0x5fc_32;
    if (v14 != 0) {
        v15 = (int64_t)v14 * 184;
        do {
            VCALL(v13, 0)(v13, 0);
            v13 = v13 + 184;
            v15 = v15 - 184;
        } while (v15 != 0);
        v13 = (void *)a1->f0x600_64;
    }
    a1->f0x5fc_32 = 0;
    if ((uint64_t)a1 + 1544 != (uint64_t)v13 && v13 != NULL) {
        sub_144d9c130(v13);
    }
    a1->f0x5f8_32 = 3;
    a1->f0x600_64 = 0;
    v16 = a1->f0x5a0_32;
    if (v16 != 0) {
        v17 = 0;
        v18 = v16;
        do {
            v19 = *(ptr_u *)(a1->f0x598_64 + (v17 << 3));
            if (v19 == NULL) goto continue_b21;
            do {
                v20 = (struct s_145524340_33 *)v19->f0x8_64;
                sub_144d9c130(v19);
                v19 = v20;
            } while (v19 != NULL);
            v18 = a1->f0x5a0_32;
        continue_b21:
            v17 = v17 + 1;
        } while (v17 < v18);
    }
    v21 = a1->f0x598_64;
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    a1->f0x598_64 = 0;
    a1->f0x5a8_32 = 0;
    a1->f0x5a0_32 = 0;
    v22 = a1->f0x588_32;
    if (v22 != 0) {
        v23 = 0;
        v24 = v22;
        do {
            v25 = *(ptr_u *)(a1->f0x580_64 + (v23 << 3));
            if (v25 == NULL) goto continue_b29;
            do {
                v26 = (struct s_145524340_34 *)v25->f0x18_64;
                sub_144d9c130(v25);
                v25 = v26;
            } while (v25 != NULL);
            v24 = a1->f0x588_32;
        continue_b29:
            v23 = v23 + 1;
        } while (v23 < v24);
    }
    v27 = a1->f0x580_64;
    if (v27 != 0) {
        sub_144d9c130(v27);
    }
    a1->f0x580_64 = 0;
    a1->f0x590_32 = 0;
    a1->f0x588_32 = 0;
    a1->f0x158_64 = 4;
    a1->f0x90_64 = (uint64_t)&g_1465463f0;
    a1->f0xc0_64 = 5;
    a1->f0x80_64 = 5;
    return;
}
