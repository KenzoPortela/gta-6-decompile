#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143319f80.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003730.h"
#include "unsorted/140004380.h"
#include "unsorted/140007340.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14000dce0.h"
#include "unsorted/140014c60.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003aff0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14003ef50.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140052c00.h"
#include "unsorted/140060340.h"
#include "unsorted/140073030.h"
#include "unsorted/14016d020.h"
#include "unsorted/1401807d0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/140203c40.h"
#include "unsorted/140203d00.h"
#include "unsorted/140203d10.h"
#include "unsorted/1402254e0.h"
#include "unsorted/14025e1e0.h"
#include "unsorted/1403a85f0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/140560460.h"
#include "unsorted/140698d00.h"
#include "unsorted/14074bdc0.h"
#include "unsorted/14074bfa0.h"
#include "unsorted/1409620b0.h"
#include "unsorted/1409620e0.h"
#include "unsorted/140989c90.h"
#include "unsorted/140a7bec0.h"
#include "unsorted/140aa4f70.h"
#include "unsorted/140aff870.h"
#include "unsorted/140b18a40.h"
#include "unsorted/140b18a70.h"
#include "unsorted/140c170c0.h"
#include "unsorted/140c3e750.h"
#include "unsorted/140c3e760.h"
#include "unsorted/140ca3610.h"
#include "unsorted/140ca3740.h"
#include "unsorted/1410d6ba0.h"
#include "unsorted/141176e90.h"
#include "unsorted/1412d1040.h"
#include "unsorted/1416b5c40.h"
#include "unsorted/141795010.h"
#include "unsorted/14185e6d0.h"
#include "unsorted/14186f070.h"
#include "unsorted/141912450.h"
#include "unsorted/141912460.h"
#include "unsorted/1419124e0.h"
#include "unsorted/141912550.h"
#include "unsorted/141a7baf0.h"
#include "unsorted/141ab0690.h"
#include "unsorted/141b7b630.h"
#include "unsorted/141bcca50.h"
#include "unsorted/141ca3460.h"
#include "unsorted/141cebc00.h"
#include "unsorted/141d67db0.h"
#include "unsorted/143306930.h"
#include "unsorted/14330ee30.h"
#include "unsorted/14330f8a0.h"
#include "unsorted/1433132e0.h"
#include "unsorted/143314760.h"
#include "unsorted/143314e10.h"
#include "unsorted/143314e90.h"
#include "unsorted/143317f60.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145037e50.h"
#include "unsorted/145059f80.h"
#include "unsorted/145206a00.h"
#include "unsorted/1453581c0.h"
#include "unsorted/145389480.h"
#include "unsorted/145458010.h"
#include "unsorted/14573f280.h"
#include "unsorted/1457d01d0.h"
#include "unsorted/1457dd180.h"
#include "unsorted/14583c070.h"
#include "unsorted/145893420.h"
#include "unsorted/1458c4400.h"
#include "unsorted/1458e9ed0.h"
#include "unsorted/145d518d0.h"

void class_1463efde0__vf8(struct class_1463efde0 *self)
{
    self->f0x10_32 = 0;
    if ((self->f0x18_32 | self->f0x14_32) != 0) {
        sub_1457d01d0(((struct s_1401807d0_0 *)(((char *)((void *)self)) + 20)));
    }
    if ((self->f0x28_32 | self->f0x24_32) != 0) {
        sub_1457d01d0(((struct s_1401807d0_0 *)(((char *)((void *)self)) + 36)));
    }
    if ((self->f0x38_32 | self->f0x34_32) != 0) {
        sub_1457d01d0(((struct s_1401807d0_0 *)(((char *)((void *)self)) + 52))); return;
    }
    return;
}

struct class_1463efde0 *class_1463efde0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463efde0_vtbl *)((void *)&g_1463efde0));
    if (this->f0x52_16 != 0) {
        v1 = this->f0x48_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_1463f0300 *class_1463f0300::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463f0300_vtbl *)((void *)&g_1463f0300));
    ((struct class_1463f0280 *)((struct class_1463f0280 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

uint64_t sub_14331a070(struct s_14331a070_0 *a1, uint32_t a2, struct s_14331a070_2 *a3)
{
    uint8_t v1, v2;
    uint32_t v3, v4, v10, v11, v14, v16, v17, v18;
    int32_t v5, v12;
    uint64_t v6, v9, v13;
    void *v7, *v8, *v20, *v21;
    struct s_14331a070_32 *v15;
    bool v19;

    v1 = a1->f0xd0_8;
    v2 = v1;
    v3 = *(uint32_u *)&g_14abbef44;
    v4 = *(uint32_u *)&g_14abbef40;
    v5 = a1->f0xc8_32;
    if (v5 < 1) {
        v6 = v5;
    } else {
        v7 = ((char *)((void *)a1)) + 16;
        v8 = v7;
        v9 = 0;
        do {
            v10 = *(uint32_u *)(((char *)(v8)) - 16);
            if (((v10 == a2) & (*(uint32_u *)v8 != 0) & ((~v10 & 0x1ffff) != 0)) != 1) goto continue_14331a0f4;
            if ((uint8_t)sub_145037e50(((struct s_1401807d0_0 *)(((char *)(v8)) - 12)), a3) != 0) {
                *(uint32_u *)(((char *)((void *)a1)) + v9 * 20 + 16) = v2 != 0 ? v3 : v4;
                return v9 * 5;
            }
        continue_14331a0f4:
            v9 = v9 + 1;
            v8 = ((char *)(v8)) + 20;
        } while ((uint64_t)v5 != v9);
        if (v5 != 10) {
            v6 = v5;
        } else {
            v11 = 0xffffffff;
            v12 = 0;
            v13 = 0;
            for (;;) {
                v14 = *(uint32_u *)(((char *)(v7)) - 16);
                v15 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
                if (v15 != NULL) {
                    v16 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)(v14 & 0x1ffff) << 2));
                    if (((v16 >> 17) & 0x3ff) == v14 >> 22 && (v17 = v15->f0x30_32, (v16 & v17) == v17) && v15->f0x0_64 != 0) goto continue_14331a178;
                }
                v12 = v13;
                break;
            continue_14331a178:
                v18 = *(uint32_u *)v7;
                v19 = v18 < v11;
                v12 = v19 ? (uint32_t)v13 : (uint32_t)v12;
                if (v13 == 9) break;
                v7 = ((char *)(v7)) + 20;
                v11 = v19 ? v18 : v11;
                v13 = v13 + 1;
            }
            a1->f0xc8_32 = 9;
            v20 = ((char *)((void *)a1)) + (int64_t)v12 * 20;
            *(uint32_u *)(((char *)(v20)) + 16) = a1->f0xc4_32;
            *(uint128_u *)v20 = *(uint128_u *)(((char *)((void *)a1)) + 180);
            v6 = a1->f0xc8_32;
            v2 = v1;
        }
    }
    v9 = (int32_t)v6;
    a1->f0xc8_32 = v6 + 1;
    v21 = ((char *)((void *)a1)) + v9 * 20;
    *(uint32_u *)v21 = a2;
    *(uint64_u *)(((char *)(v21)) + 4) = a3->f0x0_64;
    *(uint32_u *)(((char *)(v21)) + 12) = a3->f0x8_32;
    *(uint32_u *)(((char *)((void *)a1)) + v9 * 20 + 16) = v2 != 0 ? v3 : v4;
    return v9 * 5;
}

void sub_14331a220(struct class_1463f0280 *a1, uint32_t a2)
{
    uint32_t v1, v10;
    int32_t v2;
    int64_t v3, v7;
    uint64_t v4, v8;
    void *v5, *v9;
    struct s_14331a220_32 *v6;
    uint8_t local_20[12];
    uint8_t local_14[12];

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = a1->f0xd50_32;
    if (v2 < 1) {
        v3 = v2;
    } else {
        v4 = 0;
        do {
            v5 = ((char *)((void *)a1)) + v4;
            if (*(uint32_u *)(((char *)(v5)) + 3288) == a2 && v1 - *(uint32_u *)(((char *)(v5)) + 3296) < 1000) {
                return;
            }
            v4 = v4 + 12;
        } while ((uint64_t)(((int64_t)v2 << 2) + ((int64_t)v2 << 3)) != v4);
        if (v2 != 10) {
            v3 = v2;
        } else {
            v6 = ((struct s_14001b020_1 *)(((char *)((void *)a1)) + 3300));
            v7 = 0;
            do {
                v7 = v7 + 1;
                *(uint32_u *)(((char *)((void *)v6)) - 4) = v6->f0x8_32;
                *(uint64_u *)(((char *)((void *)v6)) - 12) = v6->f0x0_64;
                v3 = (int64_t)(int32_t)a1->f0xd50_32 - 1;
                v6 = ((struct s_14001b020_1 *)(((char *)((void *)v6)) + 12));
            } while (v7 < v3);
        }
    }
    a1->f0xd50_32 = v3 + 1;
    v8 = (uint64_t)a1 + 3288 + (int64_t)(int32_t)v3 * 12;
    *(uint32_u *)v8 = a2;
    *(uint32_u *)(v8 + 4) = 0;
    *(uint32_u *)(v8 + 8) = v1;
    if (a1->f0xd50_32 != 10) {
        return;
    }
    if (v1 - a1->f0xce0_32 > 0xea5f) {
        return;
    }
    sub_1401807d0(((struct s_1401807d0_0 *)(local_14)), 0x37bca20c, 0, 0);
    v9 = *(ptr_u *)&g_1492e0470;
    v10 = *(uint32_u *)&local_14[8];
    *(uint64_u *)local_20 = *(uint64_u *)local_14;
    *(uint32_u *)&local_20[8] = v10;
    sub_145458010(((struct s_140a7bec0_0 *)(((char *)(v9)) + 80)), ((struct s_1401807d0_0 *)(local_20)), 2, 0x100000001);
    return;
}

void class_1463f0280::dtor()
{
    uint64_t v1, v2, v3, v4, v5;

    this->vt = ((struct class_1463f0280_vtbl *)((void *)&g_1463f0280));
    this->f0xba8_64 = (uint64_t)&g_1463f0240;
    this->f0xa78_64 = (uint64_t)&g_1463f0240;
    this->f0x948_64 = (uint64_t)&g_1463f0240;
    this->f0x818_64 = (uint64_t)&g_1463f0240;
    this->f0x6e8_64 = (uint64_t)&g_1463f0240;
    this->f0x690_64 = (uint64_t)&g_1463efde0;
    if (this->f0x6e2_16 != 0) {
        v1 = this->f0x6d8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    this->f0x638_64 = (uint64_t)&g_1463efde0;
    if (this->f0x68a_16 != 0) {
        v2 = this->f0x680_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    this->f0x5e0_64 = (uint64_t)&g_1463efde0;
    if (this->f0x632_16 != 0) {
        v3 = this->f0x628_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    this->f0x588_64 = (uint64_t)&g_1463efde0;
    if (this->f0x5da_16 != 0) {
        v4 = this->f0x5d0_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    this->f0x530_64 = (uint64_t)&g_1463efde0;
    if (this->f0x582_16 != 0) {
        v5 = this->f0x578_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    this->vt = ((struct class_1463f0280_vtbl *)((void *)&g_1463f0340));
    ((struct class_1463efe40 *)((struct class_1463efe40 *)this))->dtor(); return;
}

struct class_1463f0240 *class_1463f0240::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463f0240_vtbl *)((void *)&g_1463f0240));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_1463f0280 *class_1463f0280::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

__regs_t sub_14331a4b0(struct s_14331a4b0_0 *a1, struct s_14331a4b0_1 *a2)
{
    uint64_t v1;
    uint128_t v2, v4, v5;
    uint8_t v3;

    v1 = ((uint64_t (*)(FD_ANYARGS))sub_14074bdc0)(a1->f0x8_8, a2,   &v2);
    if ((uint32_t)v1 == 64 || (uint32_t)v1 == 39) {
        return __tailcall(sub_143311f40(((struct s_14014ede0_33 *)(a1))));
    }
    if ((uint32_t)v1 == 31) {
        v1 = sub_143311ef0(a1);
        if ((uint32_t)v1 != 0) {
            v3 = a2->f0x30_8;
            ((void (*)(FD_ANYARGS))sub_1409620b0)(((char *)((void *)a1)) + ((v3 & 8) == 0 ? (uint64_t)((uint32_t)((v3 & 0x40) == 0) << 4) + 56 : 40), (uint32_t)v1,   &v4);
            ((void (*)(FD_ANYARGS))sub_141176e90)(((char *)((void *)a1)) + 88, insert128(v4, as_u32((float)(int64_t)(uint64_t)a1->f0x18_32), 0, 32),   &v5);
            return __tailcall(sub_141176e90(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 104)), insert128(v5, as_u32((float)(int64_t)(uint64_t)a1->f0x14_32), 0, 32)));
        }
    }
    return __regs(  v1,   v2);
}

struct class_1463f01c0 *class_1463f01c0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463f01c0_vtbl *)((void *)&g_1463f01c0));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void sub_14331a580(uint64_t a1, struct s_14331a580_1 *a2)
{
    sub_14331a590(a1, a2->f0x18_64); return;
}

