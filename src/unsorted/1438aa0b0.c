#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438aa0b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/14471af20.h"

void sub_1438aa0b0(struct class_146519000 *a1)
{
    uint32_t v1, v3, v12, v15, v16, v17, v19;
    struct s_1438aa0b0_32 *v2;
    struct s_1438aa0b0_33 *v4;
    uint64_t v5, v6, v7, v9, v13;
    bool v8;
    void *v10, *v11;
    struct s_1438aa0b0_34 *v14;
    struct s_1438aa0b0_35 *v18;
    uint128_t local_28;

    v1 = a1->f0x6d0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abbe8c8;
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v3 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v3 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    if (v2->f0x0_64 == 0) {
        return;
    }
    v4 = *(ptr_u *)&g_14ab56668;
    v5 = v4->f0x20_64;
    for (;;) {
        if ((uint32_t)v5 == 0x1fffe) break;
        v6 = (uint64_t)(uint32_t)v5 << 2;
        v7 = v4->f0x20_64;
        v8 = v5 == v7;
        v4->f0x20_64 = v8 ? (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000) : v7;
        if (v5 == v7) {
            v4->f0x10_32 = v4->f0x10_32 + 1;
            v9 = v4->f0x28_64 + v6;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v4->f0x30_32;
            v10 = (void *)v4->f0x0_64;
            if (v10 == NULL) break;
            v11 = v10 + v4->f0x8_32 * (uint32_t)v5;
            if (v4->f0x18_64 != 0) {
                sub_14004c030(v4, v11);
            }
            local_28 = *(uint128_t *)((void *)a1 + 1760);
            v12 = a1->f0x6d0_32;
            if (v12 == 0x1ffff) {
                v13 = 0;
            } else {
                v14 = *(ptr_u *)&g_14abbe8c8;
                v15 = v12 & 0x1ffff;
                v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
                if ((~v16 & v14->f0x30_32) != 0) {
                    v13 = 0;
                } else if ((v16 & 0x7fe0000) != (v12 & 0xfffe0000)) {
                    v13 = 0;
                } else {
                    v13 = v15 * v14->f0x8_32 + v14->f0x0_64;
                }
            }
            sub_14471cba0(v11, v13, &local_28);
            sub_14020d670(a1, v11, 0);
            v17 = a1->f0x6d0_32;
            if (v17 == 0x1ffff) {
                return;
            }
            v18 = *(ptr_u *)&g_14abbe8c8;
            v19 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)(v17 & 0x1ffff) << 2));
            if ((~v19 & v18->f0x30_32) != 0) {
                return;
            }
            if ((v19 & 0x7fe0000) != (v17 & 0xfffe0000) || v18->f0x0_64 == 0) {
                return;
            }
            a1->f0x6d0_32 = 0x1ffff;
            return;
        }
        v5 = v8 ? v5 : v7;
    }
    __trap("bp");
}
