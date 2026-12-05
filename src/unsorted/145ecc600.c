#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ecc600.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140058f30.h"
#include "unsorted/144d9a260.h"

struct s_145ecc600_0 *sub_145ecc600(struct s_145ecc600_0 *a1, struct s_145ecc600_1 *a2)
{
    void *v1, *v3, *v5, *v7, *v8;
    uint32_t v2;
    uint64_t v4, v6;

    v1 = (void *)a1 + 16;
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_64 = 64;
    v2 = a2->f0x4_32;
    if (v2 == 0) {
        return a1;
    }
    v3 = (void *)a2->f0x8_64;
    v4 = (uint64_t)v2 * 44;
    if (v2 > 64) {
        v5 = (void *)sub_144d9c140(4, v4);
        if (v5 == NULL) {
            v5 = v1;
        }
        a1->f0x8_64 = (uint64_t)v5;
        a1->f0x0_32 = v2;
        v1 = v5;
    }
    v6 = 0;
    do {
        v7 = v3 + v6;
        v8 = v1 + v6;
        *(uint32_u *)v8 = *(uint32_u *)v7;
        *(v256_u *)(v8 + 4) = *(v256_u *)(v7 + 4);
        *(uint64_u *)(v8 + 33) = *(uint64_u *)(v7 + 33);
        v6 = v6 + 44;
    } while ((uint64_t)v7 + 44 != v4 + (uint64_t)v3);
    a1->f0x4_32 = v2;
    return a1;
}
