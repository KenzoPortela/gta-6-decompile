#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437fe400.h"
#include "unsorted/1400056a0.h"
#include "unsorted/144d9a260.h"

void sub_1437fe400(struct s_1437fe400_0 *a1, uint32_t a2)
{
    void *v1, *v6, *v7, *v8;
    uint64_t v2, v4, v5;
    uint32_t v3;

    if (a2 < 11) {
        v1 = (void *)a1 + 32;
    } else {
        v2 = a2;
        v1 = (void *)sub_144d9c140(16, (v2 << 4) + (v2 << 5));
    }
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = a1->f0x10_64 + 32;
        v5 = 0;
        do {
            v6 = v1 + v5;
            if (v6 != NULL) {
                v7 = (void *)(v4 + v5);
                *(uint64_u *)v6 = *(uint64_u *)(v7 - 32);
                *(uint128_t *)(v6 + 16) = *(uint128_t *)(v7 - 16);
                *(uint128_t *)(v6 + 32) = *(uint128_t *)v7;
            }
            v5 = v5 + 48;
        } while (((uint64_t)v3 << 4) + ((uint64_t)v3 << 5) != v5);
    }
    v8 = (void *)a1->f0x10_64;
    if (((v8 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v8)) == 0) {
        sub_144d9c130(v8);
    }
    a1->f0x10_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
