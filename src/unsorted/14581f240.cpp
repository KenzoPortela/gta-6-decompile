#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14581f240.h"
#include "unsorted/140001000.h"
#include "unsorted/140049600.h"
#include "unsorted/1401774e0.h"
#include "unsorted/14020c490.h"
#include "unsorted/140832db0.h"
#include "unsorted/140901c60.h"
#include "unsorted/140d11850.h"
#include "unsorted/140e5b240.h"
#include "unsorted/14130ca10.h"
#include "unsorted/1416f33f0.h"
#include "unsorted/141a90b30.h"
#include "unsorted/144f200a0.h"
#include "unsorted/144faa920.h"
#include "unsorted/144fb8950.h"
#include "unsorted/145118560.h"
#include "unsorted/1451ab600.h"
#include "unsorted/1453c60b0.h"
#include "unsorted/1454d6430.h"
#include "unsorted/1457c3600.h"
#include "unsorted/14581f4e0.h"

void sub_14581f240(struct class_1466ca950 *a1)
{
    struct s_14581f240_32 *v1;
    struct s_144fb8950_0 *v2;
    uint32_t v3;
    uint64_t v4, v7;
    float v5, v6;
    struct s_140e5ba30_1 *v8;
    struct s_14581f240_34 *v9;
    void *v10, *v11, *v14;
    struct s_14581f240_35 *v12, *v15;
    struct class_1464036a0 *v13;

    v1 = (struct s_14581f240_32 *)a1->f0x10_64;
    v2 = (struct s_144fb8950_0 *)sub_144fab120(v1->f0x9c_32);
    if (v2 != NULL) {
        if ((uint8_t)sub_140905200(v2) != 0) {
            v3 = 0;
            goto L_b2;
        }
    }
    v4 = *(uint64_u *)&g_146df5b88;
    v5 = *(float_u *)&g_14a02dc9c;
    v6 = *(float_u *)&g_14a02dc98;
    v7 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
    *(uint64_u *)&g_146df5b88 = v7;
    v3 = f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v7 & 0x7fff), (v5 - v6) * 3.051851e-5f, v6) * 1000.0f);
L_b2:
    a1->f0x7b4_32 = v3;
    a1->f0x548_32 = 0;
    sub_145118560(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 1280)));
    *(uint128_t *)(((char *)((void *)a1)) + 1264) = 0;
    if (*(uint8_t *)(a1->f0x6a0_64 + 42) == 1) {
        a1->f0x540_64 = 0x1f4000007b4a;
        sub_1457c39b0(((struct s_1457c39b0_0 *)(((char *)((void *)a1)) + 1248)), v1, ((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 1376)));
    }
    v8 = (struct s_140e5ba30_1 *)sub_144f200a0(a1->f0x588_32);
    if (v8 != NULL) {
        sub_141a90b30(v1, v8, __noarg, __noarg);
    }
    v9 = (struct s_14581f240_34 *)a1->f0x20_64;
    if (((v9 == NULL) | (a1->f0x68_32 == 0)) == 0) {
        if ((v9->f0xd0_32 & 0x7ff) == 205) {
            if ((a1->f0xd0_32 & 0xfe000000) == 0x14000000) {
                return;
            }
        }
    }
    v10 = ((char *)((void *)a1)) + 1376;
    v11 = ((char *)((void *)a1)) + 1400;
    a1->f0x63d_64 = a1->f0x56d_64;
    *(uint128_t *)(((char *)((void *)a1)) + 1584) = *(uint128_t *)v10;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 1608)), ((struct s_1400028d0_0 *)(v11)));
    v12 = (struct s_14581f240_35 *)a1->f0x6e8_64;
    a1->f0x660_64 = a1->f0x590_64;
    a1->f0x7a1_16 = 0;
    if (v12 != NULL && (v12->f0xd0_32 & 0x7ff) == 205) {
        v13 = (struct class_1464036a0 *)VCALL(v12, 4)(v12);
        v14 = ((char *)((void *)v13)) + 304;
        if ((uint8_t)sub_1451ab600(((struct s_1401013c0_1 *)(v10)), ((struct s_1401013c0_1 *)(v14)), 1.1920929e-7f) == 0) {
            v13->f0x13d_64 = a1->f0x56d_64;
            *(uint128_t *)v14 = *(uint128_t *)v10;
            sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)v13)) + 328)), ((struct s_1400028d0_0 *)(v11)));
            v13->f0x160_64 = a1->f0x590_64;
        }
        v15 = (struct s_14581f240_35 *)a1->f0x6e8_64;
        if (v15 != NULL) {
            VCALL(v15, 0)(v15, 1);
        }
        sub_1454d6430(((char *)((void *)a1)) + 1768, 0);
    } else {
        v13 = (struct class_1464036a0 *)sub_14130ca10();
        if (v13 != NULL) {
            ((struct class_1464036a0 *)(v13))->ctor(((struct s_14048a690_39 *)(v10)));
        }
    }
    sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v13)), 0); return;
}
