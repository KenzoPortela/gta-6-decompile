#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ac92d0.h"
#include "unsorted/1407cc710.h"
#include "unsorted/142ac8fc0.h"
#include "unsorted/144d9a260.h"

void sub_142ac92d0(void)
{
    void *v1;

    v1 = (void *)sub_144d9c160(64);
    if (v1 != NULL) {
        sub_142ac93c0(v1);
    }
    return;
}

void sub_142ac9300(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142ac93c0(a2); return;
}

void sub_142ac9310(uint64_t a1, struct s_142ac9310_1 *a2)
{
    uint64_t v1, v2, v5, v8;
    void *v3, *v6, *v7;
    uint32_t v4;

    a2->f0x34_32 = 0;
    v1 = a2->f0x38_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x30_32 = 0;
    a2->f0x38_64 = 0;
    a2->f0x24_32 = 0;
    v2 = a2->f0x28_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a2->f0x20_32 = 0;
    a2->f0x28_64 = 0;
    v3 = (void *)a2->f0x18_64;
    v4 = a2->f0x14_32;
    if (v4 != 0) {
        v5 = 0;
        do {
            v6 = v3 + v5;
            *(uint32_u *)(v6 + 12) = 0;
            v7 = v6 + 16;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)(v6 + 8) = 0;
            *(uint64_u *)v7 = 0;
            v5 = v5 + 24;
        } while ((uint64_t)v4 * 24 != v5);
        v3 = (void *)a2->f0x18_64;
    }
    a2->f0x14_32 = 0;
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    return;
}

void *sub_142ac93c0(void *a1)
{
    *(uint32_u *)a1 = 0;
    sub_1407cc710(a1 + 4);
    *(v256_u *)(a1 + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(a1 + 32) = v256(0, 0, 0, 0);
    return a1;
}
