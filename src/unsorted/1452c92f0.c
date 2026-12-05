#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452c92f0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400189b0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140093420.h"
#include "unsorted/1401b3540.h"
#include "unsorted/14033c250.h"
#include "unsorted/140458660.h"
#include "unsorted/1404c2f00.h"
#include "unsorted/141d52fe0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144eca5f0.h"
#include "unsorted/144fc99c0.h"
#include "unsorted/145e0e130.h"

void sub_1452c92f0(struct s_1452c92f0_0 *a1)
{
    void *v1, *v4, *v5, *v8, *v11, *v14, *v15, *v17, *v18, *v19, *v20;
    uint32_t v2, v7, v10;
    uint64_t v3, v13;
    struct s_1452c92f0_32 *v6;
    struct s_1452c92f0_33 *v9;
    struct class_14669ff50 *v12;
    struct s_144eca860_0 *v16;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = 0;
        for (;;) {
            v4 = v1 + v3;
            v5 = *(ptr_u *)(v4 + 40);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            v6 = *(ptr_u *)(v4 + 32);
            if (v6 != NULL) {
                v7 = v6->f0x10_32;
                v6->f0x10_32 = v7 - 1;
                if (v7 == 1) {
                    VCALL(v6, 0)(v6, 1);
                }
            }
            v8 = *(ptr_u *)(v4 + 24);
            if (v8 != NULL) {
                VCALL(v8, 0)(v8, 1);
            }
            v9 = *(ptr_u *)(v4 + 16);
            if (v9 != NULL) {
                v10 = v9->f0x10_32;
                v9->f0x10_32 = v10 - 1;
                if (v10 == 1) {
                    VCALL(v9, 0)(v9, 1);
                }
            }
            v11 = *(ptr_u *)(v4 + 8);
            if (v11 != NULL) {
                VCALL(v11, 0)(v11, 1);
            }
            v12 = *(ptr_u *)v4;
            if (v12 != NULL) {
                v13 = (uint64_t)v12->vt->vf0_deleting_dtor;
                if (v13 == (uint64_t)class_1465eab60__deleting_dtor) {
                    v12->vt = (void *)&g_14669ff50;
                    v14 = (void *)v12->f0x38_64;
                    if (v14 != NULL) {
                        VCALL(v14, 0)(v14, 1);
                    }
                    v15 = (void *)v12->f0x8_64;
                    if (v15 != NULL) {
                        VCALL(v15, 2)(v15, 1);
                    }
                    if ((uint8_t)sub_144eca830(&g_149fee260, v12) == 0) goto L_b47;
                    v16 = (struct s_144eca860_0 *)&g_149fee260;
                } else {
                    if (v13 == (uint64_t)class_1465eac10__deleting_dtor) {
                        v12->vt = (void *)&g_14669ff50;
                        v17 = (void *)v12->f0x38_64;
                        if (v17 != NULL) {
                            VCALL(v17, 0)(v17, 1);
                        }
                        v18 = (void *)v12->f0x8_64;
                        if (v18 != NULL) {
                            VCALL(v18, 2)(v18, 1);
                        }
                        if ((uint8_t)sub_144eca830(&g_149fee278, v12) == 0) {
                            sub_140093420(sub_144fc99c0(0, 0), v12);
                        } else {
                            sub_144eca860(&g_149fee278, v12);
                        }
                        goto L_b23;
                    }
                    if (v13 != (uint64_t)class_1465eacc0__vf0) {
                        ((fn_t)v13)(v12, 1);
                        goto L_b23;
                    }
                    v12->vt = (void *)&g_14669ff50;
                    v19 = (void *)v12->f0x38_64;
                    if (v19 != NULL) {
                        VCALL(v19, 0)(v19, 1);
                    }
                    v20 = (void *)v12->f0x8_64;
                    if (v20 != NULL) {
                        VCALL(v20, 2)(v20, 1);
                    }
                    if ((uint8_t)sub_144eca830(&g_149fee290, v12) == 0) goto L_b47;
                    v16 = (struct s_144eca860_0 *)&g_149fee290;
                }
                sub_144eca860(v16, v12);
                goto L_b23;
            L_b47:
                sub_140093420(sub_144fc99c0(0, 0), v12);
            }
        L_b23:
            v3 = v3 + 48;
            if (((uint64_t)v2 << 4) + ((uint64_t)v2 << 5) == v3) break;
        }
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if ((uint64_t)a1 + 16 != (uint64_t)v1 && v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 1;
    a1->f0x8_64 = 0;
    return;
}
