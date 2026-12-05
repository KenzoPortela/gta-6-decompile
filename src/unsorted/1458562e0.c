#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458562e0.h"
#include "unsorted/140001000.h"
#include "unsorted/1406d3250.h"
#include "unsorted/141b3e310.h"

void sub_1458562e0(struct s_1458562e0_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7;
    uint64_t v2;
    struct s_1458562e0_32 *v3;
    void *v8, *v9;
    struct s_141b3e310_0 *v10;

    v1 = a1->f0x4_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    v5 = (v4 >> 17) & 0x3ff;
    if (v5 != v1 >> 22) {
        return;
    }
    v6 = v3->f0x30_32;
    v7 = v4 & v6;
    if (v7 == v6) {
        v8 = (void *)v3->f0x0_64;
        if (v8 != NULL) {
            v9 = v8 + (uint32_t)v2 * v3->f0x8_32;
            v10 = (struct s_141b3e310_0 *)VCALL(v9, 45)(v9, 0, v7, v5);
            if (v10 != NULL) {
                sub_141b3e310(v10); return;
            }
        }
    }
    return;
}
