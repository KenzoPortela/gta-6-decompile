#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143bb9420.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140152eb0.h"
#include "unsorted/1404b37b0.h"

int32_t sub_143bb9420(struct s_143bb9420_0 *a1)
{
    uint32_t v1, v3, v4, v5, v7, v8, v9, v13, v14;
    struct s_143bb9420_32 *v2;
    struct s_143bb9420_33 *v6;
    uint64_t v10;
    bool v11;
    struct s_143bb9420_34 *v12;

    v1 = a1->f0x28_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_1499aaf40;
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((v1 ^ v3) > 0x1ffff || (v4 = v2->f0x30_32, (v3 & v4) != v4)) {
            return 0;
        }
        if (v2->f0x0_64 == 0) {
            return 0;
        }
    }
    v5 = a1->f0x2c_32;
    if (v5 != 0x1ffff) {
        v6 = *(ptr_u *)&g_1499ab2b0;
        v7 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)(v5 & 0x1ffff) << 2));
        if ((v5 ^ v7) > 0x1ffff || (v8 = v6->f0x30_32, (v7 & v8) != v8) || v6->f0x0_64 == 0 || a1->f0x0_64 == 0) {
            return 0;
        }
    } else if (a1->f0x0_64 == 0) {
        return 0;
    }
    v9 = a1->f0x10_32;
    v10 = (uint64_t)v9 & 0x1ffff;
    v11 = v10 == 0x1ffff;
    if (v11) {
        return ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)v11;
    }
    v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
    if (v12 != NULL) {
        v13 = *(uint32_u *)(v12->f0x28_64 + (v10 << 2));
        if (((v13 >> 17) & 0x3ff) == v9 >> 22) {
            v14 = v12->f0x30_32;
            if ((v13 & v14) == v14) {
                if (v12->f0x0_64 != 0) {
                    return ((uint64_t)v14 & 0xffffffffffffff00) | 1;
                }
            }
        }
    }
    return ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)v11;
}
