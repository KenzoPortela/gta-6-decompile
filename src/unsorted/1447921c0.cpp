#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1447921c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140008c80.h"
#include "unsorted/14000ed20.h"
#include "unsorted/140014c60.h"
#include "unsorted/140019da0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140034d40.h"
#include "unsorted/14003bd80.h"
#include "unsorted/14005c700.h"
#include "unsorted/140072420.h"
#include "unsorted/140088c70.h"
#include "unsorted/14010ab40.h"
#include "unsorted/1401ef610.h"
#include "unsorted/1401ff730.h"
#include "unsorted/1404bf940.h"
#include "unsorted/1404bfe40.h"
#include "unsorted/140613db0.h"
#include "unsorted/1406578a0.h"
#include "unsorted/1414e8d20.h"
#include "unsorted/14192ce10.h"
#include "unsorted/144770b20.h"
#include "unsorted/1447822d0.h"
#include "unsorted/144782410.h"
#include "unsorted/1447898e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da60a0.h"
#include "unsorted/144db7670.h"
#include "unsorted/144dc9ca0.h"
#include "unsorted/144dc9f90.h"
#include "unsorted/144dd5810.h"
#include "unsorted/144e28db0.h"

void sub_1447921c0(struct s_1447921c0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v2, v21;
    uint64_t v3, v4, v6, v8, v10, v13, v14, v16;
    struct s_1447921c0_32 *v5, *v7;
    void *v9, *v17, *v18, *v19, *v20;
    int32_t v11, v12;
    int64_t v15;

    v1 = a1->f0x14_32;
    v2 = v1 & 0x7fff;
    if (v2 == 0) {
        return;
    }
    v3 = a3;
    if (!((a1->f0x8_64 >> (v3 & 0x3f)) & 1)) {
        return;
    }
    if (!((a1->f0x10_32 >> (a2 & 0x1f)) & 1)) {
        return;
    }
    v4 = a2 | (v3 << 32);
    v5 = (struct s_1447921c0_32 *)a1->f0x0_64;
    v6 = v2;
    v7 = v5;
    do {
        v8 = v6 >> 1;
        v9 = ((char *)((void *)v7)) + (v8 << 5);
        v10 = *(uint64_u *)(((char *)(v9)) + 24);
        v6 = v10 >= v4 ? v8 : ~v8 + v6;
        v7 = (struct s_1447921c0_32 *)(v10 < v4 ? (uint64_t)v9 + 32 : (uint64_t)v7);
    } while ((int64_t)v6 > 0);
    if ((uint64_t)v7 == (v2 << 5) + (uint64_t)v5 || v7->f0x18_64 != v4) {
        return;
    }
    v11 = v2 - 1;
    v12 = (uint32_t)(((uint64_t)v7 - (uint64_t)v5) >> 5);
    if (v11 != v12) {
        if (v11 <= v12) {
            v13 = v1;
            a1->f0x14_32 = ((uint32_t)v13 & 0xffff8000) | ((uint32_t)(v13 - 1) & 0x7fff);
            return;
        }
        v14 = ((int64_t)v12 << 5) + 56;
        v15 = v12;
        do {
            v16 = a1->f0x0_64 + v14;
            *(uint128_t *)(v16 - 56) = *(uint128_t *)(v16 - 24);
            v17 = (void *)(v16 - 40);
            v18 = *(ptr_u *)v17;
            v19 = (void *)(v16 - 8);
            v20 = *(ptr_u *)v19;
            if (v18 != v20) {
                *(uint64_u *)v19 = 0;
                *(ptr_u *)v17 = v20;
                sub_144dd5ae0(v18);
            }
            v15 = v15 + 1;
            *(uint64_u *)(v16 - 32) = *(uint64_u *)v16;
            v21 = a1->f0x14_32;
            v14 = v14 + 32;
        } while (v15 < (int64_t)((uint64_t)(v21 & 0x7fff) - 1));
        v13 = v21;
    } else {
        sub_144dd5ae0(((void *)(*(uint64_u *)(((char *)((void *)v5)) + ((int64_t)v12 << 5) + 16))));
        v13 = a1->f0x14_32;
    }
    a1->f0x14_32 = ((uint32_t)v13 & 0xffff8000) | ((uint32_t)(v13 - 1) & 0x7fff);
    return;
}

int8_t sub_144792310(struct s_144792310_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v3, v4, v6, v8;
    struct s_144792310_32 *v2, *v5;
    void *v7;
    uint32_t v9;

    v1 = (uint64_t)a1->f0x14_32 & 0x7fff;
    if (v1 == 0 || (a1->f0x8_8 & 2) == 0) {
        return 0;
    }
    if (!((a1->f0x10_32 >> (a2 & 0x1f)) & 1)) {
        return 0;
    }
    v2 = (struct s_144792310_32 *)a1->f0x0_64;
    v3 = (uint64_t)a2 | 0x100000000;
    v4 = v1;
    v5 = v2;
    do {
        v6 = v4 >> 1;
        v7 = ((char *)((void *)v5)) + (v6 << 5);
        v8 = *(uint64_u *)(((char *)(v7)) + 24);
        v4 = v8 >= v3 ? v6 : ~v6 + v4;
        v5 = (struct s_144792310_32 *)(v8 < v3 ? (uint64_t)v7 + 32 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 != (uint64_t)v2 + ((uint32_t)v1 << 5) && v5->f0x18_64 == v3) {
        v9 = v5->f0x0_32;
        *(uint32_u *)a3 = v9;
        return 1;
    }
    return 0;
}

void sub_144792390(struct s_144792390_0 *a1, void *a2)
{
    uint64_t v1, v3, v5, v7;
    struct s_144792390_32 *v2, *v4;
    void *v6;

    v1 = (uint64_t)a1->f0x14_32 & 0x7fff;
    if (v1 == 0) {
        return;
    }
    if ((a1->f0xa_8 & 2) == 0) {
        return;
    }
    if ((a1->f0x10_8 & 1) == 0) {
        return;
    }
    v2 = (struct s_144792390_32 *)a1->f0x0_64;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = ((char *)((void *)v4)) + (v5 << 5);
        v7 = *(uint64_u *)(((char *)(v6)) + 24);
        v3 = v7 > 0x118d965d1f ? v5 : ~v5 + v3;
        v4 = (struct s_144792390_32 *)(v7 < 0x118d965d20 ? (uint64_t)v6 + 32 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 5) && v4->f0x18_64 == 0x118d965d20) {
        *(uint64_u *)a2 = v4->f0x0_64;
    }
    return;
}

