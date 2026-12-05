#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422fcfb0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14001a900.h"
#include "unsorted/1400c3e00.h"
#include "unsorted/14031f560.h"
#include "unsorted/14031f740.h"
#include "unsorted/140787a70.h"
#include "unsorted/14088add0.h"
#include "unsorted/1414f55e0.h"
#include "unsorted/141a03ed0.h"
#include "unsorted/141b16bd0.h"
#include "unsorted/1422f0fa0.h"
#include "unsorted/1422f3600.h"
#include "unsorted/144042ae0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/1457cd550.h"
#include "unsorted/145879e50.h"
#include "unsorted/145de07f0.h"

void class_1461a9480::dtor()
{
    this->vt = ((struct class_1461a9480_vtbl *)((void *)&g_1461a9480));
    sub_1422fd000(this->f0x50_64, ((struct s_14088b410_0 *)(this->f0x58_64)));
    sub_145879e50(((char *)((void *)this)) + 88);
    sub_1422f0fa0(((struct class_1461aef30 *)(((char *)((void *)this)) + 40)));
    ((struct class_1461a9390 *)((struct class_1461a9390 *)this))->ctor_2(); return;
}

void sub_1422fd000(uint64_t a1, struct s_144042bb0_0 *a2)
{
    if (a1 != 0) {
        if ((uint8_t)sub_145de07f0(a2) != 0) {
            sub_144043300(a2); return;
        }
    }
    return;
}

void class_1461a9390::ctor_2()
{
    struct s_1422fd030_32 *v1;
    struct s_1422fd030_33 *v2;
    uint32_t v3, v4, v7;
    uint64_t v5;
    struct s_1422fd030_34 *v6;
    uint64_t local_20;

    this->vt = ((struct class_1461a9390_vtbl *)((void *)&g_1461a9390));
    sub_1422fd110(((struct s_141b16ca0_32 *)(this->f0x8_64)));
    v1 = (struct s_1422fd030_32 *)this->f0x8_64;
    if (v1 != NULL) {
        v2 = (struct s_1422fd030_33 *)v1->f0x18_64;
        if (v2 != NULL) {
            v3 = v2->f0x8_32;
            v2->f0x8_32 = v3 - 1;
            if (v3 == 1) {
                VCALL(v2, 1)(v2);
                v4 = v2->f0xc_32;
                v2->f0xc_32 = v4 - 1;
                if (v4 == 1) {
                    VCALL(v2, 2)(v2);
                }
            }
        }
        v1->f0x4_32 = 0;
        v5 = v1->f0x8_64;
        sub_144fc9930(&local_20, 0);
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        sub_144fd9d80(local_20);
        v1->f0x8_64 = 0;
        v1->f0x0_32 = 0;
        sub_144fc9930(&local_20, 0);
        sub_144fd9d80(local_20);
        sub_144d9c130(((uint64_t)(v1)));
    }
    v6 = (struct s_1422fd030_34 *)this->f0x10_64;
    if (v6 != NULL) {
        v7 = v6->f0x18_32;
        v6->f0x18_32 = v7 - 1;
        if (v7 == 1) {
            VCALL(v6, 0)(v6, 1);
        }
    }
    return;
}

void sub_1422fd110(struct s_1422fd110_0 *a1)
{
    struct s_1422fd110_32 *v1;
    uint64_t v2;
    struct s_1422fd110_33 *v3, *v5;
    struct s_1457cdc30_0 *v4;
    uint32_t v6, v7;
    uint8_t local_3c[4];
    uint128_t local_38;

    v1 = (struct s_1422fd110_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    sub_1414f55e0(local_3c);
    v2 = (uint8_t)VCALL(&v1->f0x18_64, 2)(((char *)((void *)v1)) + 24, local_3c)   != 0 ? (uint64_t)v1 - 8 : 0;
    if (*(uint64_u *)(v2 + 1208) != 0 && *(uint64_u *)(v2 + 1216) != 0) {
        v3 = (struct s_1422fd110_33 *)a1->f0x18_64;
        v4 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
        local_38 = *(uint128_u *)&a1->f0x10_64;
        if (v3 != NULL) {
            v3->f0x8_32 = v3->f0x8_32 + 1;
        }
        sub_1422f3700(v4, ((struct s_1422f3700_1 *)(&local_38)));
    }
    v5 = (struct s_1422fd110_33 *)a1->f0x18_64;
    if (v5 != NULL) {
        v6 = v5->f0x8_32;
        v5->f0x8_32 = v6 - 1;
        if (v6 == 1) {
            VCALL(v5, 1)(v5);
            v7 = v5->f0xc_32;
            v5->f0xc_32 = v7 - 1;
            if (v7 == 1) {
                VCALL(v5, 2)(v5);
            }
        }
    }
    *(uint128_u *)&a1->f0x10_64 = 0;
    return;
}
