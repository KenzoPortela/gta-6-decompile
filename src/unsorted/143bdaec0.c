#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143bdaec0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140606b60.h"
#include "unsorted/140827cb0.h"
#include "unsorted/144d9a260.h"

uint64_t sub_143bdaec0(struct s_143bdaec0_0 *a1, struct s_143bdaec0_1 *a2)
{
    struct s_143bdaec0_32 *v1;
    uint32_t v2, v5, v6, v7, v10, v11;
    uint64_t v3, v8, v12, v13;
    struct s_143bdaec0_33 *v4;
    void *v9, *v14;

    v1 = (struct s_143bdaec0_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = a1->f0x10_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
        if (v4 == NULL) {
            return (uint64_t)v1;
        }
        v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
        if (((v5 >> 17) & 0x3ff) != v2 >> 22 || (v6 = v4->f0x30_32, (v5 & v6) != v6) || v4->f0x0_64 == 0) {
            return (uint64_t)v1;
        }
    }
    if ((v1->f0x86_8 & 0x40) == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_143bdaec0_32 *)sub_1408288c0(a1, a2);
    if ((uint8_t)(uint64_t)v1 != 0) {
        return (uint64_t)v1;
    }
    v7 = a2->f0x1144_32;
    if (v7 != a2->f0x1140_32) {
        v8 = v7;
        v9 = (void *)a2->f0x1148_64;
    } else {
        v10 = (v7 > 1 ? v7 >> 1 : 1) + v7;
        v9 = (void *)sub_144d9c140(8, ((uint64_t)v10 << 3) + ((uint64_t)v10 << 4));
        v11 = a2->f0x1144_32;
        if (v11 != 0) {
            memcpy(v9, a2->f0x1148_64, ((uint64_t)v11 << 3) + ((uint64_t)v11 << 4));
        }
        v12 = a2->f0x1148_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        a2->f0x1148_64 = (uint64_t)v9;
        a2->f0x1140_32 = v10;
        v8 = a2->f0x1144_32;
    }
    v13 = (uint32_t)v8;
    a2->f0x1144_32 = v8 + 1;
    v14 = v9 + v13 * 24;
    *(uint64_u *)(v14 + 16) = a1->f0x10_64;
    *(uint128_u *)v14 = *(uint128_u *)a1;
    return v13 * 3;
}
