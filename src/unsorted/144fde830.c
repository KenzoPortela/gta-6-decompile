#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144fde830.h"
#include "unsorted/140001000.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1400f9c40.h"
#include "unsorted/14011c5a0.h"
#include "unsorted/14012d480.h"
#include "unsorted/1401338a0.h"
#include "unsorted/14050c850.h"
#include "unsorted/1405780c0.h"
#include "unsorted/141511fe0.h"
#include "unsorted/1424d46d0.h"
#include "unsorted/144d9e3f0.h"
#include "unsorted/144dc06e0.h"

void sub_144fde830(void)
{
    struct s_144fde830_32 *v1;
    int32_t v2;
    uint32_t v3, v5, v6;
    void *v4;

    v1 = *(ptr_u *)&g_14a02ceb0;
    v2 = v1->f0xc_32;
    if (v2 < 1) {
        sub_144fdebd0(); return;
    }
    v3 = 0;
    do {
        v4 = (void *)v1->f0x0_64;
        v5 = v3 & 0x1ffff;
        if (((v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32) != 0)) == 0) {
            sub_144fde8a0(v4 + v5 * v1->f0x8_32);
            v1 = *(ptr_u *)&g_14a02ceb0;
        }
        v6 = v3 + 1;
        v3 = v6;
    } while ((uint32_t)v2 != v3);
    sub_144fdebd0(); return;
}

void sub_144fde8a0(struct s_144fde8a0_0 *a1)
{
    struct s_144fde8a0_32 *v1, *v2, *v3;

    sub_144fdeaa0(a1);
    v1 = (struct s_144fde8a0_32 *)a1->f0x48_64;
    if (v1 != NULL && v1->f0x18_64 != 0) {
        sub_144fde8f0(a1);
        v2 = (struct s_144fde8a0_32 *)a1->f0x48_64;
        if (v2 != NULL) {
            sub_144fde950(v2);
            v3 = (struct s_144fde8a0_32 *)a1->f0x48_64;
            sub_144fdeb30(v3->f0x6c_32, v3->f0x70_64); return;
        }
    }
    return;
}

void sub_144fde8f0(struct s_144fde8f0_0 *a1)
{
    uint32_t v1, v2;
    uint32_t local_1c;

    v1 = a1->f0x20_32;
    if (v1 != 0) {
        sub_144fde940(&local_1c);
        v2 = local_1c;
        if ((uint8_t)sub_144d9e3f0(v2, v1) != 0) {
            a1->f0x1c_64 = 0;
            if (a1->f0x18_32 != 0) {
                a1->f0x18_32 = v2;
            }
        }
    }
    return;
}

int32_t sub_144fde940(void *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_1478b0b94;
    *(uint32_u *)a1 = v1;
    return v1;
}

void sub_144fde950(struct s_144fde950_0 *a1)
{
    int32_t v1;
    uint64_t v2;
    struct s_144fde9b0_0 *v3;
    uint8_t local_38[16];

    v1 = a1->f0x6c_32;
    if (v1 >= 1) {
        v2 = 0;
        do {
            v3 = *(ptr_u *)(a1->f0x70_64 + (v2 << 3));
            sub_144fde9e0(a1->f0x8_64, a1->f0x10_32, local_38);
            sub_144fde9b0(v3, local_38);
            v2 = v2 + 1;
        } while ((uint64_t)v1 != v2);
    }
    return;
}

void sub_144fde9b0(struct s_144fde9b0_0 *a1, void *a2)
{
    struct s_144fde9b0_32 *v1;
    struct s_144fde9b0_33 *v2;

    if ((a1->f0x20_64 | a1->f0x8_64) == 0) {
        return;
    }
    v1 = (struct s_144fde9b0_32 *)a1->f0x58_64;
    if (v1 != NULL) {
        v2 = (struct s_144fde9b0_33 *)v1->f0x18_64;
        if (v2 != NULL && v2->f0x38_8 == 1) {
            sub_1424d59b0(a1, a2); return;
        }
    }
    return;
}

