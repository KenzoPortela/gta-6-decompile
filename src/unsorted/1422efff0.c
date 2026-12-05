#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422efff0.h"
#include "unsorted/1413db550.h"
#include "unsorted/141dc0cb0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"

void sub_1422efff0(void)
{
    struct s_1422f0130_0 *v1;

    v1 = (struct s_1422f0130_0 *)sub_144d9c160(104);
    if (v1 != NULL) {
        sub_1422f0130(v1);
    }
    return;
}

void sub_1422f0020(uint64_t a1, struct s_1422f0130_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1422f0130(a2); return;
}

void sub_1422f0030(uint64_t a1, struct s_1422f0030_1 *a2)
{
    uint64_t v1, v2, v5, v8, v9;
    uint16_t v3;
    void *v4, *v6, *v7;
    uint64_t local_30;

    sub_141dc0cb0((void *)a2 + 88);
    v1 = a2->f0x60_64;
    sub_144fc9930(&local_30, 0);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_30);
    a2->f0x60_64 = 0;
    sub_141dc0cb0((void *)a2 + 72);
    v2 = a2->f0x50_64;
    sub_144fc9930(&local_30, 0);
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    sub_144fd9d80(local_30);
    a2->f0x50_64 = 0;
    v3 = a2->f0x42_16;
    if (v3 != 0) {
        v4 = (void *)a2->f0x38_64;
        v5 = 0;
        do {
            v6 = v4 + v5;
            *(ptr_u *)(v6 + 8) = (void *)&g_14671a010;
            v7 = *(ptr_u *)(v6 + 16);
            if (v7 != NULL) {
                VCALL(v7, 0)(v7, 1);
            }
            v5 = v5 + 24;
        } while ((uint64_t)v3 * 24 != v5);
        if (v4 != NULL) {
            sub_144d9c130(v4);
        }
    }
    if (a2->f0x2a_16 != 0) {
        v8 = a2->f0x20_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    if (a2->f0x12_16 != 0) {
        v9 = a2->f0x8_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    return;
}

struct s_1422f0130_0 *sub_1422f0130(struct s_1422f0130_0 *a1)
{
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x0_8 = 1;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x18_8 = 1;
    a1->f0x38_64 = 0;
    a1->f0x40_32 = 0;
    a1->f0x30_8 = 1;
    *(v256_u *)((void *)a1 + 72) = v256(0, 0, 0, 0);
    return a1;
}
