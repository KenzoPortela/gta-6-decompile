#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fccc20.h"
#include "unsorted/140008d40.h"
#include "unsorted/1403c9020.h"
#include "unsorted/1413b6800.h"
#include "unsorted/144d9a260.h"

void sub_141fccc20(struct s_141fccc20_0 *a1, uint32_t a2)
{
    struct s_1403c9020_0 *v1, *v3;
    uint32_t v2;
    uint64_t v4, v5, v7, v9;
    void *v6, *v8;

    v1 = (struct s_1403c9020_0 *)sub_144d9c140(8, (uint64_t)a2 << 5);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (struct s_1403c9020_0 *)a1->f0x8_64;
        v4 = (uint64_t)v2 << 5;
        v5 = 0;
        do {
            v6 = (void *)v1 + v5;
            if (v6 != NULL) {
                v7 = (uint64_t)v3 + 16 + v5;
                v8 = (void *)(v7 - 16);
                *(uint128_u *)v6 = *(uint128_u *)v8;
                *(uint128_u *)v8 = 0;
                *(uint128_u *)(v6 + 16) = *(uint128_u *)v7;
                *(uint128_u *)v7 = 0;
            }
            v5 = v5 + 32;
        } while (v4 != v5);
        do {
            sub_1403c9020((void *)v3 + 16);
            sub_1403c9020(v3);
            v3 = (void *)v3 + 32;
            v4 = v4 - 32;
        } while (v4 != 0);
    }
    v9 = a1->f0x8_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
