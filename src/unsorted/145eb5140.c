#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145eb5140.h"
#include "unsorted/1401ea900.h"
#include "unsorted/14255ca20.h"

void *sub_145eb5140(struct s_145eb5140_0 *a1, void *a2)
{
    void *v1, *v4, *v6, *v8, *v9, *v12;
    uint32_t v2, v3;
    uint64_t v5, v7, v11;
    v256_t v10, v13;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 == a1->f0x0_32) {
        sub_142560550(a1, (v2 > 1 ? v2 >> 1 : 1) + v2);
        v3 = a1->f0x4_32;
        v4 = (void *)a1->f0x8_64;
    } else {
        v3 = v2;
        v4 = v1;
    }
    v5 = (uint32_t)(((int64_t)((uint64_t)a2 - (uint64_t)v1) >> 3) * -8198552921648689607);
    v6 = v4 + v5 * 72;
    v7 = (uint64_t)v3 * 72;
    v8 = v4 + v7;
    if (v4 != NULL) {
        v9 = v4 + (uint64_t)(v3 - 1) * 72;
        *(uint128_u *)v8 = *(uint128_u *)v9;
        *(uint32_u *)(v8 + 16) = *(uint32_u *)(v9 + 16);
        v10 = *(v256_u *)(v9 + 24);
        *(v256_u *)(v8 + 33) = *(v256_u *)(v9 + 33);
        *(v256_u *)(v8 + 24) = v10;
    }
    if ((uint64_t)v8 - 72 != (uint64_t)v6) {
        v11 = v7 - 72;
        do {
            v12 = v4 + v11;
            *(uint64_u *)(v12 + 64) = *(uint64_u *)(v12 - 8);
            v13 = *(v256_u *)(v12 - 72);
            *(v256_u *)(v12 + 32) = *(v256_u *)(v12 - 40);
            *(v256_u *)v12 = v13;
            v11 = v11 - 72;
        } while ((v5 << 3) + (v5 << 6) != v11);
    }
    a1->f0x4_32 = a1->f0x4_32 + 1;
    return v6;
}
