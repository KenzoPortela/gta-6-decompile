#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422fa6b0.h"
#include "unsorted/140004380.h"
#include "unsorted/140004b40.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140006c10.h"
#include "unsorted/140007b80.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140057650.h"
#include "unsorted/1403a85f0.h"
#include "unsorted/14052fa30.h"
#include "unsorted/140591410.h"
#include "unsorted/140669c40.h"
#include "unsorted/14080b2c0.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/140a78d40.h"
#include "unsorted/14105b8c0.h"
#include "unsorted/14129d4a0.h"
#include "unsorted/1416f7080.h"
#include "unsorted/1419e9770.h"
#include "unsorted/141b17990.h"
#include "unsorted/141b6d2c0.h"
#include "unsorted/1422f98c0.h"
#include "unsorted/1422fa4d0.h"
#include "unsorted/1422fa540.h"
#include "unsorted/1422fa550.h"
#include "unsorted/142a2c580.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14530d380.h"
#include "unsorted/145359cc0.h"
#include "unsorted/145b597a0.h"

int8_t class_1461aa270__vf3(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_1422fa820(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_1422fa830(v1);
    }
    return 1;
}

void *class_1461aa270__vf4(uint64_t a1, void *a2)
{
    sub_1422fa820(a2);
    return a2;
}

void *class_1461aa270__vf5(uint64_t a1, void *a2)
{
    sub_1422fa800(a2);
    return a2;
}

void sub_1422fa720(struct class_1461a9ca0 *a1)
{
    uint32_t v1;
    void *v2, *v4, *v5;
    uint64_t v3;
    uint32_t local_24;

    v1 = a1->f0x4c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x50_64;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(((char *)(v2)) + v3);
        if (v4 == NULL) goto continue_b5;
        local_24 = 0xcbf1c808;
        v5 = (void *)VCALL(v4, 1)(v4, &local_24);
        if (v5 != NULL) {
            VCALL(v5, 2)(v5);
        }
    continue_b5:
        v3 = v3 + 8;
    } while ((uint64_t)v1 << 3 != v3);
    return;
}

void sub_1422fa780(struct class_1461a9ca0 *a1)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3, *v5, *v6;
    uint32_t local_2c;

    v1 = ((uint64_t)(sub_14530dc70(((struct s_140669d40_32 *)(a1->f0x30_64)))));
    v2 = a1->f0x4c_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a1->f0x50_64;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(((char *)(v3)) + v4);
        if (v5 == NULL) goto continue_b5;
        local_2c = 0xcbf1c808;
        v6 = (void *)VCALL(v5, 1)(v5, &local_2c);
        if (v6 != NULL) {
            VCALL(v6, 1)(v6, v1);
        }
    continue_b5:
        v4 = v4 + 8;
    } while ((uint64_t)v2 << 3 != v4);
    return;
}

void sub_1422fa800(void *a1)
{
    sub_1422fa810(a1); return;
}

void sub_1422fa810(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14685a398;
    return;
}

void sub_1422fa820(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14685a3b8;
    return;
}

int8_t sub_1422fa830(uint32_t a1)
{
    uint64_t v1, v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422fa810)(&local_14,   &v1);
    if (local_14 == a1) {
        v2 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = a1;
        v2 = class_1461a9ca0__vf3(((uint64_t)((struct class_1461a9ca0 *)&local_14)), &local_18);
    }
    return v2;
}

