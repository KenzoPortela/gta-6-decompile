#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14547cc50.h"
#include "unsorted/140001000.h"
#include "unsorted/14002fb50.h"
#include "unsorted/1400580f0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14013b010.h"
#include "unsorted/140b62c00.h"
#include "unsorted/14461b510.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e37130.h"
#include "unsorted/144f11ef0.h"
#include "unsorted/144f39a00.h"
#include "unsorted/14547cd30.h"

int32_t class_1466508f0::vf14()
{
    struct s_14547cc50_32 *v1;
    uint32_t v2, v8;
    struct s_14547cc50_33 *v3;
    uint8_t v4, v7, v10, v12;
    uint64_t v5, v6;
    struct s_14547cc50_34 *v9;
    struct s_14547cc50_35 *v11;

    v1 = (struct s_14547cc50_32 *)this->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_14547cc50_33 *)sub_144e371c0(v2);
    if (v3 == NULL) {
        v4 = 1;
    } else {
        v4 = (v3->f0x63_8 & 2) == 0;
    }
    v5 = sub_144e238f0(v2);
    if ((uint8_t)v5 != 0) {
        v6 = sub_144da28f0(v2);
        if ((((uint8_t)v6 ^ 1) | v4) == 0) {
            sub_140b62e10(this);
        }
        v5 = (uint32_t)v5;
        v7 = v6;
    } else {
        v7 = 0;
    }
    if ((v4 & (((uint8_t)v5 ^ 1) | v7)) == 0) {
        sub_140b63250(this);
    }
    v8 = v1->f0x9c_32;
    v9 = (struct s_14547cc50_34 *)sub_144f3a1d0(v8);
    if (v9 == NULL) {
        v10 = 1;
    } else {
        v10 = (v9->f0x4a_8 & 1) == 0;
    }
    v11 = (struct s_14547cc50_35 *)sub_144f12500(v8);
    if (v11 == NULL) {
        v12 = 0;
    } else {
        v12 = (v11->f0x214_8 & 0x20) >> 5;
    }
    if ((v10 | v12) == 0) {
        sub_14461bfc0(this);
    } else {
        sub_14547cd30(((struct s_1400016d0_33 *)(this->f0x10_64)));
    }
    return 0;
}
