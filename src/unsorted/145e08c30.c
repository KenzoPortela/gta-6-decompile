#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e08c30.h"
#include "unsorted/140001000.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002dec0.h"
#include "unsorted/140080df0.h"
#include "unsorted/14008e810.h"
#include "unsorted/1400f7490.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1404e2c40.h"
#include "unsorted/140f7b380.h"
#include "unsorted/141197360.h"
#include "unsorted/1414386e0.h"
#include "unsorted/1414955a0.h"
#include "unsorted/14167c420.h"
#include "unsorted/141b27590.h"
#include "unsorted/141d0a7c0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144f96a30.h"
#include "unsorted/14584c290.h"

void class_1465d4f60__vf1(uint64_t a1, struct s_145e08c30_1 *a2)
{
    struct s_145e08c30_32 *v1;
    struct s_145e08c30_33 *v2;
    struct s_145e08c30_34 *v3;
    struct s_145e08c30_35 *v4;
    struct s_145e08c30_36 *v5;
    void *v6;
    uint32_t v7;
    struct s_145e08c30_37 *v8;
    uint8_t v9;
    struct s_145e08c30_38 *v10;
    struct s_145e08c30_39 *v11;
    uint64_t v12;

    v1 = (struct s_145e08c30_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_145e08c30_33 *)sub_141d0a7c0(v1->f0x10_64, v1->f0x18_64);
    if (v2 != NULL) {
        v3 = (struct s_145e08c30_34 *)v2->f0x28_64;
        if (v3 != NULL) {
            if (v3->f0x137_8 == 1) {
                sub_140f7b380(v3, 1);
            }
        }
    }
    v4 = (struct s_145e08c30_35 *)sub_144e6ea00(a2, 0);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_145e08c30_36 *)sub_144dd7540(v4->f0x9c_32);
    if (v5 != NULL) {
        v6 = (void *)v5 + 1232;
        if (v5->f0x544_32 == 10) {
            sub_141197360(v6, v4, 0);
        }
        v7 = v5->f0x10_32;
        if ((((uint8_t)v7 & 0x20) == 0 || v5->f0x898_64 == 0) && (!((v7 >> 11) & 1) || v5->f0x8e8_64 == 0)) {
            v5->f0x548_32 = 0;
            v5->f0x540_64 = 0;
        }
        v8 = (struct s_145e08c30_37 *)sub_144da10f0(v4->f0x9c_32);
        if ((v7 >> 20) & 1) {
            v9 = 1;
        } else if (v8 == NULL) {
            v9 = 0;
        } else {
            v9 = sub_144f3ea40(v8->f0x650_64, 161) != 0;
        }
        if (v9 == 0 || ((v5->f0x3c_32 & 0x80) | ((v7 & 0x200000) | (v5->f0x38_32 & 0x200))) == 0) {
            sub_14167c420(v6);
        } else {
            sub_1403c4850(v6, v5->f0x4e4_32);
        }
    }
    v10 = (struct s_145e08c30_38 *)sub_141b27590(v1->f0x10_64, v1->f0x18_64);
    if (v10 != NULL) {
        v11 = (struct s_145e08c30_39 *)sub_1404e2c40(v10->f0x48_32);
        if (v11 != NULL) {
            v12 = sub_1400f7490(v11->f0x9c_32);
            if (v12 != 0) {
                sub_1414955a0(v12 + 64, v4); return;
            }
        }
    }
    return;
}
