#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145728360.h"
#include "unsorted/140fd5a10.h"
#include "unsorted/144d9a260.h"

void sub_145728360(uint32_t a1)
{
    uint64_t v1, v2, v5, v7;
    uint32_t v3;
    void *v4, *v6;
    v256_t v8;

    v1 = a1;
    v2 = sub_144d9c140(16, (v1 << 5) + (v1 << 6));
    v3 = *(uint32_u *)&g_149e518e4;
    v4 = *(ptr_u *)&g_149e518e8;
    if (v3 != 0) {
        v5 = 0;
        do {
            v6 = (void *)(v2 + v5);
            if (v6 != NULL) {
                v7 = (uint64_t)v4 + 80 + v5;
                v8 = *(v256_u *)(v7 - 80);
                *(v256_u *)(v6 + 16) = *(v256_u *)(v7 - 64);
                *(v256_u *)v6 = v8;
                *(uint128_t *)(v6 + 48) = *(uint128_t *)(v7 - 32);
                *(uint128_t *)(v6 + 64) = *(uint128_t *)(v7 - 16);
                *(uint32_u *)(v6 + 80) = *(uint32_u *)v7;
            }
            v5 = v5 + 96;
        } while (((uint64_t)v3 << 5) + ((uint64_t)v3 << 6) != v5);
    }
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    *(uint64_u *)&g_149e518e8 = v2;
    *(uint32_u *)&g_149e518e0 = a1;
    return;
}
