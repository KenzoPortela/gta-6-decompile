#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417daff0.h"
#include "unsorted/140037fc0.h"
#include "unsorted/140088c70.h"
#include "unsorted/140096e60.h"
#include "unsorted/140115aa0.h"
#include "unsorted/140a21470.h"

void sub_1417daff0(struct s_1417daff0_0 *a1, struct s_1417daff0_1 *a2)
{
    uint64_t v1, v2;
    int32_t v3;
    void *v4;

    a1->f0xa0_64 = (uint64_t)a2;
    if (a2->f0x8_16 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = a1->f0x90_32;
            v4 = (void *)a1 + (int64_t)v3 * 72;
            a1->f0x90_32 = v3 + 1;
            sub_1417db070(v4, a1);
            *(uint64_u *)(v4 + 48) = *(uint64_u *)a1->f0xa0_64 + v1;
            sub_1417db0a0(v4);
            v2 = v2 + 1;
            v1 = v1 + 40;
        } while (v2 < *(uint16_u *)(a1->f0xa0_64 + 8));
    }
    return;
}

uint128_t sub_1417db070(struct s_1417db070_0 *a1, void *a2)
{
    sub_140a22250(a1, a1);
    a1->f0x28_64 = (uint64_t)a2;
    a1->f0x40_8 = 0;
    *(uint128_u *)((void *)a1 + 48) = 0;
    return 0;
}

void sub_1417db0a0(struct s_1417db0a0_0 *a1)
{
    struct s_1417db0a0_33 *v1;
    uint8_t v2;
    void *v3, *v5, *v7;
    uint64_t v4, v6;

    v1 = *(ptr_u *)(sub_1417db130(a1->f0x28_64) + 272);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x4_8;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a1->f0x30_64;
    v4 = 0;
    do {
        if (v3 == NULL) {
            v5 = NULL;
        } else {
            v5 = *(ptr_u *)v3;
            if (*(uint8_t *)v5 == 0) {
                v5 = NULL;
            }
        }
        v6 = sub_140115aa0(v5, 0);
        v7 = (void *)v1 + v4;
        if ((uint32_t)v6 == *(uint32_u *)(v7 + 8)) {
            a1->f0x38_32 = *(uint32_u *)(v7 + 12);
            a1->f0x3c_32 = *(uint32_u *)(v7 + 16);
        }
        v4 = v4 + 12;
    } while ((uint64_t)((uint32_t)v2 << 2) * 3 != v4);
    return;
}

void *sub_1417db130(struct s_1417db130_0 *a1)
{
    if (a1 == NULL) {
        return NULL;
    }
    return (void *)a1->f0x98_64;
}
