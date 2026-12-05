#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426b1d50.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"

void sub_1426b1d50(struct s_1426b1d50_0 *a1)
{
    uint32_t v1, v2, v4, v6, v9, v10, v11;
    void *v3;
    uint64_t v5, v7;
    struct s_1426b1d50_32 *v8;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)&g_14abbef40;
    v3 = (void *)a1 + ((uint64_t)v1 << 5);
    v4 = v1;
    v5 = v1;
    for (;;) {
        v6 = *(uint32_u *)v3;
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 != 0x1ffff) {
            v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
            if (v8 != NULL) {
                v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
                if (((v9 >> 17) & 0x3ff) == v6 >> 22 && (v10 = v8->f0x30_32, (v9 & v10) == v10) && v8->f0x0_64 != 0 && v2 <= *(uint32_u *)(v3 + 12)) goto L_b9;
            }
        }
        v11 = v4 - 1;
        if (v5 != v4) {
            *(v256_u *)(v3 - 16) = *(v256_u *)((void *)a1 + 16 + ((uint64_t)v11 << 5));
        }
        a1->f0x4_32 = v11;
        v4 = v11;
    L_b9:
        if (v5 == 1) break;
        v3 = v3 - 32;
        v5 = v5 - 1;
    }
    return;
}
