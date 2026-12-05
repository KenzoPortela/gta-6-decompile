#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14573f7f0.h"
#include "unsorted/140001000.h"
#include "unsorted/141195200.h"
#include "unsorted/142b7ddb0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fdafd0.h"

void *sub_14573f7f0(struct s_14573f7f0_0 *a1, void *a2)
{
    uint64_t v1, v3, v6;
    struct s_14573f7f0_32 *v2;
    v256_t v4;
    uint32_t v5;
    void *v7, *v8;

    v1 = a1->f0x4_32;
    v2 = a2 + 120;
    v3 = (uint64_t)a1 + v1 * 120 + 8;
    if ((uint64_t)v2 != v3) {
        do {
            sub_144fdafd0((void *)v2 - 120, v2);
            v4 = *(v256_u *)((void *)v2 + 40);
            *(v256_u *)((void *)v2 - 96) = *(v256_u *)((void *)v2 + 24);
            *(v256_u *)((void *)v2 - 80) = v4;
            sub_141195200((void *)v2 - 48, (void *)v2 + 72);
            *(uint8_t *)((void *)v2 - 8) = v2->f0x70_8;
            v2 = (void *)v2 + 120;
        } while ((uint64_t)v2 != v3);
        v1 = a1->f0x4_32;
    }
    v5 = (uint32_t)v1 - 1;
    a1->f0x4_32 = v5;
    v6 = (uint64_t)a1 + 8 + (uint64_t)v5 * 120;
    *(uint32_u *)(v6 + 76) = 0;
    v7 = (void *)(v6 + 80);
    v8 = *(ptr_u *)v7;
    if (v6 + 88 != (uint64_t)v8 && v8 != NULL) {
        sub_144d9c130(v8);
    }
    *(uint32_u *)(v6 + 72) = 3;
    *(uint64_u *)v7 = 0;
    return a2;
}