void sub_14331a590(uint64_t a1, uint32_t a2)
{
    uint64_t v1;

    if (((uint8_t)a2 & 3) != 0) {
        sub_1409620b0(((struct s_1401807d0_0 *)(a1 + 16)), 1); return;
    }
    if (((uint8_t)a2 & 0x48) != 0) {
        v1 = 64;
    } else if ((a2 & 0x4800) != 0) {
        v1 = 48;
    } else {
        if ((a2 & 0x120) == 0) {
            return;
        }
        v1 = 32;
    }
    sub_1409620b0(((struct s_1401807d0_0 *)(a1 + v1)), 1); return;
}

struct class_1463f0200 *class_1463f0200::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463f0200_vtbl *)((void *)&g_1463f0200));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void sub_14331a600(struct s_14331a600_0 *a1, struct s_14331a600_1 *a2)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a2->f0x30_32;
    if (v1 == a1->f0x14_32) {
        v2 = 16;
    } else if (v1 == a1->f0x28_32) {
        v2 = 36;
    } else if (v1 == a1->f0x3c_32) {
        v2 = 56;
    } else if (v1 == a1->f0x50_32) {
        v2 = 76;
    } else {
        if (v1 != a1->f0x64_32) {
            return;
        }
        v2 = 96;
    }
    sub_1416b5c40(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + v2)), a2); return;
}

void sub_14331a650(struct s_14331a680_0 *a1, struct s_14331a680_1 *a2)
{
    sub_14331a680(a1, a2, 0xd609028b);
    sub_14331a680(a1, a2, 0x1bc9157f); return;
}

void sub_14331a680(struct s_14331a680_0 *a1, struct s_14331a680_1 *a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2, v4;
    struct s_14331a680_32 *v3;
    uint32_t local_58;
    uint8_t local_54[12];
    uint8_t local_48[12];
    uint8_t local_3c[12];

    sub_1401807d0(((struct s_1401807d0_0 *)(local_3c)), 0x51871bc9, a2->f0x14_32, a3);
    sub_1401807d0(((struct s_1401807d0_0 *)(local_48)), a1->f0x58_32, a1->f0x5c_32, a3);
    v1 = sub_140c3e750(((struct s_1401807d0_0 *)(local_3c)));
    if ((uint32_t)v1 > (uint32_t)sub_140c3e750(((struct s_1401807d0_0 *)(local_48)))) {
        sub_145d518d0(((struct s_1401807d0_0 *)(local_48)), (uint32_t)v1);
        v2 = a2->f0x14_32;
        sub_1401807d0(((struct s_1401807d0_0 *)(local_54)), a1->f0x38_32, a1->f0x3c_32, a3);
        sub_141d68310(((struct s_1401807d0_0 *)(local_54)), v2);
        v3 = (struct s_14331a680_32 *)sub_140203e00();
        sub_143314e90(v3->f0x90_32, ((void *)(v3->f0x98_64)), &local_58, a2->f0x14_32, 0);
        v4 = local_58;
        sub_1401807d0(((struct s_1401807d0_0 *)(local_54)), a1->f0x48_32, a1->f0x4c_32, a3);
        sub_141d68310(((struct s_1401807d0_0 *)(local_54)), v4);
    }
    return;
}

struct class_1463f0100 *class_1463f0100::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463f0100_vtbl *)((void *)&g_1463f0100));
    ((struct class_1463efe40 *)((struct class_1463efe40 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void sub_14331a7b0(struct s_14331a7b0_0 *a1, struct s_14331a7b0_1 *a2)
{
    a1->f0x10_32 = a2->f0x10_32;
    a1->f0x18_32 = (uint32_t)sub_1433137d0();
    return;
}

void sub_14331a7d0(struct s_14331a7d0_0 *a1)
{
    uint32_t v1, v2;

    v1 = (uint32_t)sub_1433137d0();
    v2 = v1 - a1->f0x18_32;
    a1->f0x18_32 = v1;
    sub_14331a940(a1, v2);
    a1->f0x10_32 = 0;
    return;
}

void sub_14331a800(struct s_14331a800_0 *a1, struct s_14331a800_1 *a2)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t local_1c[12];

    a1->f0x14_32 = a2->f0x14_32;
    v1 = sub_1433137d0();
    v2 = a1->f0x18_32;
    a1->f0x18_32 = v1;
    if (a1->f0x10_32 != 0) {
        sub_14331a940(a1, (uint32_t)v1 - v2);
    }
    sub_1401807d0(((struct s_1401807d0_0 *)(local_1c)), 0x6d78e0a1, a2->f0x10_32, 0xd609028b);
    if ((uint8_t)sub_141912460(((struct s_1401807d0_0 *)(local_1c))) == 0) {
        sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 76)), 1);
    }
    sub_1457dd180(((struct s_1401807d0_0 *)(local_1c)), 1);
    return;
}

void sub_14331a880(struct s_14331a880_0 *a1, struct s_14331a880_1 *a2)
{
    uint32_t v1, v2;
    uint8_t local_30[12];
    uint8_t local_24[12];

    v1 = (uint32_t)sub_1433137d0();
    v2 = v1 - a1->f0x18_32;
    a1->f0x18_32 = v1;
    sub_14331a940(a1, v2);
    sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 92)), 1);
    if (a2->f0x1c_8 == 1) {
        sub_1401807d0(((struct s_1401807d0_0 *)(local_24)), 0x5c9db8d7, a2->f0x14_32, 0x1bc9157f);
        sub_1433119a0(((struct s_1401807d0_0 *)(local_24)), a2->f0x18_32);
        sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 108)), 1);
        sub_1401807d0(((struct s_1401807d0_0 *)(local_30)), 0x5cc85cb8, a2->f0x14_32, 0xd609028b);
        if ((uint8_t)sub_141912460(((struct s_1401807d0_0 *)(local_30))) == 0) {
            sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 60)), 1);
        }
        sub_141795010(((struct s_1401807d0_0 *)(local_30)), 1);
    }
    a1->f0x14_32 = 0;
    return;
}

void sub_14331a940(struct s_14331a940_0 *a1, uint32_t a2)
{
    uint8_t local_1c[12];

    if (a1->f0x10_32 != 0) {
        sub_140203d60(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 28)), a2);
    }
    if (a1->f0x14_32 != 0) {
        sub_140203d60(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 44)), a2);
        sub_1401807d0(((struct s_1401807d0_0 *)(local_1c)), a1->f0x2c_32, a1->f0x14_32, 0);
        sub_140b18a40(((struct s_1401807d0_0 *)(local_1c)), a2);
    }
    return;
}

struct class_1463f00c0 *class_1463f00c0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463f00c0_vtbl *)((void *)&g_1463f00c0));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1463f00c0::vf3()
{
    uint32_t v1, v2;

    if (this->f0x10_32 != 0 && this->f0x14_32 == 0) {
        v1 = (uint32_t)sub_1433137d0();
        v2 = v1 - this->f0x18_32;
        this->f0x18_32 = v1;
        sub_14331a940(this, v2); return;
    }
    return;
}

void sub_14331aa10(uint64_t a1, struct s_14331aa10_1 *a2)
{
    uint32_t v1, v2, v3;
    uint8_t local_68[12];
    uint8_t local_5c[12];
    uint8_t local_50[12];
    uint8_t local_44[12];
    uint8_t local_38[12];
    uint8_t local_2c[12];

    v1 = a2->f0x10_32;
    if (v1 == 0) {
        return;
    }
    sub_1401807d0(((struct s_1401807d0_0 *)(local_50)), 0x19759604, 0, v1);
    if ((uint8_t)sub_140b18a70(((struct s_1401807d0_0 *)(local_50))) != 0) {
        if ((uint8_t)sub_141912450(((struct s_1401807d0_0 *)(local_50))) == 0) {
            sub_1401807d0(((struct s_1401807d0_0 *)(local_5c)), 0x5f717f1a, 0, 0xd609028b);
            sub_141795010(((struct s_1401807d0_0 *)(local_5c)), 1);
            sub_1457dd180(((struct s_1401807d0_0 *)(local_50)), 1);
        }
    }
    v2 = a2->f0x14_32;
    if (v2 == 0) {
        return;
    }
    sub_1401807d0(((struct s_1401807d0_0 *)(local_5c)), 0x19759604, 0, v2);
    if ((uint8_t)sub_140b18a70(((struct s_1401807d0_0 *)(local_5c))) != 0) {
        if ((uint8_t)sub_141912450(((struct s_1401807d0_0 *)(local_5c))) == 0) {
            sub_1401807d0(((struct s_1401807d0_0 *)(local_68)), 0xb39d03a1, 0, v1);
            sub_141795010(((struct s_1401807d0_0 *)(local_68)), 1);
            sub_1401807d0(((struct s_1401807d0_0 *)(local_44)), 0xb39d03a1, 0, 0xd609028b);
            sub_141795010(((struct s_1401807d0_0 *)(local_44)), 1);
            sub_1457dd180(((struct s_1401807d0_0 *)(local_5c)), 1);
        }
    }
    v3 = a2->f0x18_32;
    if (v3 != 0) {
        sub_1401807d0(((struct s_1401807d0_0 *)(local_68)), 0x19759604, v3, v2);
        if ((uint8_t)sub_140b18a70(((struct s_1401807d0_0 *)(local_68))) != 0) {
            if ((uint8_t)sub_141912450(((struct s_1401807d0_0 *)(local_68))) == 0) {
                sub_1401807d0(((struct s_1401807d0_0 *)(local_44)), 0x10b73976, 0, v2);
                sub_141795010(((struct s_1401807d0_0 *)(local_44)), 1);
                sub_1401807d0(((struct s_1401807d0_0 *)(local_2c)), 0x10b73976, 0, v1);
                sub_141795010(((struct s_1401807d0_0 *)(local_2c)), 1);
                sub_1401807d0(((struct s_1401807d0_0 *)(local_38)), 0x44e36b1d, 0, 0xd609028b);
                sub_141795010(((struct s_1401807d0_0 *)(local_38)), 1);
                sub_1457dd180(((struct s_1401807d0_0 *)(local_68)), 1);
            }
        }
    }
    return;
}

void sub_14331ac00(struct s_14331ac00_0 *a1, struct s_14331ac00_1 *a2)
{
    uint32_t v1;

    v1 = a2->f0x10_32;
    a1->f0xb0_32 = v1;
    a1->f0xb4_32 = a2->f0x18_32;
    a1->f0xb8_32 = a2->f0x14_32;
    sub_141cebc00(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 56)), 0xfcf37417, 0, v1);
    a1->f0x44_32 = 0;
    return;
}

