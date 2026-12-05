#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144cb3d70.h"
#include "unsorted/140005030.h"
#include "unsorted/140005970.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014c60.h"
#include "unsorted/14001a900.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002d460.h"
#include "unsorted/140096e60.h"
#include "unsorted/1400b0140.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14016cf40.h"
#include "unsorted/140178180.h"
#include "unsorted/140188910.h"
#include "unsorted/1403e20d0.h"
#include "unsorted/1404d8000.h"
#include "unsorted/14069ccb0.h"
#include "unsorted/1407e0d30.h"
#include "unsorted/140a10c00.h"
#include "unsorted/140c81290.h"
#include "unsorted/141190320.h"
#include "unsorted/1415a52d0.h"
#include "unsorted/14214a920.h"
#include "unsorted/14214a980.h"
#include "unsorted/1424b2280.h"
#include "unsorted/142daffb0.h"
#include "unsorted/144dc9ca0.h"
#include "unsorted/144e622b0.h"
#include "unsorted/144f9e6d0.h"
#include "unsorted/1450ec110.h"
#include "unsorted/1451cf650.h"
#include "unsorted/14521ffa0.h"

__regs_t sub_144cb3d70(struct s_144e62380_0 *a1, struct s_144cb3d70_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t rax;
    uint128_t xmm0;
    struct s_144cb44b0_0 *v1;
    uint8_t local_9;

    v1 = (struct s_144cb44b0_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        rax = ((int8_t (*)(FD_ANYARGS))sub_144e62330)(a1, a3, a5, &local_9,   &xmm0);
        if ((uint8_t)rax != 0) {
            return __tailcall(sub_144cb44b0(v1, local_9));
        }
    }
    return __regs(  rax,   xmm0);
}

uint64_t sub_144cb3db0(void *a1, struct s_144cb3db0_1 *a2)
{
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_144cb44b0)(((struct s_140051bc0_1 *)(a2->f0x40_64)), *(uint8_t *)a1)));
}

void sub_144cb3dc0(struct s_144cb3dc0_0 *a1, struct s_144cb3dc0_1 *a2, uint32_t a3)
{
    struct s_144cb3dc0_32 *v1;
    uint64_t v2;

    v1 = (struct s_144cb3dc0_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | v1->f0x90_8);
    sub_1451cf650(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, (uint8_t)v2); return;
}

__regs_t sub_144cb3e00(struct s_144dc9cb0_0 *a1, struct s_144cb3e00_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t rax;
    uint128_t xmm0;
    struct class_1466227b0 *v1;
    uint32_t local_c;

    v1 = (struct class_1466227b0 *)a2->f0x40_64;
    if (v1 != NULL) {
        rax = ((int8_t (*)(FD_ANYARGS))sub_144dc9ca0)(a1, a3, a5, &local_c,   &xmm0);
        if ((uint8_t)rax != 0) {
            return __tailcall(((struct class_1466227b0 *)(v1))->vf18(local_c));
        }
    }
    return __regs(  rax,   xmm0);
}

uint64_t sub_144cb3e40(void *a1, struct s_144cb3e40_1 *a2)
{
    return (__tailcall_value(uint64_t, (((struct class_1466227b0 *)((struct class_1466227b0 *)a2->f0x40_64))->vf18(*(uint32_u *)a1))));
}

