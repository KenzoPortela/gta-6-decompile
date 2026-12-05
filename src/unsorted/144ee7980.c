#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ee7980.h"
#include "unsorted/14004ca20.h"

void sub_144ee7980(struct s_144ee7980_0 *a1, uint8_t a2)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3;
    void *v4, *v5, *v6, *v7;

    v1 = a1->f0x14_32;
    if (v1 != 0) {
        v2 = ~a2;
        v3 = 0;
        do {
            v4 = (void *)a1 + v3;
            v5 = v4 + 24;
            *(uint32_u *)v5 = *(uint32_u *)v5 & (uint32_t)v_shuffle8x16((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            v6 = v4 + 28;
            *(uint8_t *)v6 = *(uint8_t *)v6 & v2;
            v7 = v4 + 29;
            *(uint8_t *)v7 = *(uint8_t *)v7 & v2;
            v3 = v3 + 6;
        } while (((uint64_t)v1 << 1) + ((uint64_t)v1 << 2) != v3);
    }
    return;
}