void sub_14331ac50(struct s_14331ac50_0 *a1, struct s_14331ac50_1 *a2)
{
    uint32_t v1, v2;
    int32_t v3, v4, v5, v6;
    uint64_t v7;
    uint128_t v8, v9;
    uint8_t local_4c[12];
    uint8_t local_40[12];
    uint8_t local_34[12];

    v1 = a1->f0xb4_32;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0xb8_32;
    if (v2 == 0) {
        return;
    }
    sub_1401807d0(((struct s_1401807d0_0 *)(local_34)), 0xbcb81c29, v1, v2);
    if ((uint8_t)sub_140b18a70(((struct s_1401807d0_0 *)(local_34))) == 0) {
        v3 = 0;
    } else {
        v4 = a2->f0x14_32;
        if (v4 >= 1) {
            sub_141795010(((struct s_1401807d0_0 *)(local_34)), (uint32_t)v4);
        }
        v3 = (uint32_t)sub_145893420(((struct s_1401807d0_0 *)(local_34)));
    }
    sub_1401807d0(((struct s_1401807d0_0 *)(local_40)), 0xbac2b791, a1->f0xb4_32, a1->f0xb8_32);
    if ((uint8_t)sub_140b18a70(((struct s_1401807d0_0 *)(local_40))) == 0) {
        v5 = 0;
    } else {
        v6 = a2->f0x10_32;
        if (v6 >= 1) {
            sub_141795010(((struct s_1401807d0_0 *)(local_40)), (uint32_t)v6);
            sub_1401807d0(((struct s_1401807d0_0 *)(local_4c)), 0xbac2b791, 0, a1->f0xb0_32);
            if ((uint8_t)sub_140b18a70(((struct s_1401807d0_0 *)(local_4c))) != 0) {
                sub_141795010(((struct s_1401807d0_0 *)(local_4c)), a2->f0x10_32);
            }
        }
        v5 = (uint32_t)sub_145893420(((struct s_1401807d0_0 *)(local_40)));
    }
    if ((int32_t)a2->f0x18_32 >= 1) {
        sub_1401807d0(((struct s_1401807d0_0 *)(local_4c)), 0xd47646d8, a1->f0xb4_32, a1->f0xb8_32);
        if ((uint8_t)sub_140b18a70(((struct s_1401807d0_0 *)(local_4c))) != 0) {
            sub_141795010(((struct s_1401807d0_0 *)(local_4c)), a2->f0x18_32);
        }
    }
    sub_1401807d0(((struct s_1401807d0_0 *)(local_4c)), 0x9eee75df, a1->f0xb4_32, a1->f0xb8_32);
    v7 = ((uint64_t (*)(FD_ANYARGS))sub_140b18a70)(local_4c,   &v8);
    if ((uint8_t)v7 == 0) {
        return;
    }
    if (v5 > 0) {
        v9 = insert128(v8, as_u32((float)v3 * 100.0f / (float)v5), 0, 32);
    } else {
        v9 = 0;
    }
    if (v3 <= 0) {
        v9 = 0;
    }
    sub_14074bff0(((struct s_1401807d0_0 *)(local_4c)), v9);
    return;
}

void sub_14331adf0(struct s_14331adf0_0 *a1, struct s_14331adf0_1 *a2)
{
    uint32_t v1, v2, v3, v7, v8, v11, v33, v34;
    uint8_t v4;
    int32_t v5, v6;
    uint16_t v9, v14;
    void *v10, *v12, *v15, *v17, *v19, *v20, *v21;
    uint64_t v13, v16, v18, v32;
    v256_t v22, v23, v24, v25, v27, v28, v29, v31;
    uint128_t v26, v30;
    uint8_t local_6c[12];
    uint8_t local_60[12];
    uint8_t local_54[12];

    v1 = a1->f0xb4_32;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0xb8_32;
    if (v2 == 0) {
        return;
    }
    sub_1401807d0(((struct s_1401807d0_0 *)(local_6c)), 0x88b7a27f, v1, v2);
    if ((uint8_t)sub_140b18a70(((struct s_1401807d0_0 *)(local_6c))) != 0) {
        v3 = a2->f0x10_32;
        v4 = (uint8_t)v3 > 3 ? 4 : v3;
        v5 = (uint32_t)sub_145893420(((struct s_1401807d0_0 *)(local_6c)));
        v6 = v5 < 4 ? v5 : 4;
        if (v5 < v4) {
            v7 = v6;
            do {
                v8 = v7 + 1;
                sub_14331b330(a1, v8);
                v7 = v8;
            } while (v4 != v7);
            sub_14331b320(a1, (uint8_t)(v4 - (uint8_t)(v6 > 1 ? v6 : 1)));
        }
        sub_143312690(((struct s_1401807d0_0 *)(local_6c)), v4);
    }
    if (a1->f0xb4_32 == 0xf21da8b2) {
        if (a2->f0x10_8 >= 4) {
            v9 = a1->f0xa8_16;
            if (v9 != 0) {
                v10 = (void *)a1->f0xa0_64;
                v11 = a1->f0xb8_32;
                v12 = v10;
                v13 = (uint32_t)v9 << 2;
                while (*(uint32_u *)v12 != v11) {
                    if (v13 == 4) goto L_b19;
                    v12 = ((char *)(v12)) + 4;
                    v13 = v13 - 4;
                }
                if ((uint32_t)(~((uint64_t)v12 - (uint64_t)v10) >> 2) != 0) goto L_b25;
            }
        L_b19:
            sub_14186f070(((struct class_1463efde0 *)(((char *)((void *)a1)) + 72)));
            v14 = a1->f0xa8_16;
            v15 = (void *)a1->f0xa0_64;
            if (v14 != a1->f0xaa_16) {
                v16 = v14;
                v17 = v15;
            } else {
                v18 = (uint64_t)v14 << 2;
                v17 = (void *)sub_144d9c140(4, v18 + 64);
                memcpy(v17, v15, v18);
                v19 = ((char *)(v17)) + v18;
                v20 = ((char *)(v19)) + 28;
                v21 = ((char *)(v19)) + 60;
                v22 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v19 + 8), (uint128_t)((uint64_t)v19 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v19, (uint128_t)((uint64_t)v19 + 4), 0, 2)), v256(0, 0, 0, 0));
                v23 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v19 + 24), (uint128_t)(uint64_t)v20, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v19 + 16), (uint128_t)((uint64_t)v19 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v22));
                v24 = v_eq32x8(v22, v22);
                v25 = xor256(v_shuffle64x4(v23, v23, 0, 2, 1, 3), v24);
                v26 = ((uint128_t)v_truncsats32to16x4(extract128_256(v25, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v25));
                v27 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v26, v26, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v20,   0.0,   trunc128_256(v27),   0,   extract128_256(v27, 128));
                v28 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v19 + 56), (uint128_t)(uint64_t)v21, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v19 + 48), (uint128_t)((uint64_t)v19 + 52), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v19 + 40), (uint128_t)((uint64_t)v19 + 44), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v19 + 32), (uint128_t)((uint64_t)v19 + 36), 0, 2)), v256(0, 0, 0, 0))));
                v29 = xor256(v_shuffle64x4(v28, v28, 0, 2, 1, 3), v24);
                v30 = ((uint128_t)v_truncsats32to16x4(extract128_256(v29, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v29));
                v31 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v30, v30, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v21,   0.0,   trunc128_256(v31),   0,   extract128_256(v31, 128));
                if (v15 != NULL) {
                    sub_144d9c130(((uint64_t)(v15)));
                }
                a1->f0xaa_16 = v14 + 16;
                a1->f0xa0_64 = (uint64_t)v17;
                v16 = a1->f0xa8_16;
            }
            a1->f0xa8_16 = v16 + 1;
            *(uint32_u *)(((char *)(v17)) + ((uint64_t)(uint16_t)v16 << 2)) = a1->f0xb8_32;
            goto L_b25;
        }
    }
    sub_14185e6d0(((struct class_1463efde0 *)(((char *)((void *)a1)) + 72)));
    v32 = a1->f0xa0_64;
    if (v32 != 0) {
        sub_144d9c130(v32);
    }
    a1->f0xa0_64 = 0;
    a1->f0xa8_32 = 0;
L_b25:
    v33 = a2->f0x18_32;
    if (v33 != 0) {
        v34 = v33;
    } else {
        v34 = a2->f0x14_32;
    }
    sub_1401807d0(((struct s_1401807d0_0 *)(local_6c)), 0x28c2ae44, a1->f0xb4_32, a1->f0xb8_32);
    if ((uint8_t)sub_140b18a70(((struct s_1401807d0_0 *)(local_6c))) != 0) {
        if (v33 == 0) {
            sub_143312690(((struct s_1401807d0_0 *)(local_6c)), v34);
        } else {
            sub_14331b370(a1, ((struct s_1401807d0_0 *)(local_6c)), a2, v34);
        }
    }
    sub_1401807d0(((struct s_1401807d0_0 *)(local_60)), 0xdbf11358, a1->f0xb4_32, a1->f0xb8_32);
    if ((uint8_t)sub_140b18a70(((struct s_1401807d0_0 *)(local_60))) != 0) {
        sub_1458c4400(((struct s_1401807d0_0 *)(local_60)), v34);
    }
    sub_1401807d0(((struct s_1401807d0_0 *)(local_6c)), 0x6fb7dc51, a1->f0xb4_32, a1->f0xb8_32);
    if ((uint8_t)sub_140b18a70(((struct s_1401807d0_0 *)(local_6c))) == 0) {
        sub_14331b2e0(a1);
        return;
    }
    if ((uint32_t)sub_140c3e750(((struct s_1401807d0_0 *)(local_6c))) == 0) {
        sub_1401807d0(((struct s_1401807d0_0 *)(local_60)), 0x5c2df7d1, 0, a1->f0xb8_32);
        if ((uint8_t)sub_140b18a70(((struct s_1401807d0_0 *)(local_60))) != 0) {
            sub_141795010(((struct s_1401807d0_0 *)(local_60)), 1);
        }
        sub_1401807d0(((struct s_1401807d0_0 *)(local_54)), 0x5c2df7d1, 0, a1->f0xb0_32);
        if ((uint8_t)sub_140b18a70(((struct s_1401807d0_0 *)(local_54))) != 0) {
            sub_141795010(((struct s_1401807d0_0 *)(local_54)), 1);
        }
    }
    sub_141795010(((struct s_1401807d0_0 *)(local_6c)), 1);
    sub_14331b2e0(a1);
    return;
}

void sub_14331b280(struct s_14331b280_0 *a1)
{
    uint32_t v1;
    uint8_t local_1c[12];

    v1 = a1->f0xb4_32;
    if (v1 != 0) {
        sub_1401807d0(((struct s_1401807d0_0 *)(local_1c)), 0xd0a17c70, v1, a1->f0xb8_32);
        sub_141795010(((struct s_1401807d0_0 *)(local_1c)), 1);
        sub_14185e6d0(((struct class_1463efde0 *)(((char *)((void *)a1)) + 72)));
        a1->f0xa8_16 = 0;
    }
    sub_14331b2e0(a1);
    return;
}

void sub_14331b2e0(struct s_14331b2e0_0 *a1)
{
    a1->f0xb0_64 = 0;
    a1->f0xb8_32 = 0;
    sub_141cebc00(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 56)), 0, 0, 0);
    a1->f0x44_32 = 0;
    return;
}

void sub_14331b320(struct s_14331b550_0 *a1, uint8_t a2)
{
    sub_14331b550(a1, 0xcc1c74f4, a2); return;
}

void sub_14331b330(struct s_14331b550_0 *a1, uint64_t a2)
{
    uint32_t local_14;

    if ((uint8_t)(a2 - 2) <= 2) {
        sub_14331b530(&local_14, (uint8_t)a2);
        sub_14331b550(a1, local_14, 1);
    }
    return;
}

void sub_14331b370(void *a1, struct s_140b18a90_1 *a2, void *a3, uint32_t a4)
{
    if ((uint8_t)sub_140b18a70(a2) == 0) {
        return;
    }
    sub_14331b3c0(((uint64_t)(a1)), a2, ((uint64_t)(a3)), a4); return;
}

