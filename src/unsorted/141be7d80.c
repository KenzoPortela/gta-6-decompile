#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141be7d80.h"
#include "unsorted/144d9a260.h"

void sub_141be7d80(struct s_141be7d80_0 *a1)
{
    void *v1, *v4, *v5;
    uint32_t v2;
    uint64_t v3, v6, v7, v8, v9, v10, v11;

    v1 = (void *)a1->f0x68_64;
    v2 = a1->f0x64_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = v1 + v3;
            *(uint32_u *)(v4 + 4) = 0;
            v5 = v4 + 8;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)v4 = 0;
            *(uint64_u *)v5 = 0;
            v3 = v3 + 16;
        } while ((uint64_t)v2 << 4 != v3);
        v1 = (void *)a1->f0x68_64;
    }
    a1->f0x64_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x60_32 = 0;
    a1->f0x68_64 = 0;
    a1->f0x54_32 = 0;
    v7 = a1->f0x58_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x50_32 = 0;
    a1->f0x58_64 = 0;
    a1->f0x44_32 = 0;
    v8 = a1->f0x48_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    a1->f0x34_32 = 0;
    v9 = a1->f0x38_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    a1->f0x24_32 = 0;
    v10 = a1->f0x28_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    a1->f0x14_32 = 0;
    v11 = a1->f0x18_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    return;
}
