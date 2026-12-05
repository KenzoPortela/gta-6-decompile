#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e92330.h"
#include "unsorted/140001000.h"
#include "unsorted/140070be0.h"
#include "unsorted/145d3ba80.h"

void sub_142e92330(struct s_142e92330_0 *a1)
{
    uint32_t v1, v3, v4, v6, v9, v10;
    struct s_142e92330_32 *v2;
    void *v5, *v11, *v12;
    uint64_t v7;
    struct s_142e92330_33 *v8;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = a1->f0x4_32;
    v7 = (uint64_t)v6 & 0x1ffff;
    if (v7 == 0x1ffff) {
        return;
    }
    v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
    if (v8 == NULL) {
        return;
    }
    v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
    if (((v9 >> 17) & 0x3ff) == v6 >> 22 && (v10 = v8->f0x30_32, (v9 & v10) == v10)) {
        v11 = (void *)v8->f0x0_64;
        if (v11 != NULL) {
            v12 = v5 + v3 * v2->f0x8_32;
            sub_145d3ba80(v12, v11 + (uint32_t)v7 * v8->f0x8_32, a1->f0x8_64); return;
        }
    }
    return;
}
