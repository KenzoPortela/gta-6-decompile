#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14588f860.h"
#include "unsorted/140003fc0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f90330.h"

void sub_14588f860(struct s_14588f860_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v4, v7;
    uint32_t v2;
    void *v5, *v6;

    v1 = sub_144d9c140(16, (uint64_t)a2 << 5);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = a1->f0x8_64 + 16;
        v4 = 0;
        do {
            v5 = (void *)(v1 + v4);
            if (v5 != NULL) {
                v6 = (void *)(v3 + v4);
                *(uint128_t *)v5 = *(uint128_t *)(v6 - 16);
                *(uint128_t *)(v5 + 16) = *(uint128_t *)v6;
            }
            v4 = v4 + 32;
        } while ((uint64_t)v2 << 5 != v4);
    }
    v7 = a1->f0x8_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}
