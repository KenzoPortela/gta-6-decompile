#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142657560.h"
#include "unsorted/140001000.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14010a630.h"
#include "unsorted/1401a1ca0.h"
#include "unsorted/140b385b0.h"
#include "unsorted/14149a140.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e3f970.h"
#include "unsorted/144e9af80.h"

void sub_142657560(struct s_142657560_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v9, v11;
    struct s_142657560_32 *v3;
    void *v6, *v7;
    struct s_142657560_33 *v8;
    float v10;

    v1 = a1->f0x0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22 || (v5 = v3->f0x30_32, (v4 & v5) != v5)) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = v6 + (uint32_t)v2 * v3->f0x8_32;
    if ((uint8_t)sub_144e9b250(v7) != 0) {
        return;
    }
    v8 = (struct s_142657560_33 *)sub_144e258f0(v7);
    if (v8 == NULL) {
        return;
    }
    v9 = sub_14010a630(v8, a1->f0x4_32);
    if ((uint32_t)v9 == -1) {
        return;
    }
    v10 = a1->f0x8_f32;
    if (v10 != 3.4028235e38f) {
        sub_140b388f0(v7, (uint32_t)v9, v10, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1);
    } else {
        v11 = sub_144e25cf0(v8, (uint32_t)v9);
        if ((uint16_t)v11 != 0xffff) {
            if ((uint8_t)sub_144e3f970(v8->f0x170_64, (uint16_t)v11) == 0) {
                sub_14149a140(v8, (uint32_t)v11, (__clobbered_r8 & 0xffffffffffffff00) | 1); return;
            }
        }
    }
    return;
}
