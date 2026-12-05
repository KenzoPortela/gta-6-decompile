#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145041b10.h"
#include "unsorted/1400f2a60.h"
#include "unsorted/14019c160.h"
#include "unsorted/1404246d0.h"
#include "unsorted/1404a5780.h"
#include "unsorted/145041cc0.h"
#include "unsorted/145f0a360.h"

void sub_145041b10(struct s_145041b10_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = 0;
        do {
            v4 = v3 + 8;
            *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v2 + v3) + 8) + 8) = 0;
            v3 = v4;
        } while ((uint64_t)v1 << 3 != v3);
    }
    sub_145041b60((void *)a1 + 24); return;
}

void sub_145041b60(struct s_145041b60_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = 0;
        do {
            sub_145041bb0(*(uint64_u *)(v2 + v3));
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
    }
    a1->f0x290_64 = 0;
    a1->f0x2a8_8 = 0;
    return;
}

void sub_145041bb0(struct s_145041bb0_0 *a1)
{
    void *v1, *v4, *v6, *v8;
    struct s_1400f2f00_0 *v2;
    uint32_t v3, v7;
    uint64_t v5, v9, v11;
    struct s_145041bb0_32 *v10;

    v1 = (void *)a1->f0x28_64;
    if (v1 != NULL) {
        *(uint64_u *)(v1 + 16) = 0x3f800000;
        *(uint64_u *)(v1 + 24) = 0;
        *(uint64_u *)(v1 + 32) = 0x3f80000000000000;
        *(uint64_u *)(v1 + 40) = 0;
        *(uint64_u *)(v1 + 48) = 0;
        *(uint64_u *)(v1 + 56) = 0x3f800000;
        *(uint128_t *)(v1 + 64) = 0;
    }
    v2 = (struct s_1400f2f00_0 *)a1->f0x50_64;
    if (v2 != NULL) {
        sub_1400f2f00(v2);
    }
    *(v256_u *)((void *)a1 + 48) = v256(0, 0, 0, 0);
    sub_145041cc0(a1, 2);
    a1->f0x10c_8 = 0;
    if (a1->f0x10d_8 != 1) {
        return;
    }
    v3 = a1->f0x94_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x98_64;
        v5 = 0;
        for (;;) {
            v6 = *(ptr_u *)(v4 + v5);
            VCALL(v6, 9)(v6);
            v5 = v5 + 8;
            if ((uint64_t)v3 << 3 == v5) break;
        }
    }
    v7 = a1->f0xa4_32;
    if (v7 == 0) {
        a1->f0x10d_8 = 0;
        return;
    }
    v8 = (void *)a1->f0xa8_64;
    v9 = 0;
    do {
        v10 = *(ptr_u *)(v8 + v9);
        v11 = *(uint64_u *)(v10->f0x0_64 + 72);
        if (v11 != (uint64_t)sub_145f0a360) {
            ((fn_t)v11)(v10);
        } else {
            v10->f0x114_8 = v10->f0x114_8 & 0xfe;
        }
        v9 = v9 + 8;
    } while ((uint64_t)v7 << 3 != v9);
    a1->f0x10d_8 = 0;
    return;
}