void sub_144cb3e50(struct s_144cb3e50_0 *a1, struct s_144cb3e50_1 *a2, uint32_t a3)
{
    struct s_144cb3e50_32 *v1;

    v1 = (struct s_144cb3e50_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    sub_144f9e6d0(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, v1->f0x64_32); return;
}

__regs_t sub_144cb3e70(struct s_144dc9cb0_0 *a1, struct s_144cb3e70_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t rax;
    uint128_t xmm0;
    struct class_1466227b0 *v1;
    uint32_t local_c;

    v1 = (struct class_1466227b0 *)a2->f0x40_64;
    if (v1 != NULL) {
        rax = ((int8_t (*)(FD_ANYARGS))sub_144dc9ca0)(a1, a3, a5, &local_c,   &xmm0);
        if ((uint8_t)rax != 0) {
            return __tailcall(((struct class_1466227b0 *)(v1))->vf19(local_c));
        }
    }
    return __regs(  rax,   xmm0);
}

__regs_t sub_144cb3eb0(struct s_144dc9cb0_0 *a1, struct s_144cb3eb0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t rax;
    uint128_t xmm0;
    struct s_1415a53e0_0 *v1;
    uint32_t local_c;

    v1 = (struct s_1415a53e0_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        rax = ((int8_t (*)(FD_ANYARGS))sub_144dc9ca0)(a1, a3, a5, &local_c,   &xmm0);
        if ((uint8_t)rax != 0) {
            return __tailcall(sub_1415a53e0(v1, local_c));
        }
    }
    return __regs(  rax,   xmm0);
}

void sub_144cb3ef0(struct s_144e62380_0 *a1, struct s_144cb3ef0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_144cb4490_0 *v1;
    uint8_t local_9;

    v1 = (struct s_144cb4490_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144e62330(a1, a3, a5, &local_9) != 0) {
            sub_144cb4490(v1, local_9); return;
        }
    }
    return;
}

void sub_144cb3f30(void *a1, struct s_144cb3f30_1 *a2)
{
    sub_144cb4490(((struct s_1400cacd0_33 *)(a2->f0x40_64)), *(uint8_t *)a1); return;
}

void sub_144cb3f40(struct s_144cb3f40_0 *a1, struct s_144cb3f40_1 *a2, uint32_t a3)
{
    struct s_144cb3f40_32 *v1;
    uint64_t v2;

    v1 = (struct s_144cb3f40_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_1401781c0(v1->f0x84_32);
    sub_1451cf650(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, (uint8_t)v2); return;
}

void sub_144cb3f80(struct s_144e62380_0 *a1, struct s_144cb3f80_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_144cb4470_0 *v1;
    uint8_t local_9;

    v1 = (struct s_144cb4470_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144e62330(a1, a3, a5, &local_9) != 0) {
            sub_144cb4470(v1, local_9); return;
        }
    }
    return;
}

void sub_144cb3fc0(void *a1, struct s_144cb3fc0_1 *a2)
{
    sub_144cb4470(((struct s_1400cacd0_33 *)(a2->f0x40_64)), *(uint8_t *)a1); return;
}

void sub_144cb3fd0(struct s_144cb3fd0_0 *a1, struct s_144cb3fd0_1 *a2, uint32_t a3)
{
    struct s_144cb3fd0_32 *v1;
    uint64_t v2;

    v1 = (struct s_144cb3fd0_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_1404d8aa0(v1->f0x84_32);
    sub_1451cf650(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, (uint8_t)v2); return;
}

void sub_144cb4010(struct s_144e62380_0 *a1, struct s_144cb4010_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_144cb4450_0 *v1;
    uint8_t local_9;

    v1 = (struct s_144cb4450_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144e62330(a1, a3, a5, &local_9) != 0) {
            sub_144cb4450(v1, local_9); return;
        }
    }
    return;
}

void sub_144cb4050(void *a1, struct s_144cb4050_1 *a2)
{
    sub_144cb4450(((struct s_1400cacd0_33 *)(a2->f0x40_64)), *(uint8_t *)a1); return;
}

void sub_144cb4060(struct s_144cb4060_0 *a1, struct s_144cb4060_1 *a2, uint32_t a3)
{
    struct s_144cb4060_32 *v1;
    uint64_t v2;

    v1 = (struct s_144cb4060_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_142daffb0(v1->f0x84_32);
    sub_1451cf650(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, (uint8_t)v2); return;
}

void sub_144cb40a0(struct s_144e62380_0 *a1, struct s_144cb40a0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_144cb4430_0 *v1;
    uint8_t local_9;

    v1 = (struct s_144cb4430_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144e62330(a1, a3, a5, &local_9) != 0) {
            sub_144cb4430(v1, local_9); return;
        }
    }
    return;
}

