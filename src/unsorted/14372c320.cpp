#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14372c320.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140007210.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140272b90.h"
#include "unsorted/1404a5530.h"
#include "unsorted/1404fa0b0.h"
#include "unsorted/14296bb30.h"
#include "unsorted/14372c2b0.h"
#include "unsorted/1446f61d0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f03110.h"
#include "unsorted/144f3e760.h"
#include "unsorted/1452e3a20.h"

int8_t class_1464f0c30::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14372c320_32 *v1;
    uint32_t v2;
    struct s_14372c320_33 *v3;
    struct class_1463fbe50 *v4;
    struct s_14372c320_36 *v5;
    struct s_14372c320_37 *v6;
    struct class_146666870 *v7;
    struct s_14372c320_35 *v8;
    uint16_t v9, v10;
    void *v11;
    uint64_t v12, v13;
    bool v14;
    uint8_t v15;

    v1 = (struct s_14372c320_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_14372c320_33 *)sub_144e23bb0(v2);
    if (v3 != NULL && (v3->f0x10_8 & 0x10) != 0) {
        if (this->f0x20_16 == 0) {
            return 1;
        }
    }
    v4 = (struct class_1463fbe50 *)sub_144f3ea40(((struct s_14019bd30_0 *)(*(uint64_u *)(sub_144da10f0(v2) + 1616))), 114);
    if (v4 == NULL) {
        v5 = (struct s_14372c320_36 *)sub_144f03110(v2);
        if (v5 == NULL) {
            return 0;
        }
        v6 = (struct s_14372c320_37 *)sub_14296bb30(v5->f0x8_64);
        if (v6 == NULL) {
            return 0;
        }
        v7 = (struct class_146666870 *)sub_144f3ea40(((struct s_14019bd30_0 *)(*(uint64_u *)(sub_144da10f0(v6->f0x9c_32) + 1616))), 169);
        if (v7 == NULL) {
            return 0;
        }
        v8 = (struct s_14372c320_35 *)((struct class_146666870 *)(v7))->vf67(0);
    } else {
        v8 = (struct s_14372c320_35 *)((struct class_1463fbe50 *)(v4))->vf67(0);
    }
    if (v8 == NULL) {
        return 0;
    }
    v9 = this->f0x20_16;
    if (v9 == 0) {
        return 0;
    }
    v10 = v8->f0x4c_16;
    v11 = (void *)this->f0x18_64;
    v12 = 0;
    for (;;) {
        v13 = sub_1404a56a0(*(uint32_u *)(((char *)(v11)) + (v12 << 2)));
        v14 = (uint16_t)v13 == v10;
        v15 = v14;
        if (v14) {
            return v15;
        }
        if ((uint64_t)v9 - 1 != v12) {
            v12 = v12 + 1;
        } else {
            break;
        }
    }
    return v15;
}
