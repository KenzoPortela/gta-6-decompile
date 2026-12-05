#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420fffd0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1400946a0.h"
#include "unsorted/140151c40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1407d4d30.h"
#include "unsorted/140d07710.h"
#include "unsorted/145159970.h"

void sub_1420fffd0(struct s_1420fffd0_0 *a1, uint32_t a2, void *a3)
{
    void *v1, *v8, *v13, *v16, *v19, *v20;
    uint32_t v2, v15;
    uint64_t v3, v5, v6, v7, v9, v10, v11, v17, v21, v23;
    struct class_14639cab0 *v4;
    struct s_1407d50f0_0 *v12;
    struct s_140d07710_0 *v14;
    struct s_140d07710_0 *v18;
    struct s_1407d50f0_0 *v22;
    struct s_140d07710_0 *v24;
    uint64_t local_48;

    v1 = (void *)a1 + 24;
    sub_14515adb0(v1);
    v2 = (a2 & 0xfffffff0) + 16;
    if (v2 > a1->f0x8_32) {
        local_48 = (uint64_t)a3;
        v3 = a1->f0x10_64;
        v4 = (struct class_14639cab0 *)a1->f0x0_64;
        v5 = (uint64_t)v2 << 4;
        v6 = v4->vt->vf10(v4, v5, 0);
        if (v3 != 0) {
            v7 = 0;
            do {
                v8 = (void *)(v6 + v7);
                if (v8 != NULL) {
                    *(uint128_u *)v8 = 0;
                }
                v7 = v7 + 16;
            } while (v5 != v7);
            if (a1->f0x8_32 != 0) {
                v9 = 0;
                v10 = 0;
                do {
                    v11 = a1->f0x10_64 + v9;
                    v12 = *(ptr_u *)v11;
                    if (v12 != NULL) {
                        sub_1407d50f0(v12);
                    }
                    v13 = (void *)(v6 + v9);
                    v14 = *(ptr_u *)v13;
                    if (v14 != NULL) {
                        sub_140d07710(v14);
                    }
                    v10 = v10 + 1;
                    *(uint128_u *)v13 = *(uint128_u *)v11;
                    v9 = v9 + 16;
                } while (v10 < a1->f0x8_32);
            }
            v15 = a1->f0x8_32;
            v16 = (void *)a1->f0x10_64;
            if (v15 != 0) {
                v17 = 0;
                do {
                    v18 = *(ptr_u *)(v16 + v17);
                    if (v18 != NULL) {
                        sub_140d07710(v18);
                    }
                    v17 = v17 + 16;
                } while ((uint64_t)v15 << 4 != v17);
            }
            v19 = *(ptr_u *)&g_14abcc310;
            VCALL(v19, 12)(v19, a1->f0x10_64);
            a1->f0x10_64 = v6;
        } else {
            a1->f0x10_64 = v6;
            v20 = (void *)a1->f0x10_64;
            v21 = v2;
            do {
                if (v20 != NULL) {
                    *(uint128_u *)v20 = 0;
                }
                v20 = v20 + 16;
                v21 = v21 - 1;
            } while (v21 != 0);
        }
        a1->f0x8_32 = v2;
    }
    v22 = *(ptr_u *)a3;
    v23 = ((uint64_t)a2 << 4) + a1->f0x10_64;
    if (v22 != NULL) {
        sub_1407d50f0(v22);
    }
    v24 = *(ptr_u *)v23;
    if (v24 != NULL) {
        sub_140d07710(v24);
    }
    *(uint128_u *)v23 = *(uint128_u *)a3;
    sub_14515ada0(v1); return;
}
