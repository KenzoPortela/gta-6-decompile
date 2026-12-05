#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a194d0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400c71d0.h"
#include "unsorted/1401774e0.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/14038b6c0.h"
#include "unsorted/1405426d0.h"
#include "unsorted/140647160.h"
#include "unsorted/1406492d0.h"
#include "unsorted/140a7ba40.h"
#include "unsorted/141212e60.h"
#include "unsorted/141269f80.h"
#include "unsorted/141375c80.h"
#include "unsorted/141b35550.h"
#include "unsorted/142e0f620.h"
#include "unsorted/142e13270.h"
#include "unsorted/142e2bfd0.h"
#include "unsorted/1444dae40.h"
#include "unsorted/144997250.h"
#include "unsorted/144e24670.h"
#include "unsorted/1453e5f20.h"
#include "unsorted/14546c910.h"

int32_t class_1466bfd60::vf27(int32_t a2, uint32_t a3)
{
    struct s_144a19580_1 *v1;
    uint32_t v2;

    v1 = (struct s_144a19580_1 *)this->f0x10_64;
    if (v1 == NULL) {
        return 1;
    }
    if (a2 >= 0) {
        if (a2 == 2) {
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                return sub_144a198b0(this);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14499c130(((struct class_1466c1a00 *)(this)));
            return 0;
        }
        if (a2 == 1) {
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                return sub_144a19690(this, v1);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144a19680(this, ((uint64_t)(v1)));
            return 0;
        }
        if (a2 != 0) {
            return 1;
        }
        if (a3 == 1) {
            return sub_144a19580(this, v1);
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        v2 = 0;
    } else {
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        v2 = 0;
    }
    return v2;
}

int8_t class_1466bfd60::vf28()
{
    return this->f0x10_64 == 0;
}

int32_t sub_144a19580(struct class_1466bfd60 *a1, struct s_144a19580_1 *a2)
{
    uint8_t v1, v6;
    uint32_t v2, v3, v8;
    uint64_t v4;
    struct s_142e2de00_0 *v5;
    struct s_144a19580_32 *v7;

    v1 = a2->f0xfa_8;
    if (v1 > 14) {
        return 1;
    }
    if (!(((uint32_t)0x718d >> ((uint32_t)v1 & 0x1f)) & 1) || v1 > 11) {
        return 1;
    }
    v2 = a1->f0x3c0_32;
    if (v2 == 0) {
        v3 = 1;
    } else {
        v4 = ((uint64_t)(sub_142e0fcf0(v2)));
        sub_141b35550(a2, v4, 1, 0, 0, 0);
        v5 = (struct s_142e2de00_0 *)sub_141378970(a2);
        if (((v5 == NULL) | (v4 == 0)) != 0) {
            v3 = 0;
        } else if ((uint8_t)sub_142e2de00(v5, 0.0) == 0) {
            v3 = 0;
        } else {
            v6 = a2->f0x30_8;
            v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3))));
            v8 = (uint32_t)(((uint64_t)a2 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
            a1->f0x250_32 = (((uint32_t)v6 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000);
            a1->f0x3a8_32 = a1->f0x3c0_32;
            sub_14546c910(((struct s_1401774e0_36 *)(a1)), 1);
            v3 = 0;
        }
    }
    return v3;
}

void sub_144a19680(struct class_1466bfd60 *a1, uint64_t a2)
{
    sub_144a198e0(a1, (a2 & 0xffffffffffffff00) | 1); return;
}

