#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fef660.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/144d9a260.h"

void sub_141fef660(struct s_141fef660_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v5, v9;
    uint32_t v3;
    void *v4, *v6, *v7;
    v256_t v8;

    v1 = a2;
    v2 = sub_144d9c140(4, (v1 << 6) + (v1 << 2));
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x8_64;
        v5 = 0;
        do {
            v6 = (void *)(v2 + v5);
            if (v6 != NULL) {
                v7 = v4 + v5;
                *(uint32_u *)(v6 + 64) = *(uint32_u *)(v7 + 64);
                v8 = *(v256_u *)v7;
                *(v256_u *)(v6 + 32) = *(v256_u *)(v7 + 32);
                *(v256_u *)v6 = v8;
            }
            v5 = v5 + 68;
        } while (((uint64_t)v3 << 6) + ((uint64_t)v3 << 2) != v5);
    }
    v9 = a1->f0x8_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0x8_64 = v2;
    a1->f0x0_32 = a2;
    return;
}