void sub_14331b3c0(uint64_t a1, struct s_14331b3c0_1 *a2, uint64_t a3, uint32_t a4)
{
    void *v1;
    uint8_t local_50[12];
    uint8_t local_40[32];
    uint8_t local_20[32];

    v1 = *(ptr_u *)&g_14a922f98;
    *(uint64_u *)local_40 = a1;
    *(uint64_u *)&local_40[8] = a3;
    *(uint32_u *)&local_40[16] = a4;
    *(uint64_u *)&local_40[24] = 1;
    *(ptr_u *)local_20 = local_40;
    *(ptr_u *)&local_20[8] = (void *)sub_14331b430;
    *(ptr_u *)&local_20[16] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    *(uint64_u *)local_50 = a2->f0x0_64;
    *(uint32_u *)&local_50[8] = a2->f0x8_32;
    sub_1453581c0(((struct class_1463f1b30 *)(v1)), ((struct s_1401807d0_0 *)(local_50)), ((struct s_140007b80_0 *)(local_20)));
    return;
}

void sub_14331b430(struct s_14331b430_0 *a1, struct s_14331b430_1 *a2)
{
    uint64_t v1, v3;
    void *v2;
    uint32_t v4;
    uint8_t local_18[12];

    *(uint32_u *)&local_18[8] = a2->f0x8_32;
    *(uint64_u *)local_18 = a2->f0x0_64;
    if ((uint8_t)sub_140b18a70(((struct s_1401807d0_0 *)(local_18))) != 0) {
        v1 = sub_145893420(((struct s_1401807d0_0 *)(local_18)));
        v2 = *(ptr_u *)&g_14a922f98;
        v3 = a1->f0x18_64;
        v4 = a1->f0x10_32;
        if ((uint32_t)v1 == 0) {
            sub_143311610(((struct class_1463f1b30 *)(v2)), ((struct s_1401807d0_0 *)(local_18)), v4, v3);
        } else {
            sub_14331b490(((struct class_1463f1b30 *)(v2)), ((struct s_14001b020_1 *)(local_18)), v4, v3);
        }
    }
    return;
}

void sub_14331b490(struct class_1463f1b30 *a1, struct s_14331b490_1 *a2, uint32_t a3, uint64_t a4)
{
    uint8_t local_48[12];
    uint8_t local_38[24];
    uint8_t local_20[32];

    *(ptr_u *)local_38 = a1;
    *(uint32_u *)&local_38[8] = a3;
    *(uint64_u *)&local_38[16] = a4;
    *(ptr_u *)local_20 = local_38;
    *(ptr_u *)&local_20[8] = (void *)sub_14331b4f0;
    *(ptr_u *)&local_20[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    *(uint64_u *)local_48 = a2->f0x0_64;
    *(uint32_u *)&local_48[8] = a2->f0x8_32;
    sub_1453581c0(a1, ((struct s_1401807d0_0 *)(local_48)), ((struct s_140007b80_0 *)(local_20)));
    return;
}

void sub_14331b4f0(struct s_14331b4f0_0 *a1, struct s_14331b4f0_1 *a2)
{
    uint8_t local_10[12];

    *(uint32_u *)&local_10[8] = a2->f0x8_32;
    *(uint64_u *)local_10 = a2->f0x0_64;
    sub_143312880(((struct class_1463f1b30 *)(a1->f0x0_64)), ((struct s_1401807d0_0 *)(local_10)), (int64_t)(int32_t)a1->f0x8_32, a1->f0x10_64);
    return;
}

void sub_14331b530(void *a1, uint8_t a2)
{
    uint8_t v1;
    uint32_t v2;

    v1 = a2 - 2;
    if (v1 > 2) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(g_1463f818c + ((uint64_t)v1 << 2));
    }
    *(uint32_u *)a1 = v2;
    return;
}

void sub_14331b550(struct s_14331b550_0 *a1, uint32_t a2, uint8_t a3)
{
    uint8_t local_50[12];
    uint8_t local_44[12];
    uint8_t local_38[12];
    uint8_t local_2c[12];

    if (a2 == 0) {
        return;
    }
    sub_1401807d0(((struct s_1401807d0_0 *)(local_2c)), a2, 0, 0xd609028b);
    if ((uint8_t)sub_140b18a70(((struct s_1401807d0_0 *)(local_2c))) != 0) {
        sub_14331b640(((struct s_1401807d0_0 *)(local_2c)), a3);
    }
    sub_1401807d0(((struct s_1401807d0_0 *)(local_38)), a2, 0, a1->f0xb0_32);
    if ((uint8_t)sub_140b18a70(((struct s_1401807d0_0 *)(local_38))) != 0) {
        sub_14331b640(((struct s_1401807d0_0 *)(local_38)), a3);
    }
    sub_1401807d0(((struct s_1401807d0_0 *)(local_44)), a2, 0, a1->f0xb8_32);
    if ((uint8_t)sub_140b18a70(((struct s_1401807d0_0 *)(local_44))) != 0) {
        sub_14331b640(((struct s_1401807d0_0 *)(local_44)), a3);
    }
    sub_1401807d0(((struct s_1401807d0_0 *)(local_50)), a2, a1->f0xb4_32, a1->f0xb0_32);
    if ((uint8_t)sub_140b18a70(((struct s_1401807d0_0 *)(local_50))) != 0) {
        sub_14331b640(((struct s_1401807d0_0 *)(local_50)), a3);
    }
    return;
}

void sub_14331b640(struct s_140b18a90_1 *a1, uint8_t a2)
{
    if ((uint8_t)sub_140b18a70(a1) == 0) {
        return;
    }
    sub_1409620e0(a1, a2); return;
}

struct class_1463f0080 *class_1463f0080::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_1463f0080_vtbl *)((void *)&g_1463f0080));
    if (this->f0xaa_16 != 0) {
        v1 = this->f0xa0_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    this->f0x48_64 = (uint64_t)&g_1463efde0;
    if (this->f0x9a_16 != 0) {
        v2 = this->f0x90_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    ((struct class_1463efe40 *)((struct class_1463efe40 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1463f0080::vf3()
{
    if (this->f0xb0_32 != 0) {
        if ((uint8_t)this->vt->vf6(this)   != 0) {
            sub_140203d60(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 56)), (uint32_t)sub_140203d00()); return;
        }
    }
    return;
}

void class_1463f0080::vf7()
{
    uint64_t v1;

    v1 = this->f0xa0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0xa0_64 = 0;
    this->f0xa8_32 = 0;
    return;
}

void sub_14331b770(void *a1)
{
    sub_1409620b0(((struct s_1401807d0_0 *)(((char *)(a1)) + 56)), 1); return;
}

void sub_14331b780(void *a1, struct s_14331b780_1 *a2)
{
    uint8_t v1;
    uint32_t v2;
    uint8_t local_44[12];
    uint8_t local_38[12];
    uint8_t local_2c[12];

    sub_1401807d0(((struct s_1401807d0_0 *)(local_38)), 0xfcc85334, a2->f0x10_32, 0xd609028b);
    if ((uint8_t)sub_141912450(((struct s_1401807d0_0 *)(local_38))) == 0) {
        sub_1457dd180(((struct s_1401807d0_0 *)(local_38)), 1);
    }
    if (a2->f0x17_8 != 0) {
        v1 = 0;
    } else if (a2->f0x18_8 != 1) {
        v1 = 0;
    } else {
        sub_1409620b0(((struct s_1401807d0_0 *)(((char *)(a1)) + 120)), 1);
        v1 = 1;
    }
    if (a2->f0x14_8 != 1) {
        sub_1409620b0(((struct s_1401807d0_0 *)(((char *)(a1)) + 88)), 1);
    } else {
        sub_1409620b0(((struct s_1401807d0_0 *)(((char *)(a1)) + 72)), 1);
        if (a2->f0x15_8 == 1) {
            sub_1409620b0(((struct s_1401807d0_0 *)(((char *)(a1)) + 104)), 1);
        }
        if (a2->f0x17_8 != 0) {
            return;
        }
        v2 = a2->f0x10_32;
        if (v2 == 0) {
            return;
        }
        sub_1401807d0(((struct s_1401807d0_0 *)(local_2c)), 0x232260d0, v2, 0xd609028b);
        sub_141795010(((struct s_1401807d0_0 *)(local_2c)), 1);
        if (v1 == 0) {
            sub_1401807d0(((struct s_1401807d0_0 *)(local_44)), 0x68ea5b9f, a2->f0x10_32, 0xd609028b);
            if ((uint8_t)sub_140b18a70(((struct s_1401807d0_0 *)(local_44))) != 0) {
                if ((uint8_t)sub_141912450(((struct s_1401807d0_0 *)(local_44))) == 0) {
                    sub_1409620b0(((struct s_1401807d0_0 *)(((char *)(a1)) + 136)), 1);
                    sub_1457dd180(((struct s_1401807d0_0 *)(local_44)), 1);
                }
            }
        }
    }
    return;
}

struct class_1463f0040 *class_1463f0040::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463f0040_vtbl *)((void *)&g_1463f0040));
    ((struct class_1463efe40 *)((struct class_1463efe40 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void sub_14331b910(struct s_14331b910_0 *a1, struct s_14331b910_1 *a2)
{
    uint8_t local_14[12];

    a1->f0xb0_32 = a2->f0x10_32;
    a1->f0xb4_32 = a2->f0x14_32;
    a1->f0xb8_64 = 0;
    a1->f0xc0_32 = 0;
    class_1463efde0__vf8((struct class_1463efde0 *)((uint64_t)a1 + 88));
    sub_141ca3460(a1->f0xb0_32);
    sub_1401807d0(((struct s_1401807d0_0 *)(local_14)), 0x7ad549e, a1->f0xb4_32, 0);
    sub_141795010(((struct s_1401807d0_0 *)(local_14)), 1);
    return;
}

void sub_14331b990(struct s_14331b990_0 *a1, struct s_14331b990_1 *a2)
{
    uint32_t v1, v2, v4;
    int32_t v3;
    uint8_t v5, v6;
    uint64_t v7, v8;
    uint8_t local_44[12];
    uint8_t local_38[12];
    uint8_t local_2c[12];

    v1 = a1->f0xb0_32;
    v2 = a2->f0x10_32;
    v3 = a2->f0x18_32;
    v4 = v2 == 0 ? v2 : (v1 == 0 ? v2 : v1);
    v5 = a2->f0x28_8;
    if (v5 == 0) {
        a1->f0xb8_64 = v_add32x4((uint128_t)a1->f0xb8_64, insert128((uint128_t)(uint32_t)v3, a2->f0x1c_32, 32, 32));
    }
    if (v3 < 1) {
        v6 = v5;
    } else {
        sub_1401807d0(((struct s_1401807d0_0 *)(local_38)), 0x28c2ae44, a2->f0x14_32, v4);
        if ((uint8_t)sub_140b18a70(((struct s_1401807d0_0 *)(local_38))) != 0) {
            sub_14331b370(a1, ((struct s_1401807d0_0 *)(local_38)), a2, a2->f0x18_32);
        }
        if (a2->f0x20_8 != 1 || a2->f0x18_32 != 1) {
            ((void (*)(FD_ANYARGS))class_1463efde0__vf8)((struct class_1463efde0 *)((uint64_t)a1 + 88),   &v7);
        } else {
            sub_14186f070(((struct class_1463efde0 *)(((char *)((void *)a1)) + 88)));
            sub_1401807d0(((struct s_1401807d0_0 *)(local_2c)), 0x57ad27a5, a2->f0x14_32, v4);
            if ((uint8_t)sub_140b18a70(((struct s_1401807d0_0 *)(local_2c))) != 0) {
                sub_141795010(((struct s_1401807d0_0 *)(local_2c)), 1);
            }
            sub_1401807d0(((struct s_1401807d0_0 *)(local_44)), 0x57ad27a5, 0, v4);
            v7 = sub_140b18a70(((struct s_1401807d0_0 *)(local_44)));
            if ((uint8_t)v7 != 0) {
                ((void (*)(FD_ANYARGS))sub_141795010)(local_44, 1,   &v7);
            }
        }
        v6 = a2->f0x28_8;
    }
    if ((v6 & 1) == 0) {
        return;
    }
    sub_1401807d0(((struct s_1401807d0_0 *)(local_38)), 0x8a04ad88, a2->f0x14_32, v4);
    if ((uint8_t)sub_140b18a70(((struct s_1401807d0_0 *)(local_38))) != 0) {
        sub_14331b370(a1, ((struct s_1401807d0_0 *)(local_38)), a2, a2->f0x24_32);
    }
    sub_1401807d0(((struct s_1401807d0_0 *)(local_2c)), 0x81ec0283, 0, a1->f0xb0_32);
    if ((uint8_t)sub_141912450(((struct s_1401807d0_0 *)(local_2c))) != 0) {
        sub_1401807d0(((struct s_1401807d0_0 *)(local_44)), 0x28c2ae44, 0, v4);
        if ((uint8_t)sub_140b18a70(((struct s_1401807d0_0 *)(local_44))) != 0) {
            v8 = sub_14331bef0(v4);
            sub_14331b370(a1, ((struct s_1401807d0_0 *)(local_44)), a2, (uint32_t)v8);
        }
    }
    return;
}

void sub_14331bb60(uint64_t a1, struct s_14331bb60_1 *a2)
{
    float v1;
    uint8_t local_24[12];

    v1 = a2->f0x14_f32;
    if (v1 > 0.0f) {
        sub_1401807d0(((struct s_1401807d0_0 *)(local_24)), 0xae030ec6, 0, a2->f0x10_32);
        sub_141176ef0(((struct s_1401807d0_0 *)(local_24)), v1);
    }
    return;
}

void sub_14331bbb0(struct s_14331bbb0_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v5;
    void *v4;
    uint32_t local_5c;
    uint8_t local_50[12];
    uint8_t local_44[12];
    uint8_t local_38[12];
    uint8_t local_2c[12];

    if (a1->f0xb0_32 == 0) {
        return;
    }
    v1 = a1->f0xb4_32;
    if (v1 == 0) {
        return;
    }
    sub_1401807d0(((struct s_1401807d0_0 *)(local_2c)), 0x2076db6, v1, 0);
    sub_141795010(((struct s_1401807d0_0 *)(local_2c)), 1);
    if (*(uint8_t *)(((char *)(a2)) + 16) != 1) {
        v2 = (uint64_t)local_50;
        v3 = 0x7d58eafe;
    } else {
        v2 = (uint64_t)local_50;
        v3 = 0x232260d0;
    }
    sub_1401807d0(((struct s_1401807d0_0 *)(v2)), v3, 0, 0);
    if ((uint8_t)sub_140b18a70(((struct s_1401807d0_0 *)(v2))) != 0) {
        sub_141795010(((struct s_1401807d0_0 *)(local_50)), 1);
    }
    if (*(uint8_t *)(((char *)(a2)) + 17) == 0) {
        sub_1401807d0(((struct s_1401807d0_0 *)(local_50)), 0x52927b07, a1->f0xb4_32, 0);
        if ((uint8_t)sub_140b18a70(((struct s_1401807d0_0 *)(local_50))) != 0) {
            sub_141795010(((struct s_1401807d0_0 *)(local_50)), 1);
        }
        sub_14331bfc0(&local_5c);
        if (local_5c != 0 && *(uint8_t *)&g_148568a10 == 1) {
            sub_1401807d0(((struct s_1401807d0_0 *)(&local_5c)), 0x2c56ce8d, a1->f0xb4_32, 0);
            if ((uint8_t)sub_140b18a70(((struct s_1401807d0_0 *)(&local_5c))) != 0) {
                sub_141795010(((struct s_1401807d0_0 *)(&local_5c)), 1);
            }
        }
        if ((int32_t)a1->f0xb8_32 <= (int32_t)a1->f0xbc_32) {
            sub_1401807d0(((struct s_1401807d0_0 *)(&local_5c)), 0x6bb7be88, 0, 0);
            if ((uint8_t)sub_140b18a70(((struct s_1401807d0_0 *)(&local_5c))) != 0) {
                sub_141795010(((struct s_1401807d0_0 *)(&local_5c)), 1);
            }
        }
        sub_1401807d0(((struct s_1401807d0_0 *)(&local_5c)), 0x28c2ae44, a1->f0xb4_32, 0);
        if ((uint8_t)sub_140b18a70(((struct s_1401807d0_0 *)(&local_5c))) != 0) {
            sub_14331b370(a1, ((struct s_1401807d0_0 *)(&local_5c)), a2, a1->f0xb8_32);
        }
        if (a1->f0xb4_32 == 0x16595a36 && (int32_t)(a1->f0xb8_32 - a1->f0xbc_32) <= -3 && a1->f0xc0_32 <= 0x1b773f) {
            sub_1401807d0(((struct s_1401807d0_0 *)(local_44)), 0x69066ac1, 0, 0);
            v4 = *(ptr_u *)&g_1492e0470;
            v5 = *(uint64_u *)local_44;
            *(uint32_u *)&local_38[8] = *(uint32_u *)&local_44[8];
            *(uint64_u *)local_38 = v5;
            sub_145458010(((struct s_140a7bec0_0 *)(((char *)(v4)) + 80)), ((struct s_1401807d0_0 *)(local_38)), 2, 0x100000001);
        }
        sub_1401807d0(((struct s_1401807d0_0 *)(local_44)), 0x1a10279d, 0, a1->f0xb0_32);
        if ((uint8_t)sub_141912450(((struct s_1401807d0_0 *)(local_44))) == 0) {
            sub_14331bfe0(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 56)));
            sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 72)), 1);
        }
    }
    sub_143314760(a1->f0xb0_32);
    a1->f0xc0_32 = 0;
    *(uint128_u *)&a1->f0xb0_32 = 0;
    return;
}

