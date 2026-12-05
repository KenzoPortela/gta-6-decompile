#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fe9070.h"
#include "unsorted/140003fc0.h"
#include "unsorted/144d9a260.h"

void sub_141fe9070(struct s_141fe9070_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v5, v8;
    uint32_t v3;
    void *v4, *v6, *v7;

    v1 = a2;
    v2 = sub_144d9c140(4, (v1 << 2) + (v1 << 4));
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x8_64;
        v5 = 0;
        do {
            v6 = (void *)(v2 + v5);
            if (v6 != NULL) {
                v7 = v4 + v5;
                *(uint32_u *)(v6 + 16) = *(uint32_u *)(v7 + 16);
                *(uint128_u *)v6 = *(uint128_u *)v7;
            }
            v5 = v5 + 20;
        } while (((uint64_t)v3 << 2) + ((uint64_t)v3 << 4) != v5);
    }
    v8 = a1->f0x8_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x8_64 = v2;
    a1->f0x0_32 = a2;
    return;
}
