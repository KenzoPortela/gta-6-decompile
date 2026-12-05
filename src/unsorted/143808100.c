#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143808100.h"
#include "unsorted/143807f40.h"
#include "unsorted/144d9a260.h"

void sub_143808100(uint64_t a1, struct s_143808100_1 *a2)
{
    void *v1, *v4, *v5, *v7, *v10, *v13, *v14;
    uint32_t v2, v11;
    uint64_t v3, v6, v8, v9, v12, v15;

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
    a2->f0x14_32 = 0;
    v9 = a2->f0x18_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    v10 = (void *)a2->f0x8_64;
    v11 = a2->f0x4_32;
    if (v11 != 0) {
        v12 = 0;
        do {
            v13 = v10 + v12;
            *(uint32_u *)(v13 + 12) = 0;
            v14 = v13 + 16;
            v15 = *(uint64_u *)v14;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
            *(uint32_u *)(v13 + 8) = 0;
            *(uint64_u *)v14 = 0;
            v12 = v12 + 24;
        } while ((uint64_t)v11 * 24 != v12);
        v10 = (void *)a2->f0x8_64;
    }
    a2->f0x4_32 = 0;
    if (v10 != NULL) {
        sub_144d9c130(v10);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}