void sub_14331be40(struct s_14331be40_0 *a1, struct s_14331be40_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_30[12];
    uint8_t local_24[12];

    v1 = a2->f0x10_32;
    a1->f0xb0_32 = v1;
    sub_1401807d0(((struct s_1401807d0_0 *)(local_30)), 0x81ec0283, 0, v1);
    if ((uint8_t)sub_140b18a70(((struct s_1401807d0_0 *)(local_30))) != 0) {
        if ((uint8_t)sub_141912450(((struct s_1401807d0_0 *)(local_30))) == 0) {
            sub_1457dd180(((struct s_1401807d0_0 *)(local_30)), 1);
        }
    }
    sub_1401807d0(((struct s_1401807d0_0 *)(local_24)), 0x28c2ae44, 0, a1->f0xb0_32);
    if ((uint8_t)sub_140b18a70(((struct s_1401807d0_0 *)(local_24))) != 0) {
        v2 = sub_14331bef0(a1->f0xb0_32);
        sub_14331b370(a1, ((struct s_1401807d0_0 *)(local_24)), a2, (uint32_t)v2);
    }
    return;
}

int32_t sub_14331bef0(uint32_t a1)
{
    uint32_t v1, v2, v3;
    uint32_t local_38;
    uint8_t local_34[12];

    if ((uint32_t)sub_143307ed0(0xffe96b45) == 0) {
        return 0;
    }
    v1 = 0;
    v2 = 0;
    for (;;) {
        sub_14331bf70(&local_38, v1);
        sub_1401807d0(((struct s_1401807d0_0 *)(local_34)), 0x28c2ae44, local_38, a1);
        if ((uint8_t)sub_140b18a70(((struct s_1401807d0_0 *)(local_34))) != 0) {
            v2 = v2 + (uint32_t)sub_140ca3610(local_34);
        }
        v3 = v1 + 1;
        if (v3 < (uint32_t)sub_143307ed0(0xffe96b45)) {
            v1 = v3;
        } else {
            break;
        }
    }
    return v2;
}

void sub_14331bf70(void *a1, int32_t a2)
{
    struct s_14331bf70_32 *v1;
    struct s_14331bf70_33 *v2;
    uint32_t v3;

    v1 = (struct s_14331bf70_32 *)sub_140203e00();
    v2 = (struct s_14331bf70_33 *)sub_143307f40(((struct s_140057970_32 *)(v1->f0x2c8_64)), v1->f0x2d0_16, 0xffe96b45);
    if (v2 == NULL) {
        v3 = 0;
    } else if (v2->f0x18_16 <= a2) {
        v3 = 0;
    } else {
        v3 = *(uint32_u *)(v2->f0x10_64 + ((uint64_t)(uint32_t)a2 << 2));
    }
    *(uint32_u *)a1 = v3;
    return;
}

void sub_14331bfc0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)(sub_140203e00() + 108);
    return;
}

void sub_14331bfe0(struct s_140203db0_0 *a1)
{
    if ((uint8_t)sub_140203db0(a1) == 0) {
        return;
    }
    sub_141912550(a1, 1); return;
}

