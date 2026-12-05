#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144390d90.h"

void sub_144390d90(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v2;

    if (a2 != 0) {
        v1 = 0;
        do {
            v2 = v1 + 8;
            *(uint128_t *)*(uint64_u *)(a1 + v1) = *(uint128_t *)a3;
            v1 = v2;
        } while ((uint64_t)a2 << 3 != v1);
    }
    return;
}
