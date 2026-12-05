#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142885870.h"
#include "unsorted/140155cf0.h"
#include "unsorted/1413adb60.h"
#include "unsorted/144d9a260.h"

void sub_142885870(void)
{
    struct s_142885980_0 *v1;

    v1 = (struct s_142885980_0 *)sub_144d9c160(296);
    if (v1 != NULL) {
        sub_142885980(v1);
    }
    return;
}

void sub_1428858a0(uint64_t a1, struct s_142885980_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142885980(a2); return;
}

void sub_1428858b0(uint64_t a1, struct s_1428858b0_1 *a2)
{
    uint64_t v1, v2, v5, v8, v10;
    uint16_t v3;
    void *v4, *v6, *v7, *v9;

    if (a2->f0x122_16 != 0) {
        v1 = a2->f0x118_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    sub_140155cf0((void *)a2 + 200);
    if (a2->f0xc2_16 != 0) {
        v2 = a2->f0xb8_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    v3 = a2->f0x12_16;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)a2->f0x8_64;
    v5 = 0;
    do {
        v6 = v4 + v5;
        *(uint32_u *)(v6 + 28) = 0;
        v7 = v6 + 32;
        v8 = *(uint64_u *)v7;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        *(uint32_u *)(v6 + 24) = 0;
        *(uint64_u *)v7 = 0;
        *(uint32_u *)(v6 + 12) = 0;
        v9 = v6 + 16;
        v10 = *(uint64_u *)v9;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        *(uint32_u *)(v6 + 8) = 0;
        *(uint64_u *)v9 = 0;
        v5 = v5 + 48;
    } while ((uint64_t)v3 * 48 != v5);
    if (v4 != NULL) {
        sub_144d9c130(v4); return;
    }
    return;
}

struct s_142885980_0 *sub_142885980(struct s_142885980_0 *a1)
{
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x0_8 = 1;
    a1->f0x18_64 = 0;
    sub_1413adb60((void *)a1 + 32);
    sub_1413adb60((void *)a1 + 56);
    sub_1413adb60((void *)a1 + 80);
    sub_1413adb60((void *)a1 + 104);
    sub_1413adb60((void *)a1 + 128);
    sub_1413adb60((void *)a1 + 152);
    a1->f0xb8_64 = 0;
    a1->f0xc0_32 = 0;
    a1->f0x118_64 = 0;
    a1->f0x120_32 = 0;
    a1->f0xd8_64 = 0;
    *(uint128_u *)((void *)a1 + 200) = 0;
    a1->f0x110_8 = 1;
    return a1;
}