struct class_1463f0000 *class_1463f0000::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463f0000_vtbl *)((void *)&g_1463f0000));
    this->f0x58_64 = (uint64_t)&g_1463efde0;
    if (this->f0xaa_16 != 0) {
        v1 = this->f0xa0_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_1463efe40 *)((struct class_1463efe40 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1463f0000::vf3()
{
    uint64_t v1;

    if (this->f0xb0_32 != 0) {
        if ((uint8_t)this->vt->vf6(this)   != 0) {
            v1 = sub_140203d00();
            this->f0xc0_32 = this->f0xc0_32 + (uint32_t)v1;
        }
    }
    return;
}

void sub_14331c0a0(uint64_t a1, struct s_14331c0a0_1 *a2)
{
    uint8_t local_14[12];

    sub_1401807d0(((struct s_1401807d0_0 *)(local_14)), 0x5fd486e5, a2->f0x10_32, 0xd609028b);
    if ((uint8_t)sub_140b18a70(((struct s_1401807d0_0 *)(local_14))) != 0) {
        sub_1457dd180(((struct s_1401807d0_0 *)(local_14)), 1);
    }
    sub_14331c1a0(0x5fd486e5);
    return;
}

void sub_14331c0f0(void *a1, struct s_14331c0f0_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3;
    float v4;
    void *v5;
    uint8_t local_1c[12];

    sub_14186f070(((struct class_1463efde0 *)(((char *)(a1)) + 120)));
    sub_1409620b0(((struct s_1401807d0_0 *)(((char *)(a1)) + 88)), 1);
    v1 = a2->f0x14_32;
    if (v1 == 0x316aa0e2) {
        v2 = 56;
        sub_1409620b0(((struct s_1401807d0_0 *)(((char *)(a1)) + v2)), 1);
    } else if (v1 == 0x12d02d4f) {
        v3 = 72;
        sub_1409620b0(((struct s_1401807d0_0 *)(((char *)(a1)) + v3)), 1);
    }
    v4 = a2->f0x18_f32;
    if (v4 > 0.0f) {
        v5 = ((char *)(a1)) + 104;
        sub_141176e90(((struct s_1401807d0_0 *)(v5)), v4);
    }
    sub_1401807d0(((struct s_1401807d0_0 *)(local_1c)), 0x41f14d28, a2->f0x10_32, 0xd609028b);
    if ((uint8_t)sub_140b18a70(((struct s_1401807d0_0 *)(local_1c))) != 0) {
        sub_1457dd180(((struct s_1401807d0_0 *)(local_1c)), 1);
    }
    sub_14331c1a0(0x41f14d28);
    return;
}

void sub_14331c1a0(uint32_t a1)
{
    struct s_14331c1a0_32 *v1;
    struct s_14331c1a0_33 *v2;
    uint32_t v3, v11, v13, v14;
    uint16_t v4, v8;
    void *v5, *v9;
    struct s_14331c1a0_34 *v6;
    struct s_14331c1a0_35 *v7;
    uint64_t v10, v12;
    uint64_t local_58;
    uint8_t local_4c[12];

    v1 = (struct s_14331c1a0_32 *)sub_140203e00();
    v2 = (struct s_14331c1a0_33 *)sub_143307f40(((struct s_140057970_32 *)(v1->f0x2c8_64)), v1->f0x2d0_16, 0x166394d2);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = v2->f0x18_16;
        if (v4 == 0) {
            v3 = 0;
        } else {
            v5 = (void *)v2->f0x10_64;
            local_58 = (uint64_t)v5 + ((uint64_t)v4 << 2);
            v3 = 0;
            do {
                v6 = (struct s_14331c1a0_34 *)sub_140203e00();
                v7 = (struct s_14331c1a0_35 *)sub_143307f40(((struct s_140057970_32 *)(v6->f0x2c8_64)), v6->f0x2d0_16, *(uint32_u *)v5);
                if (v7 == NULL) goto continue_b9;
                v8 = v7->f0x18_16;
                if (v8 == 0) goto continue_b9;
                v9 = (void *)v7->f0x10_64;
                v10 = 0;
                v11 = 0;
                do {
                    sub_1401807d0(((struct s_1401807d0_0 *)(local_4c)), a1, *(uint32_u *)(((char *)(v9)) + v10), 0xd609028b);
                    v12 = sub_145893420(((struct s_1401807d0_0 *)(local_4c)));
                    v10 = v10 + 4;
                    v13 = (int32_t)v12 > 0;
                    v14 = v11 + v13;
                    v3 = v3 + v13;
                    v11 = v14;
                } while ((uint32_t)v8 << 2 != v10);
                sub_1401807d0(((struct s_1401807d0_0 *)(local_4c)), a1, *(uint32_u *)v5, 0xd609028b);
                if ((uint8_t)sub_140b18a70(((struct s_1401807d0_0 *)(local_4c))) != 0) {
                    sub_143312690(((struct s_1401807d0_0 *)(local_4c)), v14);
                }
            continue_b9:
                v5 = ((char *)(v5)) + 4;
            } while ((uint64_t)v5 != local_58);
        }
    }
    sub_1401807d0(((struct s_1401807d0_0 *)(local_4c)), a1, 0x57682bab, 0xd609028b);
    if ((uint8_t)sub_140b18a70(((struct s_1401807d0_0 *)(local_4c))) != 0) {
        sub_143312690(((struct s_1401807d0_0 *)(local_4c)), v3);
    }
    return;
}

struct class_1463effc0 *class_1463effc0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463effc0_vtbl *)((void *)&g_1463effc0));
    this->f0x78_64 = (uint64_t)&g_1463efde0;
    if (this->f0xca_16 != 0) {
        v1 = this->f0xc0_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_1463efe40 *)((struct class_1463efe40 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void sub_14331c350(uint64_t a1, struct s_14331c350_1 *a2)
{
    uint32_t v1, v3, v4;
    uint64_t v2;
    uint32_t local_28;
    uint8_t local_1c[12];

    v1 = a2->f0x10_32;
    if (v1 == 1) {
        if (a2->f0x14_32 != 0xd93d54af) {
            return;
        }
        sub_1401807d0(((struct s_1401807d0_0 *)(local_1c)), 0x213173c, 0xd93d54af, 0xd609028b);
        sub_140b18a40(((struct s_1401807d0_0 *)(local_1c)), 1);
        sub_1401807d0(((struct s_1401807d0_0 *)(&local_28)), 0x213173c, 0xd93d54af, 0x1bc9157f);
        v2 = (uint64_t)&local_28;
    } else {
        if (v1 != 0) {
            return;
        }
        v3 = a2->f0x18_32;
        if (v3 == 0) {
            return;
        }
        sub_14331cc90(&local_28, a2->f0x14_32);
        v4 = local_28;
        if (v4 == 0) {
            return;
        }
        sub_1401807d0(((struct s_1401807d0_0 *)(local_1c)), v4, v3, 0xd609028b);
        v2 = (uint64_t)local_1c;
    }
    sub_140b18a40(((struct s_1401807d0_0 *)(v2)), 1);
    return;
}

void sub_14331c410(struct s_14331c410_0 *a1, struct s_14331c410_1 *a2)
{
    uint64_t v1, v6;
    uint32_t v2, v3, v5, v7;
    struct s_140203db0_0 *v4;
    uint32_t local_30;
    uint32_t local_24;

    v1 = *(uint64_u *)&g_14a922f98 + 8264;
    v2 = *(uint32_u *)v1;
    *(uint32_u *)v1 = a2->f0x18_32;
    v3 = a2->f0x14_32;
    if (v3 == 5) {
        sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 112)), 1);
        if (a2->f0x1d_8 != 0) {
            *(uint32_u *)(*(uint64_u *)&g_14a922f98 + 8264) = v2;
            return;
        }
        v4 = ((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 128));
    } else {
        if (v3 == 3) {
            sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 80)), 1);
            if (a2->f0x1d_8 == 0) {
                sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 96)), 1);
            }
            sub_143314e10(&local_24, a2->f0x10_32, 0xd02e61f3);
            v5 = local_24;
            if (v5 != 0) {
                v6 = v5;
            } else {
                sub_143314e10(&local_30, a2->f0x10_32, 0x87bc1a26);
                v7 = local_30;
                if (v7 == 0) {
                    *(uint32_u *)(*(uint64_u *)&g_14a922f98 + 8264) = v2;
                    return;
                }
                v6 = v7;
            }
            sub_1401807d0(((struct s_1401807d0_0 *)(&local_30)), a1->f0x50_32, v6, a1->f0x58_32);
            sub_141795010(((struct s_1401807d0_0 *)(&local_30)), 1);
            *(uint32_u *)(*(uint64_u *)&g_14a922f98 + 8264) = v2;
            return;
        }
        if (v3 != 1) {
            *(uint32_u *)(*(uint64_u *)&g_14a922f98 + 8264) = v2;
            return;
        }
        sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 16)), 1);
        if (a2->f0x1d_8 == 0) {
            sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 32)), 1);
        }
        if (a2->f0x1e_8 != 1) {
            if (a2->f0x1f_8 != 1) {
                *(uint32_u *)(*(uint64_u *)&g_14a922f98 + 8264) = v2;
                return;
            }
            v4 = ((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 64));
        } else {
            v4 = ((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 48));
        }
    }
    sub_1409620b0(v4, 1);
    *(uint32_u *)(*(uint64_u *)&g_14a922f98 + 8264) = v2;
    return;
}

void sub_14331c550(struct s_14331c550_0 *a1, struct s_14331c550_1 *a2)
{
    uint32_t v1, v2, v4;
    uint64_t v3;
    uint32_t local_28;
    uint32_t local_1c;

    v1 = a2->f0x14_32;
    if (v1 == 5) {
        sub_14331c790(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 112)));
        if (a2->f0x19_8 == 0) {
            sub_14331c790(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 128))); return;
        }
    } else if (v1 == 3) {
        sub_14331c790(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 80)));
        if (a2->f0x19_8 == 0) {
            sub_14331c790(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 96)));
        }
        sub_143314e10(&local_1c, a2->f0x10_32, 0xd02e61f3);
        v2 = local_1c;
        if (v2 != 0) {
            v3 = v2;
        } else {
            sub_143314e10(&local_28, a2->f0x10_32, 0x87bc1a26);
            v4 = local_28;
            if (v4 == 0) {
                return;
            }
            v3 = v4;
        }
        sub_1401807d0(((struct s_1401807d0_0 *)(&local_28)), a1->f0x50_32, v3, a1->f0x58_32);
        sub_14331c7c0(((struct s_1401807d0_0 *)(&local_28)));
    } else if (v1 == 1) {
        sub_14331c790(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 16)));
        if (a2->f0x19_8 == 0) {
            sub_14331c790(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 32))); return;
        }
    }
    return;
}

void sub_14331c630(struct s_14331c630_0 *a1, struct s_14331c630_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6;
    uint64_t v7, v8;
    uint8_t local_34[12];

    v1 = a2->f0x14_32 + a2->f0x10_32;
    sub_1401807d0(((struct s_1401807d0_0 *)(local_34)), a1->f0x10_32, a1->f0x14_32, 0x5b5eeffe);
    sub_1458c4400(((struct s_1401807d0_0 *)(local_34)), v1);
    v2 = a2->f0x10_32;
    sub_1401807d0(((struct s_1401807d0_0 *)(local_34)), a1->f0x20_32, a1->f0x24_32, 0x5b5eeffe);
    sub_1458c4400(((struct s_1401807d0_0 *)(local_34)), v2);
    v3 = a2->f0x1c_32 + a2->f0x18_32;
    sub_1401807d0(((struct s_1401807d0_0 *)(local_34)), a1->f0x50_32, a1->f0x54_32, 0x5b5eeffe);
    sub_1458c4400(((struct s_1401807d0_0 *)(local_34)), v3);
    v4 = a2->f0x18_32;
    sub_1401807d0(((struct s_1401807d0_0 *)(local_34)), a1->f0x60_32, a1->f0x64_32, 0x5b5eeffe);
    sub_1458c4400(((struct s_1401807d0_0 *)(local_34)), v4);
    v5 = a2->f0x24_32 + a2->f0x20_32;
    sub_1401807d0(((struct s_1401807d0_0 *)(local_34)), a1->f0x70_32, a1->f0x74_32, 0x5b5eeffe);
    sub_1458c4400(((struct s_1401807d0_0 *)(local_34)), v5);
    v6 = a2->f0x20_32;
    sub_1401807d0(((struct s_1401807d0_0 *)(local_34)), a1->f0x80_32, a1->f0x84_32, 0x5b5eeffe);
    sub_1458c4400(((struct s_1401807d0_0 *)(local_34)), v6);
    if (a2->f0x30_16 != 0) {
        v7 = 0;
        do {
            v8 = a2->f0x28_64 + (v7 << 3);
            sub_1401807d0(((struct s_1401807d0_0 *)(local_34)), a1->f0x50_32, *(uint32_u *)v8, 0x5b5eeffe);
            sub_1458c4400(((struct s_1401807d0_0 *)(local_34)), *(uint32_u *)(v8 + 4));
            v7 = v7 + 1;
        } while (v7 < a2->f0x30_16);
    }
    return;
}

void sub_14331c790(struct s_140203db0_0 *a1)
{
    if ((uint8_t)sub_140203db0(a1) == 0) {
        return;
    }
    sub_14331c7f0(a1); return;
}

void sub_14331c7c0(struct s_140b18a90_1 *a1)
{
    if ((uint8_t)sub_140b18a70(a1) == 0) {
        return;
    }
    sub_14331c7f0(a1); return;
}

void sub_14331c7f0(struct s_14331c810_1 *a1)
{
    sub_14331c810(((struct class_1463f1b30 *)(*(uint64_u *)&g_14a922f98)), a1, 1, 1); return;
}

