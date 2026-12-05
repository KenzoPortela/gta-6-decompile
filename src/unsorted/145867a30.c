#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145867a30.h"
#include "unsorted/140003fc0.h"
#include "unsorted/142e7bef0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0750.h"
#include "unsorted/144fb5bf0.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/145507240.h"
#include "unsorted/1457cd550.h"

uint64_t sub_145867a30(struct s_145867a40_0 *a1, struct s_145867a40_1 *a2)
{
    return sub_145867a40(a1, a2);
}

void *sub_145867a40(struct s_145867a40_0 *a1, struct s_145867a40_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
    } else {
        sub_145867ac0(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    v4 = v3 + (uint64_t)(uint32_t)v2 * 40;
    if (v3 != NULL) {
        *(uint32_u *)v4 = a2->f0x0_32;
        *(uint64_u *)(v4 + 8) = sub_144fb5bf0(a2->f0x8_64, 0xffffffff);
        *(uint128_u *)(v4 + 16) = *(uint128_u *)((void *)a2 + 16);
        *(uint8_t *)(v4 + 32) = a2->f0x20_8;
    }
    return v4;
}

void sub_145867ac0(struct s_145867ac0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v5, v6, v8, v10;
    uint32_t v3;
    void *v4, *v7, *v9;
    uint64_t local_38;

    v1 = a2;
    sub_144fc9930(&local_38, 0);
    v2 = sub_144d9c140(8, (v1 << 3) + (v1 << 5));
    sub_144fd9d80(local_38);
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x8_64;
        v5 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 5);
        v6 = 0;
        do {
            v7 = (void *)(v2 + v6);
            if (v7 != NULL) {
                v8 = (uint64_t)v4 + 16 + v6;
                *(uint32_u *)v7 = *(uint32_u *)(v8 - 16);
                v9 = (void *)(v8 - 8);
                *(uint64_u *)(v7 + 8) = *(uint64_u *)v9;
                *(uint64_u *)v9 = 0;
                *(uint8_t *)(v7 + 32) = *(uint8_t *)(v8 + 16);
                *(uint128_u *)(v7 + 16) = *(uint128_u *)v8;
            }
            v6 = v6 + 40;
        } while (v5 != v6);
        v10 = 0;
        do {
            sub_144fb0750(*(uint64_u *)(v4 + v10 + 8));
            v10 = v10 + 40;
        } while (v5 != v10);
    }
    sub_145507240(a1->f0x8_64);
    a1->f0x8_64 = v2;
    a1->f0x0_32 = a2;
    return;
}