int8_t sub_144792410(struct s_144792410_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v2, v4, v6, v8, v9;
    struct s_144792410_32 *v3, *v5;
    void *v7;

    v1 = (uint64_t)a1->f0x14_32 & 0x7fff;
    if (v1 == 0 || (a1->f0x8_8 & 8) == 0) {
        return 0;
    }
    if (!((a1->f0x10_32 >> (a2 & 0x1f)) & 1)) {
        return 0;
    }
    v2 = (uint64_t)a2 | 0x300000000;
    v3 = (struct s_144792410_32 *)a1->f0x0_64;
    v4 = v1;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = ((char *)((void *)v5)) + (v6 << 5);
        v8 = *(uint64_u *)(((char *)(v7)) + 24);
        v4 = v8 >= v2 ? v6 : ~v6 + v4;
        v5 = (struct s_144792410_32 *)(v8 < v2 ? (uint64_t)v7 + 32 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    v9 = (uint32_t)v1 << 5;
    if ((uint64_t)v5 != (uint64_t)v3 + v9 && v5->f0x18_64 == v2) {
        *(uint8_t *)a3 = v5->f0x0_8;
        return 1;
    }
    return 0;
}

int8_t sub_1447924a0(struct s_1447924a0_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v2, v4, v6, v8, v9;
    struct s_1447924a0_32 *v3, *v5;
    void *v7;

    v1 = (uint64_t)a1->f0x14_32 & 0x7fff;
    if (v1 == 0 || (a1->f0xa_8 & 0x10) == 0) {
        return 0;
    }
    if (!((a1->f0x10_32 >> (a2 & 0x1f)) & 1)) {
        return 0;
    }
    v2 = (uint64_t)a2 | 0x1400000000;
    v3 = (struct s_1447924a0_32 *)a1->f0x0_64;
    v4 = v1;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = ((char *)((void *)v5)) + (v6 << 5);
        v8 = *(uint64_u *)(((char *)(v7)) + 24);
        v4 = v8 >= v2 ? v6 : ~v6 + v4;
        v5 = (struct s_1447924a0_32 *)(v8 < v2 ? (uint64_t)v7 + 32 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 != (uint64_t)v3 + ((uint32_t)v1 << 5) && v5->f0x18_64 == v2) {
        v9 = v5->f0x0_64;
        *(uint64_u *)a3 = v9;
        return 1;
    }
    return 0;
}

int8_t sub_144792530(struct s_144792530_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v2, v4, v6, v8, v9;
    struct s_144792530_32 *v3, *v5;
    void *v7;

    v1 = (uint64_t)a1->f0x14_32 & 0x7fff;
    if (v1 == 0 || (a1->f0xa_8 & 0x40) == 0) {
        return 0;
    }
    if (!((a1->f0x10_32 >> (a2 & 0x1f)) & 1)) {
        return 0;
    }
    v2 = (uint64_t)a2 | 0x1600000000;
    v3 = (struct s_144792530_32 *)a1->f0x0_64;
    v4 = v1;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = ((char *)((void *)v5)) + (v6 << 5);
        v8 = *(uint64_u *)(((char *)(v7)) + 24);
        v4 = v8 >= v2 ? v6 : ~v6 + v4;
        v5 = (struct s_144792530_32 *)(v8 < v2 ? (uint64_t)v7 + 32 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 != (uint64_t)v3 + ((uint32_t)v1 << 5) && v5->f0x18_64 == v2) {
        v9 = v5->f0x0_64;
        *(uint64_u *)a3 = v9;
        return 1;
    }
    return 0;
}

int8_t sub_1447925c0(struct s_1447925c0_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v2, v4, v6, v8, v9;
    struct s_1447925c0_32 *v3, *v5;
    void *v7;

    v1 = (uint64_t)a1->f0x14_32 & 0x7fff;
    if (v1 == 0 || (a1->f0x9_8 & 2) == 0) {
        return 0;
    }
    if (!((a1->f0x10_32 >> (a2 & 0x1f)) & 1)) {
        return 0;
    }
    v2 = (uint64_t)a2 | 0x900000000;
    v3 = (struct s_1447925c0_32 *)a1->f0x0_64;
    v4 = v1;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = ((char *)((void *)v5)) + (v6 << 5);
        v8 = *(uint64_u *)(((char *)(v7)) + 24);
        v4 = v8 >= v2 ? v6 : ~v6 + v4;
        v5 = (struct s_1447925c0_32 *)(v8 < v2 ? (uint64_t)v7 + 32 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    v9 = (uint32_t)v1 << 5;
    if ((uint64_t)v5 != (uint64_t)v3 + v9 && v5->f0x18_64 == v2) {
        *(uint128_t *)a3 = *(uint128_t *)v5;
        return 1;
    }
    return 0;
}

int8_t sub_144792650(struct s_144792650_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v4, v6, v8;
    struct s_144792650_32 *v3, *v5;
    void *v7;

    v1 = (uint64_t)a1->f0x14_32 & 0x7fff;
    if (v1 == 0 || (a1->f0x9_8 & 4) == 0) {
        return (uint64_t)0 != 0;
    }
    if (!((a1->f0x10_32 >> (a2 & 0x1f)) & 1)) {
        return (uint64_t)0 != 0;
    }
    v2 = (uint64_t)a2 | 0xa00000000;
    v3 = (struct s_144792650_32 *)a1->f0x0_64;
    v4 = v1;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = ((char *)((void *)v5)) + (v6 << 5);
        v8 = *(uint64_u *)(((char *)(v7)) + 24);
        v4 = v8 >= v2 ? v6 : ~v6 + v4;
        v5 = (struct s_144792650_32 *)(v8 < v2 ? (uint64_t)v7 + 32 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 != (uint64_t)v3 + ((uint32_t)v1 << 5) && v5->f0x18_64 == v2) {
        return v5 != NULL;
    }
    return (uint64_t)0 != 0;
}

int8_t sub_1447926d0(struct s_1447926d0_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v2, v4, v6, v8, v9;
    struct s_1447926d0_32 *v3, *v5;
    void *v7;

    v1 = (uint64_t)a1->f0x14_32 & 0x7fff;
    if (v1 == 0 || (a1->f0x9_8 & 8) == 0) {
        return 0;
    }
    if (!((a1->f0x10_32 >> (a2 & 0x1f)) & 1)) {
        return 0;
    }
    v2 = (uint64_t)a2 | 0xb00000000;
    v3 = (struct s_1447926d0_32 *)a1->f0x0_64;
    v4 = v1;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = ((char *)((void *)v5)) + (v6 << 5);
        v8 = *(uint64_u *)(((char *)(v7)) + 24);
        v4 = v8 >= v2 ? v6 : ~v6 + v4;
        v5 = (struct s_1447926d0_32 *)(v8 < v2 ? (uint64_t)v7 + 32 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    v9 = (uint32_t)v1 << 5;
    if ((uint64_t)v5 != (uint64_t)v3 + v9 && v5->f0x18_64 == v2) {
        *(uint128_t *)a3 = *(uint128_t *)v5;
        return 1;
    }
    return 0;
}

int8_t sub_144792760(struct s_144792760_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v2, v4, v6, v8, v9;
    struct s_144792760_32 *v3, *v5;
    void *v7;

    v1 = (uint64_t)a1->f0x14_32 & 0x7fff;
    if (v1 == 0 || (a1->f0x9_8 & 0x10) == 0) {
        return 0;
    }
    if (!((a1->f0x10_32 >> (a2 & 0x1f)) & 1)) {
        return 0;
    }
    v2 = (uint64_t)a2 | 0xc00000000;
    v3 = (struct s_144792760_32 *)a1->f0x0_64;
    v4 = v1;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = ((char *)((void *)v5)) + (v6 << 5);
        v8 = *(uint64_u *)(((char *)(v7)) + 24);
        v4 = v8 >= v2 ? v6 : ~v6 + v4;
        v5 = (struct s_144792760_32 *)(v8 < v2 ? (uint64_t)v7 + 32 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    v9 = (uint32_t)v1 << 5;
    if ((uint64_t)v5 != (uint64_t)v3 + v9 && v5->f0x18_64 == v2) {
        *(uint128_t *)a3 = *(uint128_t *)v5;
        return 1;
    }
    return 0;
}

int8_t sub_1447927f0(struct s_1447927f0_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v2, v4, v6, v8;
    struct s_1447927f0_32 *v3, *v5;
    void *v7;
    uint32_t v9;

    v1 = (uint64_t)a1->f0x14_32 & 0x7fff;
    if (v1 == 0 || (a1->f0x9_8 & 0x40) == 0) {
        return 0;
    }
    if (!((a1->f0x10_32 >> (a2 & 0x1f)) & 1)) {
        return 0;
    }
    v2 = (uint64_t)a2 | 0xe00000000;
    v3 = (struct s_1447927f0_32 *)a1->f0x0_64;
    v4 = v1;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = ((char *)((void *)v5)) + (v6 << 5);
        v8 = *(uint64_u *)(((char *)(v7)) + 24);
        v4 = v8 >= v2 ? v6 : ~v6 + v4;
        v5 = (struct s_1447927f0_32 *)(v8 < v2 ? (uint64_t)v7 + 32 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 != (uint64_t)v3 + ((uint32_t)v1 << 5) && v5->f0x18_64 == v2) {
        v9 = v5->f0x0_32;
        *(uint32_u *)a3 = v9;
        return 1;
    }
    return 0;
}

int8_t sub_144792880(struct s_144792880_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v2, v4, v6, v8, v9;
    struct s_144792880_32 *v3, *v5;
    void *v7;

    v1 = (uint64_t)a1->f0x14_32 & 0x7fff;
    if (v1 == 0 || (int8_t)a1->f0x9_8 > -1) {
        return 0;
    }
    if (!((a1->f0x10_32 >> (a2 & 0x1f)) & 1)) {
        return 0;
    }
    v2 = (uint64_t)a2 | 0xf00000000;
    v3 = (struct s_144792880_32 *)a1->f0x0_64;
    v4 = v1;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = ((char *)((void *)v5)) + (v6 << 5);
        v8 = *(uint64_u *)(((char *)(v7)) + 24);
        v4 = v8 >= v2 ? v6 : ~v6 + v4;
        v5 = (struct s_144792880_32 *)(v8 < v2 ? (uint64_t)v7 + 32 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 != (uint64_t)v3 + ((uint32_t)v1 << 5) && v5->f0x18_64 == v2) {
        v9 = v5->f0x0_64;
        *(uint64_u *)a3 = v9;
        return 1;
    }
    return 0;
}

int8_t sub_144792910(struct s_144792910_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v3, v4, v6, v8;
    struct s_144792910_32 *v2, *v5;
    void *v7;
    uint32_t v9;

    v1 = (uint64_t)a1->f0x14_32 & 0x7fff;
    if (v1 == 0) {
        return 0;
    }
    if ((a1->f0xa_8 & 1) == 0) {
        return 0;
    }
    if (!((a1->f0x10_32 >> (a2 & 0x1f)) & 1)) {
        return 0;
    }
    v2 = (struct s_144792910_32 *)a1->f0x0_64;
    v3 = (uint64_t)a2 | 0x1000000000;
    v4 = v1;
    v5 = v2;
    do {
        v6 = v4 >> 1;
        v7 = ((char *)((void *)v5)) + (v6 << 5);
        v8 = *(uint64_u *)(((char *)(v7)) + 24);
        v4 = v8 >= v3 ? v6 : ~v6 + v4;
        v5 = (struct s_144792910_32 *)(v8 < v3 ? (uint64_t)v7 + 32 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 != (uint64_t)v2 + ((uint32_t)v1 << 5) && v5->f0x18_64 == v3) {
        v9 = v5->f0x0_32;
        *(uint32_u *)a3 = v9;
        return 1;
    }
    return 0;
}

void sub_144792990(struct s_144792990_0 *a1, struct s_144792990_1 *a2)
{
    uint64_t v1, v3, v5, v7, v11;
    struct s_144792990_32 *v2, *v4;
    void *v6, *v10;
    struct s_144792990_33 *v8;
    uint16_t v9;

    v1 = (uint64_t)a1->f0x14_32 & 0x7fff;
    if (v1 == 0) {
        *(uint128_u *)a2 = 0;
        return;
    }
    if ((a1->f0xb_8 & 4) == 0) {
        *(uint128_u *)a2 = 0;
        return;
    }
    if ((int8_t)a1->f0x10_8 >= 0) {
        *(uint128_u *)a2 = 0;
        return;
    }
    v2 = (struct s_144792990_32 *)a1->f0x0_64;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = ((char *)((void *)v4)) + (v5 << 5);
        v7 = *(uint64_u *)(((char *)(v6)) + 24);
        v3 = v7 > 0x1abb289be6 ? v5 : ~v5 + v3;
        v4 = (struct s_144792990_32 *)(v7 < 0x1abb289be7 ? (uint64_t)v6 + 32 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 == (uint64_t)v2 + ((uint32_t)v1 << 5) || v4->f0x18_64 != 0x1abb289be7) {
        *(uint128_u *)a2 = 0;
        return;
    }
    v8 = (struct s_144792990_33 *)v4->f0x10_64;
    a2->f0x0_64 = (uint64_t)v8;
    v9 = v8->f0x10_16;
    v10 = (void *)(v8->f0x0_64 + 24);
    v11 = 0;
    while (*(uint64_u *)v10 == 0) {
        v11 = v11 + 1;
        if (v9 + (uint64_t)(v9 == 0) == v11) {
            a2->f0x8_32 = v9 > 1 ? (uint32_t)v9 : 1;
            *(uint128_u *)a2 = 0;
            return;
        }
        v10 = ((char *)(v10)) + 32;
    }
    a2->f0x8_32 = v11;
    if ((uint32_t)v11 < v9) {
        return;
    }
    *(uint128_u *)a2 = 0;
    return;
}

void sub_144792a70(struct s_140613dd0_0 *a1, uint32_t a2, void *a3, struct s_140613dd0_3 *a4)
{
    uint64_t local_8;

    local_8 = *(uint64_u *)a3;
    sub_140613dd0(a1, a2, ((struct s_140005030_32 *)(&local_8)), a4);
    return;
}

int8_t sub_144792a90(struct s_144792a90_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    struct s_144792a90_32 *v1;
    uint32_t v2;
    uint128_t local_28;

    if (a3 != 0) {
        if (a4 != 0 && (int16_t)a1->f0x2a_16 <= -1) {
            local_28 = insert128((uint128_t)a3, a4, 32, 32);
            v1 = (struct s_144792a90_32 *)sub_14000ed20(((struct s_14000ed50_0 *)(a1)), (uint32_t)a2, 1, ((struct s_140005030_32 *)(&local_28)));
            if (v1 != NULL) {
                v2 = v1->f0x10_32;
                *(uint32_u *)a5 = v2;
                return 1;
            }
            a2 = (uint32_t)a2;
        }
    }
    v1 = (struct s_144792a90_32 *)sub_144e28fc0(((struct s_14003bdc0_0 *)(a1)), a2, 1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x10_32;
    *(uint32_u *)a5 = v2;
    return 1;
}

int8_t sub_144792b00(struct s_144792b00_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    struct s_144792b00_32 *v1;
    uint32_t v2;
    uint128_t local_28;

    if (a3 != 0) {
        if (a4 != 0 && (int16_t)a1->f0x2a_16 <= -1) {
            local_28 = insert128((uint128_t)a3, a4, 32, 32);
            v1 = (struct s_144792b00_32 *)sub_14000ed20(((struct s_14000ed50_0 *)(a1)), (uint32_t)a2, 13, ((struct s_140005030_32 *)(&local_28)));
            if (v1 != NULL) {
                v2 = v1->f0xc_16;
                *(uint8_t *)a5 = (uint8_t)(v2 >> 13) & 1;
                return 1;
            }
            a2 = (uint32_t)a2;
        }
    }
    v1 = (struct s_144792b00_32 *)sub_144e28fc0(((struct s_14003bdc0_0 *)(a1)), a2, 2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0xc_16;
    *(uint8_t *)a5 = (uint8_t)(v2 >> 13) & 1;
    return 1;
}

int8_t sub_144792b70(struct s_144e28fc0_0 *a1, uint32_t a2, void *a3)
{
    struct s_144792b70_32 *v1;

    v1 = (struct s_144792b70_32 *)sub_144e28fc0(a1, a2, 3);
    if (v1 != NULL) {
        *(uint8_t *)a3 = (uint8_t)((uint32_t)v1->f0xc_16 >> 13) & 1;
    }
    return v1 != NULL;
}

int8_t sub_144792ba0(struct s_144792ba0_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    struct s_144792ba0_32 *v1;
    uint32_t v2;
    uint128_t local_28;

    if (a3 != 0) {
        if (a4 != 0 && (int16_t)a1->f0x2a_16 <= -1) {
            local_28 = insert128((uint128_t)a3, a4, 32, 32);
            v1 = (struct s_144792ba0_32 *)sub_14000ed20(((struct s_14000ed50_0 *)(a1)), (uint32_t)a2, 3, ((struct s_140005030_32 *)(&local_28)));
            if (v1 != NULL) {
                v2 = v1->f0xc_16;
                *(uint8_t *)a5 = (uint8_t)(v2 >> 13) & 1;
                return 1;
            }
            a2 = (uint32_t)a2;
        }
    }
    v1 = (struct s_144792ba0_32 *)sub_144e28fc0(((struct s_14003bdc0_0 *)(a1)), a2, 2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0xc_16;
    *(uint8_t *)a5 = (uint8_t)(v2 >> 13) & 1;
    return 1;
}

int8_t sub_144792c10(struct s_144792c10_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    struct s_144792c10_32 *v1;
    uint64_t v2;
    uint128_t local_28;

    if (a3 != 0) {
        if (a4 != 0 && (int16_t)a1->f0x2a_16 <= -1) {
            local_28 = insert128((uint128_t)a3, a4, 32, 32);
            v1 = (struct s_144792c10_32 *)sub_14000ed20(((struct s_14000ed50_0 *)(a1)), (uint32_t)a2, 20, ((struct s_140005030_32 *)(&local_28)));
            if (v1 != NULL) {
                v2 = v1->f0x10_64;
                *(uint64_u *)a5 = v2;
                return 1;
            }
            a2 = (uint32_t)a2;
        }
    }
    v1 = (struct s_144792c10_32 *)sub_144e28fc0(((struct s_14003bdc0_0 *)(a1)), a2, 20);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x10_64;
    *(uint64_u *)a5 = v2;
    return 1;
}

int8_t sub_144792c80(struct s_144792c80_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    struct s_144792c80_32 *v1;
    uint32_t v2;
    uint128_t local_28;

    if (a3 != 0) {
        if (a4 != 0 && (int16_t)a1->f0x2a_16 <= -1) {
            local_28 = insert128((uint128_t)a3, a4, 32, 32);
            v1 = (struct s_144792c80_32 *)sub_14000ed20(((struct s_14000ed50_0 *)(a1)), (uint32_t)a2, 5, ((struct s_140005030_32 *)(&local_28)));
            if (v1 != NULL) {
                v2 = v1->f0x10_32;
                *(uint32_u *)a5 = v2;
                return 1;
            }
            a2 = (uint32_t)a2;
        }
    }
    v1 = (struct s_144792c80_32 *)sub_144e28fc0(((struct s_14003bdc0_0 *)(a1)), a2, 5);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x10_32;
    *(uint32_u *)a5 = v2;
    return 1;
}

int8_t sub_144792cf0(struct s_144792cf0_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    struct s_144792cf0_32 *v1;
    uint64_t v2;
    uint128_t local_28;

    if (a3 != 0) {
        if (a4 != 0 && (int16_t)a1->f0x2a_16 <= -1) {
            local_28 = insert128((uint128_t)a3, a4, 32, 32);
            v1 = (struct s_144792cf0_32 *)sub_14000ed20(((struct s_14000ed50_0 *)(a1)), (uint32_t)a2, 26, ((struct s_140005030_32 *)(&local_28)));
            if (v1 != NULL) {
                v2 = v1->f0x28_64;
                *(uint64_u *)a5 = v2;
                return 1;
            }
            a2 = (uint32_t)a2;
        }
    }
    v1 = (struct s_144792cf0_32 *)sub_144e28fc0(((struct s_14003bdc0_0 *)(a1)), a2, 26);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x28_64;
    *(uint64_u *)a5 = v2;
    return 1;
}

int8_t sub_144792d60(struct s_144e28fc0_0 *a1, uint32_t a2)
{
    bool v1;

    v1 = sub_144e28fc0(a1, a2, 10) != 0;
    return v1;
}

int8_t sub_144792d80(struct s_144792d80_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1;
    uint128_t local_28;

    if (a3 != 0) {
        if (a4 != 0 && (int16_t)a1->f0x2a_16 <= -1) {
            local_28 = insert128((uint128_t)a3, a4, 32, 32);
            v1 = ((uint64_t)(sub_14000ed20(((struct s_14000ed50_0 *)(a1)), (uint32_t)a2, 12, ((struct s_140005030_32 *)(&local_28)))));
            if (v1 != 0) {
                *(uint128_t *)a5 = *(uint128_u *)(v1 + 16);
                return 1;
            }
            a2 = (uint32_t)a2;
        }
    }
    v1 = ((uint64_t)(sub_144e28fc0(((struct s_14003bdc0_0 *)(a1)), a2, 12)));
    if (v1 == 0) {
        return 0;
    }
    *(uint128_t *)a5 = *(uint128_u *)(v1 + 16);
    return 1;
}

void class_146675ad0::vf2(struct s_140088c80_1 *a2, struct s_140088c80_2 *a3, void *a4)
{
    sub_144793090(this, a2, a3, a4);
    return;
}

void class_146675ad0::vf3(struct s_140088c80_1 *a2, struct s_144789bb0_1 *a3, void *a4)
{
    sub_144792e30(this, a2, a3, a4);
    return;
}

uint64_t sub_144792e30(struct class_146675ad0 *a1, struct s_144792e30_1 *a2, struct s_144792e30_2 *a3, void *a4)
{
    uint64_t r15;
    uint64_t rax;
    struct s_144792e30_32 *v1;
    uint64_t v2, v4, v8, v9, v11, v14, v15, v16;
    uint32_t v3, v5, v6, v7, v13, v17;
    struct s_144792e30_33 *v10;
    void *v12;
    float v18, v19;
    uint32_t local_7c;
    uint64_t local_78;
    uint8_t local_6c[4];
    uint8_t local_68[4];
    uint8_t local_64[4];
    uint8_t local_60[34];

    v1 = (struct s_144792e30_32 *)((rax & 0xffffffffffffff00) | 1);
    a2->f0x0_8 = 1;
    a2->f0x4_32 = 0x3f800000;
    *(uint8_t *)a4 = 1;
    if (a3->f0xf_8 != 26) {
        return (uint64_t)v1;
    }
    if (a3->f0x8_32 != 0x687ad00d) {
        return (uint64_t)v1;
    }
    sub_144789c30(a3, &local_78, local_64, local_68, ((uint64_t)(&local_7c)), ((uint64_t)(local_6c)));
    v2 = a1->f0x38_64;
    if (v2 != 0) {
        sub_144da60a0(((struct s_144cd75c0_0 *)(local_60)), ((void *)(v2 + 24)), 26, 0x687ad00d);
        v3 = local_7c;
        v4 = local_78;
        while (*(uint8_t *)&local_60[33] == 0) {
            v1 = ((struct s_140088c80_32 *)(*(ptr_u *)&local_60[8]));
            if (v1->f0xf_8 == 26) {
                r15 = v1->f0x10_32;
            }
            if ((uint32_t)r15 == v3 && v1->f0x28_64 == v4) {
                return (uint64_t)v1;
            }
            sub_144db7670(((struct s_144cd75c0_0 *)(local_60)));
        }
    }
    sub_140008c80(((struct s_1400525e0_35 *)(local_78)), ((struct s_140008c80_1 *)(local_60)));
    v1 = (struct s_144792e30_32 *)a1->f0x30_64;
    v5 = a1->f0x28_32 << 4;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)((void *)v1)) + (uint64_t)(v6 >> 4) * 144 + (v6 & 0xf)))) break;
            v7 = v6 + 1;
            if (v5 == v7) {
                v6 = v5;
                break;
            }
            v6 = v7;
        }
    }
    v8 = (uint64_t)v5 * 9;
    v9 = (uint64_t)(v6 >> 4) * 144 + ((uint64_t)(v6 & 0xf) << 3);
    if (v9 == v8) {
        return (uint64_t)v1;
    }
    v10 = ((struct s_140072420_39 *)(*(ptr_u *)&local_60[8]));
    v11 = v9 + 16;
    for (;;) {
        v12 = ((char *)((void *)v1)) + v11;
        v13 = *(uint32_u *)v12;
        if (v10 != NULL) {
            v14 = v10->f0x8_64;
            v15 = (uint64_t)v10->f0x4_32 & 0x7fffffff;
            if (v15 != 0) {
                v16 = 0;
                do {
                    if (*(uint32_u *)((v14 != 1 ? v14 + (uint64_t)&v10->f0x8_64 : 0) + v16) == v13) goto break_144793033;
                    v16 = v16 + 4;
                } while (v15 << 2 != v16);
            }
        }
        if (v13 == 0x2c7fd7de) break;
        if (v6 == v5) {
            v17 = v5;
            goto continue_b32;
        }
        v17 = v6 + 1;
        for (;;) {
            if (v17 >= v5) {
                if (v17 == v5) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)((void *)v1)) + (uint64_t)(v17 >> 4) * 144 + (v17 & 0xf)))) goto continue_b32;
            v17 = v17 + 1;
        }
        v17 = v5;
    continue_b32:
        v11 = (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 16;
        if (v11 == v8 + 16) {
            return (uint64_t)v1;
        }
        v6 = v17;
    }
