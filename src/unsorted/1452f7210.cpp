#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452f7210.h"
#include "unsorted/140001000.h"
#include "unsorted/14002fb50.h"
#include "unsorted/140040580.h"
#include "unsorted/14013b010.h"
#include "unsorted/1405427e0.h"
#include "unsorted/140542820.h"
#include "unsorted/140542890.h"
#include "unsorted/1405429d0.h"
#include "unsorted/140881770.h"
#include "unsorted/140a00460.h"
#include "unsorted/14309f320.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e37130.h"
#include "unsorted/144ecf830.h"

int8_t class_1463c1d50::vf20()
{
    uint32_t v1;
    struct s_1452f7210_33 *v2;
    struct s_1452f7210_34 *v3;
    struct s_1452f7270_0 *v4;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(this)));
    v1 = *(uint32_u *)(this->f0x10_64 + 156);
    v2 = (struct s_1452f7210_33 *)sub_144e371c0(v1);
    if (v2 != NULL && (v2->f0x63_8 & 2) == 0) {
        v3 = (struct s_1452f7210_34 *)sub_144d9f7c0(v1);
        if (v3 != NULL) {
            v4 = (struct s_1452f7270_0 *)v3->f0x1640_64;
            if (v4 != NULL) {
                sub_1452f7270(v4);
            }
        }
    }
    sub_144ecf9b0();
    return 1;
}

__regs_t sub_1452f7270(struct s_1452f7270_0 *a1)
{
    uint128_t xmm0;
    struct s_1452f7270_32 *v1, *v11;
    uint64_t v2;
    uint32_t v3, v8, v10, v14, v15, v16;
    uint8_t v4, v9, v13;
    void *v5, *v7;
    uint128_t v6;
    struct s_1452f7270_33 *v12;

    v1 = (struct s_1452f7270_32 *)a1->f0x38_64;
    v2 = sub_1452f73e0(v1->f0x62be_8);
    if ((uint8_t)v2 != 0) {
        return __regs(  v2,   xmm0);
    }
    v3 = a1->f0x40_32;
    v4 = a1->f0x52_8;
    v5 = (void *)(v1->f0x8_64 & 0xfffffffffffffff0);
    v6 = sub_140542820(v1, v4);
    sub_1405429d0(a1, v6);
    v7 = ((char *)(v5)) + 156;
    if ((uint8_t)sub_144da28f0(*(uint32_u *)v7) == 0) {
        sub_140542890(a1);
    }
    sub_140542d20(a1, ((struct s_14002fb50_0 *)(((char *)((void *)v1)) + 7536)), v6);
    v8 = a1->f0x40_32;
    v9 = a1->f0x52_8;
    v2 = sub_1405427e0(v8, v9, v4, v3);
    if ((uint8_t)v2 == 0) {
        xmm0 = v8;
        return __regs(  v2,   xmm0);
    }
    if (v4 != v9) {
        sub_1408819c0(((struct s_1400016d0_33 *)(v5)), 0x7d80d01c, ((char *)((void *)a1)) + 82, (__clobbered_r9 & 0xffffffffffff0000) | 0x8000);
    }
    v10 = *(uint32_u *)v7;
    if ((uint8_t)sub_144e238f0(v10) != 0) {
        v11 = (struct s_1452f7270_32 *)a1->f0x38_64;
    } else {
        v12 = (struct s_1452f7270_33 *)sub_144e371c0(v10);
        v11 = (struct s_1452f7270_32 *)a1->f0x38_64;
        if (v12 == NULL) {
            return __tailcall(sub_140a00ca0(((struct s_140030170_0 *)(((char *)((void *)v11)) + 8144))));
        }
        v13 = v11->f0x62be_8;
        if (v13 == 0) {
            v14 = *(uint32_u *)&g_14abbef40;
            if (v12->f0x58_32 == 0) {
                v12->f0x58_32 = v14;
            }
            v15 = v14 + 50;
        } else {
            if (v13 > 2) {
                return __tailcall(sub_140a00ca0(((struct s_140030170_0 *)(((char *)((void *)v11)) + 8144))));
            }
            v16 = *(uint32_u *)&g_14abbef40;
            if (v12->f0x58_32 == 0) {
                v12->f0x58_32 = v16;
            }
            v15 = v16 + 150;
        }
        if (v12->f0x5c_32 - 1 >= v15) {
            v12->f0x5c_32 = v15;
        }
    }
    return __tailcall(sub_140a00ca0(((struct s_140030170_0 *)(((char *)((void *)v11)) + 8144))));
}

int8_t sub_1452f73e0(uint8_t a1)
{
    return a1 > 3;
}
