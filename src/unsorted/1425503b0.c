#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1425503b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140080df0.h"
#include "unsorted/140317110.h"
#include "unsorted/1404708e0.h"
#include "unsorted/14243f2d0.h"
#include "unsorted/144eda820.h"
#include "unsorted/1453c60b0.h"

void sub_1425503b0(void)
{
    uint16_t v1, v5;
    uint64_t v2, v6;
    void *v3, *v7, *v8, *v9, *v11;
    uint32_t v4, v10;
    int32_t v12;

    v1 = *(uint16_u *)&g_1476471d0;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = *(ptr_u *)&g_1476471c8;
    v4 = *(uint32_u *)&g_14abbef40;
    v5 = v1;
    for (;;) {
        v6 = (uint64_t)(uint32_t)v2 * 96;
        v7 = v3 + v6;
        if (v4 > *(uint32_u *)(v7 + 84) + *(uint32_u *)(v7 + 80)) {
            sub_14243f2d0(*(uint64_u *)&g_14aab7e28 + 112, *(uint32_u *)(v7 + 88));
            v3 = *(ptr_u *)&g_1476471c8;
            v8 = v3 + v6;
            sub_1425504c0(*(uint32_u *)v8, *(uint32_u *)(v8 + 88));
            v9 = v3 + ((uint32_t)v2 & 0xffff) * 96;
            v10 = *(uint32_u *)&g_1476471d0 - 1;
            *(uint16_u *)&g_1476471d0 = v10;
            v11 = v3 + (v10 & 0xffff) * 96;
            *(uint32_u *)v9 = *(uint32_u *)v11;
            *(uint128_t *)(v9 + 16) = *(uint128_t *)(v11 + 16);
            *(uint64_u *)(v9 + 29) = *(uint64_u *)(v11 + 29);
            sub_1453c60b0(v9 + 40, v11 + 40);
            *(uint64_u *)(v9 + 64) = *(uint64_u *)(v11 + 64);
            *(uint32_u *)(v9 + 88) = *(uint32_u *)(v11 + 88);
            *(uint64_u *)(v9 + 80) = *(uint64_u *)(v11 + 80);
            *(uint32_u *)(v9 + 92) = *(uint32_u *)(v11 + 92);
            v2 = (uint32_t)(v2 - 1);
            v5 = v10;
            v4 = *(uint32_u *)&g_14abbef40;
        }
        v12 = (uint32_t)v2 + 1;
        if (v12 >= v5) break;
        v2 = (uint32_t)v12;
    }
    return;
}

void sub_1425504c0(uint32_t a1, uint32_t a2)
{
    struct s_1425504c0_32 *v1;
    uint32_t v2, v3;
    void *v4;
    struct s_1425504c0_33 *v5;

    if (a1 == 0x1ffff) {
        return;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0 || (v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        return;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 != NULL) {
        v5 = (struct s_1425504c0_33 *)sub_144eda820(*(uint32_u *)(v4 + v2 * v1->f0x8_32 + 156));
        if (v5 != NULL) {
            if (v5->f0x50_32 == a2) {
                v5->f0x50_32 = 0;
            }
        }
    }
    return;
}