break_144793033:
    v18 = *(float_u *)(((char *)(v12)) + 4);
    v19 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v18 < 0.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v18)), 0, 32)));
    a2->f0x4_f32 = v19;
    a2->f0x0_8 = v19 > 1.1920929e-7f;
    return (uint64_t)v12;
}

uint64_t sub_144793090(struct class_146675ad0 *a1, struct s_144793090_1 *a2, struct s_144793090_2 *a3, void *a4)
{
    uint64_t r15;
    uint64_t rax;
    struct s_144793090_32 *v1;
    uint64_t v2, v4, v8, v9, v11, v14, v15, v16;
    uint32_t v3, v5, v6, v7, v13, v17;
    struct s_144793090_33 *v10;
    void *v12;
    float v18, v19;
    uint32_t local_7c;
    uint64_t local_78;
    uint8_t local_6c[4];
    uint8_t local_68[4];
    uint8_t local_64[4];
    uint8_t local_60[34];

    v1 = (struct s_144793090_32 *)((rax & 0xffffffffffffff00) | 1);
    a2->f0x0_8 = 1;
    a2->f0x4_32 = 0x3f800000;
    *(uint8_t *)a4 = 1;
    if (a3->f0x1c_8 != 26) {
        return (uint64_t)v1;
    }
    if (a3->f0x18_32 != 0x687ad00d) {
        return (uint64_t)v1;
    }
    sub_144789e00(*(uint64_u *)a3->f0x8_64, a3->f0x10_32, &local_78, local_64, ((uint64_t)(local_68)), ((uint64_t)(&local_7c)), ((uint64_t)(local_6c)));
    v2 = a1->f0x38_64;
    if (v2 != 0) {
        sub_144da60a0(((struct s_144cd75c0_0 *)(local_60)), ((void *)(v2 + 24)), 26, 0x687ad00d);
        v3 = local_7c;
        v4 = local_78;
        while (*(uint8_t *)&local_60[33] == 0) {
            v1 = ((struct s_140088c80_32 *)(*(ptr_u *)&local_60[8]));
            if (v1->f0xf_8 == 26) {
                r15 = v1->f0x10_32;
            }
            if ((uint32_t)r15 == v3 && v1->f0x28_64 == v4) {
                return (uint64_t)v1;
            }
            sub_144db7670(((struct s_144cd75c0_0 *)(local_60)));
        }
    }
    sub_140008c80(((struct s_1400525e0_35 *)(local_78)), ((struct s_140008c80_1 *)(local_60)));
    v1 = (struct s_144793090_32 *)a1->f0x30_64;
    v5 = a1->f0x28_32 << 4;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)((void *)v1)) + (uint64_t)(v6 >> 4) * 144 + (v6 & 0xf)))) break;
            v7 = v6 + 1;
            if (v5 == v7) {
                v6 = v5;
                break;
            }
            v6 = v7;
        }
    }
    v8 = (uint64_t)v5 * 9;
    v9 = (uint64_t)(v6 >> 4) * 144 + ((uint64_t)(v6 & 0xf) << 3);
    if (v9 == v8) {
        return (uint64_t)v1;
    }
    v10 = ((struct s_140072420_39 *)(*(ptr_u *)&local_60[8]));
    v11 = v9 + 16;
    for (;;) {
        v12 = ((char *)((void *)v1)) + v11;
        v13 = *(uint32_u *)v12;
        if (v10 != NULL) {
            v14 = v10->f0x8_64;
            v15 = (uint64_t)v10->f0x4_32 & 0x7fffffff;
            if (v15 != 0) {
                v16 = 0;
                do {
                    if (*(uint32_u *)((v14 != 1 ? v14 + (uint64_t)&v10->f0x8_64 : 0) + v16) == v13) goto break_14479329d;
                    v16 = v16 + 4;
                } while (v15 << 2 != v16);
            }
        }
        if (v13 == 0x2c7fd7de) break;
        if (v6 == v5) {
            v17 = v5;
            goto continue_b32;
        }
        v17 = v6 + 1;
        for (;;) {
            if (v17 >= v5) {
                if (v17 == v5) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)((void *)v1)) + (uint64_t)(v17 >> 4) * 144 + (v17 & 0xf)))) goto continue_b32;
            v17 = v17 + 1;
        }
        v17 = v5;
    continue_b32:
        v11 = (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 16;
        if (v11 == v8 + 16) {
            return (uint64_t)v1;
        }
        v6 = v17;
    }
