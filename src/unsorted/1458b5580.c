#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458b5580.h"
#include "unsorted/140037fc0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1405372c0.h"
#include "unsorted/140ae9680.h"
#include "unsorted/140dcd370.h"
#include "unsorted/141122990.h"
#include "unsorted/141b60530.h"
#include "unsorted/141b6d560.h"
#include "unsorted/141f8bad0.h"
#include "unsorted/141f8c9f0.h"
#include "unsorted/141fbb710.h"
#include "unsorted/1425a2010.h"
#include "unsorted/1425ad440.h"
#include "unsorted/1425ad550.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145544750.h"
#include "unsorted/145867c50.h"
#include "unsorted/14586fbf0.h"

void sub_1458b5580(struct s_1458b5580_0 *a1, struct s_1458b5580_1 *a2, uint64_t a3)
{
    uint16_t v1, v2, v3;
    uint64_t v4, v5, v6;
    void *v7, *v8;

    v1 = a1->f0x8_16;
    v2 = a2->f0x8_16;
    if (v1 == v2) {
        v3 = v1;
        v4 = a1->f0x0_64;
    } else {
        a1->f0x8_16 = v2;
        a1->f0xa_16 = v2;
        if (v2 == 0) {
            a1->f0x0_64 = 0;
            return;
        }
        v4 = sub_1458b5630(v2);
        a1->f0x0_64 = v4;
        v3 = a1->f0x8_16;
    }
    if (v3 == 0) {
        return;
    }
    v5 = a2->f0x0_64;
    v6 = 0;
    for (;;) {
        v7 = (void *)(v4 + v6);
        v8 = (void *)(v5 + v6);
        sub_1458b5730(v7, v8);
        sub_1458b5800(v7 + 16, v8 + 16);
        sub_1458b58d0(v7 + 32, v8 + 32);
        sub_1458b5680(v7 + 48, v8 + 48);
        v6 = v6 + 64;
        if ((uint32_t)v3 << 6 == v6) {
            return;
        }
    }
}

uint64_t sub_1458b5630(uint32_t a1)
{
    uint64_t v1, v3;
    void *v2, *v4;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 6;
        v2 = (void *)sub_144d9c140(8, v1);
        v3 = 0;
        for (;;) {
            v4 = v2 + v3;
            if (v4 != NULL) {
                *(v256_u *)(v4 + 32) = v256(0, 0, 0, 0);
                *(v256_u *)v4 = v256(0, 0, 0, 0);
            }
            v3 = v3 + 64;
            if (v1 == v3) {
                return (uint64_t)v2;
            }
        }
    }
    return 0;
}

struct s_1458b5680_0 *sub_1458b5680(struct s_1458b5680_0 *a1, struct s_1458b5680_1 *a2)
{
    uint32_t v1, v4;
    struct s_1405372c0_0 *v2, *v6;
    uint64_t v3, v7;
    struct s_1425a21f0_1 *v5;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (struct s_1405372c0_0 *)a1->f0x8_64;
        v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
        for (;;) {
            sub_1405372c0(v2);
            if (v3 == 24) break;
            v2 = (void *)v2 + 24;
            v3 = v3 - 24;
        }
    }
    a1->f0x4_32 = 0;
    v4 = a2->f0x4_32;
    if (v4 == 0) {
        return a1;
    }
    v5 = (struct s_1425a21f0_1 *)a2->f0x8_64;
    sub_1425ad5e0(a1, v4);
    v6 = (struct s_1405372c0_0 *)a1->f0x8_64;
    v7 = ((uint64_t)v4 << 3) + ((uint64_t)v4 << 4);
    do {
        if (v6 != NULL) {
            sub_1425ad440(v6, v5);
        }
        v6 = (void *)v6 + 24;
        v5 = (void *)v5 + 24;
        v7 = v7 - 24;
    } while (v7 != 0);
    a1->f0x4_32 = v4;
    return a1;
}

