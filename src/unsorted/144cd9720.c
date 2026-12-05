#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144cd9720.h"
#include "unsorted/140014c60.h"
#include "unsorted/140019da0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002d460.h"
#include "unsorted/14016cf40.h"
#include "unsorted/1401a7a70.h"
#include "unsorted/140354d70.h"
#include "unsorted/140462220.h"
#include "unsorted/1408b89e0.h"
#include "unsorted/140ac20f0.h"
#include "unsorted/141190330.h"
#include "unsorted/144781bc0.h"
#include "unsorted/144781ee0.h"
#include "unsorted/144dc9ca0.h"
#include "unsorted/144f1f060.h"
#include "unsorted/144f9e6d0.h"

__regs_t sub_144cd9720(struct s_144781ee0_0 *a1, struct s_144cd9720_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint128_t xmm0;
    uint32_t v1;
    struct s_144cd9a30_0 *v2;
    uint64_t v3;
    uint32_t local_c;

    v1 = a5;
    v2 = (struct s_144cd9a30_0 *)a2->f0x40_64;
    local_c = 0;
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v3 = ((int8_t (*)(FD_ANYARGS))sub_1408b8a30)(a1, a3, v1, &local_c,   &xmm0);
        if ((uint8_t)v3 != 0) {
            return __tailcall(sub_144cd9a30(v2, local_c));
        }
    }
    return __regs(  v3,   xmm0);
}

uint64_t sub_144cd9770(void *a1, struct s_144cd9770_1 *a2)
{
    return ((uint64_t (*)(FD_ANYARGS))sub_144cd9a30)(a2->f0x40_64, *(uint32_u *)a1);
}

void sub_144cd9780(struct s_144cd9780_0 *a1, struct s_144cd9780_1 *a2, uint32_t a3)
{
    struct s_144cd9780_32 *v1;
    uint32_t local_1c;

    v1 = (struct s_144cd9780_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    sub_140019da0(v1->f0x1e0_32, &local_1c);
    sub_144781bc0(a1->f0x10_64, a3, local_1c); return;
}

void sub_144cd97d0(struct s_144f1f360_0 *a1, struct s_144cd97d0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_144cd9a10_0 *v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (struct s_144cd9a10_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144f1f350(a1, a3, a5, &local_28) != 0) {
            local_18 = local_28;
            sub_144cd9a10(v1, &local_18);
        }
    }
    return;
}

void sub_144cd9820(void *a1, struct s_144cd9820_1 *a2)
{
    struct s_144cd9a10_0 *v1;
    uint128_t local_18;

    v1 = (struct s_144cd9a10_0 *)a2->f0x40_64;
    local_18 = *(uint128_t *)a1;
    sub_144cd9a10(v1, &local_18);
    return;
}

void sub_144cd9850(struct s_144cd9850_0 *a1, struct s_144cd9850_1 *a2, uint32_t a3)
{
    void *v1;
    uint8_t local_28[16];

    v1 = (void *)a2->f0x40_64;
    if (v1 != NULL) {
        sub_144cd9a00(v1, local_28);
        sub_141190330(a1->f0x10_64, a3, local_28);
    }
    return;
}

void sub_144cd9890(struct s_144f1f360_0 *a1, struct s_144cd9890_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_144cd99e0_0 *v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (struct s_144cd99e0_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144f1f350(a1, a3, a5, &local_28) != 0) {
            local_18 = local_28;
            sub_144cd99e0(v1, &local_18);
        }
    }
    return;
}

void sub_144cd98e0(void *a1, struct s_144cd98e0_1 *a2)
{
    struct s_144cd99e0_0 *v1;
    uint128_t local_18;

    v1 = (struct s_144cd99e0_0 *)a2->f0x40_64;
    local_18 = *(uint128_t *)a1;
    sub_144cd99e0(v1, &local_18);
    return;
}

void sub_144cd9910(struct s_144cd9910_0 *a1, struct s_144cd9910_1 *a2, uint32_t a3)
{
    void *v1;
    uint8_t local_28[16];

    v1 = (void *)a2->f0x40_64;
    if (v1 != NULL) {
        sub_144cd99d0(v1, local_28);
        sub_141190330(a1->f0x10_64, a3, local_28);
    }
    return;
}

__regs_t sub_144cd9950(struct s_144dc9cb0_0 *a1, struct s_144cd9950_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t rax;
    uint128_t xmm0;
    struct s_144cd99c0_0 *v1;
    uint32_t local_c;

    v1 = (struct s_144cd99c0_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        rax = ((int8_t (*)(FD_ANYARGS))sub_144dc9ca0)(a1, a3, a5, &local_c,   &xmm0);
        if ((uint8_t)rax != 0) {
            return __tailcall(sub_144cd99c0(v1, local_c));
        }
    }
    return __regs(  rax,   xmm0);
}

uint64_t sub_144cd9990(void *a1, struct s_144cd9990_1 *a2)
{
    return ((uint64_t (*)(FD_ANYARGS))sub_144cd99c0)(a2->f0x40_64, *(uint32_u *)a1);
}

void sub_144cd99a0(struct s_144cd99a0_0 *a1, struct s_144cd99a0_1 *a2, uint32_t a3)
{
    struct s_144cd99a0_32 *v1;

    v1 = (struct s_144cd99a0_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    sub_144f9e6d0(a1->f0x10_64, a3, v1->f0x1e4_32); return;
}

void sub_144cd99c0(struct s_144cd99c0_0 *a1, float a2)
{
    a1->f0x1e4_32 = as_u32(a2);
    return;
}

uint128_t sub_144cd99d0(void *a1, void *a2)
{
    uint128_t v1;

    v1 = *(uint128_t *)(a1 + 464);
    *(uint128_t *)a2 = v1;
    return v1;
}

uint128_t sub_144cd99e0(struct s_144cd99e0_0 *a1, void *a2)
{
    uint128_t v1;

    v1 = *(uint128_t *)a2;
    *(uint128_t *)((void *)a1 + 464) = v1;
    a1->f0x1dc_32 = 1;
    return v1;
}

uint128_t sub_144cd9a00(void *a1, void *a2)
{
    uint128_t v1;

    v1 = *(uint128_t *)(a1 + 448);
    *(uint128_t *)a2 = v1;
    return v1;
}

uint128_t sub_144cd9a10(struct s_144cd9a10_0 *a1, void *a2)
{
    uint128_t v1;

    v1 = *(uint128_t *)a2;
    *(uint128_t *)((void *)a1 + 448) = v1;
    a1->f0x1cc_32 = 1;
    return v1;
}

void sub_144cd9a30(struct s_144cd9a30_0 *a1, uint32_t a2)
{
    a1->f0x1e0_32 = a2;
    return;
}