break_14479329d:
    v18 = *(float_u *)(((char *)(v12)) + 4);
    v19 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v18 < 0.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v18)), 0, 32)));
    a2->f0x4_f32 = v19;
    a2->f0x0_8 = v19 > 1.1920929e-7f;
    return (uint64_t)v12;
}

void sub_1447932f0(struct s_1447932f0_0 *a1, uint32_t a2, float a3)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v17, v18;
    void *v2, *v6, *v14, *v21;
    uint128_t v3, v7;
    uint64_t v12, v13, v16, v19, v20, v22;
    float v15;
    uint32_t local_44;
    uint8_t local_40[17];

    local_44 = a2;
    v1 = a1->f0x28_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x30_64;
        v3 = (uint8_t)a2 & 0x7f;
        v4 = a2 >> 7;
        for (;;) {
            v5 = v4 & (v1 - 1);
            v6 = ((char *)(v2)) + (uint64_t)v5 * 144;
            v7 = *(uint128_t *)v6;
            v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v8 != 0) {
                v9 = (uint16_t)v8;
                do {
                    v10 = ctz32(v9);
                    if (*(uint32_u *)(((char *)(v6)) + ((uint64_t)v10 << 3) + 16) != a2) goto continue_144793367;
                    if ((v10 | (v5 << 4)) == -1) goto break_b11;
                    sub_144793480(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 40)), ((struct s_1400155c0_1 *)(local_40)), &local_44);
                    v11 = *(uint32_u *)&local_40[12];
                    v12 = v11 & 0xf;
                    v13 = v11 >> 4;
                    if (*(uint8_t *)&local_40[16] == 0) {
                        v14 = *(ptr_u *)local_40;
                        v15 = *(float_u *)(((char *)(v14)) + v13 * 144 + (v12 << 3) + 20);
                    } else {
                        v14 = *(ptr_u *)local_40;
                        v16 = v13 * 144 + (uint64_t)v14 + (v12 << 3);
                        *(uint32_u *)(v16 + 16) = a2;
                        *(uint32_u *)(v16 + 20) = 0;
                        v15 = 0.0f;
                    }
                    *(float_u *)(((char *)(v14)) + v13 * 144 + (v12 << 3) + 20) = v15 + a3;
                    return;
                continue_144793367:
                    v17 = (v9 - 1) & v9;
                    v9 = v17;
                } while (v9 != 0);
            }
            if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
            v4 = v5 + 1;
        }
    }
