#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a689d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140073ea0.h"
#include "unsorted/1400fe9c0.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1404732d0.h"
#include "unsorted/14052a0c0.h"
#include "unsorted/14079e3b0.h"
#include "unsorted/1408a0f70.h"
#include "unsorted/140989c90.h"
#include "unsorted/140f41f70.h"
#include "unsorted/1416fe190.h"
#include "unsorted/141ab4bf0.h"
#include "unsorted/141ab4ea0.h"
#include "unsorted/144e4f2a0.h"
#include "unsorted/144faf080.h"
#include "unsorted/144fe39f0.h"
#include "unsorted/1452b43a0.h"
#include "unsorted/14532f100.h"
#include "unsorted/1456b8b70.h"

void sub_144a689d0(struct s_144a689d0_0 *a1)
{
    struct s_144a689d0_32 *v1;
    struct s_144a689d0_33 *v2;
    uint32_t v3, v4, v6, v12, v13, v16;
    struct s_1456b8b70_0 *v5;
    struct s_140f41f70_0 *v7;
    uint64_t v8, v11;
    void *v9, *v14;
    struct s_144a689d0_34 *v10;
    struct s_140f41f70_0 *v15;
    uint32_t local_30;
    uint32_t local_2c;

    if (a1->f0xc98_32 != 0) {
        return;
    }
    v1 = (struct s_144a689d0_32 *)sub_1452b6800(a1->f0xc58_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144a689d0_33 *)sub_14079e3b0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = v2->f0x10_32;
        if (((uint8_t)v3 & 0x40) == 0) {
            v2->f0x10_32 = v3 | 0x40;
            if ((v2->f0x28_64 | v2->f0x18_64) != 0) {
                ((fn_t)v2->f0x30_64)((void *)v2 + 24, 6);
            }
        }
    }
    v4 = v1->f0x9c_32;
    v5 = (struct s_1456b8b70_0 *)sub_144fe39f0(v4);
    if (v5 != NULL) {
        sub_1456b8b70(v5, 0);
        v6 = v1->f0x9c_32;
    } else {
        v6 = v4;
    }
    v7 = (struct s_140f41f70_0 *)sub_1408a1820(v6);
    sub_1416fe190(v7, 14);
    sub_140f41f70(v7, a1, 1);
    v8 = sub_144faf160(v1->f0x9c_32);
    if (v8 == 0) {
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, v1, v1->f0xc0_16, 37, 1, 1, 1, 1, 5);
        v8 = sub_144faf160(v1->f0x9c_32);
        if (v8 == 0) goto L_b11;
    }
    *(uint8_t *)(v8 + 187) = 1;
    *(uint8_t *)(v8 + 190) = 0;
    v9 = (void *)(v8 + 210);
    *(uint8_t *)v9 = *(uint8_t *)v9 | 4;
L_b11:
    sub_141ab4bf0(a1, v1, 1, 0);
    if (a1->f0xc20_64 == 0) {
        return;
    }
    v10 = (struct s_144a689d0_34 *)sub_144e4f2a0(v1->f0x9c_32);
    if (v10 == NULL) {
        return;
    }
    v11 = sub_144faf160(v10->f0x9c_32);
    if (v11 == 0) {
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, v10, v10->f0xc0_16, 37, 1, 1, 1, 1, 5);
        v12 = v10->f0x9c_32;
        v11 = sub_144faf160(v12);
        if (v11 == 0) {
            v13 = v12;
            goto L_b16;
        }
    }
    *(uint8_t *)(v11 + 187) = 1;
    *(uint8_t *)(v11 + 190) = 0;
    v14 = (void *)(v11 + 210);
    *(uint8_t *)v14 = *(uint8_t *)v14 | 4;
    v13 = v10->f0x9c_32;
L_b16:
    v15 = (struct s_140f41f70_0 *)sub_1408a1820(v13);
    sub_1416fe190(v15, 14);
    sub_140f41f70(v15, a1, 0);
    sub_1452b6580(&local_30, a1, 0);
    v16 = local_30;
    sub_14532f100(&local_2c, v10);
    sub_141ab4ea0(*(uint32_u *)(v10->f0x20_64 + 92), local_2c, v16);
    sub_141ab4bf0(a1, v10, 1, 0); return;
}
