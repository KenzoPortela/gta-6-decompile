#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423063d0.h"
#include "unsorted/140007210.h"
#include "unsorted/140093420.h"
#include "unsorted/14014ede0.h"
#include "unsorted/14031f560.h"
#include "unsorted/14041e7b0.h"
#include "unsorted/140c753c0.h"
#include "unsorted/141290630.h"
#include "unsorted/1414e71b0.h"
#include "unsorted/144037ae0.h"
#include "unsorted/144de8620.h"
#include "unsorted/144e9b630.h"
#include "unsorted/14574b060.h"
#include "unsorted/14574b130.h"
#include "unsorted/14574b1c0.h"
#include "unsorted/14574b260.h"
#include "unsorted/145ea9ce0.h"
#include "unsorted/145ea9d90.h"

void sub_1423063d0(uint32_t a1)
{
    struct s_1423063d0_32 *v1;
    uint32_t v2;

    v1 = *(ptr_u *)&g_147455f40;
    if (a1 != 1) {
        v2 = a1;
    } else {
        sub_142306430(((fn_t)v1->f0x10_64)(&g_147455f40));
        v1 = *(ptr_u *)&g_147455f40;
        *(uint64_u *)&g_149e24da8 = 0;
        v2 = 1;
    }
    sub_144039090(((fn_t)v1->f0x18_64)(&g_147455f40), v2); return;
}

void sub_142306430(struct s_142306430_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v7;
    void *v4, *v6, *v10, *v12;
    struct s_145ea9ce0_1 *v5;
    struct s_142306430_32 *v8, *v9;
    struct s_14574b130_1 *v11;

    if (a1->f0x82b10_8 != 1) {
        return;
    }
    if (a1->f0x8_64 != -1) {
        v1 = a1->f0x10_32;
        a1->f0x10_32 = v1 - 1;
        if (v1 == 1) {
            v2 = sub_144de8620();
            v3 = a1->f0x8_64;
            a1->f0x8_64 = v2 == v3 ? 0xffffffffffffffff : v3;
            VCALL(a1, 8)(a1);
        }
    }
    v4 = (void *)a1 + 0x6410;
    while (a1->f0x63e8_64 != 0) {
        v5 = (struct s_145ea9ce0_1 *)a1->f0x63d8_64;
        if (v5 != NULL) {
            sub_145ea9ce0((void *)a1 + 0x63d8, v5);
        }
        if ((((uint64_t)a1 + 0x82410 <= (uint64_t)v5) | ((uint64_t)v4 > (uint64_t)v5)) != 0) {
            sub_140093420(a1->f0x6408_64, v5);
        } else {
            sub_145ea9d90(v4, v5);
        }
    }
    if (a1->f0x82438_8 == 1) {
        a1->f0x6408_64 = 0;
        a1->f0x82438_8 = 0;
    }
    v6 = (void *)a1 + 6728;
    sub_140c75480(v6);
    if (a1->f0x63d0_8 == 1) {
        v7 = a1->f0x1a78_64;
        while (v7 != 0) {
            v8 = (struct s_142306430_32 *)a1->f0x1a68_64;
            if (v8 != NULL) {
                a1->f0x1a68_64 = v8->f0x8_64;
                v8->f0x8_64 = 0;
                v9 = (struct s_142306430_32 *)a1->f0x1a68_64;
                *(uint64_u *)(v9 == NULL ? (uint64_t)a1 + 6768 : (uint64_t)v9 + 16) = 0;
                a1->f0x1a78_64 = v7 - 1;
            }
            sub_1412908b0(v6, v8);
            v7 = a1->f0x1a78_64;
        }
        a1->f0x1a60_64 = 0;
        a1->f0x63d0_8 = 0;
    }
    sub_144e9b630(v6);
    v10 = (void *)a1 + 3000;
    sub_140c75480(v10);
    if (a1->f0x1a40_8 == 1) {
        while (a1->f0xbe8_64 != 0) {
            v11 = (struct s_14574b130_1 *)a1->f0xbd8_64;
            if (v11 != NULL) {
                sub_14574b130((void *)a1 + 3032, v11);
            }
            sub_14574b060(v10, v11);
        }
        a1->f0xbd0_64 = 0;
        a1->f0x1a40_8 = 0;
    }
    sub_144e9b630(v10);
    v12 = (void *)a1 + 40;
    sub_140c75480(v12);
    if (a1->f0xbb0_8 == 1) {
        sub_142306650(v12);
        a1->f0x40_64 = 0;
        a1->f0xbb0_8 = 0;
    }
    sub_144e9b630(v12);
    a1->f0x82b10_8 = 0;
    return;
}

void sub_142306650(struct s_142306650_0 *a1)
{
    uint64_t v1;
    void *v2, *v3, *v6;
    struct s_142306650_32 *v4, *v5;

    v1 = a1->f0x30_64;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1 + 56;
    v3 = (void *)a1 + 608;
    do {
        v4 = (struct s_142306650_32 *)a1->f0x20_64;
        if (v4 != NULL) {
            a1->f0x20_64 = v4->f0x8_64;
            v4->f0x8_64 = 0;
            v5 = (struct s_142306650_32 *)a1->f0x20_64;
            *(uint64_u *)(v5 == NULL ? (uint64_t)a1 + 40 : (uint64_t)v5 + 16) = 0;
            a1->f0x30_64 = v1 - 1;
        }
        v6 = (void *)v4->f0x0_64;
        VCALL(v6, 6)(v6);
        VCALL(v6, 4)(v6, 0);
        if ((((uint64_t)a1 + 568 <= (uint64_t)v6) | ((uint64_t)v2 > (uint64_t)v6)) != 0) {
            if ((uint64_t)v3 > (uint64_t)v6 || (uint64_t)a1 + 2912 <= (uint64_t)v6) {
                sub_140093420(a1->f0x18_64, v4);
            } else {
                sub_14574b260(v3, v6);
            }
        } else {
            sub_14574b1c0(v2, v6);
        }
        v1 = a1->f0x30_64;
    } while (v1 != 0);
    return;
}
