#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14478b210.h"
#include "unsorted/1404386e0.h"
#include "unsorted/141eb9c20.h"
#include "unsorted/14249dfa0.h"
#include "unsorted/144d9a260.h"

void sub_14478b210(void)
{
    struct s_14478b340_0 *v1;

    v1 = (struct s_14478b340_0 *)sub_144d9c160(160);
    if (v1 != NULL) {
        sub_14478b340(v1);
    }
    return;
}

void sub_14478b240(uint64_t a1, struct s_14478b340_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14478b340(a2); return;
}

void sub_14478b250(uint64_t a1, struct s_14478b250_1 *a2)
{
    uint64_t v1, v4, v7, v9, v11;
    void *v2, *v5, *v6, *v8, *v10;
    uint32_t v3;

    a2->f0x34_32 = 0;
    v1 = a2->f0x38_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x30_32 = 0;
    a2->f0x38_64 = 0;
    sub_14249dfa0((void *)a2 + 32);
    v2 = (void *)a2->f0x18_64;
    v3 = a2->f0x14_32;
    if (v3 != 0) {
        v4 = 0;
        do {
            v5 = v2 + v4;
            *(uint32_u *)(v5 + 60) = 0;
            v6 = v5 + 64;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(v5 + 56) = 0;
            *(uint64_u *)v6 = 0;
            *(uint32_u *)(v5 + 44) = 0;
            v8 = v5 + 48;
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(uint32_u *)(v5 + 40) = 0;
            *(uint64_u *)v8 = 0;
            sub_14249dfa0(v2 + 24 + v4);
            *(uint32_u *)(v5 + 4) = 0;
            v10 = v5 + 8;
            v11 = *(uint64_u *)v10;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            *(uint32_u *)v5 = 0;
            *(uint64_u *)v10 = 0;
            v4 = v4 + 72;
        } while ((uint64_t)v3 * 72 != v4);
        v2 = (void *)a2->f0x18_64;
    }
    a2->f0x14_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    return;
}

struct s_14478b340_0 *sub_14478b340(struct s_14478b340_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    *(uint128_t *)((void *)a1 + 16) = 0;
    sub_140438820((void *)a1 + 32);
    *(uint128_t *)((void *)a1 + 48) = 0;
    a1->f0x40_64 = 0;
    a1->f0x90_8 = 0;
    *(v256_u *)((void *)a1 + 80) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 112) = v256(0, 0, 0, 0);
    a1->f0x91_16 = 257;
    a1->f0x94_32 = 0x42200000;
    return a1;
}
