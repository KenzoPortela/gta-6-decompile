#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144be9b80.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14006a130.h"
#include "unsorted/14061ae20.h"
#include "unsorted/1407f0910.h"
#include "unsorted/1408d06b0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144f47530.h"

int32_t sub_144be9b80(struct s_144be9b80_0 *a1)
{
    uint32_t v1, v5, v7, v8, v10;
    struct s_144f3ea40_0 *v2;
    struct s_144be9b80_33 *v3;
    struct s_144be9b80_34 *v4;
    struct s_144be9b80_35 *v6;
    void *v9;

    if (a1 == NULL) {
        return 0xffffffff;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144f47530(v1) == 0) {
        return 0xffffffff;
    }
    v2 = *(ptr_u *)(sub_144da10f0(v1) + 1616);
    v3 = (struct s_144be9b80_33 *)sub_1407f0910(v2);
    if (v3 != NULL) {
        return (int32_t)(v3->f0xd0_32 << 7) >> 25;
    }
    v4 = (struct s_144be9b80_34 *)sub_14061ae20(v2);
    if (v4 == NULL) {
        return 0xffffffff;
    }
    v5 = v4->f0x948_32;
    if (v5 == 0x1ffff) {
        return 0xffffffff;
    }
    v6 = *(ptr_u *)&g_14abb6918;
    v7 = v5 & 0x1ffff;
    v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
    if ((~v8 & v6->f0x30_32) != 0) {
        return 0xffffffff;
    }
    if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) {
        return 0xffffffff;
    }
    v9 = (void *)v6->f0x0_64;
    if (v9 == NULL) {
        return 0xffffffff;
    }
    v10 = *(uint32_u *)(v9 + v7 * v6->f0x8_32 + 156);
    if ((uint8_t)sub_144f47530(v10) == 0) {
        return 0xffffffff;
    }
    v3 = (struct s_144be9b80_33 *)sub_144f3ea40(*(uint64_u *)(sub_144da10f0(v10) + 1616), 132);
    if (v3 == NULL) {
        return 0xffffffff;
    }
    return (int32_t)(v3->f0xd0_32 << 7) >> 25;
}