void sub_144cb40e0(void *a1, struct s_144cb40e0_1 *a2)
{
    sub_144cb4430(((struct s_1400cacd0_33 *)(a2->f0x40_64)), *(uint8_t *)a1); return;
}

void sub_144cb40f0(struct s_144cb40f0_0 *a1, struct s_144cb40f0_1 *a2, uint32_t a3)
{
    struct s_144cb40f0_32 *v1;
    uint64_t v2;

    v1 = (struct s_144cb40f0_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_140005970(v1->f0x84_32);
    sub_1451cf650(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, (uint8_t)v2); return;
}

void sub_144cb4130(struct s_144e62380_0 *a1, struct s_144cb4130_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_144cb4410_0 *v1;
    uint8_t local_9;

    v1 = (struct s_144cb4410_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144e62330(a1, a3, a5, &local_9) != 0) {
            sub_144cb4410(v1, local_9); return;
        }
    }
    return;
}

void sub_144cb4170(void *a1, struct s_144cb4170_1 *a2)
{
    sub_144cb4410(((struct s_1400cacd0_33 *)(a2->f0x40_64)), *(uint8_t *)a1); return;
}

void sub_144cb4180(struct s_144cb4180_0 *a1, struct s_144cb4180_1 *a2, uint32_t a3)
{
    struct s_144cb4180_32 *v1;
    uint64_t v2;

    v1 = (struct s_144cb4180_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_140c84380(v1->f0x84_32);
    sub_1451cf650(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, (uint8_t)v2); return;
}

void sub_144cb41c0(struct s_1450ec120_0 *a1, struct s_144cb41c0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_144cb43f0_0 *v1;
    uint32_t v2;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (struct s_144cb43f0_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        v2 = a5;
        if ((uint8_t)sub_1450ec110(a1, a3, v2, &local_28) != 0) {
            local_18 = local_28;
            sub_144cb43f0(v1, ((struct s_140005030_32 *)(&local_18)));
        }
    }
    return;
}

void sub_144cb4210(void *a1, struct s_144cb4210_1 *a2)
{
    struct s_144cb43f0_0 *v1;
    uint128_t local_18;

    v1 = (struct s_144cb43f0_0 *)a2->f0x40_64;
    local_18 = *(uint128_t *)a1;
    sub_144cb43f0(v1, ((struct s_140005030_32 *)(&local_18)));
    return;
}

void sub_144cb4240(struct s_144cb4240_0 *a1, struct s_144cb4240_1 *a2, uint32_t a3)
{
    void *v1;
    uint128_t local_38;
    uint8_t local_28[16];

    v1 = (void *)a2->f0x40_64;
    if (v1 != NULL) {
        local_38 = *(uint128_u *)(((char *)(v1)) + 116);
        sub_141190320(&local_38, local_28);
        sub_14521ffa0(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, local_28);
    }
    return;
}

void sub_144cb4290(struct s_144cb4290_0 *a1, struct s_144cb4290_1 *a2, uint32_t a3)
{
    struct s_144cb4290_32 *v1;
    uint128_t v2;

    v1 = (struct s_144cb4290_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144cb43c0(((struct s_1403e20e0_32 *)(v1->f0x50_64)));
    sub_144f9e6d0(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, v2); return;
}

__regs_t sub_144cb42d0(struct s_144dc9cb0_0 *a1, struct s_144cb42d0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t rax;
    uint128_t xmm0;
    struct s_1424b2280_0 *v1;
    uint32_t local_c;

    v1 = (struct s_1424b2280_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        rax = ((int8_t (*)(FD_ANYARGS))sub_144dc9ca0)(a1, a3, a5, &local_c,   &xmm0);
        if ((uint8_t)rax != 0) {
            return __tailcall(sub_1424b2280(v1, local_c));
        }
    }
    return __regs(  rax,   xmm0);
}

uint64_t sub_144cb4310(void *a1, struct s_144cb4310_1 *a2)
{
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1424b2280)(((struct s_1407e0d30_0 *)(a2->f0x40_64)), *(uint32_u *)a1)));
}

