#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456e3a80.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140004b40.h"
#include "unsorted/140005c50.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140049600.h"
#include "unsorted/140051d40.h"
#include "unsorted/14006b940.h"
#include "unsorted/1400ea470.h"
#include "unsorted/1401167b0.h"
#include "unsorted/1401cb460.h"
#include "unsorted/140253860.h"
#include "unsorted/1402a6520.h"
#include "unsorted/1402ee070.h"
#include "unsorted/140394aa0.h"
#include "unsorted/140486630.h"
#include "unsorted/1405db320.h"
#include "unsorted/1407b0760.h"
#include "unsorted/14088add0.h"
#include "unsorted/1409b1540.h"
#include "unsorted/1409b15a0.h"
#include "unsorted/1409b15d0.h"
#include "unsorted/1409b16a0.h"
#include "unsorted/1409b1700.h"
#include "unsorted/1409b1760.h"
#include "unsorted/1409b1b10.h"
#include "unsorted/140d01e10.h"
#include "unsorted/140d8c280.h"
#include "unsorted/140ef09d0.h"
#include "unsorted/14134b5d0.h"
#include "unsorted/1414a55d0.h"
#include "unsorted/141b5d400.h"
#include "unsorted/141bafcc0.h"
#include "unsorted/141df2980.h"
#include "unsorted/14236caa0.h"
#include "unsorted/1423f4a80.h"
#include "unsorted/142db6770.h"
#include "unsorted/143a11140.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e71070.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ef36c0.h"
#include "unsorted/144fd51c0.h"
#include "unsorted/14501bf10.h"
#include "unsorted/1450bc1b0.h"
#include "unsorted/14529f910.h"
#include "unsorted/145320c20.h"
#include "unsorted/1453ffbd0.h"
#include "unsorted/145834eb0.h"
#include "unsorted/145884530.h"
#include "unsorted/145afb060.h"

void sub_1456e3a80(struct s_1456e3a80_0 *a1, int32_t a2, int32_t a3)
{
    int32_t v1;
    uint64_t v2, v4, v5;
    void *v3;
    uint32_t v6;
    struct class_1462b03e0 *v7;
    uint8_t local_f0[192];

    v1 = a1->f0x5f2c_32;
    v2 = (uint32_t)a3;
    v3 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (a2 <= a3) {
        if (a2 < a3) {
            sub_1456e3c80(((struct s_140001440_32 *)(v3)));
        }
        if (v1 < 1) goto L_b11;
        v4 = sub_144da28f0(*(uint32_u *)(((char *)(v3)) + 156));
        v5 = v2;
    } else if (v1 > 0) {
        v4 = sub_144da28f0(*(uint32_u *)(((char *)(v3)) + 156));
        v5 = v2;
    } else {
        v6 = a1->f0x5f34_32;
        if (v6 != 5) {
            if (v6 == 8) {
                sub_14236caa0(((struct s_140051d40_34 *)(v3)));
                goto L_b4;
            }
            if (v6 != 3) goto L_b4;
        }
        sub_1456e4080(((struct s_140051d40_34 *)(v3)));
        sub_1409b16a0(v3);
        sub_1409b1b10(v3);
    L_b4:
        a1->f0x5d2c_32 = *(uint32_u *)&g_14abbef40;
        sub_1456e3dc0(v3);
        sub_1409b1760(v3);
        v4 = sub_144da28f0(*(uint32_u *)(((char *)(v3)) + 156));
        v5 = 0xffffffff;
    }
    if ((uint8_t)v4 != 0) {
        sub_1456e3e40(v5);
    }
L_b11:
    if ((uint8_t)sub_144da28f0(*(uint32_u *)(((char *)(v3)) + 156)) != 0) {
        sub_1456e3bf0((uint32_t)a2, (uint32_t)a3);
        if ((uint8_t)sub_1409b1540() != 0) {
            sub_1456e3bc0((uint32_t)a3, 0);
        }
    }
    v7 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    ((struct class_14624ea20 *)((struct class_14624ea20 *)local_f0))->ctor(((struct s_1400016d0_33 *)(v3)), (uint32_t)a2, v2);
    v7->vt->vf1(v7, local_f0, 0);
    class_146209880__dtor((struct class_146209880 *)local_f0);
    return;
}

void sub_1456e3bc0(uint32_t a1, uint8_t a2)
{
    uint8_t local_5;
    uint32_t local_4;

    local_5 = a2;
    local_4 = a1;
    sub_1409b15d0(&local_4, &local_5);
    return;
}

void sub_1456e3bf0(uint32_t a1, uint32_t a2)
{
    uint8_t local_18[8];

    *(uint64_u *)local_18 = a2;
    sub_140005c50(0x448e7ca0, 0, local_18, 0);
    sub_1456e3c30(a2);
    if (a1 != a2) {
        sub_1456e3c50(*(uint32_u *)local_18);
    }
    return;
}

