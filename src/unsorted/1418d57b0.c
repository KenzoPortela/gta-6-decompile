#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418d57b0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1406983f0.h"
#include "unsorted/142dd2d60.h"
#include "unsorted/1450bc1b0.h"
#include "unsorted/145bb6960.h"
#include "unsorted/145d0ff50.h"

void sub_1418d57b0(struct s_1418d57b0_0 *a1)
{
    uint16_t v1, v6, v10, v14, v18;
    void *v2, *v7, *v11, *v15, *v19;
    uint64_t v3, v8, v12, v16, v20;
    struct s_1418d57b0_34 *v4;
    struct s_1418d57b0_32 *v5;
    struct s_1418d57b0_33 *v9;
    struct s_1418d57b0_36 *v13;
    struct s_1418d57b0_35 *v17;
    struct s_1418d5990_0 *v21;
    uint32_t v22;

    v1 = a1->f0xc8_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0xc0_64;
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(v2 + v3);
            if (v4->f0xf8_32 == 1) {
                sub_142dd7950(v4, 0);
                sub_140698950(v4);
            }
            v3 = v3 + 8;
            if ((uint32_t)v1 << 3 == v3) break;
        }
    }
    v5 = (struct s_1418d57b0_32 *)a1->f0x168_64;
    if (v5 != NULL) {
        sub_1450bc1b0((void *)v5 + 32, 0);
        v6 = a1->f0xb8_16;
        if (v6 != 0) {
            v7 = (void *)a1->f0xb0_64;
            v8 = 0;
            do {
                v9 = *(ptr_u *)(v7 + v8);
                if (v9->f0xf8_32 == 1) {
                    sub_142dd7950(v9, 0);
                    sub_140698950(v9);
                }
                v8 = v8 + 8;
            } while ((uint32_t)v6 << 3 != v8);
        }
        v10 = a1->f0xa8_16;
        if (v10 != 0) {
            v11 = (void *)a1->f0xa0_64;
            v12 = 0;
            for (;;) {
                v13 = *(ptr_u *)(v11 + v12);
                if (v13->f0xd0_32 == 2) {
                    sub_145d102c0(v13, *(uint32_u *)(a1->f0x168_64 + 24) != 0);
                }
                v12 = v12 + 8;
                if ((uint32_t)v10 << 3 == v12) break;
            }
        }
        v14 = a1->f0xd8_16;
        if (v14 != 0) {
            v15 = (void *)a1->f0xd0_64;
            v16 = 0;
            for (;;) {
                v17 = *(ptr_u *)(v15 + v16);
                if (v17->f0xc0_32 == 1) {
                    sub_142dd79f0(v17, 0);
                }
                v16 = v16 + 8;
                if ((uint32_t)v14 << 3 == v16) break;
            }
        }
        v18 = a1->f0x98_16;
        if (v18 != 0) {
            v19 = (void *)a1->f0x90_64;
            v20 = 0;
            do {
                v21 = *(ptr_u *)(v19 + v20);
                if (v21 != NULL) {
                    sub_1418d5990(v21);
                }
                v20 = v20 + 8;
            } while ((uint32_t)v18 << 3 != v20);
        }
    }
    if (a1->f0x29c_32 == 1) {
        v22 = a1->f0x478_32;
        if (v22 != -1) {
            sub_145bb6960(a1->f0x2a0_32, 1, v22);
            a1->f0x478_32 = 0xffffffff;
        }
    }
    return;
}

void sub_1418d5990(struct s_1418d5990_0 *a1)
{
    struct s_1418d5990_32 *v1;

    v1 = (struct s_1418d5990_32 *)a1->f0x18_64;
    if (v1 != NULL) {
        if ((uint8_t)VCALL(v1, 1)(v1, 7)   != 0 && v1->f0x87_8 == 1) {
            VCALL(a1, 33)(a1, 0, 0x9c51e8d3); return;
        }
    }
    return;
}
