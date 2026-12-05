#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414826c0.h"
#include "unsorted/1400c69e0.h"
#include "unsorted/144d9a260.h"

void sub_1414826c0(uint32_t a1)
{
    uint64_t v1, v4, v6;
    uint32_t v2;
    void *v3, *v5;

    v1 = sub_144d9c140(16, (uint64_t)a1 << 6);
    v2 = *(uint32_u *)&g_148d7aa04;
    v3 = *(ptr_u *)&g_148d7aa08;
    if (v2 != 0) {
        v4 = 0;
        do {
            v5 = (void *)(v1 + v4);
            if (v5 != NULL) {
                v6 = (uint64_t)v3 + 48 + v4;
                *(uint32_u *)(v5 + 8) = *(uint32_u *)(v6 - 40);
                *(uint64_u *)v5 = *(uint64_u *)(v6 - 48);
                *(uint128_t *)(v5 + 16) = *(uint128_t *)(v6 - 32);
                *(uint128_t *)(v5 + 32) = *(uint128_t *)(v6 - 16);
                *(uint8_t *)(v5 + 48) = *(uint8_t *)v6;
            }
            v4 = v4 + 64;
        } while ((uint64_t)v2 << 6 != v4);
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    *(uint64_u *)&g_148d7aa08 = v1;
    *(uint32_u *)&g_148d7aa00 = a1;
    return;
}
