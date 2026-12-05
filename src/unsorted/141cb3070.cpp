#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141cb3070.h"
#include "unsorted/140001000.h"
#include "unsorted/140007c20.h"
#include "unsorted/140007d30.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014c20.h"
#include "unsorted/14002cb00.h"
#include "unsorted/140055660.h"
#include "unsorted/1400b4580.h"
#include "unsorted/1403365c0.h"
#include "unsorted/140468500.h"
#include "unsorted/140a9ae40.h"
#include "unsorted/140adf130.h"
#include "unsorted/141113940.h"
#include "unsorted/14135e9a0.h"
#include "unsorted/141678b30.h"
#include "unsorted/144049fe0.h"
#include "unsorted/1440d7c00.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/14501d330.h"
#include "unsorted/145162130.h"
#include "unsorted/1451e6d40.h"
#include "unsorted/145ea6940.h"
#include "unsorted/140165f30.h"

void sub_141cb3070(struct s_141cb3070_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1;
    struct s_141cb3070_32 *v2;
    struct s_141cb3070_33 *v3;
    struct s_140337db0_1 *v4, *v5, *v9, *v10;
    struct s_141cb3070_37 *v6;
    uint32_t v7, v12, v14, v16;
    int32_t v8, v13;
    struct s_141cb3070_35 *v11;
    struct s_1440d7c00_0 *v15;

    sub_144049fe0(a1, a2);
    v1 = (void *)sub_144e3bfa0(a1);
    v2 = (struct s_141cb3070_32 *)sub_144e8f430(v1, *(uint32_u *)&g_14aae388c);
    if (v2 == NULL) {
        return;
    }
    v2->f0x8_32 = a2;
    v3 = (struct s_141cb3070_33 *)sub_144e258f0(a1);
    if ((uint8_t)a3 != 0) {
        if (v3 != NULL && v3->f0x8_64 != 0) {
            sub_141360630(v3);
            v4 = (struct s_140337db0_1 *)v3->f0x170_64;
            if (v4 != NULL) {
                v3->f0x154_8 = v3->f0x154_8 | 0x20;
                ((struct class_146209258 *)(*(uint64_u *)(*(uint64_u *)&g_149fe6500 + 408)))->sub_140337970(v4);
                v3->f0x154_8 = v3->f0x154_8 & 0xdf;
                v5 = (struct s_140337db0_1 *)v3->f0x170_64;
            } else {
                v5 = NULL;
            }
            v6 = (struct s_141cb3070_37 *)sub_1451e6d40(v5, v3->f0x1a0_64);
            if (v6 != NULL) {
                if ((int32_t)v6->f0x1d4_32 >= 1) {
                    v7 = 0;
                    do {
                        sub_140007d30(v6, v7);
                        v8 = v7 + 1;
                        v7 = v8;
                    } while ((int32_t)v7 < (int32_t)v6->f0x1d4_32);
                }
            }
        }
    } else if (v3 != NULL) {
        if (v3->f0x8_64 == 0) goto L_b13;
        sub_141360630(v3);
        v9 = (struct s_140337db0_1 *)v3->f0x170_64;
        if (v9 == NULL) {
            v10 = NULL;
        } else {
            v3->f0x154_8 = v3->f0x154_8 | 0x20;
            ((struct class_146209258 *)(*(uint64_u *)(*(uint64_u *)&g_149fe6500 + 408)))->sub_140337970(v9);
            v3->f0x154_8 = v3->f0x154_8 & 0xdf;
            v10 = (struct s_140337db0_1 *)v3->f0x170_64;
        }
        v11 = (struct s_141cb3070_35 *)sub_1451e6d40(v10, v3->f0x1a0_64);
        if (v11 == NULL) goto L_b13;
        if ((int32_t)v11->f0x1d4_32 >= 1) {
            v12 = 0;
            do {
                sub_140007d30(v11, v12);
                v13 = v12 + 1;
                v12 = v13;
            } while ((int32_t)v12 < (int32_t)v11->f0x1d4_32);
        }
        sub_141678b30(v11, a1, 0);
        goto L_b13;
    }
    ((struct class_1462e6510 *)((struct class_1462e6510 *)a1))->class_14633e180__vf64_off1(3);
    if ((uint8_t)sub_145ea6940(((struct class_146568df0 *)(a1->f0xf0_64))) == 0) {
        sub_140ae0b10(a1, 0);
    }
L_b13:
    v14 = a1->f0x9c_32;
    v15 = (struct s_1440d7c00_0 *)sub_145162130(v14);
    if (v15 == NULL) {
        v16 = v14;
    } else {
        sub_1440d7c00(v15);
        v16 = a1->f0x9c_32;
    }
    sub_1411148e0(v16);
    sub_140a9ae40(a1, 1, 0, 0); return;
}