void sub_1456e3c30(uint32_t a1)
{
    void *v1;

    v1 = *(ptr_u *)&g_149e24d98;
    if (v1 == NULL) {
        return;
    }
    sub_1409b15a0(((struct s_1400f9670_36 *)(((char *)(v1)) + 296)), a1); return;
}

void sub_1456e3c50(uint32_t a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_1476cfb50;
    if (a1 != 0) {
        *(uint32_u *)&g_1476cfb50 = v1 | 4;
        return;
    }
    *(uint32_u *)&g_1476cfb50 = v1 | 0x10;
    sub_1409b1700(0xfd05b310); return;
}

void sub_1456e3c80(struct s_1456e3cd0_1 *a1)
{
    struct s_1456e3c80_32 *v1;
    struct s_142db6770_0 *v2;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 != NULL) {
        if ((uint8_t)sub_1456e3cd0(v1, a1) != 0) {
            v2 = (struct s_142db6770_0 *)sub_140d01e10(v1->f0x9c_32);
            if (v2 != NULL) {
                sub_142db6770(v2); return;
            }
        }
    }
    return;
}

int32_t sub_1456e3cd0(struct s_1456e3cd0_0 *a1, struct s_1456e3cd0_1 *a2)
{
    uint32_t v1;

    if ((void *)a1 != a2) {
        v1 = a2->f0x9c_32;
        if ((uint8_t)sub_144e71070(v1) == 0) {
            return sub_140ef1420(a1->f0x9c_32, v1, 1);
        }
    }
    return 0;
}

struct class_14624ea20 *class_14624ea20::ctor(struct s_1400016d0_33 *a2, uint32_t a3, uint32_t a4)
{
    void *v1;
    uint32_t v2, v4;
    struct s_1456e3d10_32 *v3;

    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 160;
    *(uint128_u *)v1 = 0;
    this->f0x10_32 = 454;
    this->vt = ((struct class_14624ea20_vtbl *)((void *)&g_14624ea20));
    this->f0xb8_32 = 0x1ffff;
    if (a2 == NULL) {
        v2 = 0x1ffff;
    } else {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    this->f0xb8_32 = v2;
    sub_1402a6520(a2, ((struct s_14007c4d0_32 *)(v1)), 2);
    this->f0xb0_32 = a3;
    this->f0xb4_32 = a4;
    return this;
}

void sub_1456e3dc0(void *a1)
{
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[32];
    uint8_t local_30[32];

    local_58 = (uint64_t)a1;
    local_60 = (uint64_t)&local_58;
    *(ptr_u *)local_30 = &local_60;
    *(ptr_u *)&local_30[8] = (void *)sub_143a11140;
    *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_141b5d400(((struct s_140007b80_0 *)(local_30)));
    local_60 = (uint64_t)&local_58;
    *(ptr_u *)local_50 = &local_60;
    *(ptr_u *)&local_50[8] = (void *)sub_143a11140;
    *(ptr_u *)&local_50[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    sub_145afb060(((struct s_140007b80_0 *)(local_50)));
    return;
}

__regs_t sub_1456e3e40(uint32_t a1)
{
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t rdx;
    uint64_t r8;
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    uint128_t xmm0;
    uint64_t v1, v2, v7, v10;
    uint32_t v3, v6;
    struct s_144dd3550_0 *v4;
    struct s_1456e3e40_32 *v5;
    struct s_1414a55d0_0 *v8;
    struct s_141bafcc0_0 *v9;
    uint8_t local_28[16];
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rsi;
    local_10 = rdi;
    local_18 = rbx;
    v1 = a1 + 1;
    v2 = *(int32_u *)(g_14674dfac + (v1 << 2)) + (uint64_t)g_14674dfac;
    switch (v1) {
    case 0:
        if (*(uint64_u *)&g_149e25f38 == 0) {
            return __regs(  (uint64_t)g_14674dfac,   xmm0);
        }
        return __tailcall(sub_145320c20(47));
    case 1:
        v3 = 0xdeeb7478;
        break;
    case 2:
        v3 = 0x806b80c9;
        break;
    case 3:
        v3 = 0x91aa2346;
        break;
    case 4:
        v3 = 0xa400c7f3;
        break;
    case 5:
        v3 = 0xb803eff9;
        break;
    case 6:
        v3 = 0xc947127f;
        break;
    case 7:
        v3 = 0xdb7fb6f0;
        break;
    default:
        __indirect_jump(__undef64(),   g_14674dfac,   v2,   rdx,   r8,   r9,   r10,   r11);
    }
    v4 = (struct s_144dd3550_0 *)sub_144ddb100(6);
    v5 = ((struct s_1405db500_36 *)(*(ptr_u *)&g_147594770));
    v6 = (uint32_t)sub_14134b5d0(v5, v3);
    if ((int32_t)v6 < 0 || v5 == NULL || v5->f0xd_32 <= v6) {
        v7 = 0xffffffff;
    } else {
        v7 = *(uint32_u *)(((char *)((void *)v5)) + ((uint64_t)v6 << 3) + 21);
    }
    v8 = (struct s_1414a55d0_0 *)((void * (*)(FD_ANYARGS))sub_144dd3550)(v4, v7, 3,   &xmm0);
    v9 = ((struct s_1404cd4d0_32 *)(*(ptr_u *)&g_149e25f38));
    if (v8 == NULL) {
        if (v9 != NULL) {
            return __tailcall(sub_145320c20(47));
        }
        return __regs(  (uint64_t)v8,   xmm0);
    }
    if (v9 != NULL) {
        return __tailcall(sub_141bafcc0(v9, ((struct s_1414ea9b0_33 *)(v8)), 1));
    }
    *(uint128_t *)local_28 = 0;
    sub_1414a55d0(v8, &g_149e25f38, 0, ((struct s_1400095e0_32 *)(local_28)), 0xffffffff, 1);
    ((void (*)(FD_ANYARGS))sub_1407b0760)(local_28,   &v8,   &xmm0);
    v10 = *(uint64_u *)&local_28[8];
    if (v10 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v10,   &xmm0,   &v8);
    }
    return __regs(  (uint64_t)v8,   xmm0);
}

void sub_1456e3f90(struct s_1456e3f90_0 *a1)
{
    a1->f0x5dac_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    a1->f0x5db0_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    a1->f0x5dbc_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    a1->f0x5db4_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    a1->f0x5db8_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    a1->f0x5dc0_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    a1->f0x5da8_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    a1->f0x5f04_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    a1->f0x5dd0_16 = 0;
    a1->f0x5dd4_32 = 0;
    a1->f0x5ddb_16 = 0;
    a1->f0x5ddd_8 = 0;
    a1->f0x5ed8_16 = 0;
    a1->f0x5ddf_32 = 0;
    a1->f0x5de3_16 = 0;
    a1->f0x5f0c_32 = 0;
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)a1)) + 0x5ec8)), 0);
    sub_145834eb0(((struct s_145834eb0_0 *)(a1)));
    a1->f0x5f20_32 = 0;
    return;
}

