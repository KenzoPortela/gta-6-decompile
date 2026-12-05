#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d94740.h"
#include "unsorted/144d9a260.h"

void sub_144d94740(uint64_t a1, struct s_144d94740_1 *a2)
{
    void *v1, *v4, *v5;
    uint32_t v2;
    uint64_t v3, v6, v7;

    v1 = (void *)a2->f0x2b8_64;
    v2 = a2->f0x2b4_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = v1 + v3;
            *(uint32_u *)(v4 + 84) = 0;
            v5 = v4 + 88;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)(v4 + 80) = 0;
            *(uint64_u *)v5 = 0;
            v3 = v3 + 96;
        } while ((uint64_t)v2 * 96 != v3);
        v1 = (void *)a2->f0x2b8_64;
    }
    a2->f0x2b4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x2b0_32 = 0;
    a2->f0x2b8_64 = 0;
    a2->f0x2a4_32 = 0;
    v7 = a2->f0x2a8_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a2->f0x2a0_32 = 0;
    a2->f0x2a8_64 = 0;
    return;
}
