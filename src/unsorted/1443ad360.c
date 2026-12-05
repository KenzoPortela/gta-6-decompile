#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443ad360.h"
#include "unsorted/14037f420.h"
#include "unsorted/1410be730.h"
#include "unsorted/144d9a260.h"

struct s_1443ad360_0 *sub_1443ad360(struct s_1443ad360_0 *a1, struct s_1443ad360_1 *a2)
{
    void *v1, *v3, *v4, *v6, *v8;
    uint32_t v2;
    uint64_t v5;
    v256_t v7, v9;

    v1 = (void *)a1 + 32;
    a1->f0x10_64 = (uint64_t)v1;
    a1->f0x0_64 = 6;
    v2 = a2->f0x4_32;
    if (v2 == 0) {
        return a1;
    }
    v3 = (void *)a2->f0x10_64;
    if (v2 >= 7) {
        v4 = (void *)sub_144d9c140(16, ((uint64_t)v2 << 4) + ((uint64_t)v2 << 7));
        if (v4 == NULL) {
            v4 = v1;
        }
        a1->f0x10_64 = (uint64_t)v4;
        a1->f0x0_32 = v2;
        v1 = v4;
    }
    v5 = 0;
    do {
        v6 = v3 + v5;
        v7 = *(v256_u *)v6;
        v8 = v1 + v5;
        *(v256_u *)(v8 + 32) = *(v256_u *)(v6 + 32);
        *(v256_u *)v8 = v7;
        v9 = *(v256_u *)(v6 + 96);
        *(v256_u *)(v8 + 64) = *(v256_u *)(v6 + 64);
        *(v256_u *)(v8 + 96) = v9;
        *(uint16_u *)(v8 + 128) = *(uint16_u *)(v6 + 128);
        *(uint8_t *)(v8 + 130) = *(uint8_t *)(v6 + 130);
        v5 = v5 + 144;
    } while ((uint64_t)v6 + 144 != (uint64_t)v2 * 144 + (uint64_t)v3);
    a1->f0x4_32 = v2;
    return a1;
}