void sub_14331c810(struct class_1463f1b30 *a1, struct s_14331c810_1 *a2, uint32_t a3, uint64_t a4)
{
    uint8_t local_48[12];
    uint8_t local_38[24];
    uint8_t local_20[32];

    *(ptr_u *)local_38 = a1;
    *(uint32_u *)&local_38[8] = a3;
    *(uint64_u *)&local_38[16] = a4;
    *(ptr_u *)local_20 = local_38;
    *(ptr_u *)&local_20[8] = (void *)sub_14331c870;
    *(ptr_u *)&local_20[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    *(uint64_u *)local_48 = a2->f0x0_64;
    *(uint32_u *)&local_48[8] = a2->f0x8_32;
    sub_1453581c0(a1, ((struct s_1401807d0_0 *)(local_48)), ((struct s_140007b80_0 *)(local_20)));
    return;
}

void sub_14331c870(struct s_14331c870_0 *a1, struct s_14331c870_1 *a2)
{
    uint8_t local_10[12];

    *(uint32_u *)&local_10[8] = a2->f0x8_32;
    *(uint64_u *)local_10 = a2->f0x0_64;
    sub_14331c8b0(((struct class_1463f1b30 *)(a1->f0x0_64)), ((struct s_1401807d0_0 *)(local_10)), a1->f0x8_32, a1->f0x10_64);
    return;
}

uint64_t sub_14331c8b0(struct s_141ab0690_0 *a1, struct s_14331c8b0_1 *a2, uint32_t a3, uint64_t a4)
{
    void *v1;
    uint32_t v2, v3, v10, v14, v17, v20;
    uint64_t v4, v15, v19, v21, v22, v23, v24;
    uint128_t v5;
    float v6;
    uint8_t v7, v8, v11, v12;
    int32_t v9, v13, v16;
    uint16_t v18;
    struct s_145458010_0 *v25;
    uint64_t local_c8;
    uint8_t local_b8[12];
    uint8_t local_a8[12];
    uint8_t local_98[12];
    uint8_t local_88[12];
    uint8_t local_78[12];
    uint8_t local_68[12];
    uint8_t local_58[12];
    uint8_t local_48[12];
    uint8_t local_38[12];

    v1 = ((char *)((void *)a1)) + 8;
    v2 = (uint32_t)(uint8_t)sub_145059f80(((struct s_14019bbb0_0 *)(v1)), a2) - 1;
    if (v2 > 8) {
        return v2;
    }
    switch ((uint64_t)v2) {
    case 0:
        *(uint32_u *)&local_38[8] = a2->f0x8_32;
        *(uint64_u *)local_38 = a2->f0x0_64;
        v3 = (uint32_t)sub_140ca3740(((struct s_14019bbb0_0 *)(v1)), ((struct s_1401807d0_0 *)(local_38))) - a3;
        local_c8 = a4;
        *(uint32_u *)local_b8 = v3;
        v4 = (uint64_t)local_b8;
        goto L_b36;
    case 1:
        *(uint32_u *)&local_58[8] = a2->f0x8_32;
        *(uint64_u *)local_58 = a2->f0x0_64;
        ((void (*)(FD_ANYARGS))sub_140affa10)(v1, local_58,   &v5);
        *(uint32_u *)local_b8 = v5;
        if (a3 == 0) goto L_b35;
        v6 = as_f32((uint32_t)v5) - (float)(int32_t)a3;
        *(float_u *)local_b8 = v6;
        if ((a3 >> 31) & 1) {
            if (!(as_f32((uint32_t)v5) > v6)) goto L_b35;
            *(uint32_u *)local_b8 = 0x7f7fffff;
            goto L_b35;
        }
        if (!(v6 > as_f32((uint32_t)v5))) goto L_b35;
        *(uint32_u *)local_b8 = 0x800000;
        goto L_b35;
    case 2:
        return *(int32_u *)(g_146757024 + ((uint64_t)v2 << 2)) + (uint64_t)g_146757024;
    case 3:
        *(uint32_u *)&local_a8[8] = a2->f0x8_32;
        *(uint64_u *)local_a8 = a2->f0x0_64;
        v7 = (uint8_t)sub_1419124e0(((struct s_14019bbb0_0 *)(v1)), ((struct s_1401807d0_0 *)(local_a8)));
        *(uint8_t *)local_b8 = v7;
        if (a3 == 0) goto L_14331cb17;
        v8 = v7 != a3;
        *(uint8_t *)local_b8 = v8;
        v9 = -a3;
        v10 = v9 < 0 ? a3 : (uint32_t)v9;
        if ((int32_t)a3 >= 0) {
            if (v10 > 1 || (v7 | (v7 == a3)) == 0) goto L_14331c9a8;
            goto L_14331cb17;
        }
        if (v10 <= 1 && (v8 | (v7 ^ 1)) != 0) goto L_14331cb17;
        *(uint8_t *)local_b8 = 1;
        goto L_14331cb17;
    case 4:
        *(uint32_u *)&local_68[8] = a2->f0x8_32;
        *(uint64_u *)local_68 = a2->f0x0_64;
        v11 = (uint8_t)sub_14583c070(((struct s_14019bbb0_0 *)(v1)), ((struct s_1401807d0_0 *)(local_68)));
        *(uint8_t *)local_b8 = v11;
        if (a3 == 0) goto L_14331cb17;
        v12 = v11 - (uint8_t)a3;
        v13 = -a3;
        v14 = v13 < 0 ? a3 : (uint32_t)v13;
        *(uint8_t *)local_b8 = v12;
        if ((int32_t)a3 >= 0) {
            if (v14 > 255 || v11 < (uint8_t)a3) goto L_14331c9a8;
            goto L_14331cb17;
        }
        if (v14 <= 255 && v12 >= v11) goto L_14331cb17;
        *(uint8_t *)local_b8 = 255;
        goto L_14331cb17;
    case 5:
        *(uint32_u *)&local_78[8] = a2->f0x8_32;
        *(uint64_u *)local_78 = a2->f0x0_64;
        v15 = sub_143307bc0(((struct s_14019bbb0_0 *)(v1)), ((struct s_1401807d0_0 *)(local_78)));
        *(uint16_u *)local_b8 = v15;
        if (a3 != 0) {
            v16 = -a3;
            v17 = v16 < 0 ? a3 : (uint32_t)v16;
            v18 = (uint32_t)v15 - a3;
            *(uint16_u *)local_b8 = v18;
            if ((int32_t)a3 < 0) {
                if (v17 > 0xffff || v18 < (uint16_t)v15) {
                    *(uint16_u *)local_b8 = 0xffff;
                }
            } else if (v17 > 0xffff || (uint16_t)v15 < (uint16_t)a3) {
                *(uint16_u *)local_b8 = 0;
            }
        }
        local_c8 = a4;
        v4 = (uint64_t)local_b8;
        v19 = 2;
        goto L_b40;
    case 6:
        *(uint32_u *)&local_88[8] = a2->f0x8_32;
        *(uint64_u *)local_88 = a2->f0x0_64;
        v20 = (uint32_t)sub_140aa4f70(((struct s_14019bbb0_0 *)(v1)), ((struct s_1401807d0_0 *)(local_88)));
        *(uint32_u *)local_b8 = v20;
        if (a3 == 0) goto L_b35;
        *(uint32_u *)local_b8 = v20 - a3;
        if ((int32_t)a3 < 0) {
            if (v20 < a3) goto L_b35;
            *(uint32_u *)local_b8 = 0xffffffff;
            goto L_b35;
        }
        if (v20 >= a3) goto L_b35;
        *(uint32_u *)local_b8 = 0;
        goto L_b35;
    case 7:
        *(uint32_u *)&local_98[8] = a2->f0x8_32;
        *(uint64_u *)local_98 = a2->f0x0_64;
        v21 = sub_140698ee0(((struct s_14019bbb0_0 *)(v1)), ((struct s_1401807d0_0 *)(local_98)));
        *(uint64_u *)local_b8 = v21;
        if (a3 != 0) {
            v22 = (int32_t)a3;
            *(uint64_u *)local_b8 = v21 - v22;
            if ((int32_t)a3 < 0) {
                if (v21 >= v22) {
                    *(uint64_u *)local_b8 = 0xffffffffffffffff;
                }
            } else if (v21 < v22) {
                *(uint64_u *)local_b8 = 0;
            }
        }
        local_c8 = a4;
        v4 = (uint64_t)local_b8;
        break;
    case 8:
        *(uint32_u *)&local_48[8] = a2->f0x8_32;
        *(uint64_u *)local_48 = a2->f0x0_64;
        v23 = sub_143307b70(((struct s_14019bbb0_0 *)(v1)), ((struct s_1401807d0_0 *)(local_48)));
        local_c8 = a4;
        *(uint64_u *)local_b8 = v23 - (int32_t)a3;
        v4 = (uint64_t)local_b8;
        break;
    default:
        __unreachable();
    }
    v19 = 8;
    goto L_b40;
L_14331c9a8:
    *(uint8_t *)local_b8 = 0;
L_14331cb17:
    local_c8 = a4;
    v4 = (uint64_t)local_b8;
    v19 = 1;
    goto L_b40;
L_b35:
    local_c8 = a4;
    v4 = (uint64_t)local_b8;
L_b36:
    v19 = 4;
L_b40:
    v24 = sub_145389480(a1, a2, ((void *)(v4)), v19, local_c8);
    if ((uint8_t)v24 != 0) {
        v25 = ((struct s_140a7bec0_0 *)(*(ptr_u *)&g_1492e0470));
        *(uint32_u *)&local_b8[8] = a2->f0x8_32;
        *(uint64_u *)local_b8 = a2->f0x0_64;
        v24 = sub_145458010(v25, ((struct s_1401807d0_0 *)(local_b8)), 3, (uint64_t)a3 | 0x100000000);
    }
    return v24;
}

uint64_t sub_14331cc90(void *a1, int32_t a2)
{
    uint64_t v1;

    if (a2 < -103024328) {
        if (a2 == -1900813123 || a2 == -1479795061) {
            v1 = 0x3bf7aa25;
            *(uint32_u *)a1 = v1;
            return v1;
        }
        if (a2 == -1152404391) {
            v1 = 0x24fee321;
            *(uint32_u *)a1 = v1;
            return v1;
        }
    } else if (a2 > 930141400) {
        if (a2 == 930141401) {
            v1 = 0xb4b91f82;
            *(uint32_u *)a1 = v1;
            return v1;
        }
        if (a2 == 2085519882) {
            v1 = 0x3bf7aa25;
            *(uint32_u *)a1 = v1;
            return v1;
        }
    } else {
        if (a2 == -103024328) {
            v1 = 0x6bad79f2;
            *(uint32_u *)a1 = v1;
            return v1;
        }
        if (a2 == -92482945) {
            v1 = 0xb4b91f82;
            *(uint32_u *)a1 = v1;
            return v1;
        }
    }
    v1 = 0;
    *(uint32_u *)a1 = v1;
    return v1;
}

float sub_14331cd00(struct s_14331cd00_0 *a1, struct s_14331cd00_1 *a2)
{
    uint32_t v1;

    v1 = a2->f0x18_32;
    a1->f0x14_32 = v1;
    return as_f32(v1);
}

void sub_14331cd10(uint64_t a1, struct s_14331cd10_1 *a2)
{
    int32_t v1;

    v1 = a2->f0x10_32;
    if (v1 < -16734721) {
        if (v1 == -16777216) {
            sub_1409620b0(((struct s_1401807d0_0 *)(a1 + 56)), 1); return;
        }
        if (v1 == -16776961) {
            sub_1409620b0(((struct s_1401807d0_0 *)(a1 + 72)), 1); return;
        }
    } else {
        if (v1 == -16734721) {
            sub_1409620b0(((struct s_1401807d0_0 *)(a1 + 88)), 1); return;
        }
        if (v1 == -16711681) {
            sub_1409620b0(((struct s_1401807d0_0 *)(a1 + 104)), 1); return;
        }
        if (v1 == -65536) {
            sub_1409620b0(((struct s_1401807d0_0 *)(a1 + 120)), 1); return;
        }
    }
    return;
}

struct class_1463eff80 *class_1463eff80::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463eff80_vtbl *)((void *)&g_1463eff80));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1463eff80::vf4()
{
    sub_1458e9ed0(this); return;
}

void sub_14331cdb0(uint64_t a1, struct s_14331cdb0_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_14[12];

    v1 = a2->f0x10_32;
    if (v1 == 0) {
        return;
    }
    if (((uint8_t)v1 & 1) != 0) {
        v2 = 0;
    } else if (((uint8_t)v1 & 2) != 0) {
        v2 = 1;
    } else if (((uint8_t)v1 & 4) != 0) {
        v2 = 2;
    } else if (((uint8_t)v1 & 8) != 0) {
        v2 = 3;
    } else if (((uint8_t)v1 & 0x10) != 0) {
        v2 = 4;
    } else if (((uint8_t)v1 & 0x20) != 0) {
        v2 = 5;
    } else if (((uint8_t)v1 & 0x40) != 0) {
        v2 = 6;
    } else if ((int8_t)v1 < 0) {
        v2 = 7;
    } else if ((v1 >> 8) & 1) {
        v2 = 8;
    } else if ((v1 >> 9) & 1) {
        v2 = 9;
    } else if ((v1 >> 10) & 1) {
        v2 = 10;
    } else if ((v1 >> 11) & 1) {
        v2 = 11;
    } else if ((v1 >> 12) & 1) {
        v2 = 12;
    } else if ((v1 >> 13) & 1) {
        v2 = 13;
    } else if ((v1 >> 14) & 1) {
        v2 = 14;
    } else if ((int16_t)v1 < 0) {
        v2 = 15;
    } else if ((v1 >> 16) & 1) {
        v2 = 16;
    } else {
        if (!((v1 >> 17) & 1)) {
            return;
        }
        v2 = 17;
    }
    sub_1401807d0(((struct s_1401807d0_0 *)(local_14)), 0xee121c54, *(uint32_u *)(g_1463f8ce0 + (v2 << 2)), 0);
    if ((uint8_t)sub_140b18a70(((struct s_1401807d0_0 *)(local_14))) != 0) {
        sub_141795010(((struct s_1401807d0_0 *)(local_14)), 1);
    }
    return;
}

