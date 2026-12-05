#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144722e80.h"
#include "unsorted/140001000.h"
#include "unsorted/140005030.h"
#include "unsorted/1401272f0.h"
#include "unsorted/142f4e0f0.h"

void sub_144722e80(struct s_144722e80_0 *a1)
{
    uint32_t v1, v3, v4, v5, v7, v9, v10;
    struct s_144722e80_32 *v2;
    void *v6, *v11, *v12, *v13;
    struct s_144722e80_33 *v8;
    uint128_t local_28;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14a02ceb8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        return;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = a1->f0x4_32;
    if (v7 == 0x1ffff) {
        return;
    }
    v8 = *(ptr_u *)&g_14abb6918;
    v9 = v7 & 0x1ffff;
    v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
    if ((~v10 & v8->f0x30_32) == 0 && (v10 & 0x7fe0000) == (v7 & 0xfffe0000)) {
        v11 = (void *)v8->f0x0_64;
        if (v11 != NULL) {
            v12 = v6 + v3 * v2->f0x8_32;
            v13 = v11 + v9 * v8->f0x8_32;
            local_28 = *(uint128_t *)((void *)a1 + 16);
            sub_142f51960(v12, v13, &local_28);
        }
    }
    return;
}