uint128_t sub_144fde9e0(void *a1, uint32_t a2, void *a3)
{
    uint128_t v1;
    struct s_144fde9e0_32 *v2;
    uint32_t v3, v4, v5;
    void *v6, *v7;
    uint128_t local_18;

    if (a1 != NULL) {
        local_18 = *(uint128_t *)(a1 + 112);
        v1 = sub_144dc3790(&local_18, a3);
    } else {
        if (a2 == 0x1ffff) {
            *(uint128_t *)a3 = 0;
            return 0;
        }
        v2 = *(ptr_u *)&g_14a9ec8f0;
        v3 = a2 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((a2 ^ v4) <= 0x1ffff && (v5 = v2->f0x30_32, (v4 & v5) == v5)) {
            v6 = (void *)v2->f0x0_64;
            if (v6 != NULL) {
                v7 = v6 + v3 * v2->f0x8_32;
                return sub_144fdea70(*(uint64_u *)(v7 + 56), *(uint64_u *)(v7 + 64), a3);
            }
        }
        *(uint128_t *)a3 = 0;
        v1 = 0;
    }
    return v1;
}

uint128_t sub_144fdea70(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2;

    if (a1 != NULL) {
        v1 = *(uint128_t *)(a1 + 208);
        *(uint128_t *)a3 = v1;
        return v1;
    }
    if (a2 == NULL) {
        *(uint128_t *)a3 = 0;
        return 0;
    }
    v2 = *(uint128_t *)(a2 + 208);
    *(uint128_t *)a3 = v2;
    return v2;
}

void sub_144fdeaa0(struct s_144fdeaa0_0 *a1)
{
    struct s_14012d630_0 *v1;

    v1 = (struct s_14012d630_0 *)a1->f0x58_64;
    if ((uint8_t)sub_144fdeb10(v1) != 0) {
        if ((uint8_t)sub_14012d630(v1) != 0) {
            sub_144fde950(a1->f0x58_64);
            if (a1->f0x61_8 == 1) {
                sub_14012e320(a1);
                a1->f0x48_64 = a1->f0x58_64;
                a1->f0x50_8 = a1->f0x60_8;
                a1->f0x58_64 = 0;
                a1->f0x60_8 = 0;
                sub_14012e610(a1); return;
            }
        }
    }
    return;
}

int8_t sub_144fdeb10(struct s_144fdeb10_0 *a1)
{
    if (a1 != NULL && a1->f0x0_32 != 0) {
        if ((a1->f0x28_8 & 1) == 0) {
            return 1;
        }
    }
    return 0;
}

void sub_144fdeb30(uint32_t a1, void *a2)
{
    void *v1, *v6;
    struct s_144fdeb30_32 *v2;
    int32_t v3;
    uint32_t v4, v7;
    struct s_144fdeb30_33 *v5;

    if (a1 == 0) {
        return;
    }
    v1 = a2;
    do {
        v2 = *(ptr_u *)v1;
        v3 = v2->f0x4c_32;
        if (v3 < 1) goto continue_b6;
        v4 = 0;
        do {
            v5 = (struct s_144fdeb30_33 *)sub_144fdebb0(v2->f0x4c_32, v2->f0x50_64, v4);
            v6 = (void *)v5->f0x8_64;
            if ((uint8_t)VCALL(v6, 1)(v6, 0x6b0c8129, v4)   != 0) {
                sub_144fdebc0(v5->f0x38_64);
            }
            v7 = v4 + 1;
            v4 = v7;
        } while ((uint32_t)v3 != v4);
    continue_b6:
        v1 = v1 + 8;
    } while ((uint64_t)v1 != (uint64_t)a2 + ((uint64_t)a1 << 3));
    return;
}

void *sub_144fdebb0(uint32_t a1, void *a2, uint32_t a3)
{
    if (a1 <= a3) {
        return NULL;
    }
    return *(ptr_u *)(a2 + ((uint64_t)a3 << 3));
}

void sub_144fdebc0(struct s_1424d5200_0 *a1)
{
    if (a1 != NULL) {
        sub_1424d5200(a1); return;
    }
    return;
}

void sub_144fdebd0(void)
{
    struct s_144fdebd0_32 *v1;
    int32_t v2;
    uint32_t v3, v5, v6;
    void *v4;

    v1 = *(ptr_u *)&g_149e24cc0;
    v2 = v1->f0xc_32;
    if (v2 < 1) {
        return;
    }
    v3 = 0;
    do {
        v4 = (void *)v1->f0x0_64;
        v5 = v3 & 0x1ffff;
        if (((v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32) != 0)) == 0) {
            sub_14012d480(v4 + v5 * v1->f0x8_32);
            v1 = *(ptr_u *)&g_149e24cc0;
        }
        v6 = v3 + 1;
        v3 = v6;
    } while ((uint32_t)v2 != v3);
    return;
}