void sub_14331ced0(struct s_14331ced0_0 *a1, struct s_14331ced0_1 *a2)
{
    uint32_t v1, v2, v4, v5, v7;
    uint64_t v3, v6;
    uint8_t local_40[8];
    uint8_t local_34[12];
    uint8_t local_28[12];
    uint8_t local_1c[12];

    v1 = a2->f0x10_32;
    if (a1->f0x38_32 != v1) {
        a1->f0x38_32 = v1;
        sub_1401807d0(((struct s_1401807d0_0 *)(local_34)), 0x358351b9, a2->f0x18_32, 0xd609028b);
        if ((uint8_t)sub_140b18a70(((struct s_1401807d0_0 *)(local_34))) != 0) {
            sub_141795010(((struct s_1401807d0_0 *)(local_34)), 1);
        }
        sub_1401807d0(((struct s_1401807d0_0 *)(local_40)), 0x358351b9, a2->f0x14_32, 0xd609028b);
        if ((uint8_t)sub_140b18a70(((struct s_1401807d0_0 *)(local_40))) != 0) {
            sub_141795010(((struct s_1401807d0_0 *)(local_40)), 1);
            v2 = a2->f0x18_32;
            if (v2 != 0) {
                sub_1401807d0(((struct s_1401807d0_0 *)(local_1c)), 0x875b5e28, v2, 0xd609028b);
                v3 = sub_140c3e760(((struct s_1401807d0_0 *)(local_1c)));
                if ((uint32_t)v3 != a2->f0x14_32) {
                    sub_1401807d0(((struct s_1401807d0_0 *)(local_28)), *(uint32_u *)local_40, (uint32_t)v3, 0xd609028b);
                    if ((uint32_t)v3 == 0) {
                        v4 = 0;
                    } else {
                        v4 = (uint32_t)sub_140c3e760(((struct s_1401807d0_0 *)(local_28)));
                    }
                    if ((uint32_t)sub_140c3e760(((struct s_1401807d0_0 *)(local_40))) > v4) {
                        sub_141d68310(((struct s_1401807d0_0 *)(local_1c)), a2->f0x14_32);
                    }
                }
            }
        }
        sub_1401807d0(((struct s_1401807d0_0 *)(local_34)), 0x358351b9, a2->f0x18_32, 0x1bc9157f);
        if ((uint8_t)sub_140b18a70(((struct s_1401807d0_0 *)(local_34))) != 0) {
            sub_141795010(((struct s_1401807d0_0 *)(local_34)), 1);
        }
        sub_1401807d0(((struct s_1401807d0_0 *)(local_40)), 0x358351b9, a2->f0x14_32, 0x1bc9157f);
        if ((uint8_t)sub_140b18a70(((struct s_1401807d0_0 *)(local_40))) != 0) {
            sub_141795010(((struct s_1401807d0_0 *)(local_40)), 1);
            v5 = a2->f0x18_32;
            if (v5 != 0) {
                sub_1401807d0(((struct s_1401807d0_0 *)(local_1c)), 0x875b5e28, v5, 0x1bc9157f);
                v6 = sub_140c3e760(((struct s_1401807d0_0 *)(local_1c)));
                if ((uint32_t)v6 != a2->f0x14_32) {
                    sub_1401807d0(((struct s_1401807d0_0 *)(local_28)), *(uint32_u *)local_40, (uint32_t)v6, 0x1bc9157f);
                    if ((uint32_t)v6 == 0) {
                        v7 = 0;
                    } else {
                        v7 = (uint32_t)sub_140c3e760(((struct s_1401807d0_0 *)(local_28)));
                    }
                    if ((uint32_t)sub_140c3e760(((struct s_1401807d0_0 *)(local_40))) > v7) {
                        sub_141d68310(((struct s_1401807d0_0 *)(local_1c)), a2->f0x14_32);
                    }
                }
            }
        }
    }
    sub_1401807d0(((struct s_1401807d0_0 *)(local_34)), 0x19b3058b, a2->f0x14_32, 0);
    if ((uint8_t)sub_140b18a70(((struct s_1401807d0_0 *)(local_34))) != 0) {
        sub_145206a00(local_40, 0);
        sub_14573f280(((struct s_1401807d0_0 *)(local_34)), *(uint64_u *)local_40);
    }
    return;
}

void sub_14331d110(void *a1, void *a2)
{
    void *v1, *v3, *v4;
    uint8_t v2, v8, v11, v12;
    uint64_t v5, v6, v7, v9, v10;

    v1 = ((char *)(a2)) + 20;
    v2 = *(uint8_t *)v1 & 0x40;
    *(uint8_t *)(((char *)(a1)) + 53) = v2 >> 6;
    if (v2 != 0) {
        return;
    }
    v3 = ((char *)(a2)) + 21;
    v4 = ((char *)(a1)) + 52;
    *(uint8_t *)v4 = *(uint8_t *)v4 | ((*(uint8_t *)v3 >> 4) & 1);
    if ((*(uint8_t *)v1 & 1) == 0) {
        v5 = 56;
        ((void (*)(FD_ANYARGS))sub_1409620b0)(((char *)(a1)) + v5, 1,   &v6);
    } else {
        ((void (*)(FD_ANYARGS))sub_1409620b0)(((char *)(a1)) + 72, 1,   &v7);
        v8 = *(uint8_t *)v1;
        if ((v8 & 2) == 0) {
            v6 = (v7 & 0xffffffffffffff00) | v8;
        } else {
            ((void (*)(FD_ANYARGS))sub_1409620b0)(((char *)(a1)) + 88, 1,   &v9);
            v6 = (v9 & 0xffffffffffffff00) | *(uint8_t *)v1;
        }
        if (((uint8_t)v6 & 4) != 0) {
            v10 = 104;
            ((void (*)(FD_ANYARGS))sub_1409620b0)(((char *)(a1)) + v10, 1,   &v6);
        }
    }
    v11 = *(uint8_t *)v3;
    if ((~v11 & 6) != 0) {
        v12 = v11;
    } else {
        sub_1409620b0(((struct s_1401807d0_0 *)(((char *)(a1)) + 168)), 1);
        v12 = *(uint8_t *)v3;
    }
    if ((((v12 >> 3) | ~v12) & 1) == 0) {
        sub_1409620b0(((struct s_1401807d0_0 *)(((char *)(a1)) + 152)), 1); return;
    }
    return;
}

void sub_14331d1e0(struct s_14331d1e0_0 *a1, struct s_14331d1e0_1 *a2)
{
    int32_t v1;

    if (a1->f0x35_8 != 1) {
        a1->f0x34_16 = 0;
        return;
    }
    v1 = a2->f0x10_32;
    if (v1 >= 1) {
        sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 120)), (uint32_t)v1);
    }
    if (a1->f0x34_8 == 1) {
        sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 136)), 1);
    }
    a1->f0x34_16 = 0;
    return;
}

void sub_14331d230(struct s_14331d230_0 *a1, struct s_14331d230_1 *a2)
{
    uint16_t v1;
    int32_t v2;
    void *v3;
    uint64_t v4, v6;
    uint32_t v5;

    if (a2->f0x10_32 != 128) {
        return;
    }
    if (a2->f0x1f_8 != 1 || a2->f0x18_32 != 2) {
        return;
    }
    v1 = a2->f0x1c_16;
    v2 = a1->f0x30_32;
    v3 = ((char *)((void *)a1)) + 16;
    if (v2 != 0) {
        v4 = 0;
        do {
            if (*(uint16_u *)(((char *)(v3)) + v4) == v1) {
                return;
            }
            v4 = v4 + 2;
        } while ((uint64_t)((int64_t)v2 << 1) != v4);
    }
    sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 184)), 1);
    v5 = a1->f0x30_32;
    if (v5 != 16) {
        v6 = v5;
    } else {
        sub_14331d2c0(((struct s_14003aff0_32 *)(v3)), v3);
        v6 = a1->f0x30_32;
    }
    a1->f0x30_32 = v6 + 1;
    *(uint16_u *)(((char *)((void *)a1)) + ((int64_t)(int32_t)v6 << 1) + 16) = v1;
    return;
}

void sub_14331d2c0(struct s_14331d2d0_0 *a1, void *a2)
{
    sub_14331d2d0(a1, a2, ((char *)(a2)) + 2); return;
}

void *sub_14331d2d0(struct s_14331d2d0_0 *a1, void *a2, void *a3)
{
    int32_t v1;
    void *v2, *v3, *v4, *v5;

    if (a2 == a3) {
        return a2;
    }
    v1 = a1->f0x20_32;
    v2 = ((char *)((void *)a1)) + ((int64_t)v1 << 1);
    v3 = a3;
    v4 = a2;
    while (v3 != v2) {
        v5 = ((char *)(v3)) + 2;
        *(uint16_u *)v4 = *(uint16_u *)v3;
        v3 = v5;
        v4 = ((char *)(v4)) + 2;
    }
    a1->f0x20_32 = v1 - (uint32_t)(((uint64_t)a3 - (uint64_t)a2) >> 1);
    return a2;
}

struct class_1463eff00 *class_1463eff00::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463eff00_vtbl *)((void *)&g_1463eff00));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void sub_14331d340(void *a1, struct s_14331d340_1 *a2)
{
    sub_14331d360(((struct s_14331d360_0 *)(a2->f0x18_8 == 0 ? (uint64_t)a1 + 312 : (uint64_t)a1 + 16)), ((struct s_1401b6170_1 *)(a2))); return;
}

void sub_14331d360(struct s_14331d360_0 *a1, struct s_14331d360_1 *a2)
{
    uint8_t v1;
    uint32_t v2, v6, v7, v8;
    int32_t v3, v9;
    uint64_t v4, v10, v11, v12, v13;
    void *v5;
    struct s_14331a070_0 *v14;
    uint32_t local_64;
    uint64_t local_60;
    uint8_t local_58[12];
    uint8_t local_4c[12];

    *(uint64_u *)local_58 = 0;
    *(uint32_u *)&local_58[8] = 0;
    v1 = a1->f0x120_8;
    local_60 = (uint64_t)a1 + 80;
    v2 = a2->f0x10_32;
    v3 = a1->f0x118_32;
    if (v3 >= 1) {
        local_64 = *(uint32_u *)(v1 != 0 ? (uint64_t)&g_14abbef44 : (uint64_t)&g_14abbef40);
        v4 = 0;
        do {
            v5 = ((char *)((void *)a1)) + v4;
            v6 = *(uint32_u *)(((char *)(v5)) + 80);
            v7 = *(uint32_u *)(((char *)(v5)) + 96);
            if (((v6 == v2) & (v7 != 0) & ((~v6 & 0x1ffff) != 0)) != 1) goto continue_14331d40c;
            if ((uint8_t)sub_145037e50(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 84 + v4)), ((struct s_1401807d0_0 *)(local_58))) != 0) {
                if (v7 + a1->f0x11c_32 <= local_64) break;
                v8 = v2;
                goto L_b16;
            }
        continue_14331d40c:
            v4 = v4 + 20;
        } while ((uint64_t)(((int64_t)v3 << 2) + ((int64_t)v3 << 4)) != v4);
    }
    v9 = a2->f0x14_32;
    if (v9 > -1057349202) {
        if (v9 == -1057349201) {
            v10 = 16;
            sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + v10)), 1);
            v8 = a2->f0x10_32;
        } else if (v9 != 874188557) {
            v8 = v2;
        } else {
            v11 = 48;
            sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + v11)), 1);
            v8 = a2->f0x10_32;
        }
    } else if (v9 == -2101244071) {
        v12 = 64;
        sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + v12)), 1);
        v8 = a2->f0x10_32;
    } else if (v9 != -1070622585) {
        v8 = v2;
    } else {
        v13 = 32;
        sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + v13)), 1);
        v8 = a2->f0x10_32;
    }
L_b16:
    v14 = (struct s_14331a070_0 *)local_60;
    *(uint64_u *)local_4c = 0;
    *(uint32_u *)&local_4c[8] = 0;
    sub_14331a070(v14, v8, ((struct s_1401807d0_0 *)(local_4c)));
    return;
}
