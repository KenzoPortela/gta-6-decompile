#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142018990.h"
#include "unsorted/141d41190.h"
#include "unsorted/144d9a260.h"

void sub_142018990(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v3, v4, v5, v6, v10, v12;
    void *v2, *v7, *v8, *v11;
    v256_t v9;

    v1 = a1;
    v2 = *(ptr_u *)&g_149588638;
    v3 = (v1 << 5) + (v1 << 6);
    v4 = sub_144d9c140(16, v3);
    v5 = a2;
    if (a2 != 0) {
        v6 = 0;
        do {
            v7 = (void *)(v4 + v6);
            if (v7 != NULL) {
                v8 = v2 + v6;
                *(uint128_t *)v7 = *(uint128_t *)v8;
                *(uint128_t *)(v7 + 16) = *(uint128_t *)(v8 + 16);
                v9 = *(v256_u *)(v8 + 32);
                *(v256_u *)(v7 + 48) = *(v256_u *)(v8 + 48);
                *(v256_u *)(v7 + 32) = v9;
                *(uint8_t *)(v7 + 84) = *(uint8_t *)(v8 + 84);
                *(uint32_u *)(v7 + 80) = *(uint32_u *)(v8 + 80);
            }
            v6 = v6 + 96;
        } while ((v5 << 5) + (v5 << 6) != v6);
    }
    if (a2 != a1) {
        v10 = (v5 << 5) + (v5 << 6);
        v11 = (void *)(v4 + v10);
        v12 = v3 - v10;
        do {
            if (v11 != NULL) {
                *(v256_u *)(v11 + 48) = v256(0, 0, 0, 0);
                *(v256_u *)(v11 + 32) = v256(0, 0, 0, 0);
                *(v256_u *)v11 = v256(0, 0, 0, 0);
            }
            v11 = v11 + 96;
            v12 = v12 - 96;
        } while (v12 != 0);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    *(uint16_u *)&g_149588642 = a1;
    *(uint64_u *)&g_149588638 = v4;
    return;
}