void sub_144cb4320(struct s_144cb4320_0 *a1, struct s_144cb4320_1 *a2, uint32_t a3)
{
    struct s_144cb4320_32 *v1;

    v1 = (struct s_144cb4320_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    sub_144f9e6d0(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, v1->f0x7c_32); return;
}

__regs_t sub_144cb4340(struct s_144dc9cb0_0 *a1, struct s_144cb4340_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t rax;
    uint128_t xmm0;
    struct s_144cb43b0_0 *v1;
    uint32_t local_c;

    v1 = (struct s_144cb43b0_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        rax = ((int8_t (*)(FD_ANYARGS))sub_144dc9ca0)(a1, a3, a5, &local_c,   &xmm0);
        if ((uint8_t)rax != 0) {
            return __tailcall(sub_144cb43b0(v1, local_c));
        }
    }
    return __regs(  rax,   xmm0);
}

uint64_t sub_144cb4380(void *a1, struct s_144cb4380_1 *a2)
{
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_144cb43b0)(((struct s_140096f50_198 *)(a2->f0x40_64)), *(uint32_u *)a1)));
}

void sub_144cb4390(struct s_144cb4390_0 *a1, struct s_144cb4390_1 *a2, uint32_t a3)
{
    struct s_144cb4390_32 *v1;

    v1 = (struct s_144cb4390_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    sub_144f9e6d0(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, v1->f0x80_32); return;
}

void sub_144cb43b0(struct s_144cb43b0_0 *a1, float a2)
{
    a1->f0x80_32 = as_u32(a2);
    return;
}

float sub_144cb43c0(struct s_144cb43c0_0 *a1)
{
    if (a1 == NULL) {
        return 0.0f;
    }
    return sub_144cb43e0(a1->f0x74_32, a1->f0x78_32);
}

float sub_144cb43e0(float a1, float a2)
{
    return f32_max_x86(f32_max_x86(0.0f, a1), a2);
}

float sub_144cb43f0(struct s_144cb43f0_0 *a1, struct s_144cb43f0_1 *a2)
{
    uint32_t v1;

    a1->f0x74_32 = a2->f0x0_32;
    v1 = a2->f0x4_32;
    a1->f0x78_32 = v1;
    return as_f32(v1);
}

void sub_144cb4410(struct s_144cb4410_0 *a1, uint8_t a2)
{
    a1->f0x84_32 = ((uint32_t)a2 << 4) | (a1->f0x84_32 & 0xffffffef);
    return;
}

void sub_144cb4430(struct s_144cb4430_0 *a1, uint8_t a2)
{
    a1->f0x84_32 = a2 | (a1->f0x84_32 & 0xfffffffe);
    return;
}

void sub_144cb4450(struct s_144cb4450_0 *a1, uint8_t a2)
{
    a1->f0x84_32 = (a1->f0x84_32 & 0xfffffff7) + ((uint64_t)a2 << 3);
    return;
}

void sub_144cb4470(struct s_144cb4470_0 *a1, uint8_t a2)
{
    a1->f0x84_32 = ((uint32_t)a2 << 5) | (a1->f0x84_32 & 0xffffffdf);
    return;
}

void sub_144cb4490(struct s_144cb4490_0 *a1, uint8_t a2)
{
    a1->f0x84_32 = (a1->f0x84_32 & 0xfffffffb) + ((uint64_t)a2 << 2);
    return;
}

void sub_144cb44b0(struct s_144cb44b0_0 *a1, uint8_t a2)
{
    a1->f0x90_8 = a2;
    return;
}
