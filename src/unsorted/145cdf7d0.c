#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cdf7d0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/145507240.h"

void sub_145cdf7d0(struct s_145cdf7d0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v5;
    uint32_t v3;
    void *v4, *v6, *v7;
    uint64_t local_28;

    v1 = a2;
    sub_144fc9930(&local_28, 0);
    v2 = sub_144d9c140(4, v1 * 9 + v1 * 18 + v1);
    sub_144fd9d80(local_28);
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x8_64;
        v5 = 0;
        do {
            v6 = (void *)(v2 + v5);
            if (v6 != NULL) {
                v7 = v4 + v5;
                *(uint32_u *)v6 = *(uint32_u *)v7;
                *(uint64_u *)(v6 + 4) = *(uint64_u *)(v7 + 4);
                *(uint64_u *)(v6 + 12) = *(uint64_u *)(v7 + 12);
                *(uint32_u *)(v6 + 20) = *(uint32_u *)(v7 + 20);
                *(uint8_t *)(v6 + 24) = *(uint8_t *)(v7 + 24);
            }
            v5 = v5 + 28;
        } while ((uint64_t)v3 * 9 + (uint64_t)v3 * 18 + v3 != v5);
    }
    sub_145507240(a1->f0x8_64);
    a1->f0x8_64 = v2;
    a1->f0x0_32 = a2;
    return;
}
