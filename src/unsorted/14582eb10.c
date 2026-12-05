#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14582eb10.h"
#include "unsorted/140005420.h"
#include "unsorted/140486630.h"
#include "unsorted/140633340.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14529ffb0.h"

void sub_14582eb10(struct s_14582eb10_0 *a1, struct s_14582eb10_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a1->f0x4_32;
    if (v1 == a1->f0x0_32) {
        sub_14582ebc0(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    } else {
        v2 = v1;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    if (v3 != NULL) {
        v4 = v3 + (uint64_t)(uint32_t)v2 * 56;
        *(ptr_u *)v4 = (void *)&g_14671af50;
        *(uint64_u *)(v4 + 8) = a2->f0x8_64;
        *(uint8_t *)(v4 + 16) = a2->f0x10_8;
        *(uint64_u *)(v4 + 24) = a2->f0x18_64;
        *(ptr_u *)v4 = (void *)&g_14670be20;
        *(uint128_u *)(v4 + 32) = *(uint128_u *)((void *)a2 + 32);
        *(uint32_u *)(v4 + 48) = a2->f0x30_32;
    }
    return;
}

void sub_14582ebc0(struct s_14582ebc0_0 *a1, uint32_t a2)
{
    struct class_14671af50 *v1, *v3;
    uint32_t v2;
    uint64_t v4, v5, v7, v8;
    void *v6;

    v1 = (struct class_14671af50 *)sub_144d9c140(8, (uint64_t)a2 * 56);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (struct class_14671af50 *)a1->f0x8_64;
        v4 = (uint64_t)v2 * 56;
        v5 = 0;
        do {
            v6 = (void *)v1 + v5;
            if (v6 != NULL) {
                *(ptr_u *)v6 = (void *)&g_14671af50;
                v7 = (uint64_t)v3 + 48 + v5;
                *(uint64_u *)(v6 + 8) = *(uint64_u *)(v7 - 40);
                *(uint8_t *)(v6 + 16) = *(uint8_t *)(v7 - 32);
                *(uint64_u *)(v6 + 24) = *(uint64_u *)(v7 - 24);
                *(ptr_u *)v6 = (void *)&g_14670be20;
                *(uint128_u *)(v6 + 32) = *(uint128_u *)(v7 - 16);
                *(uint32_u *)(v6 + 48) = *(uint32_u *)v7;
            }
            v5 = v5 + 56;
        } while (v4 != v5);
        do {
            sub_140487090(v3);
            v3 = (void *)v3 + 56;
            v4 = v4 - 56;
        } while (v4 != 0);
    }
    v8 = a1->f0x8_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
