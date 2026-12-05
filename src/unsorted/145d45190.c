#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d45190.h"
#include "unsorted/140003fc0.h"
#include "unsorted/144d9a260.h"

void sub_145d45190(struct s_145d45190_0 *a1)
{
    uint64_t v1, v4, v6, v7;
    void *v2, *v5;
    uint32_t v3;

    v1 = sub_144d9c140(16, 3200);
    if (a1->f0x4_32 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = a1->f0x4_32;
        if (v3 != 0) {
            v4 = 0;
            do {
                v5 = (void *)(v1 + v4);
                if (v5 != NULL) {
                    v6 = (uint64_t)v2 + 48 + v4;
                    *(uint128_t *)v5 = *(uint128_t *)(v6 - 48);
                    *(uint128_t *)(v5 + 16) = *(uint128_t *)(v6 - 32);
                    *(uint128_t *)(v5 + 32) = *(uint128_t *)(v6 - 16);
                    *(uint32_u *)(v5 + 48) = *(uint32_u *)v6;
                    *(uint16_u *)(v5 + 52) = *(uint16_u *)(v6 + 4);
                }
                v4 = v4 + 64;
            } while ((uint64_t)v3 << 6 != v4);
        }
    }
    v7 = a1->f0x8_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = 50;
    return;
}
