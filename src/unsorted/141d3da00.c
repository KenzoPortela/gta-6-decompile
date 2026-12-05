#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d3da00.h"
#include "unsorted/140001000.h"
#include "unsorted/14007a980.h"

void sub_141d3da00(struct s_141d3da00_0 *a1, uint64_t a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v6, v8;
    void *v7;

    v1 = a1->f0x4_32;
    if (v1 < (uint32_t)a2) {
        v2 = (uint32_t)a2;
        v3 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 6);
        for (;;) {
            v4 = (uint64_t)a1 + 76 + v3;
            *(v256_u *)(v4 - 60) = v256(0, 0, 0, 0);
            *(uint32_u *)(v4 - 28) = 0;
            *(ptr_u *)(v4 - 68) = (void *)&g_14653f778;
            *(uint128_u *)(v4 - 20) = 0;
            *(uint32_u *)(v4 - 4) = 0x1ffff;
            *(uint128_u *)v4 = 0;
            *(uint64_u *)(v4 + 16) = 0;
            v3 = v3 + 96;
            if ((v2 << 5) + (v2 << 6) == v3) {
                a1->f0x4_32 = a2;
                return;
            }
        }
    }
    if (v1 > (uint32_t)a2) {
        v5 = (uint32_t)a2;
        v6 = (v5 << 5) + (v5 << 6);
        v7 = (void *)a1 + v6 + 8;
        v8 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 6) - v6;
        do {
            VCALL(v7, 0)(v7, 0);
            a2 = (uint32_t)a2;
            v7 = v7 + 96;
            v8 = v8 - 96;
        } while (v8 != 0);
    }
    a1->f0x4_32 = a2;
    return;
}
