#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145719f80.h"
#include "unsorted/140014c20.h"
#include "unsorted/140090e10.h"
#include "unsorted/14021fda0.h"
#include "unsorted/140321750.h"
#include "unsorted/1404a5530.h"
#include "unsorted/140521ee0.h"
#include "unsorted/140a87450.h"
#include "unsorted/140e1ff90.h"
#include "unsorted/140e28840.h"
#include "unsorted/1433c6b30.h"
#include "unsorted/144e66b30.h"
#include "unsorted/144f97130.h"
#include "unsorted/1451b9cb0.h"

void sub_145719f80(struct class_1463fc300 *a1, struct s_145719f80_1 *a2, uint32_t a3)
{
    uint64_t v1;
    struct s_145719f80_32 *v2;
    uint32_t local_24;

    if (a1->f0x7d0_64 == 0) {
        v1 = sub_1404a56a0(a2->f0x8_32);
        if ((uint8_t)sub_144e66b80((uint16_t)v1, 0) != 0) {
            v2 = (struct s_145719f80_32 *)sub_144f97130(112);
            local_24 = a3;
            sub_14571a000(v2, a2, &local_24);
            a1->f0x7d0_64 = (uint64_t)v2;
            sub_14571a050(a1, a2, 0, v2->f0x64_32); return;
        }
    }
    return;
}

struct s_14571a000_0 *sub_14571a000(struct s_14571a000_0 *a1, void *a2, void *a3)
{
    v256_t v1, v2;
    uint32_t v3;

    a1->f0x0_32 = 0x1ffff;
    v1 = *(v256_u *)a2;
    v2 = *(v256_u *)(a2 + 48);
    *(v256_u *)((void *)a1 + 48) = *(v256_u *)(a2 + 32);
    *(v256_u *)((void *)a1 + 16) = v1;
    *(v256_u *)((void *)a1 + 64) = v2;
    v3 = *(uint32_u *)a3;
    a1->f0x60_32 = v3;
    a1->f0x64_32 = (uint32_t)sub_140e37200(v3);
    return a1;
}

void sub_14571a050(struct class_1463fc300 *a1, struct s_14571a050_1 *a2, struct s_140a87760_3 *a3, uint32_t a4)
{
    struct class_1465b24e0 *v1;

    if (a2->f0x20_32 != 0) {
        sub_1433c9f10(a1, a3, a2, a4);
        sub_1433ca110(a1->f0x10_64, a1->f0x768_64);
    } else {
        v1 = (struct class_1465b24e0 *)a1->f0x768_64;
        if (v1 != NULL) {
            v1->vt->vf0(v1, 1);
        }
        a1->f0x768_64 = 0;
    }
    sub_1451ba480(a1, 4); return;
}
