#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420eb320.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/14003eee0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140113b30.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f02c90.h"
#include "unsorted/144fc0620.h"
#include "unsorted/144fe0120.h"
#include "unsorted/144fe0ba0.h"

int8_t class_1466062f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420eb320_32 *v1;
    struct s_1420eb320_33 *v2;
    struct s_1420eb320_34 *v3;
    struct s_1420eb320_35 *v4;
    uint32_t v5;
    struct s_144fe0ba0_0 *v6;
    uint64_t v7, v8;
    uint8_t v9;

    v1 = (struct s_1420eb320_32 *)sub_144e6ea20(a2, this->f0x10_32);
    v2 = (struct s_1420eb320_33 *)sub_144e6ea00(a2, this->f0x14_32);
    if (v1 == NULL || v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1420eb320_34 *)sub_144fc0920(v1->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1420eb320_35 *)sub_140113b30(v3->f0x14_32, v3->f0x18_64);
    if (v4 == NULL) {
        return 0;
    }
    v5 = this->f0x18_32;
    if (((v5 != 0) & (((uint8_t)v5 & 1) == 0)) != 0) {
        if (((uint8_t)v5 & 2) == 0) {
            return 0;
        }
    } else {
        v6 = (struct s_144fe0ba0_0 *)sub_144f02de0(v4->f0x9c_32);
        if (v6 != NULL) {
            v7 = sub_144fe0ba0(v6, v2->f0x9c_32);
            if ((uint8_t)v7 != 0) {
                return 1;
            }
        }
        if ((((uint8_t)v5 & 2) == 0) ^ (v5 == 0)) {
            return 0;
        }
    }
    v8 = sub_144fe0a80(v4, v2);
    v9 = 1;
    if ((uint8_t)v8 != 0) {
        return v9;
    }
    return 0;
}
