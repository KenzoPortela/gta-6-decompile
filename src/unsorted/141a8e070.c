#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a8e070.h"
#include "unsorted/140001000.h"
#include "unsorted/1400f7490.h"
#include "unsorted/14020c490.h"
#include "unsorted/1410ea7d0.h"
#include "unsorted/141401180.h"
#include "unsorted/141a6f2d0.h"
#include "unsorted/141a8e220.h"
#include "unsorted/14384aa10.h"
#include "unsorted/144dd7160.h"
#include "unsorted/14528e1d0.h"

uint64_t sub_141a8e070(struct class_146663950 *a1, int32_t a2)
{
    struct s_141a8e070_32 *v1;
    struct s_141a8e070_33 *v2;
    uint32_t v3, v6, v7, v11, v13;
    uint64_t v4, v12;
    struct s_141a8e070_34 *v5;
    void *v8, *v9, *v10;
    struct s_141a8e070_35 *v14;

    v1 = (struct s_141a8e070_32 *)a1->f0x10_64;
    v2 = (struct s_141a8e070_33 *)sub_144dd7540(v1->f0x9c_32);
    if (a2 != -2075002545 && v2->f0x4e4_32 != (uint32_t)a2) {
        return (uint64_t)v2;
    }
    v3 = a1->f0x140_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        return v4;
    }
    v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
    if (v5 == NULL) {
        return v4;
    }
    v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
    if (((v6 >> 17) & 0x3ff) != v3 >> 22 || (v7 = v5->f0x30_32, (v6 & v7) != v7)) {
        return v4;
    }
    v8 = (void *)v5->f0x0_64;
    if (v8 == NULL) {
        return v4;
    }
    v9 = v8 + (uint32_t)v4 * v5->f0x8_32;
    v10 = (void *)sub_1400f7490(*(uint32_u *)(v9 + 156));
    if (v10 == NULL) {
        return (uint64_t)v10;
    }
    if (a2 != 1796745652) {
        if (a2 > 1391801541) {
            if (a2 != 2033370742) {
                if (a2 == 2002118413) {
                    v11 = 64;
                    v2->f0x3c_32 = v2->f0x3c_32 | v11;
                    return (uint64_t)v10;
                }
                if (a2 != 1391801542) goto L_b10;
            }
        } else if (a2 != -332315071 && a2 != 532750420) goto L_b10;
    }
    if ((uint8_t)sub_141a8e220(v1, v9) != 0) {
        if ((uint8_t)sub_141401180(v1, 0.5f) != 0) {
            sub_1438510a0(v1->f0x9c_32, 1);
        }
    }
L_b10:
    sub_141a6fa20(v1, v9, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    v12 = sub_141a6f630(v1, __noarg, __noarg);
    v13 = a1->f0x314_32;
    if (a1->f0x318_32 == v13) {
        return v12;
    }
    if ((int8_t)a1->f0x1c2_8 < 0) {
        v2 = (struct s_141a8e070_33 *)v12;
    } else {
        v14 = (struct s_141a8e070_35 *)sub_14528e880(v10 + 280, v13);
        if (v14 == NULL) {
            v2 = (struct s_141a8e070_33 *)v14;
        } else {
            v10 = (void *)sub_14020cf90(v14->f0x10_64, v1);
            if ((uint8_t)(uint64_t)v10 == 0) {
                v2 = (struct s_141a8e070_33 *)v10;
            } else {
                v11 = 4;
                v2->f0x3c_32 = v2->f0x3c_32 | v11;
                v2 = (struct s_141a8e070_33 *)v10;
            }
        }
    }
    return (uint64_t)v2;
}
