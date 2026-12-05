#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e48c90.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140072cf0.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/145290580.h"

void sub_142e48c90(void *a1)
{
    void *v1, *v2, *v9;
    struct s_142e48c90_32 *v3;
    uint64_t v4, v5, v6, v8;
    bool v7;

    v1 = (void *)sub_144e8f430(*(uint64_u *)a1 + 16, *(uint32_u *)&g_14999ae44);
    if (v1 != NULL) {
        *(uint128_t *)(v1 + 16) = *(uint128_t *)(a1 + 16);
        return;
    }
    v2 = *(ptr_u *)a1;
    sub_144e8f430(v2 + 16, *(uint32_u *)&g_14999ae44);
    v3 = *(ptr_u *)&g_14999ae30;
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0xfffffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = v3->f0x20_64;
        v7 = v4 == v6;
        v3->f0x20_64 = v7 ? (*(uint32_u *)(v3->f0x28_64 + v5) & 0xffffff) | (v4 & 0xffffffff00000000) : v6;
        if (v4 == v6) {
            v3->f0x10_32 = v3->f0x10_32 + 1;
            v8 = v3->f0x28_64 + v5;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v3->f0x30_32;
            v9 = (void *)v3->f0x0_64;
            if (v9 == NULL) break;
            v1 = v9 + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v1);
            }
            *(uint128_t *)v1 = 0;
            *(ptr_u *)v1 = (void *)&g_14659d860;
            *(uint64_u *)(v1 + 16) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(v1 + 24) = 0x7f7fffff7f7fffff;
            sub_145290d80(sub_144e3bfa0(v2), v1);
            *(uint128_t *)(v1 + 16) = *(uint128_t *)(a1 + 16);
            return;
        }
        v4 = v7 ? v4 : v6;
    }
    __trap("bp");
}
