#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144fbecd0.h"
#include "unsorted/140031a00.h"

void sub_144fbecd0(void *a1, void *a2, void *a3)
{
    sub_144fbed00(a1 + 912, a2, *(uint32_u *)(a1 + ((uint32_t)*(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) << 7) + 748), a3); return;
}

uint64_t sub_144fbed00(void *a1, void *a2, uint32_t a3, void *a4)
{
    uint64_t v1, v7, v9;
    struct s_144fbed00_33 *v2;
    uint8_t v3;
    void *v4, *v5, *v8;
    int32_t v6;
    uint128_t v10, v11;

    v1 = (uint64_t)*(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) * 0x2d78;
    if (*(uint8_t *)(a1 + v1 + 0x2d74) != 1) {
        return v1;
    }
    v2 = *(ptr_u *)&g_14a943ab0;
    v3 = v2->f0x1_8;
    v4 = *(ptr_u *)a4;
    if (v4 == NULL) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | v3;
    }
    v5 = a2 + (uint64_t)v3 * 784;
    v6 = *(uint32_u *)(v5 + 1856);
    if (v6 < 1) {
        v1 = v6;
    } else {
        v1 = ((int64_t)v6 << 4) + ((int64_t)v6 << 5);
        v7 = 0;
        v8 = v4 + (uint64_t)(a3 << 4) * 40 + 36;
        for (;;) {
            v9 = (uint64_t)v5 + 1120 + v7;
            *(uint128_u *)(v8 - 36) = *(uint128_t *)(v9 - 32);
            v10 = *(uint128_t *)(v9 - 16);
            *(uint64_u *)(v8 - 20) = v10;
            *(uint32_u *)(v8 - 12) = (uint32_t)(v10 >> 64);
            v11 = *(uint128_t *)v9;
            v7 = v7 + 48;
            *(uint64_u *)(v8 - 8) = v11;
            *(uint32_u *)v8 = (uint32_t)(v11 >> 64);
            if (v1 == v7) break;
            v8 = v8 + 40;
        }
    }
    return v1;
}
