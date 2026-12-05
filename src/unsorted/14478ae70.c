#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14478ae70.h"
#include "unsorted/140013790.h"
#include "unsorted/140014c60.h"
#include "unsorted/1400189b0.h"
#include "unsorted/14002d460.h"
#include "unsorted/140034d40.h"
#include "unsorted/1400668b0.h"
#include "unsorted/14008deb0.h"
#include "unsorted/14016cf40.h"
#include "unsorted/144782600.h"
#include "unsorted/144782af0.h"
#include "unsorted/144da6210.h"
#include "unsorted/144e98c70.h"
#include "unsorted/144ea3070.h"
#include "unsorted/144ede720.h"
#include "unsorted/144ff1140.h"
#include "unsorted/1451a3940.h"

void sub_14478ae70(struct s_14478ae70_0 *a1, struct s_14478ae70_1 *a2, uint32_t a3)
{
    sub_14478aed0(a1->f0x10_64, a3, a2->f0xd0_64); return;
}

void sub_14478ae90(struct s_14478ae90_0 *a1, struct s_14478ae90_1 *a2, uint32_t a3)
{
    sub_144782af0(a1->f0x10_64, a3, a2->f0xe8_64); return;
}

void sub_14478aeb0(struct s_14478aeb0_0 *a1, struct s_14478aeb0_1 *a2, uint32_t a3)
{
    sub_1451a3940(a1->f0x10_64, a3, a2->f0xf8_32); return;
}

void sub_14478aed0(struct s_144782600_0 *a1, uint32_t a2, struct s_144ff22e0_0 *a3)
{
    sub_144782600(a1, a2, a3); return;
}

__regs_t sub_14478aee0(struct s_14478aee0_0 *a1, struct s_14478aee0_1 *a2)
{
    uint128_t xmm0;
    struct s_14478aee0_32 *rax;
    struct s_14478aee0_0 *v1;

    v1 = (struct s_14478aee0_0 *)a2->f0xd8_64;
    if (v1 != NULL) {
        ((void (*)(FD_ANYARGS))sub_144ea36f0)(v1,   &xmm0,   &rax);
        a2->f0xd8_64 = 0;
    }
    if (a1 != NULL) {
        rax = (struct s_14478aee0_32 *)a1->f0x6e8_64;
        if (rax->f0x34_32 != 0) {
            a2->f0xd8_64 = (uint64_t)a1;
            return __tailcall(sub_144ff22e0(a1));
        }
    }
    return __regs(  (uint64_t)rax,   xmm0);
}

void sub_14478af40(struct s_14478af40_0 *a1, struct s_14478af40_1 *a2)
{
    struct s_14478af40_0 *v1;
    uint32_t v2;

    v1 = (struct s_14478af40_0 *)a2->f0xe8_64;
    if (v1 == a1) {
        return;
    }
    if (a1 != NULL) {
        a1->f0x10_32 = a1->f0x10_32 + 1;
        v1 = (struct s_14478af40_0 *)a2->f0xe8_64;
    }
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        v1->f0x10_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    a2->f0xe8_64 = (uint64_t)a1;
    return;
}

void sub_14478afa0(void *a1, struct s_14478afa0_1 *a2)
{
    a2->f0xf8_32 = *(uint32_u *)a1;
    return;
}

void sub_14478afb0(struct s_144e98c80_0 *a1, struct s_14478afb0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_14478afb0_32 *v1, *v2;
    uint32_t v3;
    uint64_t local_18;

    if ((uint8_t)sub_144e98c70(a1, a3, a5, &local_18) == 0) {
        return;
    }
    v1 = (struct s_14478afb0_32 *)local_18;
    v2 = (struct s_14478afb0_32 *)a2->f0xe8_64;
    if (v2 == v1) {
        return;
    }
    if (v1 != NULL) {
        v1->f0x10_32 = v1->f0x10_32 + 1;
        v2 = (struct s_14478afb0_32 *)a2->f0xe8_64;
    }
    if (v2 != NULL) {
        v3 = v2->f0x10_32;
        v2->f0x10_32 = v3 - 1;
        if (v3 == 1) {
            VCALL(v2, 0)(v2, 1);
        }
    }
    a2->f0xe8_64 = (uint64_t)v1;
    return;
}

void sub_14478b020(struct s_144ede720_0 *a1, struct s_14478b020_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t local_c;

    if ((uint8_t)sub_144da6210(a1, a3, a5, &local_c) != 0) {
        a2->f0xf8_32 = local_c;
    }
    return;
}

void sub_14478b050(struct s_14478b050_0 *a1, struct s_14478b050_1 *a2, uint32_t a3)
{
    sub_14478aed0(a1->f0x10_64, a3, a2->f0x58_64); return;
}
