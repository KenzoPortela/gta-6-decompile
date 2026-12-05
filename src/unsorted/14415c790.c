#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14415c790.h"
#include "unsorted/140e11390.h"

void sub_14415c790(struct s_14415c790_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v2, v3;
    uint64_t v4, v5, v6, v10, v11, v12;
    uint128_t v7, v8;
    void *v9;

    v1 = a1->f0x60_32;
    if ((a1->f0x65_8 & 1) != 0) {
        v2 = v1 + 1;
        if (v2 < 2) {
            return;
        }
        v3 = v2 >> 1;
        v4 = ((uint64_t)(a2 * v3) << 4) + a1->f0x8_64;
        v5 = 1;
        v6 = 0;
        do {
            __unknown("unlifted vcvtph2ps mem=read",   v4,   v5,   &v7,   &v8);
            v9 = a3 + v6;
            *(uint128_t *)v9 = v8;
            if (v5 < a1->f0x60_32) {
                *(uint128_u *)(v9 + 16) = v7;
            }
            v6 = v6 + 32;
            v5 = v5 + 2;
        } while ((uint64_t)v3 << 5 != v6);
    } else if (a1->f0x64_8 != 0) {
        v10 = ((uint64_t)(v1 * a2) << 4) + a1->f0x8_64;
        v11 = 0;
        v12 = 0;
        do {
            v12 = v12 + 1;
            *(uint128_t *)(a3 + v11) = *(uint128_t *)(v10 + v11);
            v11 = v11 + 16;
        } while (v12 < ((uint32_t)a1->f0x64_8 + 3) >> 2);
    }
    return;
}
