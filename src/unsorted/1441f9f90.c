#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1441f9f90.h"
#include "unsorted/1405cbca0.h"
#include "unsorted/1457910d0.h"

void sub_1441f9f90(struct s_1441f9fb0_1 *a1)
{
    struct s_1441f9fb0_0 *v1;

    v1 = (struct s_1441f9fb0_0 *)sub_1457910d0();
    sub_1441f9fb0(v1, a1); return;
}

int8_t sub_1441f9fb0(struct s_1441f9fb0_0 *a1, struct s_1441f9fb0_1 *a2)
{
    uint8_t v1;

    *(uint128_t *)((void *)a1 + 272) = *(uint128_t *)a2;
    *(uint128_t *)((void *)a1 + 288) = *(uint128_t *)((void *)a2 + 16);
    *(uint128_t *)((void *)a1 + 304) = *(uint128_t *)((void *)a2 + 32);
    a1->f0x140_32 = a2->f0x30_32;
    v1 = a2->f0x34_8;
    a1->f0x144_8 = v1;
    a1->f0x339_8 = a1->f0x339_8 | 8;
    return v1;
}
