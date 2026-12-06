#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14373c520.h"
#include "unsorted/140003730.h"
#include "unsorted/140007980.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400f1840.h"
#include "unsorted/140b1f2e0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f01370.h"
#include "unsorted/144f3e760.h"

int32_t class_1463579a0__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    uint32_t v1, v7, v8, v10;
    struct s_14373c520_33 *v2;
    struct s_144f3ea40_0 *v3;
    struct s_14373c520_34 *v4;
    uint64_t v5;
    struct s_14373c520_35 *v6;
    struct s_14373c520_36 *v9;

    if (sub_144f01370(a2, 0, 1) == 0) {
        return 0;
    }
    v1 = *(uint32_u *)(sub_144e6ea00(a2, 0) + 156);
    v2 = (struct s_14373c520_33 *)sub_144da10f0(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_144f3ea40_0 *)v2->f0x650_64;
    v4 = (struct s_14373c520_34 *)sub_144f3ea40(v3, 369);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        if ((v4->f0x1b8_8 & 0x20) != 0) {
            return 1;
        }
        v5 = 1;
    }
    v6 = (struct s_14373c520_35 *)sub_144f3ea40(v3, 133);
    if (v6 == NULL) {
        return 0;
    }
    v7 = (v5 & 0xffffffffffffff00) | 1;
    if ((v6->f0x9d3_8 & 1) != 0) {
        return v7;
    }
    v8 = v6->f0x508_32;
    if (v8 != 0x1ffff) {
        v9 = *(ptr_u *)&g_14abbe2e8;
        v10 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)(v8 & 0x1ffff) << 2));
        if ((~v10 & v9->f0x30_32) == 0 && (v10 & 0x7fe0000) == (v8 & 0xfffe0000) && v9->f0x0_64 != 0) {
            return v7;
        }
    }
    return 0;
}
