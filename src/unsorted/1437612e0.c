#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437612e0.h"
#include "unsorted/143761180.h"
#include "unsorted/144d9a260.h"

void sub_1437612e0(uint64_t a1, struct s_1437612e0_1 *a2)
{
    void *v1, *v4, *v5;
    uint32_t v2;
    uint64_t v3, v6, v7, v8, v9;

    v1 = (void *)a2->f0x48_64;
    v2 = a2->f0x44_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = v1 + v3;
            *(uint32_u *)(v4 + 12) = 0;
            v5 = v4 + 16;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)(v4 + 8) = 0;
            *(uint64_u *)v5 = 0;
            v3 = v3 + 40;
        } while ((uint64_t)v2 * 40 != v3);
        v1 = (void *)a2->f0x48_64;
    }
    a2->f0x44_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x40_32 = 0;
    a2->f0x48_64 = 0;
    a2->f0x34_32 = 0;
    v7 = a2->f0x38_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a2->f0x30_32 = 0;
    a2->f0x38_64 = 0;
    a2->f0x24_32 = 0;
    v8 = a2->f0x28_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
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
    return;
}
