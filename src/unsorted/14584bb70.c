#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14584bb70.h"
#include "unsorted/141b25d00.h"
#include "unsorted/143dddad0.h"
#include "unsorted/144d9a260.h"

void sub_14584bb70(uint32_t a1)
{
    uint64_t v1, v4, v5, v7, v12;
    uint32_t v2;
    struct s_143dde0d0_0 *v3;
    void *v6, *v8, *v9, *v10, *v11;

    v1 = sub_144d9c140(8, (uint64_t)a1 << 6);
    v2 = *(uint32_u *)&g_1498c1904;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_1498c1908;
        v4 = (uint64_t)v2 << 6;
        v5 = 0;
        do {
            v6 = (void *)(v1 + v5);
            if (v6 != NULL) {
                v7 = (uint64_t)v3 + 52 + v5;
                *(uint128_u *)v6 = *(uint128_u *)(v7 - 52);
                *(uint64_u *)(v6 + 16) = *(uint64_u *)(v7 - 36);
                v8 = (void *)(v7 - 28);
                *(uint64_u *)(v6 + 24) = *(uint64_u *)v8;
                *(uint64_u *)(v6 + 32) = *(uint64_u *)(v7 - 20);
                *(uint128_u *)v8 = 0;
                v9 = (void *)(v7 - 12);
                *(uint32_u *)(v6 + 40) = *(uint32_u *)v9;
                *(uint32_u *)v9 = 0;
                v10 = (void *)(v7 - 8);
                *(uint32_u *)(v6 + 44) = *(uint32_u *)v10;
                *(uint32_u *)v10 = 0;
                v11 = (void *)(v7 - 4);
                *(uint32_u *)(v6 + 48) = *(uint32_u *)v11;
                *(uint32_u *)v11 = 0;
                *(uint8_t *)(v6 + 60) = *(uint8_t *)(v7 + 8);
                *(uint64_u *)(v6 + 52) = *(uint64_u *)v7;
            }
            v5 = v5 + 64;
        } while (v4 != v5);
        do {
            sub_143dde0d0(v3);
            v3 = (void *)v3 + 64;
            v4 = v4 - 64;
        } while (v4 != 0);
    }
    v12 = *(uint64_u *)&g_1498c1908;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    *(uint64_u *)&g_1498c1908 = v1;
    *(uint32_u *)&g_1498c1900 = a1;
    return;
}
