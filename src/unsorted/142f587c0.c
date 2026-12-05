#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f587c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/144fdb170.h"

struct s_142f587c0_0 *sub_142f587c0(struct s_142f587c0_0 *a1, struct s_142f587c0_1 *a2)
{
    uint32_t v1, v4, v5, v6, v7, v8, v9, v11, v12, v14, v16, v17;
    uint64_t v2, v13;
    struct s_142f587c0_32 *v3;
    struct s_142f587c0_34 *v10;
    struct s_142f587c0_33 *v15;
    uint128_t v18;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a2->f0x10_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_14abbe8c8;
        v4 = v1 & 0xfffe0000;
        v5 = v1 & 0x1ffff;
        v6 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v5 << 2));
        v7 = ~v6 & v3->f0x30_32;
        v8 = v6 & 0x7fe0000;
        if ((v7 != 0 || v8 != v4) && ((v7 == 0) & (v8 == v4)) != 1) {
            v2 = 0;
        } else {
            v2 = v5 * v3->f0x8_32 + v3->f0x0_64;
        }
    }
    v9 = a1->f0x10_32;
    if (v9 != 0x1ffff) {
        v10 = *(ptr_u *)&g_14abbe8c8;
        v11 = v9 & 0x1ffff;
        v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
        if ((~v12 & v10->f0x30_32) != 0) {
            v13 = 0;
        } else if ((v12 & 0x7fe0000) != (v9 & 0xfffe0000)) {
            v13 = 0;
        } else {
            v13 = v11 * v10->f0x8_32 + v10->f0x0_64;
        }
    } else {
        v13 = 0;
    }
    if (v13 != v2) {
        if (v2 == 0) {
            v14 = 0x1ffff;
        } else {
            v15 = *(ptr_u *)&g_14abbe8c8;
            v16 = (uint32_t)((v2 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
            v14 = (*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & 0xfffe0000) | v16;
        }
        a1->f0x10_32 = v14;
    }
    v17 = a2->f0x14_32;
    v18 = a1->f0x14_32;
    local_38 = v17;
    local_28 = v18;
    if ((uint8_t)sub_144fdb170(&local_28, &local_38) != 0) {
        a1->f0x14_32 = v17;
    }
    return a1;
}
