#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453b5050.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004380.h"
#include "unsorted/140007b80.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400c7ff0.h"
#include "unsorted/14010a790.h"
#include "unsorted/14074d170.h"
#include "unsorted/1407f2800.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/140901a10.h"
#include "unsorted/145026bd0.h"

void class_1465ec2c0::vf5(struct s_1453b5050_1 *a2, uint64_t a3)
{
    if (a2->f0x2b0_64 == 0) {
        return;
    }
    sub_1453b5070(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)), a2, a3); return;
}

void sub_1453b5070(struct s_1453b5070_0 *a1, struct s_1453b5070_1 *a2, uint64_t a3)
{
    struct s_1453b5070_33 *v1;
    uint64_t v2, v3, v4;
    uint8_t v5;
    struct s_1453b5070_34 *v6;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[32];

    v1 = ((struct class_14633c140 *)(*(ptr_u *)(a2->f0x2b0_64 + 24)));
    v2 = *(uint64_u *)(v1->f0x0_64 + 24);
    if (v2 != (uint64_t)sub_145028510) {
        v3 = ((fn_t)v2)(v1, sub_145028510);
    } else {
        v3 = sub_145028510((struct class_14633c140 *)v1);
    }
    if (v3 == 0) {
        *(uint64_u *)local_58 = a3;
        v4 = 0;
    } else {
        v5 = *(uint8_t *)(v3 + *(uint8_t *)&g_14abc3ac0 + 192);
        if (v5 == 255) {
            *(uint64_u *)local_58 = a3;
            v4 = 0;
        } else {
            v6 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v3 + ((uint64_t)v5 << 3) + 16)));
            *(uint64_u *)local_58 = a3;
            if (v6 == NULL) {
                v4 = 0;
            } else {
                v4 = v6->f0x20_64;
            }
        }
    }
    *(ptr_u *)local_48 = a2;
    *(ptr_u *)local_38 = local_48;
    *(ptr_u *)&local_48[8] = local_58;
    *(ptr_u *)&local_38[8] = (void *)sub_14074d170;
    *(uint64_u *)&local_58[8] = v4;
    *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    sub_1453b5140(a1->f0x0_32, ((void *)(a1->f0x8_64)), ((struct s_140007b80_0 *)(local_38)));
    return;
}

void sub_1453b5140(uint32_t a1, void *a2, struct s_1453b5140_2 *a3)
{
    uint32_t v1, v2, v3, v11;
    uint64_t v4, v5, v6, v7, v8, v9, v10;

    v1 = a1 << 4;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v2 >> 4) * 400 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 400;
    v5 = (uint64_t)(v2 >> 4) * 400 + (v2 & 0xf) * 24;
    if (v5 == v4) {
        return;
    }
    v6 = v5 + 16;
    for (;;) {
        v7 = *(uint64_u *)(((char *)(a2)) + v6 + 16);
        v8 = a3->f0x0_64;
        v9 = a3->f0x8_64;
        if (v8 == 0) {
            v10 = ((fn_t)v9)(v7, v7, a3, v5);
        } else {
            v10 = ((fn_t)v9)(v8, v7, a3, v5);
        }
        if ((uint8_t)v10 != 0) break;
        if (v2 == v1) {
            v11 = v1;
        } else {
            v11 = v2 + 1;
            for (;;) {
                if (v11 >= v1) {
                    if (v11 == v1) {
                        v11 = v1;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v11 >> 4) * 400 + (v11 & 0xf)))) break;
                v11 = v11 + 1;
            }
        }
        v5 = (v11 & 0xf) * 24;
        v6 = (uint64_t)(v11 >> 4) * 400 + v5 + 16;
        if (v6 == v4 + 16) break;
        v2 = v11;
    }
    return;
}