break_b11:
    sub_144793480(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 40)), ((struct s_1400155c0_1 *)(local_40)), &local_44);
    v18 = *(uint32_u *)&local_40[12];
    v19 = v18 & 0xf;
    v20 = v18 >> 4;
    if (*(uint8_t *)&local_40[16] == 0) {
        v21 = *(ptr_u *)local_40;
    } else {
        v21 = *(ptr_u *)local_40;
        v22 = v20 * 144 + (uint64_t)v21 + (v19 << 3);
        *(uint32_u *)(v22 + 16) = a2;
        *(uint32_u *)(v22 + 20) = 0;
    }
    *(float_u *)(((char *)(v21)) + v20 * 144 + (v19 << 3) + 20) = a3;
    return;
}

void sub_144793480(struct s_144793480_0 *a1, struct s_144793480_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v25, v26, v27, v28, v42, v44, v48;
    void *v2, *v9, *v24, *v38, *v40, *v43, *v46;
    uint8_t v7;
    uint128_t v10, v47;
    uint64_t v29, v30, v31, v32, v33, v34, v35, v36, v37, v39, v41, v45, v49;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = *(uint32_u *)a3;
            v6 = v1 - 1;
            v7 = (uint8_t)v5 & 0x7f;
            v8 = (v5 >> 7) & v6;
            for (;;) {
                v9 = ((char *)(v2)) + (uint64_t)v8 * 144;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(((char *)(v9)) + ((uint64_t)v13 << 3) + 16) != v5) goto continue_14479351a;
                        v14 = v1 << 4;
                        v15 = v13 | (v8 << 4);
                        if (v15 == v14) {
                            v16 = v14;
                        } else {
                            v17 = v15;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v17 >> 4) * 144 + (v17 & 0xf)))) {
                                    v16 = v17;
                                    goto L_b30;
                                }
                                v18 = v17 + 1;
                                v17 = v18;
                            } while (v14 != v17);
                            v16 = v14;
                        }
                    L_b30:
                        a2->f0x8_32 = v14;
                        a2->f0xc_32 = v16;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_14479351a:
                        v19 = (v12 - 1) & v12;
                        v12 = v19;
                    } while (v12 != 0);
                }
                v20 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v20 != 0) break;
                v8 = (v8 + 1) & v6;
            }
            v21 = a1->f0x4_32;
            if (v21 != v1 * 1392 / 100) {
                v22 = ctz32(v20);
                *(uint8_t *)(((char *)(v9)) + v22) = v7;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v23 = (v8 << 4) | v22;
                v24 = (void *)a1->f0x8_64;
                v25 = a1->f0x0_32 << 4;
                if (v23 == v25) {
                    v26 = v23;
                } else {
                    v26 = v23;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v24)) + (uint64_t)(v26 >> 4) * 144 + (v26 & 0xf)))) break;
                        v27 = v26 + 1;
                        if (v25 == v27) {
                            v26 = v25;
                            break;
                        }
                        v26 = v27;
                    }
                }
                a2->f0x0_64 = (uint64_t)v24;
                a2->f0x8_32 = v25;
                a2->f0xc_32 = v26;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v21;
            v4 = v1;
        }
        v28 = v3 << 1;
        v29 = mulhi_u64((uint64_t)(v28 < 17 ? 16 : v28) * 100 + 86, 0x2f149902f149903) - 1;
        v30 = (v29 >> 1) | v29;
        v31 = (v30 >> 2) | v30;
        v32 = (v31 >> 4) | v31;
        v33 = (v32 >> 8) | v32;
        v34 = ((v33 >> 16) | v33) + 1;
        v35 = (v34 & 0xfffffffffffffff0) * 9;
        v36 = sub_144d9c140(16, v35);
        a1->f0x8_64 = v36;
        a1->f0x0_32 = (uint32_t)(v34 >> 4);
        v37 = 0;
        do {
            *(uint64_u *)(v36 + v37) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v36 + v37))) + 8) = 0x8080808080808080;
            v37 = v37 + 144;
        } while (v35 != v37);
        if (v4 != 0) {
            v38 = v2;
            do {
                v39 = 0;
                do {
                    v40 = ((char *)(v38)) + v39;
                    if (sub_overflow_s8(0, *(uint8_t *)v40)) goto continue_b20;
                    v41 = (uint64_t)v38 + (v39 << 3) + 16;
                    v42 = *(uint32_u *)v41;
                    v43 = (void *)a1->f0x8_64;
                    v44 = a1->f0x0_32 - 1;
                    v45 = (v42 >> 7) & v44;
                    for (;;) {
                        v46 = ((char *)(v43)) + v45 * 144;
                        v47 = *(uint128_t *)v46;
                        v48 = movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0));
                        if (v48 != 0) break;
                        v45 = ((uint32_t)v45 + 1) & v44;
                    }
                    v49 = ctz32(v48);
                    *(uint8_t *)(((char *)(v46)) + v49) = (uint8_t)v42 & 0x7f;
                    *(uint64_u *)(((char *)(v46)) + (v49 << 3) + 16) = *(uint64_u *)v41;
                    *(uint8_t *)v40 = 128;
                continue_b20:
                    v39 = v39 + 1;
                } while (v39 != 16);
                v38 = ((char *)(v38)) + 144;
            } while ((uint64_t)v38 != (uint64_t)v4 * 144 + (uint64_t)v2);
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    return;
}

