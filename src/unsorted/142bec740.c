#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bec740.h"
#include "unsorted/142bebe50.h"
#include "unsorted/144d9a260.h"

void sub_142bec740(uint64_t a1, struct s_142bec740_1 *a2)
{
    uint64_t v1, v4, v7;
    void *v2, *v5, *v6;
    uint32_t v3;

    a2->f0xc0_64 = 4;
    if (a2->f0x2a_16 != 0) {
        v1 = a2->f0x20_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = (void *)a2->f0x18_64;
    v3 = a2->f0x14_32;
    if (v3 != 0) {
        v4 = 0;
        do {
            v5 = v2 + v4;
            *(uint32_u *)(v5 + 4) = 0;
            v6 = v5 + 8;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)v5 = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 96;
        } while ((uint64_t)v3 * 96 != v4);
        v2 = (void *)a2->f0x18_64;
    }
    a2->f0x14_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    return;
}
