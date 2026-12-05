#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144056530.h"
#include "unsorted/14011f640.h"
#include "unsorted/1402af310.h"
#include "unsorted/144d9a260.h"

uint64_t sub_144056530(uint64_t a1, struct s_144056530_1 *a2)
{
    uint64_t v1, v2, v10, v12;
    uint32_t v3, v4, v6, v7;
    void *v5, *v9, *v11, *v13;
    uint16_t v8;

    v1 = *(uint32_u *)&g_14a92e798;
    v2 = a1 / v1;
    v3 = *(uint32_u *)(*(uint64_u *)&g_14a92e790 + ((a1 % v1) << 2));
    if (v3 == -1) {
        return v2;
    }
    v2 = *(uint64_u *)&g_14a92e780;
    v4 = v3;
    for (;;) {
        v5 = (void *)(v2 + ((uint64_t)v4 << 4));
        if (*(uint64_u *)v5 == a1) break;
        v6 = *(uint32_u *)(v5 + 12);
        if (v6 == -1) {
            return v2;
        }
        v4 = v6;
    }
    v7 = ~*(uint32_u *)(v5 + 8);
    if ((v7 & 0x3fffff) == 0) {
        return v7;
    }
    v8 = a2->f0x8_16;
    v9 = (void *)a2->f0x0_64;
    if (v8 != a2->f0xa_16) {
        v10 = v8;
        v11 = v9;
    } else {
        v12 = (uint64_t)v8 << 3;
        v11 = (void *)sub_144d9c140(8, v12 + 128);
        memcpy(v11, v9, v12);
        if (v11 != NULL) {
            *(uint64_u *)(v11 + v12) = 0;
        }
        v13 = v11 + v12;
        *(v256_u *)(v13 + 8) = v256(0, 0, 0, 0);
        *(v256_u *)(v13 + 40) = v256(0, 0, 0, 0);
        *(v256_u *)(v13 + 72) = v256(0, 0, 0, 0);
        *(uint128_u *)(v13 + 104) = 0;
        *(uint64_u *)(v13 + 120) = 0;
        if (v9 != NULL) {
            sub_144d9c130(v9);
        }
        a2->f0xa_16 = v8 + 16;
        a2->f0x0_64 = (uint64_t)v11;
        v10 = a2->f0x8_16;
    }
    v2 = (uint16_t)v10;
    a2->f0x8_16 = v10 + 1;
    *(uint64_u *)(v11 + (v2 << 3)) = a1;
    return v2;
}
