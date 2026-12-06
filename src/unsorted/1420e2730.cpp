#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420e2730.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400b0c90.h"
#include "unsorted/140d0bf40.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f200a0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/145203960.h"
#include "unsorted/145311de0.h"

int8_t class_1466166b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e2730_32 *v1;
    struct s_1420e2730_33 *v2;
    struct s_144f3ea40_0 *v3;
    struct s_1420e2730_34 *v4;
    float v5;
    bool v6;
    uint64_t v7, v9;
    uint32_t v8;

    v1 = (struct s_1420e2730_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1420e2730_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_144f3ea40_0 *)v2->f0x650_64;
    if (this->f0x18_8 != 1) {
        v4 = (struct s_1420e2730_34 *)sub_145203960(v3, v2->f0x660_64, 398, 1);
    } else {
        v4 = (struct s_1420e2730_34 *)sub_144f3ea40(v3, 398);
    }
    if (v4 == NULL) {
        return 0;
    }
    v5 = this->f0x1c_f32;
    if (!(v4->f0xd8_f32 > v5)) {
        v6 = f32_unordered(v5, 0.0f);
        if (f32_lessgreater(v5, 0.0f) || v6) {
            return 0;
        }
    }
    v7 = sub_144e6ea00(a2, this->f0x14_32);
    if (v7 != 0) {
        v8 = *(uint32_u *)(sub_145311de0(v4) + 72);
        v9 = sub_144f200a0(v8);
        return v9 == v7;
    }
    return 0;
}
