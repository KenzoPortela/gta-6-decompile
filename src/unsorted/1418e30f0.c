#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418e30f0.h"
#include "unsorted/14004bd60.h"
#include "unsorted/1401dda30.h"

void sub_1418e30f0(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v4, v7;
    uint32_t v2, v5;
    void *v3, *v6;

    v1 = *(uint64_u *)&g_147528990 + (uint64_t)a1 * 48;
    *(uint8_t *)(v1 + 44) = a2;
    v2 = *(uint32_u *)(v1 + 12);
    if (v2 != 0) {
        v3 = *(ptr_u *)(v1 + 16);
        v4 = 0;
        for (;;) {
            sub_1418e30f0(*(uint32_u *)(v3 + v4), a2);
            v4 = v4 + 4;
            if ((uint64_t)v2 << 2 == v4) break;
        }
    }
    v5 = *(uint32_u *)(v1 + 28);
    if (v5 != 0) {
        v6 = *(ptr_u *)(v1 + 32);
        v7 = 0;
        do {
            sub_1418e3180(*(uint32_u *)(v6 + v7), (uint8_t)a2);
            v7 = v7 + 4;
        } while ((uint64_t)v5 << 2 != v7);
    }
    return;
}

void sub_1418e3180(uint32_t a1, uint8_t a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1475289b0 + (uint64_t)a1 * 24 + 20;
    *(uint8_t *)v1 = (*(uint8_t *)v1 & 0xfe) | a2;
    return;
}
