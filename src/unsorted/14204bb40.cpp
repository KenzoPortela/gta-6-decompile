#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14204bb40.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140080df0.h"
#include "unsorted/1408d06b0.h"
#include "unsorted/141a1c860.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144eda0b0.h"
#include "unsorted/144f39a00.h"
#include "unsorted/144f3e760.h"

int32_t class_146357e80::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14204bb40_32 *v1;
    uint64_t v2;
    struct s_14204bb40_33 *v3;
    struct s_14204bb40_34 *v4;
    struct s_14204bb40_35 *v5;
    struct s_14204bb40_36 *v6;

    v1 = (struct s_14204bb40_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = ((uint64_t)(sub_144e6ea00(a2, this->f0x14_32)));
    if (v1 == NULL || v2 == 0) {
        return 0;
    }
    v3 = (struct s_14204bb40_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_14204bb40_34 *)sub_144f3ea40(((struct s_14019bd30_0 *)(v3->f0x650_64)), 133);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_14204bb40_35 *)sub_144f3a220(v4->f0x948_32);
    if ((uint64_t)v5 != v2) {
        return 0;
    }
    if (this->f0x18_8 != 1) {
        return 1;
    }
    v6 = (struct s_14204bb40_36 *)sub_144eda700(v5->f0x9c_32);
    if (v6 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_141a1c860(v6->f0x10888_32) != 0) {
        return 1;
    }
    if (this->f0x19_8 == 1) {
        if ((uint8_t)sub_141a1c860(v6->f0x1088c_32) != 0) {
            return 1;
        }
    }
    return 0;
}
