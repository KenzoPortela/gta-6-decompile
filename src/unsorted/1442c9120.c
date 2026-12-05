#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442c9120.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002dec0.h"
#include "unsorted/14002fb50.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140051d40.h"
#include "unsorted/1400535c0.h"
#include "unsorted/140070340.h"
#include "unsorted/140a00460.h"
#include "unsorted/141970b20.h"
#include "unsorted/1442c74d0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144f96a30.h"

void class_1465d7a10__vf1(uint64_t a1, struct s_1442c9120_1 *a2)
{
    struct s_1442c7d30_0 *v1;
    struct s_1442c9120_32 *v2;
    struct s_1442c9120_33 *v3;
    struct s_1442c9120_34 *v4;
    uint32_t v5, v11;
    void *v6, *v12;
    uint64_t v7, v13;
    struct s_1442c9120_35 *v8;
    struct s_1442c9120_36 *v9;
    struct s_1442c9120_37 *v10;

    v1 = (struct s_1442c7d30_0 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1442c9120_32 *)sub_144f96a30(a2->f0x80_64);
    if (v2 == NULL) {
        sub_1442c7d30(v1, 0x3e262a74); return;
    }
    v3 = (struct s_1442c9120_33 *)v2->f0x18_64;
    if (v3 != NULL) {
        v4 = (struct s_1442c9120_34 *)v3->f0x20_64;
        for (;;) {
            v5 = v4->f0xc_32;
            if (v5 != 0) {
                v6 = (void *)v4->f0x10_64;
                v7 = 0;
                do {
                    v8 = *(ptr_u *)(v6 + v7);
                    if (v8 != NULL) {
                        if ((uint8_t)VCALL(v8, 0)(v8, 0x29432610)   != 0) {
                            sub_1442c9230(v8, __noarg, __noarg);
                            sub_1442c7d30(v1, 0x3e262a74); return;
                        }
                    }
                    v7 = v7 + 8;
                } while ((uint64_t)v5 << 3 != v7);
            }
            v4 = (struct s_1442c9120_34 *)v4->f0x28_64;
            if (v4 == NULL) {
                sub_1442c7d30(v1, 0x3e262a74); return;
            }
        }
    }
    v9 = (struct s_1442c9120_36 *)v2->f0x10_64;
    if (v9 == NULL) {
        sub_1442c7d30(v1, 0x3e262a74); return;
    }
    v10 = (struct s_1442c9120_37 *)v9->f0x20_64;
    do {
        v11 = v10->f0xc_32;
        if (v11 == 0) goto continue_b19;
        v12 = (void *)v10->f0x10_64;
        v13 = 0;
        do {
            v8 = *(ptr_u *)(v12 + v13);
            if (v8 != NULL) {
                if ((uint8_t)VCALL(v8, 0)(v8, 0x29432610)   != 0) {
                    sub_1442c9230(v8, __noarg, __noarg);
                    sub_1442c7d30(v1, 0x3e262a74); return;
                }
            }
            v13 = v13 + 8;
        } while ((uint64_t)v11 << 3 != v13);
    continue_b19:
        v10 = (struct s_1442c9120_37 *)v10->f0x28_64;
    } while (v10 != NULL);
    sub_1442c7d30(v1, 0x3e262a74); return;
}

void sub_1442c9230(struct s_1442c9230_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_1442c9230_32 *v1;
    struct s_140a00f00_0 *v2;

    if (a1->f0xc8_32 == 0xcadd9676) {
        v1 = (struct s_1442c9230_32 *)sub_144ecff10(a1->f0x8_64);
        if (v1 != NULL) {
            v2 = (struct s_140a00f00_0 *)sub_144d9f7c0(v1->f0x9c_32);
            if (v2 != NULL) {
                sub_140a00f00(v2, 0, (a3 & 0xffffffffffffff00) | 1, 0);
            }
        }
    }
    sub_1442c9290(a1->f0x8_64);
    a1->f0xc8_32 = 0x8451f94f;
    return;
}

void sub_1442c9290(struct s_144ecff10_0 *a1)
{
    struct s_1442c9290_32 *v1;
    struct s_1442c9290_33 *v2;
    uint8_t local_c[4];

    v1 = (struct s_1442c9290_32 *)sub_144ecff10(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1442c9290_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 != NULL) {
        if ((uint64_t)v2 != 0x14aaf2b08) {
            v2->f0x1490_64 = *(uint64_u *)&g_14aaf3f98;
            v2->f0x1498_64 = *(uint64_u *)&g_14aaf3fa0;
        }
        v2->f0x14a0_32 = (uint32_t)sub_144e2d5a0(&g_14aaf3f98, v2->f0x8_64 & 0xfffffffffffffff0, local_c, 0, 0);
    }
    return;
}
