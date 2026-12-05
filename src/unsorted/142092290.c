#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142092290.h"
#include "unsorted/1405c8050.h"
#include "unsorted/144d9a260.h"

void sub_142092290(struct s_142092290_0 *a1, uint32_t a2)
{
    struct s_1405c8050_0 *v1, *v3;
    uint32_t v2;
    uint64_t v4, v5, v7, v10;
    void *v6;
    v256_t v8, v9;

    v1 = (struct s_1405c8050_0 *)sub_144d9c140(16, (uint64_t)a2 * 1200);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (struct s_1405c8050_0 *)a1->f0x8_64;
        v4 = (uint64_t)v2 * 1200;
        v5 = 0;
        do {
            v6 = (void *)v1 + v5;
            if (v6 != NULL) {
                v7 = (uint64_t)v3 + 1136 + v5;
                memcpy(v6, v7 - 1136, 1056);
                *(uint128_t *)(v6 + 1056) = *(uint128_t *)(v7 - 80);
                *(uint128_t *)(v6 + 1072) = *(uint128_t *)(v7 - 64);
                v8 = *(v256_u *)(v7 - 48);
                *(v256_u *)(v6 + 1104) = *(v256_u *)(v7 - 32);
                *(v256_u *)(v6 + 1088) = v8;
                v9 = *(v256_u *)(v7 + 17);
                *(v256_u *)(v6 + 1136) = *(v256_u *)v7;
                *(v256_u *)(v6 + 1153) = v9;
            }
            v5 = v5 + 1200;
        } while (v4 != v5);
        do {
            sub_1405c8050(v3);
            v3 = (void *)v3 + 1200;
            v4 = v4 - 1200;
        } while (v4 != 0);
    }
    v10 = a1->f0x8_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