void sub_1422fa860(void *a1, uint32_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) - 64;
    ((struct class_1461aa270 *)((struct class_1461aa270 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

int32_t sub_1422fa8a0(struct s_1422fa8a0_0 *a1, uint32_t a2, uint32_t a3, struct s_1422fa8a0_3 *a4)
{
    uint64_t rbx;
    uint8_t v1;
    void *v2;
    uint64_t v3, v4, v5;
    uint32_t local_1c;

    v1 = (a1->f0xc_32 > a3) & (a2 == 5);
    if (v1 != 1) {
        return (rbx & 0xffffffffffffff00) | v1;
    }
    v2 = *(ptr_u *)(a1->f0x10_64 + ((uint64_t)a3 << 3));
    if (v2 == NULL) {
        return (rbx & 0xffffffffffffff00) | v1;
    }
    v3 = a4->f0x0_64;
    v4 = a4->f0x8_64;
    local_1c = 0x32c18355;
    v5 = VCALL(v2, 1)(v2, &local_1c);
    if (v5 != 0) {
        if (v3 == 0) {
            ((fn_t)v4)(v5);
        } else {
            ((fn_t)v4)(v3, v5);
        }
    }
    return (rbx & 0xffffffffffffff00) | v1;
}

int32_t sub_1422fa910(struct s_1422fa910_0 *a1, uint32_t a2)
{
    uint32_t v1;

    if (a2 != 5) {
        v1 = 0;
    } else {
        v1 = a1->f0xc_32;
    }
    return v1;
}

void sub_1422fa920(void *a1, uint32_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) - 40;
    ((struct class_1461aa270 *)((struct class_1461aa270 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

void sub_1422fa960(void *a1, uint32_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) - 32;
    ((struct class_1461aa270 *)((struct class_1461aa270 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

void sub_1422fa9a0(void *a1, uint32_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) - 24;
    ((struct class_1461aa270 *)((struct class_1461aa270 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

void sub_1422fa9e0(void *a1, uint32_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) - 16;
    ((struct class_1461aa270 *)((struct class_1461aa270 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

void sub_1422faa20(void *a1, uint32_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) - 8;
    ((struct class_1461aa270 *)((struct class_1461aa270 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

struct class_1461aa270 *sub_1422faa60(struct class_1461aa270 *a1, uint32_t a2)
{
    ((struct class_1461aa270 *)(a1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(a1)));
    }
    return a1;
}

int8_t class_1461b0960__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422facc0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461b0660__vf3(((uint64_t)((struct class_1461b0660 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461b0960__vf4(uint64_t a1, void *a2)
{
    sub_1422facc0(a2);
    return a2;
}

void *class_1461b0960::vf5(void *a2)
{
    class_1461b0660__vf4(((uint64_t)((struct class_1461b0660 *)__noarg)), a2);
    return a2;
}

void class_1461b0660::vf11()
{
    struct s_141b18100_0 *v1;

    if ((uint8_t)this->vt->vf19(this)   != 0) {
        v1 = (struct s_141b18100_0 *)sub_1422fac50(((struct s_140669d40_32 *)(this->f0x30_64)));
        if (v1 != NULL) {
            sub_141b17e10(v1, 5, ((char *)((void *)this)) + 64); return;
        }
    }
    return;
}

void class_1461b0660::vf12()
{
    struct s_141b18100_0 *v1;

    if ((uint8_t)this->vt->vf19(this)   != 0) {
        v1 = (struct s_141b18100_0 *)sub_1422fac50(((struct s_140669d40_32 *)(this->f0x30_64)));
        if (v1 != NULL) {
            sub_142a2e3d0(v1, 5, ((char *)((void *)this)) + 64); return;
        }
    }
    return;
}

void class_1461b0660::vf14()
{
    struct s_141b18100_0 *v1;

    if ((uint8_t)this->vt->vf19(this)   != 0) {
        v1 = (struct s_141b18100_0 *)sub_1422fac50(((struct s_140669d40_32 *)(this->f0x30_64)));
        if (v1 != NULL) {
            sub_142a2e3d0(v1, 5, ((char *)((void *)this)) + 64);
        }
    }
    sub_1422fa720(((struct class_1461a9ca0 *)(this))); return;
}

void class_1461b0660::vf15()
{
    struct s_141b18100_0 *v1;

    sub_1422fa780(((struct class_1461a9ca0 *)(this)));
    if ((uint8_t)this->vt->vf19(this)   != 0) {
        v1 = (struct s_141b18100_0 *)sub_1422fac50(((struct s_140669d40_32 *)(this->f0x30_64)));
        if (v1 != NULL) {
            sub_141b17e10(v1, 5, ((char *)((void *)this)) + 64); return;
        }
    }
    return;
}

uint64_t sub_1422fac50(struct s_14530dc70_0 *a1)
{
    return ((uint64_t)(sub_1419e99a0(((struct s_14050c330_0 *)(sub_14530dc70(a1))))));
}

void *class_1461b0660__vf4(uint64_t a1, void *a2)
{
    sub_1422fac90(a2);
    return a2;
}

void sub_1422fac90(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14685a758;
    return;
}

uint64_t sub_1422faca0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146860144 : 0;
}

void sub_1422facc0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14685a8a8;
    return;
}

int8_t class_1461b0660__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422fac90)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461aa270__vf3(((uint64_t)((struct class_1461aa270 *)__noarg)), &local_18);
    }
    return v3;
}

struct class_14659e650 *class_1461b0660__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14685a748));
}

void *sub_1422fad20(uint64_t a1, void *a2)
{
    class_1461aa270__vf4(((uint64_t)((struct class_1461aa270 *)__noarg)), a2);
    return a2;
}

struct class_14659e650 *class_1461b08a0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14685a878));
}

void sub_1422fad50(void)
{
    struct class_1461b08a0 *v1;

    v1 = (struct class_1461b08a0 *)sub_144d9c160(72);
    if (v1 != NULL) {
        ((struct class_1461b08a0 *)(v1))->ctor();
    }
    return;
}

void sub_1422fad80(uint64_t a1, struct class_1461b08a0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461b08a0 *)(a2))->ctor(); return;
}

struct class_1461b08a0 *class_1461b08a0::ctor()
{
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->ctor();
    this->vt = ((struct class_1461b08a0_vtbl *)((void *)&g_1461b08a0));
    this->f0x8_64 = (uint64_t)&g_1461b0328;
    this->f0x10_64 = (uint64_t)&g_1461b0338;
    this->f0x18_64 = (uint64_t)&g_1461b0348;
    this->f0x20_64 = (uint64_t)&g_1461b0358;
    this->f0x28_64 = (uint64_t)&g_1461b0368;
    this->f0x40_64 = (uint64_t)&g_1461b0940;
    return this;
}

void sub_1422fae00(void *a1, uint32_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) - 64;
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

int8_t sub_1422fae40(void *a1, uint32_t a2, uint32_t a3, void *a4)
{
    v256_t v1;
    uint8_t v2;
    void *v3;
    uint8_t local_7d;
    uint32_t local_7c;
    uint8_t local_78[32];
    uint8_t local_50[32];
    uint8_t local_30[32];

    v1 = *(v256_u *)a4;
    local_7d = 0;
    *(v256_u *)local_78 = v1;
    if (a2 != 7) {
        v2 = 0;
    } else {
        v3 = (void *)sub_14080b2c0(((struct s_140669d40_32 *)(*(uint64_u *)(((char *)(a1)) - 16))));
        *(ptr_u *)local_30 = &local_7d;
        *(ptr_u *)&local_30[8] = &local_7c;
        *(ptr_u *)&local_30[16] = local_78;
        *(uint32_u *)&local_30[24] = 7;
        *(uint32_u *)&local_30[28] = a3;
        local_7c = 0;
        *(ptr_u *)local_50 = local_30;
        *(ptr_u *)&local_50[8] = (void *)sub_1422fafc0;
        *(ptr_u *)&local_50[16] = (void *)sub_1403a85f0;
        *(ptr_u *)&local_50[24] = (void *)sub_140004380;
        sub_145359cc0(v3, ((struct s_140007b80_0 *)(local_50)));
        v2 = local_7d;
    }
    return v2 & 1;
}

int32_t sub_1422faef0(void *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint32_t local_3c;
    uint8_t local_38[12];
    uint8_t local_28[32];

    local_3c = 0;
    if (a2 != 7) {
        v1 = 0;
    } else {
        v2 = (void *)sub_14080b2c0(((struct s_140669d40_32 *)(*(uint64_u *)(((char *)(a1)) - 16))));
        *(ptr_u *)local_38 = &local_3c;
        *(ptr_u *)local_28 = local_38;
        *(ptr_u *)&local_28[8] = (void *)sub_1422faf60;
        *(uint32_u *)&local_38[8] = 7;
        *(ptr_u *)&local_28[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        sub_142a2d420(v2, ((uint64_t)(local_28)));
        v1 = local_3c;
    }
    return v1;
}

uint64_t sub_1422faf60(struct s_1422faf60_0 *a1, void *a2)
{
    uint64_t v1;
    void *v2;
    uint32_t local_18;
    uint32_t local_14;

    local_18 = 0x32c18355;
    if (VCALL(a2, 1)(a2, &local_18)   != 0) {
        v1 = 1;
    } else {
        local_14 = 0x8c6aad3a;
        v1 = VCALL(a2, 1)(a2, &local_14);
        if (v1 == 0) {
            return v1;
        }
        v1 = VCALL(v1, 2)(v1, a1->f0x8_32);
    }
    v2 = (void *)a1->f0x0_64;
    *(uint32_u *)v2 = *(uint32_u *)v2 + (uint32_t)v1;
    return v1;
}

int8_t sub_1422fafc0(struct s_1422fafc0_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v3, v11, v12;
    void *v2, *v4, *v8;
    uint32_t v5, v6, v7, v9;
    struct s_1422fafc0_32 *v10;
    uint8_t local_38[32];

    v1 = VCALL(a2, 1)(a2, local_38, a3, a4, 0x32c18355);
    if (v1 == 0) {
        v2 = (void *)VCALL(a2, 1)(a2, local_38, __noarg, __noarg, 0x8c6aad3a);
        if (v2 == NULL) {
            return *(uint8_t *)a1->f0x0_64;
        }
        v3 = VCALL(v2, 2)(v2, a1->f0x18_32);
        v4 = (void *)a1->f0x8_64;
        v5 = a1->f0x1c_32;
        v6 = *(uint32_u *)v4;
        v7 = (uint32_t)v3 + v6;
        if (v5 < v6 || v5 >= v7) {
            *(uint32_u *)v4 = v7;
            return *(uint8_t *)a1->f0x0_64;
        }
        *(v256_u *)local_38 = *(v256_u *)a1->f0x10_64;
        VCALL(v2, 1)(v2, a1->f0x18_32, v5 - v6, local_38);
    } else {
        v8 = (void *)a1->f0x8_64;
        v9 = *(uint32_u *)v8;
        if (v9 != a1->f0x1c_32) {
            *(uint32_u *)v8 = v9 + 1;
            return *(uint8_t *)a1->f0x0_64;
        }
        v10 = (struct s_1422fafc0_32 *)a1->f0x10_64;
        v11 = v10->f0x0_64;
        v12 = v10->f0x8_64;
        if (v11 == 0) {
            ((fn_t)v12)(v1);
        } else {
            ((fn_t)v12)(v11, v1);
        }
    }
    *(uint8_t *)a1->f0x0_64 = 1;
    return *(uint8_t *)a1->f0x0_64;
}

int8_t class_1461b08a0__vf3(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_1422fb1d0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_1422fb1e0(v1);
    }
    return 1;
}

void *class_1461b08a0__vf4(uint64_t a1, void *a2)
{
    sub_1422fb1d0(a2);
    return a2;
}

void *sub_1422fb0e0(uint64_t a1, void *a2)
{
    sub_1422fb1b0(a2);
    return a2;
}

void class_1461b08a0::vf8(struct class_1463178b0 *a2)
{
    uint8_t v1;
    uint64_t v2;
    struct s_141b18100_0 *v3;
    struct s_141b18100_0 *v4;
    uint32_t local_28;
    uint32_t local_24;

    a2->vt->vf1(a2, &local_24);
    sub_1405916c0(&local_28);
    if (local_24 != local_28) {
        return;
    }
    v1 = a2->f0x28_8;
    v2 = this->vt->vf19(this);
    if (v1 != 1) {
        if ((uint8_t)v2 != 0) {
            v3 = (struct s_141b18100_0 *)sub_1422fac50(((struct s_140669d40_32 *)(this->f0x30_64)));
            if (v3 != NULL) {
                sub_142a2e3d0(v3, 7, ((char *)((void *)this)) + 64);
            }
        }
    } else if ((uint8_t)v2 != 0) {
        v4 = (struct s_141b18100_0 *)sub_1422fac50(((struct s_140669d40_32 *)(this->f0x30_64)));
        if (v4 != NULL) {
            sub_141b17e10(v4, 7, ((char *)((void *)this)) + 64);
        }
    }
    return;
}

void sub_1422fb1b0(void *a1)
{
    sub_1422fb1c0(a1); return;
}

void sub_1422fb1c0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14685a778;
    return;
}

void sub_1422fb1d0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14685a888;
    return;
}

int8_t sub_1422fb1e0(uint32_t a1)
{
    uint32_t local_14;

    sub_1422fb1c0(&local_14);
    if (local_14 != a1) {
        return sub_1422fa830(a1);
    }
    return 1;
}

struct class_14659e650 *sub_1422fb210(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14685a858));
}

void sub_1422fb220(uint64_t a1, struct class_1461b07e0 *a2)
{
    if (a2 != NULL) {
        ((struct class_1461b07e0 *)(a2))->ctor(); return;
    }
    return;
}

int8_t sub_1422fb230(void *a1, uint32_t a2, uint32_t a3, void *a4)
{
    v256_t v1;
    uint8_t v2;
    void *v3;
    uint8_t local_7d;
    uint32_t local_7c;
    uint8_t local_78[32];
    uint8_t local_50[32];
    uint8_t local_30[32];

    v1 = *(v256_u *)a4;
    local_7d = 0;
    *(v256_u *)local_78 = v1;
    if (a2 != 5) {
        v2 = 0;
    } else {
        v3 = (void *)sub_14080b2c0(((struct s_140669d40_32 *)(*(uint64_u *)(((char *)(a1)) - 16))));
        *(ptr_u *)local_30 = &local_7d;
        *(ptr_u *)&local_30[8] = &local_7c;
        *(ptr_u *)&local_30[16] = local_78;
        *(uint32_u *)&local_30[24] = 5;
        *(uint32_u *)&local_30[28] = a3;
        local_7c = 0;
        *(ptr_u *)local_50 = local_30;
        *(ptr_u *)&local_50[8] = (void *)sub_1422fafc0;
        *(ptr_u *)&local_50[16] = (void *)sub_1403a85f0;
        *(ptr_u *)&local_50[24] = (void *)sub_140004380;
        sub_145359cc0(v3, ((struct s_140007b80_0 *)(local_50)));
        v2 = local_7d;
    }
    return v2 & 1;
}

int32_t sub_1422fb2e0(void *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint32_t local_3c;
    uint8_t local_38[12];
    uint8_t local_28[32];

    local_3c = 0;
    if (a2 != 5) {
        v1 = 0;
    } else {
        v2 = (void *)sub_14080b2c0(((struct s_140669d40_32 *)(*(uint64_u *)(((char *)(a1)) - 16))));
        *(ptr_u *)local_38 = &local_3c;
        *(ptr_u *)local_28 = local_38;
        *(ptr_u *)&local_28[8] = (void *)sub_1422faf60;
        *(uint32_u *)&local_38[8] = 5;
        *(ptr_u *)&local_28[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        sub_142a2d420(v2, ((uint64_t)(local_28)));
        v1 = local_3c;
    }
    return v1;
}

int8_t class_1461b07e0__vf3(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_1422fb3a0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_1422fb1e0(v1);
    }
    return 1;
}

void *class_1461b07e0__vf4(uint64_t a1, void *a2)
{
    sub_1422fb3a0(a2);
    return a2;
}

void sub_1422fb3a0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14685a868;
    return;
}
