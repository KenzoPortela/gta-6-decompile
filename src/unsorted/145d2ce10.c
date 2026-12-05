#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d2ce10.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140571bc0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e510e0.h"

void sub_145d2ce10(uint32_t a1)
{
    uint64_t v1, v4, v5, v7, v11;
    uint32_t v2;
    void *v3, *v6, *v9;
    v256_t v8;
    struct s_144e510e0_0 *v10;

    v1 = sub_144d9c140(16, (uint64_t)a1 << 7);
    v2 = *(uint32_u *)&g_14a951d64;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_14a951d68;
        v4 = (uint64_t)v2 << 7;
        v5 = 0;
        do {
            v6 = (void *)(v1 + v5);
            if (v6 != NULL) {
                v7 = (uint64_t)v3 + 112 + v5;
                *(uint64_u *)(v6 + 64) = *(uint64_u *)(v7 - 48);
                v8 = *(v256_u *)(v7 - 112);
                *(v256_u *)(v6 + 32) = *(v256_u *)(v7 - 80);
                *(v256_u *)v6 = v8;
                v9 = (void *)(v7 - 40);
                *(uint128_u *)(v6 + 72) = *(uint128_u *)v9;
                *(uint64_u *)(v6 + 88) = *(uint64_u *)(v7 - 24);
                *(uint32_u *)(v6 + 96) = *(uint32_u *)(v7 - 16);
                *(uint32_u *)(v6 + 100) = *(uint32_u *)(v7 - 12);
                *(uint32_u *)(v6 + 104) = *(uint32_u *)(v7 - 8);
                *(uint8_t *)(v6 + 108) = *(uint8_t *)(v7 - 4);
                *(uint64_u *)v9 = 0;
                *(uint8_t *)(v6 + 116) = *(uint8_t *)(v7 + 4);
                *(uint32_u *)(v6 + 112) = *(uint32_u *)v7;
            }
            v5 = v5 + 128;
        } while (v4 != v5);
        v10 = v3 + 72;
        do {
            sub_144e510e0(v10);
            v10 = (void *)v10 + 128;
            v4 = v4 - 128;
        } while (v4 != 0);
    }
    v11 = *(uint64_u *)&g_14a951d68;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    *(uint64_u *)&g_14a951d68 = v1;
    *(uint32_u *)&g_14a951d60 = a1;
    return;
}
