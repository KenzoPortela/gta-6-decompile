#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14432ddb0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004380.h"
#include "unsorted/140007980.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14004c030.h"
#include "unsorted/140070400.h"
#include "unsorted/14020c490.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/1408e1950.h"
#include "unsorted/1436024f0.h"

void class_1465d2b50__vf3(uint64_t a1, struct s_14432ddb0_1 *a2, struct s_14432ddb0_2 *a3)
{
    void *v1, *v2, *v12, *v13, *v14, *v15;
    struct s_14432ddb0_32 *v3;
    struct s_14432ddb0_33 *v4;
    uint64_t v5, v7, v8, v9, v11, v18;
    struct s_14432ddb0_34 *v6;
    bool v10;
    uint32_t v16, v17, v19, v20, v21;
    uint8_t local_59[1];
    uint8_t local_58[32];

    v1 = (void *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    *(ptr_u *)local_58 = local_59;
    *(ptr_u *)&local_58[8] = (void *)sub_1436024f0;
    *(ptr_u *)&local_58[16] = (void *)sub_140004380;
    *(ptr_u *)&local_58[24] = (void *)sub_140004380;
    v2 = (void *)VCALL(v1, 22)(v1, local_58, sub_140004380, sub_140004380);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)VCALL(v2, 1)(v2, 0xf02f1891)   == 0) {
        return;
    }
    v3 = (struct s_14432ddb0_32 *)VCALL(v2, 10)(v2, a2);
    if (v3 == NULL) {
        return;
    }
    if ((uint8_t)VCALL(v3, 1)(v3, 0x33ed16e4)   == 0) {
        return;
    }
    v4 = (struct s_14432ddb0_33 *)v3->f0x10_64;
    if (v4 == NULL) {
        return;
    }
    v5 = v3->f0x8_64;
    v4->f0xc_32 = v4->f0xc_32 + 1;
    if ((int32_t)v4->f0x8_32 >= 1) {
        v4->f0x8_32 = v4->f0x8_32 + 1;
        if (v5 != 0) {
            v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v7 = v6->f0x20_64;
            for (;;) {
                if ((uint32_t)v7 == 0x1fffe) break;
                v8 = (uint64_t)(uint32_t)v7 << 2;
                v9 = v6->f0x20_64;
                v10 = v7 == v9;
                v6->f0x20_64 = v10 ? (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000) : v9;
                if (v7 == v9) {
                    v6->f0x10_32 = v6->f0x10_32 + 1;
                    v11 = v6->f0x28_64 + v8;
                    *(uint32_u *)v11 = *(uint32_u *)v11 | v6->f0x30_32;
                    v12 = (void *)v6->f0x0_64;
                    if (v12 == NULL) break;
                    v13 = ((char *)(v12)) + v6->f0x8_32 * (uint32_t)v7;
                    if (v6->f0x18_64 != 0) {
                        sub_14004c030(v6, v13);
                    }
                    v4->f0x8_32 = v4->f0x8_32 + 1;
                    ((struct class_1466503a0 *)((struct class_1466503a0 *)v13))->ctor();
                    *(ptr_u *)v13 = (void *)&g_1465d15b0;
                    *(uint128_t *)(((char *)(v13)) + 560) = 0;
                    *(uint8_t *)(((char *)(v13)) + 576) = 0;
                    *(uint64_u *)(((char *)(v13)) + 584) = v5;
                    *(ptr_u *)(((char *)(v13)) + 592) = v4;
                    v4->f0x8_32 = v4->f0x8_32 + 1;
                    v14 = ((char *)(v13)) + 208;
                    *(uint32_u *)v14 = (*(uint32_u *)v14 & 0xfffff800) | 0xa3;
                    if ((*(uint8_t *)&g_14a955024 & 8) == 0) {
                        *(uint64_u *)&g_14a955020 = *(uint64_u *)&g_14a955020 | 0x800000000;
                    }
                    if ((*(uint64_u *)&g_14a9550a0 & 0x800000000) == 0) {
                        *(uint64_u *)&g_14a9550a0 = *(uint64_u *)&g_14a9550a0 | 0x800000000;
                    }
                    v15 = ((char *)(v13)) + 197;
                    *(uint8_t *)v15 = *(uint8_t *)v15 | 1;
                    v16 = v4->f0x8_32;
                    v4->f0x8_32 = v16 - 1;
                    if (v16 == 1) {
                        VCALL(v4, 1)(v4);
                        v17 = v4->f0xc_32;
                        v4->f0xc_32 = v17 - 1;
                        if (v17 == 1) {
                            VCALL(v4, 2)(v4);
                        }
                    }
                    sub_1408e2990(((char *)((void *)a3)) + 72, ((struct s_1400016d0_33 *)(v13)));
                    v18 = a3->f0x48_64 + 196;
                    *(uint32_u *)v18 = *(uint32_u *)v18 | 0x800;
                    a3->f0x68_8 = 1;
                    goto L_b21;
                }
                v7 = v10 ? v7 : v9;
            }
            __trap("bp");
        }
    L_b21:
        v19 = v4->f0x8_32;
        v4->f0x8_32 = v19 - 1;
        if (v19 == 1) {
            VCALL(v4, 1)(v4);
            v20 = v4->f0xc_32;
            v4->f0xc_32 = v20 - 1;
            if (v20 == 1) {
                VCALL(v4, 2)(v4);
            }
        }
    }
    v21 = v4->f0xc_32;
    v4->f0xc_32 = v21 - 1;
    if (v21 == 1) {
        VCALL(v4, 2)(v4);
    }
    return;
}
