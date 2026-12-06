#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451e88d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140114490.h"
#include "unsorted/14032b1e0.h"
#include "unsorted/140bc0b90.h"
#include "unsorted/141d50620.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/1451e8a20.h"
#include "unsorted/1451e8a50.h"
#include "unsorted/145203960.h"

void sub_1451e88d0(struct s_1451e88d0_0 *a1)
{
    uint32_t v1, v7, v8, v9;
    struct s_1451e88d0_32 *v2;
    struct s_1451e88d0_33 *v3;
    struct s_1451e88d0_34 *v4;
    struct s_1451e88d0_38 *v5;
    struct s_1451e88d0_39 *v6;
    struct s_1451e88d0_35 *v10, *v11;
    struct s_1451e88d0_36 *v12;
    struct s_1451e88d0_37 *v13;
    float v14;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1451e88d0_32 *)sub_144e63d10(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1451e88d0_33 *)sub_144d9f7c0(v1);
    if (v3 != NULL) {
        v4 = (struct s_1451e88d0_34 *)v3->f0x6e80_64;
        if (v4 != NULL) {
            v5 = (struct s_1451e88d0_38 *)v4->f0x28_64;
            v6 = (struct s_1451e88d0_39 *)v4->f0x30_64;
            if (v6 != NULL) {
                v7 = atomic_add32((uint64_t)&v6->f0x8_32, 1);
                v8 = atomic_add32((uint64_t)&v6->f0x8_32, 0xffffffff);
                if (v8 == 1) {
                    VCALL(v6, 1)(v6);
                    v9 = atomic_add32((uint64_t)&v6->f0xc_32, 0xffffffff);
                    if (v9 == 1) {
                        VCALL(v6, 2)(v6);
                    }
                }
            }
            if (v5 != NULL && v5->f0x40_32 == 0) {
                return;
            }
        }
    }
    v10 = (struct s_1451e88d0_35 *)sub_1451e8a50(v2->f0x8_64, 1);
    v11 = (struct s_1451e88d0_35 *)sub_1451e8a20(v2->f0x688_64, v2->f0xb79_8);
    if (v10 != NULL && v10->f0x30_8 == 2) {
        v11 = v10;
    } else if (v11 == NULL || v11->f0x30_8 != 2) {
        return;
    }
    v12 = (struct s_1451e88d0_36 *)sub_144da10f0(a1->f0x9c_32);
    if (v12 == NULL) {
        sub_14032b1e0(a1, v11); return;
    }
    v13 = (struct s_1451e88d0_37 *)sub_145203960(v12->f0x650_64, v12->f0x660_64, 16, 1);
    if (v13 != NULL && (v13->f0xd0_32 & 0xfe000000) == 0xc000000) {
        v14 = v13->f0xd4_f32;
        if (!f32_lessgreater(v14, 0.0f)) {
            if (!f32_unordered(v14, 0.0f)) {
                return;
            }
        }
    }
    sub_14032b1e0(a1, v11); return;
}
