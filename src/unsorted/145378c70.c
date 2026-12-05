#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145378c70.h"
#include "unsorted/1401784d0.h"

void *sub_145378c70(void *a1, uint32_t a2)
{
    void *v1, *v5;
    uint128_t v2, v8, v12;
    bool v3, v9, v13;
    uint64_t v4, v6, v7, v10, v11;

    v1 = a1 + ((a2 & 0x3f) << 5) + 48;
    v2 = *(uint128_t *)v1;
    v3 = v2 == 0;
    *(uint128_t *)v1 = v3 ? 0 : v2;
    v4 = v3 ? 0 : (uint64_t)v2;
    if ((uint32_t)v4 == a2) {
        return v1;
    }
    v5 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v6 = v3 ? 0 : (uint64_t)(v2 >> 64);
    for (;;) {
        v7 = *(uint8_t *)(v5 + 4368) + (uint64_t)*(uint8_t *)(v5 + 4756);
        v8 = *(uint128_t *)v1;
        v9 = v8 == (((uint128_t)v6 << 64) | v4);
        *(uint128_t *)v1 = v9 ? ((uint128_t)v6 << 64) | (((v7 << 48) + 0x1000000000000) | v4) : v8;
        v10 = v9 ? v4 : (uint64_t)v8;
        v11 = v9 ? v6 : (uint64_t)(v8 >> 64);
        if (((v4 ^ v10) | (v6 ^ v11)) != 0) {
            v6 = v11;
            v4 = v10;
        } else {
            sub_1401784d0(*(uint64_u *)(a1 + (v7 << 3) + 2096));
            v12 = *(uint128_t *)v1;
            v13 = v12 == 0;
            *(uint128_t *)v1 = v13 ? 0 : v12;
            v6 = v13 ? 0 : (uint64_t)(v12 >> 64);
            v4 = v13 ? 0 : (uint64_t)v12;
        }
        if ((uint32_t)v4 == a2) break;
    }
    return v1;
}
