#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1421099c0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400804c0.h"
#include "unsorted/140438fa0.h"
#include "unsorted/140ba9370.h"
#include "unsorted/141460120.h"
#include "unsorted/14195f600.h"
#include "unsorted/142d5b380.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/145226dc0.h"
#include "unsorted/14526f780.h"

void sub_1421099c0(struct class_14665a4f0 *a1)
{
    uint32_t v1, v10, v12, v13;
    struct s_1421099c0_33 *v2;
    float v3, v4;
    uint64_t v5;
    struct s_1421099c0_36 *v6;
    struct s_142d5b380_2 *v7;
    struct s_1421099c0_32 *v8;
    struct s_1421099c0_34 *v9;
    struct s_1421099c0_35 *v11;
    void *v14;

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (struct s_1421099c0_33 *)sub_14526f780(v1);
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x1ca8_64 == 0) {
        v3 = v2->f0x1cb4_f32;
        if (v3 == 3.4028235e38f) {
            v4 = v2->f0x1cb8_f32;
            if (v4 == 3.4028235e38f) {
                return;
            }
        }
    }
    v5 = sub_144fa1860(v1);
    if (v5 != 0) {
        if (0.75f > as_f32((uint32_t)sub_140baa2c0(v5 + 5912))) {
            if (*(uint32_u *)&g_14abbef40 + 1500 > v2->f0x1cc0_32 && v2->f0x1cb0_32 == 0) {
                v6 = (struct s_1421099c0_36 *)sub_141460980(*(uint32_u *)(a1->f0x10_64 + 156));
                if (v6 != NULL) {
                    sub_14195f600(v6->f0x14_32, 13, 0);
                }
            }
        }
    }
    if (v2->f0x1cb0_32 != 0) {
        return;
    }
    v7 = (struct s_142d5b380_2 *)v2->f0x1ca8_64;
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_1421099c0_32 *)a1->f0x10_64;
    v9 = (struct s_1421099c0_34 *)sub_145226dc0(v8->f0x9c_32);
    if (v9 == NULL) {
        return;
    }
    v10 = v9->f0x664_32;
    if (v10 == 0x1ffff) {
        return;
    }
    v11 = *(ptr_u *)&g_14abb6918;
    v12 = v10 & 0x1ffff;
    v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
    if ((~v13 & v11->f0x30_32) == 0 && (v13 & 0x7fe0000) == (v10 & 0xfffe0000)) {
        v14 = (void *)v11->f0x0_64;
        if (v14 != NULL) {
            sub_142d5b380(v8, v14 + v12 * v11->f0x8_32, v7, v2->f0x1cbc_32); return;
        }
    }
    return;
}
