#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423ce040.h"
#include "unsorted/1423cdec0.h"
#include "unsorted/144d9a260.h"

void sub_1423ce040(uint64_t a1, struct s_1423ce040_1 *a2)
{
    void *v1, *v4, *v5, *v7;
    uint32_t v2;
    uint64_t v3, v6, v8, v9, v10;

    v1 = (void *)a2->f0x30_64;
    v2 = a2->f0x2c_32;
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
        v1 = (void *)a2->f0x30_64;
    }
    a2->f0x2c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x28_32 = 0;
    a2->f0x30_64 = 0;
    a2->f0x1c_32 = 0;
    v9 = a2->f0x20_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a2->f0x18_32 = 0;
    a2->f0x20_64 = 0;
    a2->f0xc_32 = 0;
    v10 = a2->f0x10_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a2->f0x8_32 = 0;
    a2->f0x10_64 = 0;
    return;
}
