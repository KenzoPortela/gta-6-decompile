#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14588d230.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1401ad270.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14020c490.h"
#include "unsorted/140215840.h"
#include "unsorted/14040c660.h"
#include "unsorted/140a42a50.h"
#include "unsorted/140ba8040.h"
#include "unsorted/141095fa0.h"
#include "unsorted/14130ca10.h"
#include "unsorted/141416270.h"
#include "unsorted/141416500.h"
#include "unsorted/1416fb7d0.h"
#include "unsorted/14176bba0.h"
#include "unsorted/14192cd60.h"
#include "unsorted/141b98d50.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144f200a0.h"
#include "unsorted/145118560.h"
#include "unsorted/1452247f0.h"

float sub_14588d230(struct class_14665b220 *a1)
{
    struct s_140ba85b0_1 *v1;
    struct s_145224ba0_1 *v2;
    uint32_t v3, v4, v5, v7, v12;
    struct class_1463fa7c0 *v6, *v8, *v9, *v13;
    struct s_145224ba0_1 *v10;
    uint128_t v11;
    uint128_t local_408;
    uint128_t local_3f8;
    uint8_t local_3e8[481];

    v1 = (struct s_140ba85b0_1 *)a1->f0x10_64;
    sub_145118560(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 304)));
    v2 = (struct s_145224ba0_1 *)sub_141b99120(a1);
    if (v2 != NULL) {
        sub_14192cd60(((struct s_140563400_0 *)(((char *)((void *)a1)) + 288)), v2);
    }
    if (sub_144f200a0(a1->f0x158_32) == 0) {
        v3 = a1->f0x184_32;
        a1->f0x1f0_32 = v3;
        return as_f32(v3);
    }
    v4 = (uint32_t)sub_141b99030(((struct class_1462e6510 *)(a1->f0x10_64)));
    if (v4 == -1) {
        v3 = a1->f0x184_32;
        a1->f0x1f0_32 = v3;
        return as_f32(v3);
    }
    sub_140ba85b0(((struct s_140ba85b0_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 24))), v1);
    if (v4 != 343) {
        if (v4 != 18) {
            if (v4 != 411) {
                a1->f0x1c0_32 = 0;
                v3 = a1->f0x184_32;
                a1->f0x1f0_32 = v3;
                return as_f32(v3);
            }
            sub_145224aa0(((struct s_1400ff690_0 *)(local_3e8)), ((struct s_1400016d0_33 *)(sub_144f200a0(a1->f0x158_32))));
            v5 = a1->f0x1b8_32;
            v6 = (struct class_1463fa7c0 *)sub_14130ca10();
            ((struct class_14653b5d0 *)((struct class_14653b5d0 *)v6))->ctor(((struct s_1401013c0_1 *)(local_3e8)), (v5 >> 2) & 1, 0.34906584f, 0);
            v6->f0x188_32 = a1->f0x1c0_32;
            sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v6)), 0);
        } else {
            ((struct class_14670bfe8 *)((struct class_14670bfe8 *)local_3e8))->ctor();
            if (*(uint8_t *)&local_3e8[480] == 0) {
                *(uint8_t *)&local_3e8[480] = 1;
            }
            v7 = (uint32_t)((a1->f0x1b8_8 & 4) == 0) + 1;
            if (v7 != *(uint32_u *)&local_3e8[64]) {
                *(uint32_u *)&local_3e8[64] = v7;
            }
            *(uint64_u *)&local_3e8[96] = ((uint64_u)(sub_144f200a0(a1->f0x158_32)));
            v8 = (struct class_1463fa7c0 *)sub_14130ca10();
            if (v8 == NULL) {
                v9 = NULL;
                sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v9)), 0);
            } else {
                ((struct class_1463425e0 *)((struct class_1463425e0 *)v8))->ctor(((struct s_141416500_1 *)(local_3e8)));
                sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v8)), 0);
            }
        }
    } else {
        v10 = (struct s_145224ba0_1 *)sub_144f200a0(a1->f0x158_32);
        if (v10 == NULL) {
            v11 = 0;
        } else {
            local_408 = *(uint128_t *)(((char *)((void *)v10)) + 112);
            sub_144dc3790(&local_408, local_3e8);
            v11 = *(uint128_t *)local_3e8;
        }
        v12 = (a1->f0x1b8_8 & 4) == 0 ? (uint32_t)7 : 1;
        v13 = (struct class_1463fa7c0 *)sub_14130ca10();
        local_3f8 = v11;
        ((struct class_14665a9a0 *)((struct class_14665a9a0 *)v13))->ctor_2(v12, v10, &local_3f8);
        v13->f0x5d0_32 = a1->f0x1c0_32;
        sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v13)), 0);
    }
    a1->f0x1c0_32 = 0;
    v3 = a1->f0x184_32;
    a1->f0x1f0_32 = v3;
    return as_f32(v3);
}