int8_t sub_144793750(struct s_144793750_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v12, v13, v14, v20, v21, v24, v29, v30, v32, v34;
    void *v2, *v6, *v18, *v27;
    uint128_t v3, v7, v19, v28;
    uint64_t v15, v16, v17, v22, v23, v25, v26, v31, v33;

    v1 = a1->f0x28_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a1->f0x30_64;
    v3 = (uint8_t)a2 & 0x7f;
    v4 = a2 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = ((char *)(v2)) + (uint64_t)v5 * 144;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v6)) + ((uint64_t)v10 << 3) + 16) != a2) goto continue_1447937b6;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    return 0;
                }
                v12 = v11 >> 4;
                v13 = v12;
                v14 = v10 & 0xf;
                v15 = v1;
                for (;;) {
                    v16 = v12;
                    v17 = v16 * 144;
                    v18 = ((char *)(v2)) + v17;
                    v19 = *(uint128_t *)v18;
                    v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
                    v21 = v20 == 0 ? 16 : ctz32(v20);
                    if (v12 != v13) {
                        if (v21 == 0) break;
                        v22 = 0;
                        for (;;) {
                            v23 = (uint64_t)v18 + (v22 << 3) + 16;
                            v24 = (*(uint32_u *)v23 >> 7) & (uint32_t)(v15 + 0x1ffffff);
                            if ((v13 < v24 ? (uint32_t)v15 : 0) + (v13 - v24) <= (v12 < v24 ? (uint32_t)v15 : 0) + (v12 - v24)) break;
                            v22 = v22 + 1;
                            if (v21 == v22) {
                                v25 = v21;
                                goto L_b23;
                            }
                        }
                        v26 = v14;
                        v27 = ((char *)(v2)) + (uint64_t)v13 * 144;
                        *(uint8_t *)(((char *)(v27)) + v26) = *(uint8_t *)(((char *)(v18)) + v22);
                        *(uint64_u *)(((char *)(v27)) + (v26 << 3) + 16) = *(uint64_u *)v23;
                        v2 = (void *)a1->f0x30_64;
                        v18 = ((char *)(v2)) + v17;
                        v28 = *(uint128_t *)v18;
                        v29 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
                        v25 = v29 == 0 ? 16 : ctz32(v29);
                    } else {
                        v25 = v21;
                        v22 = v14;
                    }
                    v30 = v25 - 1;
                    if (v30 != (uint32_t)v22) {
                        v31 = (uint32_t)v22;
                        *(uint8_t *)(((char *)(v18)) + v31) = *(uint8_t *)(((char *)(v18)) + v30);
                        *(uint64_u *)(((char *)(v18)) + (v31 << 3) + 16) = *(uint64_u *)(((char *)(v18)) + ((uint64_t)v30 << 3) + 16);
                        v2 = (void *)a1->f0x30_64;
                        v13 = v16;
                        v14 = v30;
                    } else {
                        v13 = v16;
                        v14 = v22;
                    }
                L_b23:
                    if ((uint32_t)v25 != 16) break;
                    v32 = a1->f0x28_32;
                    v12 = (v12 + 1) & (v32 - 1);
                    v15 = v32;
                }
                v33 = (uint64_t)v13 * 144 + (uint64_t)v2;
                *(uint8_t *)(v14 + v33) = 128;
                a1->f0x2c_32 = a1->f0x2c_32 - 1;
                return 1;
            continue_1447937b6:
                v34 = (v9 - 1) & v9;
                v9 = v34;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    return 0;
}

