#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141522000.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140007980.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14004c9c0.h"
#include "unsorted/140054850.h"
#include "unsorted/140151590.h"
#include "unsorted/140188d30.h"
#include "unsorted/140437110.h"
#include "unsorted/140511140.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f21090.h"
#include "unsorted/144f3fde0.h"
#include "unsorted/1456d02e0.h"

void sub_141522000(struct s_141522000_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v6, v7, v8;
    void *v2, *v3;
    uint64_t v4, v9, v10, v11;
    struct s_141522000_32 *v5;
    bool v12;

    v1 = a1->f0x12c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x130_64;
        v3 = v2;
        for (;;) {
            if ((uint8_t)((fn_t)*(uint64_u *)(v3 + 8))(*(uint64_u *)v3, a2)   != 0) {
                return;
            }
            v3 = v3 + 16;
            if ((uint64_t)v3 == ((uint64_t)v1 << 4) + (uint64_t)v2) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 57) << 1)) = 0xffff;
    v4 = sub_144f21090(a3, 156);
    if (a3 == NULL || (uint8_t)v4 != 0) {
        return;
    }
    sub_141522160(a3);
    v5 = *(ptr_u *)&g_1499ab1c0;
    v6 = ((uint64_t)a3 - v5->f0x0_64) / v5->f0x8_32;
    v7 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    v8 = v7 < 0xfffe0000 ? v7 + 0x20000 : (v6 & 0x1ffff) | 0x20000;
    v9 = v5->f0x20_64;
    v5->f0x10_32 = v5->f0x10_32 - 1;
    v10 = v8 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v5->f0x28_64 + (v10 << 2)) = ((uint32_t)v9 & 0x1ffff) | (v8 & 0xfffe0000);
        v11 = v5->f0x20_64;
        v12 = v9 == v11;
        v5->f0x20_64 = v12 ? ((v9 & 0xffffffff00000000) | v10) + 0x100000000 : v11;
        if (v9 != v11) {
            v9 = v12 ? v9 : v11;
        } else {
            break;
        }
    }
    if (v5->f0x18_64 != 0) {
        sub_140189080(v5, a3); return;
    }
    return;
}

void sub_141522160(void *a1)
{
    sub_141522170(a1 + 88); return;
}

void sub_141522170(struct s_141522170_0 *a1)
{
    uint64_t v1, v2;

    sub_1415221d0(a1);
    a1->f0x14_32 = 0;
    v1 = a1->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    a1->f0x4_32 = 0;
    v2 = a1->f0x8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_1415221d0(struct s_1415221d0_0 *a1)
{
    uint32_t v1, v4, v7, v9, v10;
    void *v2, *v5, *v11, *v12;
    uint64_t v3, v6;
    struct s_1415221d0_32 *v8;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = 0;
        for (;;) {
            sub_1456d02e0(*(uint32_u *)(v2 + v3));
            v3 = v3 + 4;
            if ((uint64_t)v1 << 2 == v3) break;
        }
    }
    a1->f0x4_32 = 0;
    v4 = a1->f0x14_32;
    if (v4 == 0) {
        a1->f0x14_32 = 0;
        return;
    }
    v5 = (void *)a1->f0x18_64;
    v6 = 0;
    for (;;) {
        v7 = *(uint32_u *)(v5 + v6);
        if (v7 != 0x1ffff) {
            v8 = *(ptr_u *)&g_14abbe2e8;
            v9 = v7 & 0x1ffff;
            v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
            if ((~v10 & v8->f0x30_32) == 0 && (v10 & 0x7fe0000) == (v7 & 0xfffe0000)) {
                v11 = (void *)v8->f0x0_64;
                if (v11 != NULL) {
                    v12 = v11 + v9 * v8->f0x8_32;
                    if ((uint8_t)sub_144f40610(*(uint32_u *)(v12 + 156)) != 0) {
                        class_14633e180__vf79_off1((struct class_1462e6510 *)v12);
                    }
                }
            }
        }
        v6 = v6 + 4;
        if ((uint64_t)v4 << 2 == v6) break;
    }
    a1->f0x14_32 = 0;
    return;
}