int32_t sub_144a19690(struct class_1466bfd60 *a1, struct s_144a19690_1 *a2)
{
    uint64_t v1;
    uint32_t v2, v4, v6;
    struct s_144a19690_32 *v3;
    struct s_144a19690_34 *v5;
    struct s_144a19690_33 *v7;
    uint8_t local_178[305];

    v1 = sub_144a198e0(a1, 0);
    v2 = a1->f0x68_32;
    v3 = (struct s_144a19690_32 *)a1->f0x20_64;
    if ((uint8_t)sub_14126a640(((struct s_1401774e0_36 *)(v2 != 0 ? (uint64_t)v3 : 0))) == 0) {
        ((struct class_1465c1168 *)((struct class_1465c1168 *)local_178))->ctor();
        *(ptr_u *)local_178 = (void *)&g_146714218;
        *(uint128_t *)&local_178[48] = 0;
        v4 = a1->f0x140_32;
        *(uint32_u *)&local_178[64] = v4;
        *(uint32_u *)&local_178[88] = 0;
        *(uint128_u *)&local_178[72] = 0;
        *(uint8_t *)&local_178[100] = 0;
        *(uint128_t *)&local_178[112] = 0;
        *(uint128_t *)&local_178[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
        *(uint128_t *)&local_178[144] = 0;
        *(uint8_t *)&local_178[160] = a1->f0x1a0_8;
        *(uint128_u *)&local_178[168] = 0;
        *(uint8_t *)&local_178[184] = a1->f0x1b8_8;
        *(uint32_u *)&local_178[208] = 0;
        *(uint128_t *)&local_178[192] = 0;
        *(uint32_u *)&local_178[212] = a1->f0x1d4_32;
        *(uint32_u *)&local_178[216] = 0;
        *(uint8_t *)&local_178[220] = 0;
        *(uint128_t *)&local_178[224] = 0;
        *(uint32_u *)&local_178[240] = a1->f0x1f0_32;
        *(uint32_u *)&local_178[244] = a1->f0x1f4_32;
        *(uint128_t *)&local_178[256] = 0;
        *(uint128_t *)&local_178[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
        *(uint128_t *)&local_178[288] = 0;
        *(uint8_t *)&local_178[304] = a1->f0x230_8;
        *(uint64_u *)&local_178[92] = 0;
        if (!((v4 >> 14) & 1)) {
            *(uint32_u *)&local_178[64] = v4 | 0x4000;
        }
        v5 = (struct s_144a19690_34 *)sub_141212e60(a2->f0xfa_8, ((struct s_140fdecc0_1 *)(local_178)));
        if ((v5->f0xd0_32 & 0x7ff) == 516) {
            v5->f0x338_8 = v5->f0x338_8 | 0x4a;
        }
        sub_14020d670(((struct s_1401774e0_36 *)(a1)), v5, 0);
        v6 = 0;
    } else {
        if (((v3 == NULL) | (v2 == 0)) != 0 || (v3->f0xd0_32 & 0x7ff) != 516) {
            return 0;
        }
        v7 = (struct s_144a19690_33 *)sub_141378970(a2);
        if (v7 == NULL) {
            v6 = 1;
        } else if ((uint8_t)sub_1400c71d0(v7->f0x350_8) == 0) {
            if ((uint8_t)v1 == 0) {
                v6 = 0;
            } else {
                v3->f0x338_8 = v3->f0x338_8 | 0x40;
                v6 = 0;
            }
        } else {
            sub_14546c910(((struct s_1401774e0_36 *)(a1)), 2);
            v6 = 0;
        }
    }
    return v6;
}

int32_t sub_144a198b0(struct class_1466bfd60 *a1)
{
    uint32_t v1;

    if ((a1->f0x142_8 & 2) != 0) {
        v1 = 0;
    } else {
        v1 = (uint8_t)sub_1453e5f20(((struct s_1401774e0_36 *)(a1)), 519);
    }
    return v1;
}

int32_t sub_144a198e0(struct class_1466bfd60 *a1, uint32_t a2)
{
    struct s_144a198e0_32 *v1;
    uint32_t v2;
    struct s_1406481d0_0 *v3;
    uint8_t local_19;

    v1 = (struct s_144a198e0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        local_19 = 0;
        v2 = (uint32_t)sub_1406492d0(((struct s_1406492d0_0 *)(((char *)((void *)a1)) + 592)), a2, &local_19);
        v3 = (struct s_1406481d0_0 *)sub_144e24670(v1->f0x9c_32);
        if (v3 != NULL) {
            sub_1406481d0(v3, ((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 596)));
        }
    }
    return v2;
}