int8_t sub_144793940(struct s_144793950_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    return sub_144793950(a1, a2, a3, a4);
}

int8_t sub_144793950(struct s_144793950_0 *a1, uint32_t a2, uint64_t a3, void *a4)
{
    uint8_t v1;
    uint64_t v2;
    uint32_t v3;
    void *v4;
    uint8_t local_48[32];

    v1 = a1->f0x18_8;
    if ((v1 & 4) != 0) {
        sub_144dc9d50(((struct s_140034d40_0 *)(a1->f0x10_64)), ((struct s_144dc9d50_1 *)(local_48)), a2, 14);
        v2 = (uint64_t)local_48;
        v3 = a3;
    } else {
        if ((v1 & 8) == 0) {
            return sub_1447939e0(a1, a2, a3, a4);
        }
        sub_144770b20(((struct s_144dc9dc0_0 *)(a1->f0x10_64)), ((struct s_144dc9d50_1 *)(local_48)), a2, 14);
        v2 = (uint64_t)local_48;
        v3 = a3;
    }
    v4 = *(ptr_u *)v2;
    if (v4 == NULL) {
        a3 = v3;
        return sub_1447939e0(a1, a2, a3, a4);
    }
    sub_140019da0(*(uint32_u *)v4, a4);
    return 1;
}