struct s_1458b5730_0 *sub_1458b5730(struct s_1458b5730_0 *a1, struct s_1458b5730_1 *a2)
{
    uint32_t v1, v6;
    struct s_1458b5730_33 *v2, *v8;
    uint64_t v3, v5, v9;
    void *v4;
    struct s_1458b5730_32 *v7;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (struct s_1458b5730_33 *)a1->f0x8_64;
        v3 = 0;
        for (;;) {
            v4 = (void *)v2 + v3;
            if (*(uint16_u *)(v4 + 10) != 0) {
                v5 = *(uint64_u *)v4;
                if (v5 != 0) {
                    sub_144d9c130(v5);
                }
            }
            v3 = v3 + 24;
            if (((uint64_t)v1 << 3) + ((uint64_t)v1 << 4) == v3) break;
        }
    }
    a1->f0x4_32 = 0;
    v6 = a2->f0x4_32;
    if (v6 == 0) {
        return a1;
    }
    v7 = (struct s_1458b5730_32 *)a2->f0x8_64;
    sub_14586fd90(a1, v6);
    v8 = (struct s_1458b5730_33 *)a1->f0x8_64;
    v9 = ((uint64_t)v6 << 3) + ((uint64_t)v6 << 4);
    do {
        if (v8 != NULL) {
            v8->f0x0_64 = 0;
            v8->f0x8_32 = 0;
            sub_145544750(v8, v7);
            v8->f0x14_8 = v7->f0x14_8;
            v8->f0x10_32 = v7->f0x10_32;
        }
        v8 = (void *)v8 + 24;
        v7 = (void *)v7 + 24;
        v9 = v9 - 24;
    } while (v9 != 0);
    a1->f0x4_32 = v6;
    return a1;
}

struct s_1458b5800_0 *sub_1458b5800(struct s_1458b5800_0 *a1, struct s_1458b5800_1 *a2)
{
    uint32_t v1, v6;
    struct s_1458b5800_33 *v2, *v8;
    uint64_t v3, v5, v9;
    void *v4;
    struct s_1458b5800_32 *v7;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (struct s_1458b5800_33 *)a1->f0x8_64;
        v3 = 0;
        for (;;) {
            v4 = (void *)v2 + v3;
            if (*(uint16_u *)(v4 + 10) != 0) {
                v5 = *(uint64_u *)v4;
                if (v5 != 0) {
                    sub_144d9c130(v5);
                }
            }
            v3 = v3 + 24;
            if (((uint64_t)v1 << 3) + ((uint64_t)v1 << 4) == v3) break;
        }
    }
    a1->f0x4_32 = 0;
    v6 = a2->f0x4_32;
    if (v6 == 0) {
        return a1;
    }
    v7 = (struct s_1458b5800_32 *)a2->f0x8_64;
    sub_141b60530(a1, v6);
    v8 = (struct s_1458b5800_33 *)a1->f0x8_64;
    v9 = ((uint64_t)v6 << 3) + ((uint64_t)v6 << 4);
    do {
        if (v8 != NULL) {
            v8->f0x0_64 = 0;
            v8->f0x8_32 = 0;
            sub_140dcd370(v8, v7);
            v8->f0x14_8 = v7->f0x14_8;
            v8->f0x10_32 = v7->f0x10_32;
        }
        v8 = (void *)v8 + 24;
        v7 = (void *)v7 + 24;
        v9 = v9 - 24;
    } while (v9 != 0);
    a1->f0x4_32 = v6;
    return a1;
}

struct s_1458b58d0_0 *sub_1458b58d0(struct s_1458b58d0_0 *a1, struct s_1458b58d0_1 *a2)
{
    uint32_t v1, v6;
    struct s_1458b58d0_32 *v2, *v8;
    uint64_t v3, v5, v9;
    void *v4;
    struct s_1458b58d0_33 *v7;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (struct s_1458b58d0_32 *)a1->f0x8_64;
        v3 = 0;
        for (;;) {
            v4 = (void *)v2 + v3;
            if (*(uint16_u *)(v4 + 10) != 0) {
                v5 = *(uint64_u *)v4;
                if (v5 != 0) {
                    sub_144d9c130(v5);
                }
            }
            v3 = v3 + 24;
            if (((uint64_t)v1 << 3) + ((uint64_t)v1 << 4) == v3) break;
        }
    }
    a1->f0x4_32 = 0;
    v6 = a2->f0x4_32;
    if (v6 == 0) {
        return a1;
    }
    v7 = (struct s_1458b58d0_33 *)a2->f0x8_64;
    sub_1425ad5e0(a1, v6);
    v8 = (struct s_1458b58d0_32 *)a1->f0x8_64;
    v9 = ((uint64_t)v6 << 3) + ((uint64_t)v6 << 4);
    do {
        if (v8 != NULL) {
            v8->f0x0_64 = 0;
            v8->f0x8_32 = 0;
            sub_141f8c9f0(v8, v7);
            v8->f0x14_8 = v7->f0x14_8;
            v8->f0x10_32 = v7->f0x10_32;
        }
        v8 = (void *)v8 + 24;
        v7 = (void *)v7 + 24;
        v9 = v9 - 24;
    } while (v9 != 0);
    a1->f0x4_32 = v6;
    return a1;
}
