#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142be45f0.h"
#include "unsorted/1400189b0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1400535c0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400fbd40.h"
#include "unsorted/14016d020.h"
#include "unsorted/1401ea720.h"
#include "unsorted/1401ef860.h"
#include "unsorted/14021d1d0.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/1404246d0.h"
#include "unsorted/1404b0340.h"
#include "unsorted/140543930.h"
#include "unsorted/1406578a0.h"
#include "unsorted/1407f2800.h"
#include "unsorted/1420cb740.h"
#include "unsorted/1420cb7c0.h"
#include "unsorted/14436abe0.h"
#include "unsorted/144f97130.h"

struct s_142be45f0_0 *sub_142be45f0(struct s_142be45f0_0 *a1, struct s_142be45f0_1 *a2, uint32_t a3)
{
    struct s_142be45f0_33 *v1, *v6;
    struct s_142be45f0_34 *v2;
    uint64_t v3;
    uint8_t v4;
    struct s_142be45f0_32 *v5;
    uint32_t v7, v9, v15, v19;
    struct s_142be45f0_38 *v8;
    struct class_14669af08 *v10, *v11;
    struct s_142be45f0_36 *v12, *v13, *v14, *v20;
    struct class_14633c280 *v16;
    struct s_142be45f0_37 *v17, *v18;

    ((struct class_1465e5e30 *)((struct class_1465e5e30 *)a1))->ctor_2();
    sub_1407f2a00(((struct s_1400fbe60_0 *)(((char *)((void *)a1)) + 2208)));
    *(v256_u *)&a1->f0x990_64 = v256(0, 0, 0, 0);
    if ((uint8_t)a3 != 0) {
        v1 = (struct s_142be45f0_33 *)sub_14436abe0(((struct class_1463d19b0 *)(*(uint64_u *)(*(uint64_u *)&g_14ab7ef10 + 16))));
        v2 = NULL;
    } else {
        v3 = VCALL(a2, 36)(a2);
        if (v3 == 0) {
            v1 = (struct s_142be45f0_33 *)sub_14436abe0(((struct class_1463d19b0 *)(*(uint64_u *)(*(uint64_u *)&g_14ab7ef10 + 16))));
            v2 = NULL;
        } else {
            v4 = *(uint8_t *)(v3 + *(uint8_t *)&g_14abc3b60 + 192);
            if (v4 == 255) {
                v1 = (struct s_142be45f0_33 *)sub_14436abe0(((struct class_1463d19b0 *)(*(uint64_u *)(*(uint64_u *)&g_14ab7ef10 + 16))));
                v2 = NULL;
            } else {
                v5 = ((struct s_1400cf4b0_33 *)(*(ptr_u *)(v3 + ((uint64_t)v4 << 3) + 16)));
                if (v5 == NULL) {
                    v1 = (struct s_142be45f0_33 *)sub_14436abe0(((struct class_1463d19b0 *)(*(uint64_u *)(*(uint64_u *)&g_14ab7ef10 + 16))));
                    v2 = NULL;
                } else {
                    v1 = (struct s_142be45f0_33 *)v5->f0x20_64;
                    if (v1 == NULL) {
                        sub_1404b0740(v5);
                        v1 = (struct s_142be45f0_33 *)v5->f0x20_64;
                    }
                    v2 = (struct s_142be45f0_34 *)sub_1401ef860(v1, ((void *)(&g_1467214f0)));
                }
            }
        }
    }
    v6 = (struct s_142be45f0_33 *)a1->f0x998_64;
    if (v6 != v1) {
        if (v1 != NULL) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = (struct s_142be45f0_33 *)a1->f0x998_64;
        }
        if (v6 != NULL) {
            v7 = v6->f0x10_32;
            v6->f0x10_32 = v7 - 1;
            if (v7 == 1) {
                VCALL(v6, 0)(v6, 1);
            }
        }
        a1->f0x998_64 = (uint64_t)v1;
    }
    if (v2 == NULL) {
        v8 = (struct s_142be45f0_38 *)sub_14021d300(((struct class_1463d19b0 *)(*(uint64_u *)(*(uint64_u *)&g_14ab7ef10 + 16))), ((struct s_14003d350_38 *)(a2)), 0, 0, 0, (uint8_t)a3);
        if (v8 == NULL) {
            v2 = NULL;
        } else {
            v8->f0x10_32 = v8->f0x10_32 + 1;
            v2 = (struct s_142be45f0_34 *)sub_14065f580(v1, ((void *)(&g_1467214f0)), v8, 0);
            v9 = v8->f0x10_32;
            v8->f0x10_32 = v9 - 1;
            if (v9 == 1) {
                VCALL(v8, 0)(v8, 1);
            }
        }
    }
    v10 = (struct class_14669af08 *)sub_144f97130(1152);
    if (v10 != NULL) {
        ((struct class_14669af08 *)(v10))->ctor();
    }
    v11 = (struct class_14669af08 *)a1->f0x990_64;
    if (v11 != NULL) {
        v11->vt->vf0_deleting_dtor(v11, 1);
    }
    a1->f0x990_64 = (uint64_t)v10;
    sub_140543930(v10, v1);
    v12 = (struct s_142be45f0_36 *)a1->f0x9a0_64;
    v13 = ((struct s_140424e30_33 *)(*(ptr_u *)(v2->f0x8_64 + 24)));
    if (v12 != v13) {
        v13->f0x10_32 = v13->f0x10_32 + 1;
        v14 = (struct s_142be45f0_36 *)a1->f0x9a0_64;
        if (v14 != NULL) {
            v15 = v14->f0x10_32;
            v14->f0x10_32 = v15 - 1;
            if (v15 == 1) {
                VCALL(v14, 0)(v14, 1);
            }
        }
        a1->f0x9a0_64 = (uint64_t)v13;
        v12 = v13;
    }
    v16 = ((struct class_14633c280 *)(*(ptr_u *)&g_149e482a0));
    v17 = (struct s_142be45f0_37 *)v16->vt->vf1__purecall(v16, v12);
    if (a1->f0x9a8_64 != (uint64_t)v17) {
        v17->f0x10_32 = v17->f0x10_32 + 1;
        v18 = (struct s_142be45f0_37 *)a1->f0x9a8_64;
        if (v18 != NULL) {
            v19 = v18->f0x10_32;
            v18->f0x10_32 = v19 - 1;
            if (v19 == 1) {
                VCALL(v18, 0)(v18, 1);
            }
        }
        a1->f0x9a8_64 = (uint64_t)v17;
    }
    v20 = (struct s_142be45f0_36 *)a1->f0x9a0_64;
    sub_1420cb7c0(((struct s_1420cb7c0_0 *)(a1)), ((struct s_1420cb7c0_1 *)(VCALL(v20, 8)(v20))));
    return a1;
}