int8_t sub_1447939e0(struct s_1447939e0_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    struct s_1447939e0_32 *v1;
    uint32_t v2, v3, v7;
    bool v4;
    uint8_t v5;
    struct s_1447939e0_33 *v6;
    uint128_t local_38;

    if ((a1->f0x18_8 & 2) == 0) {
        return 0;
    }
    v1 = (struct s_1447939e0_32 *)sub_144dc9f90(((struct s_140473000_2 *)(a1->f0x0_64)));
    v2 = a1->f0x1c_32;
    v3 = a1->f0x20_32;
    v4 = (int16_t)v1->f0x2a_16 < 0;
    if (a3 != 2) {
        v5 = (v2 != 0) & (v3 != 0) & v4;
        if (a3 == 1) {
            if (v5 == 0) {
                return 0;
            }
        } else if (a3 == 0 && v5 == 0) goto L_b9;
        local_38 = insert128((uint128_t)v2, v3, 32, 32);
        v6 = (struct s_1447939e0_33 *)sub_14000ed20(((struct s_14000ed50_0 *)(v1)), a2, 14, ((struct s_140005030_32 *)(&local_38)));
        if (v6 != NULL) {
            v7 = v6->f0x10_32;
            *(uint32_u *)a4 = v7;
            return 1;
        }
    }
L_b9:
    v6 = (struct s_1447939e0_33 *)sub_144e28fc0(((struct s_14003bdc0_0 *)(v1)), a2, 14);
    if (v6 != NULL) {
        v7 = v6->f0x10_32;
        *(uint32_u *)a4 = v7;
        return 1;
    }
    return 0;
}

void sub_144793aa0(struct s_1447822d0_0 *a1, uint32_t a2, uint8_t a3)
{
    sub_1447822d0(a1, a2, a3); return;
}

void sub_144793ab0(struct s_144782410_0 *a1, uint32_t a2, uint32_t a3)
{
    sub_144782410(a1, a2, a3); return;
}

void sub_144793ac0(struct s_1447921c0_0 *a1, uint32_t a2, uint8_t a3)
{
    sub_1447921c0(a1, a2, a3); return;
}
