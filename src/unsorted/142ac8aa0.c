#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ac8aa0.h"
#include "unsorted/142ac82b0.h"
#include "unsorted/144d9a260.h"

void sub_142ac8aa0(uint64_t a1, struct s_142ac8aa0_1 *a2)
{
    void *v1, *v4, *v5, *v7, *v9, *v12, *v13, *v15;
    uint32_t v2, v10;
    uint64_t v3, v6, v8, v11, v14, v16, v17;

    v1 = (void *)a2->f0x28_64;
    v2 = a2->f0x24_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = v1 + v3;
            *(uint32_u *)(v4 + 28) = 0;
            v5 = v4 + 32;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)(v4 + 24) = 0;
            *(uint64_u *)v5 = 0;
            *(uint32_u *)(v4 + 12) = 0;
            v7 = v4 + 16;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)(v4 + 8) = 0;
            *(uint64_u *)v7 = 0;
            v3 = v3 + 40;
        } while ((uint64_t)v2 * 40 != v3);
        v1 = (void *)a2->f0x28_64;
    }
    a2->f0x24_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x20_32 = 0;
    a2->f0x28_64 = 0;
    v9 = (void *)a2->f0x18_64;
    v10 = a2->f0x14_32;
    if (v10 != 0) {
        v11 = 0;
        do {
            v12 = v9 + v11;
            *(uint32_u *)(v12 + 28) = 0;
            v13 = v12 + 32;
            v14 = *(uint64_u *)v13;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            *(uint32_u *)(v12 + 24) = 0;
            *(uint64_u *)v13 = 0;
            *(uint32_u *)(v12 + 12) = 0;
            v15 = v12 + 16;
            v16 = *(uint64_u *)v15;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            *(uint32_u *)(v12 + 8) = 0;
            *(uint64_u *)v15 = 0;
            v11 = v11 + 40;
        } while ((uint64_t)v10 * 40 != v11);
        v9 = (void *)a2->f0x18_64;
    }
    a2->f0x14_32 = 0;
    if (v9 != NULL) {
        sub_144d9c130(v9);
    }
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    a2->f0x4_32 = 0;
    v17 = a2->f0x8_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}
