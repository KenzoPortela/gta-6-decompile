#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1430c5910.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140007210.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140439b40.h"
#include "unsorted/1404b91d0.h"
#include "unsorted/14059f4a0.h"
#include "unsorted/140997a10.h"
#include "unsorted/140df7970.h"
#include "unsorted/1430c02e0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/1452be290.h"
#include "unsorted/145d2ac30.h"

void sub_1430c5910(struct s_1430c02e0_0 *a1, uint32_t a2, struct s_14004d030_0 *a3)
{
    sub_1430c02e0(a1, a2, a3, 0); return;
}

void sub_1430c5920(struct s_1430c5920_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v4;
    void *v3, *v5;

    if (a2 == NULL) {
        return;
    }
    if (a1->f0x8_64 == 0) {
        return;
    }
    v1 = a1->f0x24_32;
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)v1 << 3;
    v3 = (void *)a1 + 40;
    v4 = v2;
    for (;;) {
        v5 = v3 + 8;
        if (*(uint64_u *)v3 == (uint64_t)a2) break;
        if (v4 == 8) {
            return;
        }
        v3 = v5;
        v4 = v4 - 8;
    }
    memmove(v3, v5, (void *)a1 + v2 + 40 - (uint64_t)v5);
    a1->f0x24_32 = a1->f0x24_32 - 1;
    sub_140997f20(a1); return;
}

uint64_t sub_1430c5980(struct s_1430c5980_0 *a1, uint64_t a2, uint32_t a3, struct s_140df7970_2 *a4)
{
    if (a1->f0x14_32 != 1) {
        sub_140df7970(a1, a3, a4);
    }
    return sub_145d2ac30(a1, a2);
}

void sub_1430c59b0(struct s_1430c59b0_0 *a1, uint32_t a2, struct s_1430c59b0_2 *a3)
{
    struct s_1405b08a0_2 *v1;

    v1 = (struct s_1405b08a0_2 *)sub_144d9f7c0(a3->f0x9c_32);
    if (v1 == NULL) {
        a1->f0x0_64 = (uint64_t)a3;
        a1->f0x10_32 = a2;
        a1->f0x14_32 = 0;
        return;
    }
    sub_1405b08a0(a1, a2, v1); return;
}

int32_t sub_1430c5a00(struct s_1430c5a00_0 *a1, struct s_1452c2450_0 *a2, uint64_t a3)
{
    uint64_t rax;
    uint8_t v1;

    v1 = a1 == NULL;
    if (((a2 == NULL) | v1) == 0) {
        return sub_1452c2450(a2, a1->f0x10_32, a3);
    }
    return (rax & 0xffffffffffffff00) | v1;
}

void sub_1430c5a20(struct s_1430c5a20_0 *a1, uint32_t a2, struct s_1430c5a20_2 *a3)
{
    struct s_1430c5a20_32 *v1;

    sub_14043a120(a1);
    a1->f0x0_64 = a3->f0x8_64 & 0xfffffffffffffff0;
    a1->f0x10_32 = a2;
    a1->f0x14_32 = 0;
    sub_1430c5910((void *)a3 + 0x67b0, a2, a1);
    v1 = (struct s_1430c5a20_32 *)a1->f0x8_64;
    if (v1 != NULL && v1->f0x18_16 != 0) {
        a1->f0x14_32 = 1;
    }
    return;
}