void sub_1456e4080(struct s_1456e4080_0 *a1)
{
    struct s_1456e4080_32 *v1;
    int32_t v2, v4, v10;
    uint32_t v3;
    struct s_1456e4080_33 *v5;
    uint64_t v6, v9;
    struct s_1456e4080_34 *v7;
    struct s_1456e4080_35 *v8;

    v1 = ((struct class_1462095a0 *)(*(ptr_u *)&g_14a951458));
    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v2 = v1->f0x28c_32;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    if (v2 >= 1) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = ((struct s_140487030_32 *)(*(ptr_u *)(((char *)((void *)v1)) + 8 + ((uint32_t)*(uint16_u *)(((char *)((void *)v1)) + ((uint64_t)v3 << 1) + 588) << 4) + 8)));
            if (v5 == NULL) goto continue_b9;
            if ((v5->f0x28_8 & 2) == 0) goto continue_b9;
            v6 = VCALL(v5, 57)(v5);
            if (v6 != (uint64_t)a1) {
                if (a1 == NULL || a1->f0x30_8 != 3) goto continue_b9;
                v7 = (struct s_1456e4080_34 *)sub_144dd7540(a1->f0x9c_32);
                if (v7 == NULL) goto continue_b9;
                if ((uint8_t)sub_14501bf10(v7) == 0) goto continue_b9;
                v8 = (struct s_1456e4080_35 *)v7->f0x898_64;
                v9 = sub_144eb3750(v8->f0x9c_32);
                if ((uint64_t)v8 != v6 || v9 != (uint64_t)a1) goto continue_b9;
            }
            sub_141df2980(v1, v5);
            v3 = v3 - 1;
            v4 = v4 - 1;
        continue_b9:
            v10 = v3 + 1;
            v3 = v10;
        } while ((int32_t)v3 < v4);
    }
    if (a1 != NULL && a1->f0x30_8 == 3) {
        sub_1456e41a0(((struct s_140001550_33 *)(((char *)((void *)v1)) + 0x32c0)), a1);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0))); return;
}

void sub_1456e41a0(struct s_1456e41a0_0 *a1, void *a2)
{
    uint32_t v1, v3, v5;
    void *v2;
    uint64_t v4;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((char *)((void *)a1)) + ((uint64_t)v1 << 5);
    v3 = v1;
    v4 = v1;
    for (;;) {
        if (((uint64_t)(sub_145884530(*(uint32_u *)v2))) == (uint64_t)a2) {
            v5 = v3 - 1;
            if (v4 != v3) {
                *(v256_u *)(((char *)(v2)) - 16) = *(v256_u *)(((char *)((void *)a1)) + 16 + ((uint64_t)v5 << 5));
            }
            a1->f0x4_32 = v5;
            v3 = v5;
        }
        if (v4 == 1) break;
        v2 = ((char *)(v2)) - 32;
        v4 = v4 - 1;
    }
    return;
}
