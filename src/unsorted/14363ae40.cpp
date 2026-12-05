#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14363ae40.h"
#include "unsorted/140003c30.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004380.h"
#include "unsorted/140007980.h"
#include "unsorted/140007b80.h"
#include "unsorted/14004c030.h"
#include "unsorted/140051f40.h"
#include "unsorted/1400535c0.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006be10.h"
#include "unsorted/1401083f0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402169a0.h"
#include "unsorted/1402d6a30.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14047c7b0.h"
#include "unsorted/1405583d0.h"
#include "unsorted/140828960.h"
#include "unsorted/1408e1950.h"
#include "unsorted/14099ada0.h"
#include "unsorted/140bdc8f0.h"
#include "unsorted/140c2f8d0.h"
#include "unsorted/140cb1a90.h"
#include "unsorted/140da9860.h"
#include "unsorted/14135a670.h"
#include "unsorted/1422e66b0.h"
#include "unsorted/1436308f0.h"
#include "unsorted/143632e50.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450e0480.h"
#include "unsorted/14519f120.h"
#include "unsorted/145301db0.h"

uint64_t class_14647fa30::vf15(struct s_14363ae90_0 *a2, uint64_t a3, void *a4)
{
    void *v1;

    if (a4 == NULL) {
        v1 = NULL;
    } else {
        v1 = (uint8_t)VCALL(a4, 0)(a4, 0x64156488)   != 0 ? a4 : NULL;
    }
    return sub_14363ae90(a2, this, a3, v1);
}

uint64_t sub_14363ae90(struct s_14363ae90_0 *a1, struct class_14647fa30 *a2, uint64_t a3, void *a4)
{
    struct s_14363ae90_32 *v1;
    struct s_14363ae90_33 *v2;
    uint64_t v3, v4, v5, v7, v11, v12, v13, v15;
    bool v6, v14;
    void *v8, *v9, *v16;
    struct s_14363ae90_34 *v10;

    if ((uint8_t)VCALL(a1, 5)(a1, 0xacbda95a)   != 0) {
        v1 = (struct s_14363ae90_32 *)a1->f0xb0_64;
        if (v1 != NULL) {
            if (v1->f0x10_8 == 1) {
                v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd860));
                v3 = v2->f0x20_64;
                for (;;) {
                    if ((uint32_t)v3 == 0x1fffe) {
                        __trap("bp");
                    }
                    v4 = (uint64_t)(uint32_t)v3 << 2;
                    v5 = v2->f0x20_64;
                    v6 = v3 == v5;
                    v2->f0x20_64 = v6 ? (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000) : v5;
                    if (v3 != v5) {
                        v3 = v6 ? v3 : v5;
                    } else {
                        break;
                    }
                }
                v2->f0x10_32 = v2->f0x10_32 + 1;
                v7 = v2->f0x28_64 + v4;
                *(uint32_u *)v7 = *(uint32_u *)v7 | v2->f0x30_32;
                v8 = (void *)v2->f0x0_64;
                if (v8 == NULL) {
                    __trap("bp");
                }
                v9 = ((char *)(v8)) + v2->f0x8_32 * (uint32_t)v3;
                if (v2->f0x18_64 != 0) {
                    sub_14004c030(v2, v9);
                }
                ((struct class_146482c70 *)((struct class_146482c70 *)v9))->ctor(a1, a2, a3, ((uint64_t)(a4)));
                return (uint64_t)v9;
            }
        }
    }
    v10 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd860));
    v11 = v10->f0x20_64;
    for (;;) {
        if ((uint32_t)v11 == 0x1fffe) {
            __trap("bp");
        }
        v12 = (uint64_t)(uint32_t)v11 << 2;
        v13 = v10->f0x20_64;
        v14 = v11 == v13;
        v10->f0x20_64 = v14 ? (*(uint32_u *)(v10->f0x28_64 + v12) & 0x1ffff) | (v11 & 0xffffffff00000000) : v13;
        if (v11 != v13) {
            v11 = v14 ? v11 : v13;
        } else {
            break;
        }
    }
    v10->f0x10_32 = v10->f0x10_32 + 1;
    v15 = v10->f0x28_64 + v12;
    *(uint32_u *)v15 = *(uint32_u *)v15 | v10->f0x30_32;
    v16 = (void *)v10->f0x0_64;
    if (v16 == NULL) {
        __trap("bp");
    }
    v9 = ((char *)(v16)) + v10->f0x8_32 * (uint32_t)v11;
    if (v10->f0x18_64 != 0) {
        sub_14004c030(v10, v9);
    }
    ((struct class_146482ad0 *)((struct class_146482ad0 *)v9))->ctor(a1, a2, a3, ((uint64_t)(a4)));
    return (uint64_t)v9;
}

struct class_146482c70 *class_146482c70::ctor(void *a2, struct class_14647fa30 *a3, uint64_t a4, uint64_t a5)
{
    ((struct class_146482ad0 *)((struct class_146482ad0 *)this))->ctor(a2, a3, a4, a5);
    this->vt = ((struct class_146482c70_vtbl *)((void *)&g_146482c70));
    *(uint128_u *)(((char *)((void *)this)) + 336) = 0;
    this->f0x160_8 = 0;
    return this;
}

struct class_146482ad0 *class_146482ad0::ctor(void *a2, struct class_14647fa30 *a3, uint64_t a4, uint64_t a5)
{
    ((struct class_146481ad0 *)((struct class_146481ad0 *)this))->ctor(((uint64_t)(a2)), a3, a4, a5);
    this->vt = ((struct class_146482ad0_vtbl *)((void *)&g_146482ad0));
    this->f0x148_64 = 0;
    return this;
}

struct class_146481ad0 *class_146481ad0::ctor(uint64_t a2, struct class_14647fa30 *a3, uint64_t a4, uint64_t a5)
{
    ((struct class_146480360 *)((struct class_146480360 *)this))->ctor(a3, a4, ((void *)(a5)));
    this->vt = ((struct class_146481ad0_vtbl *)((void *)&g_146481ad0));
    this->f0x140_64 = a2;
    return this;
}

int8_t class_146480360__vf0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x29122bf0) {
        v1 = 1;
    } else {
        v1 = (a2 == 0xbb7ff49) | (a2 == 0x30141933);
    }
    return v1;
}

void *class_146480360__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x29122bf0;
    return a2;
}

struct class_146482ad0 *class_146482ad0::vf3(uint32_t a2)
{
    void *v1;
    struct s_14363b0f0_32 *v2;
    uint32_t v3, v4, v5;
    uint64_t v6, v7, v8;
    bool v9;

    this->vt = ((struct class_146482ad0_vtbl *)((void *)&g_146482ad0));
    v1 = (void *)this->f0x148_64;
    if (v1 != NULL) {
        VCALL(v1, 3)(v1, 1);
    }
    ((struct class_146480360 *)((struct class_146480360 *)this))->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd860));
    v3 = ((uint64_t)this - v2->f0x0_64) / v2->f0x8_32;
    v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    v5 = v4 < 0xfffe0000 ? v4 + 0x20000 : (v3 & 0x1ffff) | 0x20000;
    v6 = v2->f0x20_64;
    v2->f0x10_32 = v2->f0x10_32 - 1;
    v7 = v5 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v7 << 2)) = ((uint32_t)v6 & 0x1ffff) | (v5 & 0xfffe0000);
        v8 = v2->f0x20_64;
        v9 = v6 == v8;
        v2->f0x20_64 = v9 ? ((v6 & 0xffffffff00000000) | v7) + 0x100000000 : v8;
        if (v6 != v8) {
            v6 = v9 ? v6 : v8;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, this);
    }
    return this;
}

void class_146481ad0::vf4(struct s_140003fc0_0 *a2)
{
    struct s_14363b1f0_32 *v1, *v2;

    v1 = (struct s_14363b1f0_32 *)this->f0x140_64;
    sub_14363b8a0(((struct class_1464801c0 *)(this)), v1->f0x1c_32, ((void *)(v1->f0x20_64)), a2);
    v2 = (struct s_14363b1f0_32 *)this->f0x140_64;
    sub_1408e1b00(this, v2->f0x8c_32, ((void *)(v2->f0x90_64)));
    sub_145301fc0(this, ((struct s_1400095e0_32 *)(this->f0x140_64 + 56))); return;
}

void class_146481ad0::vf5(struct s_140558c40_1 *a2)
{
    ((struct class_146480360 *)((struct class_146480360 *)this))->vf5(a2); return;
}

int32_t class_146481ad0::vf6()
{
    struct s_14363b260_32 *v1;

    v1 = (struct s_14363b260_32 *)this->f0x140_64;
    sub_140828ac0(this, v1->f0x8c_32, ((void *)(v1->f0x90_64)));
    return ((struct class_146480360 *)((struct class_146480360 *)this))->vf6();
}

void class_146481ad0::vf8()
{
    struct s_14363b290_32 *v1;

    ((struct class_146480360 *)((struct class_146480360 *)this))->vf8();
    sub_145301fc0(this, ((struct s_1400095e0_32 *)(this->f0x140_64 + 88)));
    v1 = (struct s_14363b290_32 *)this->f0x140_64;
    sub_140559e70(this, v1->f0x8c_32, ((void *)(v1->f0x90_64))); return;
}

void class_146481ad0::vf9()
{
    class_146480360__vf9((struct class_146480360 *)this);
    sub_145301fc0(this, ((struct s_1400095e0_32 *)(this->f0x140_64 + 104))); return;
}

void class_146481ad0::vf10()
{
    struct s_14363b310_32 *v1;

    ((struct class_146480360 *)((struct class_146480360 *)this))->vf10();
    sub_145301fc0(this, ((struct s_1400095e0_32 *)(this->f0x140_64 + 120)));
    v1 = (struct s_14363b310_32 *)this->f0x140_64;
    sub_14055a4f0(this, v1->f0x8c_32, ((void *)(v1->f0x90_64))); return;
}

void class_146481ad0::vf11()
{
    ((struct class_146480360 *)((struct class_146480360 *)this))->vf11();
    sub_145301fc0(this, ((struct s_1400095e0_32 *)(this->f0x140_64 + 72))); return;
}

int8_t class_146481ad0::vf15(uint64_t a2)
{
    return (this->f0x8_64 == a2) | (this->f0x140_64 == a2);
}

uint64_t class_146481ad0::vf16()
{
    return this->f0x140_64;
}

uint64_t class_146481ad0::vf17()
{
    return this->f0x140_64 + 40;
}

uint64_t class_146481ad0::vf20(struct s_140003fc0_0 *a2)
{
    struct s_14363b3d0_32 *v1;
    uint32_t v2, v3, v4, v6, v11, v14, v15;
    void *v5, *v8, *v13;
    uint64_t v7, v9, v10, v12, v16;

    v1 = (struct s_14363b3d0_32 *)this->f0x140_64;
    v2 = v1->f0x8c_32;
    v3 = a2->f0x4_32 + v2;
    if (a2->f0x0_32 >= v3) {
        v4 = v2;
    } else {
        v5 = (void *)sub_144d9c140(8, (uint64_t)v3 << 3);
        v6 = a2->f0x4_32;
        if (v6 != 0) {
            memcpy(v5, ((void *)(a2->f0x8_64)), (uint64_t)v6 << 3);
        }
        v7 = a2->f0x8_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        a2->f0x8_64 = (uint64_t)v5;
        a2->f0x0_32 = v3;
        v1 = (struct s_14363b3d0_32 *)this->f0x140_64;
        v4 = v1->f0x8c_32;
    }
    if (v4 == 0) {
        return ((struct class_14647c600 *)((struct class_14647c600 *)this))->vf20(a2);
    }
    v8 = (void *)v1->f0x90_64;
    v9 = 0;
    do {
        v10 = *(uint64_u *)(((char *)(v8)) + v9);
        v11 = a2->f0x4_32;
        if (v11 != a2->f0x0_32) {
            v12 = v11;
            v13 = (void *)a2->f0x8_64;
        } else {
            v14 = (v11 < 2 ? 1 : v11 >> 1) + v11;
            v13 = (void *)sub_144d9c140(8, (uint64_t)v14 << 3);
            v15 = a2->f0x4_32;
            if (v15 != 0) {
                memcpy(v13, ((void *)(a2->f0x8_64)), (uint64_t)v15 << 3);
            }
            v16 = a2->f0x8_64;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            a2->f0x8_64 = (uint64_t)v13;
            a2->f0x0_32 = v14;
            v12 = a2->f0x4_32;
        }
        v9 = v9 + 8;
        a2->f0x4_32 = v12 + 1;
        *(uint64_u *)(((char *)(v13)) + ((uint64_t)(uint32_t)v12 << 3)) = v10;
    } while ((uint64_t)v4 << 3 != v9);
    return ((struct class_14647c600 *)((struct class_14647c600 *)this))->vf20(a2);
}

uint64_t class_146481ad0::vf21(struct s_140003fc0_0 *a2, struct s_140007b80_0 *a3)
{
    struct s_14363b500_32 *v1;
    uint32_t v2, v9, v12, v13;
    void *v3, *v11;
    uint64_t v4, v5, v6, v7, v8, v10, v14;
    struct class_14647c600 *v15;
    uint64_t local_70;
    uint8_t local_68[32];

    v1 = (struct s_14363b500_32 *)this->f0x140_64;
    local_70 = (uint64_t)this;
    v2 = v1->f0x8c_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x90_64;
        v4 = 0;
        do {
            v5 = *(uint64_u *)(((char *)(v3)) + v4);
            v6 = a3->f0x0_64;
            v7 = a3->f0x8_64;
            if (v6 == 0) {
                v8 = ((fn_t)v7)(v5);
            } else {
                v8 = ((fn_t)v7)(v6, v5);
            }
            if ((uint8_t)v8 == 0) goto continue_b14;
            v9 = a2->f0x4_32;
            if (v9 != a2->f0x0_32) {
                v10 = v9;
                v11 = (void *)a2->f0x8_64;
            } else {
                v12 = (v9 < 2 ? 1 : v9 >> 1) + v9;
                v11 = (void *)sub_144d9c140(8, (uint64_t)v12 << 3);
                v13 = a2->f0x4_32;
                if (v13 != 0) {
                    memcpy(v11, ((void *)(a2->f0x8_64)), (uint64_t)v13 << 3);
                }
                v14 = a2->f0x8_64;
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
                a2->f0x8_64 = (uint64_t)v11;
                a2->f0x0_32 = v12;
                v10 = a2->f0x4_32;
            }
            a2->f0x4_32 = v10 + 1;
            *(uint64_u *)(((char *)(v11)) + ((uint64_t)(uint32_t)v10 << 3)) = v5;
        continue_b14:
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
    }
    v15 = (struct class_14647c600 *)local_70;
    *(v256_u *)local_68 = *(v256_u *)a3;
    return ((struct class_14647c600 *)(v15))->vf21(a2, ((struct s_140007b80_0 *)(local_68)));
}

uint64_t class_146481ad0::vf22(struct s_140007b80_0 *a2)
{
    struct s_14363b610_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5, v6, v7, v8;
    uint8_t local_58[32];

    v1 = (struct s_14363b610_32 *)this->f0x140_64;
    v2 = v1->f0x8c_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x90_64;
        v4 = 0;
        do {
            v5 = *(uint64_u *)(((char *)(v3)) + v4);
            v6 = a2->f0x0_64;
            v7 = a2->f0x8_64;
            if (v6 == 0) {
                v8 = ((fn_t)v7)(v5);
            } else {
                v8 = ((fn_t)v7)(v6, v5);
            }
            if ((uint8_t)v8 != 0) {
                return v5;
            }
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
    }
    *(v256_u *)local_58 = *(v256_u *)a2;
    v5 = ((uint64_t)(class_14647c600__vf22((struct class_14647c600 *)this, ((struct s_140007b80_0 *)(local_58)))));
    return v5;
}

void class_146481ad0::vf23(struct s_14006be10_32 *a2)
{
    struct s_14363b6a0_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5, v6;
    uint8_t local_98[15];
    uint8_t local_89[89];

    v1 = (struct s_14363b6a0_32 *)this->f0x140_64;
    v2 = v1->f0x8c_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x90_64;
        v4 = 0;
        do {
            if ((uint8_t)((fn_t)a2->f0x50_64)(((uint64_t)a2 + 15) & 0xfffffffffffffff0, *(uint64_u *)(((char *)(v3)) + v4))   != 0) goto L_b7;
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
    }
    v5 = a2->f0x58_64;
    if (v5 != 0) {
        ((fn_t)v5)((uint64_t)local_89 & 0xfffffffffffffff0, ((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    }
    *(uint64_u *)&local_89[65] = a2->f0x50_64;
    *(uint64_u *)&local_89[73] = v5;
    *(uint64_u *)&local_89[81] = a2->f0x60_64;
    ((struct class_14647c600 *)((struct class_14647c600 *)this))->vf23(((struct s_1402432d0_32 *)(local_98)));
L_b7:
    v6 = a2->f0x60_64;
    if (v6 != 0) {
        ((fn_t)v6)(((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    }
    return;
}

int8_t class_146482ad0::vf27()
{
    uint64_t v1, v5;
    struct s_14363b760_32 *v2;
    uint32_t v3;
    void *v4, *v6;
    struct s_14363b760_33 *v7;
    uint8_t local_40[16];

    v1 = ((struct class_146480360 *)((struct class_146480360 *)this))->vf27();
    if ((uint8_t)v1 == 0) {
        return 0;
    }
    if (this->f0x148_64 == 0) {
        return 1;
    }
    v2 = (struct s_14363b760_32 *)this->f0x20_64;
    do {
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b8;
        v4 = (void *)v2->f0x10_64;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(((char *)(v4)) + v5);
            if (v6 == NULL) goto continue_b7;
            if ((uint8_t)VCALL(v6, 0)(v6, 0x24e7293a)   == 0) goto continue_b7;
            sub_1401bd1f0(((struct s_140008d40_0 *)(local_40)), 0, 0);
            v7 = (struct s_14363b760_33 *)this->f0x148_64;
            if ((uint8_t)VCALL(v7, 4)(v7, v6)   == 0) {
                sub_1403c9020(((struct s_140008d40_0 *)(local_40)));
                return 0;
            }
            *(uint8_t *)(this->f0x148_64 + 16) = 1;
            sub_1403c9020(((struct s_140008d40_0 *)(local_40)));
            return 1;
        continue_b7:
            v5 = v5 + 8;
        } while ((uint64_t)v3 << 3 != v5);
    continue_b8:
        v2 = (struct s_14363b760_32 *)v2->f0x28_64;
    } while (v2 != NULL);
    return 0;
}

uint64_t class_146482ad0::vf50()
{
    struct s_14363b830_32 *v1;
    uint64_t v2;

    v1 = (struct s_14363b830_32 *)this->f0x140_64;
    if ((uint8_t)VCALL(v1, 5)(v1, 0x5b6a4971)   == 0 || v1->f0xa4_32 == 0) {
        v2 = 0;
    } else {
        v2 = (uint64_t)v1 + 160;
    }
    return v2;
}

void class_146480360::vf11()
{
    void *v1;

    v1 = (void *)this->f0x108_64;
    VCALL(v1, 156)(v1);
    ((struct class_14647c600 *)((struct class_14647c600 *)this))->vf11(); return;
}

void sub_14363b8a0(struct class_1464801c0 *a1, uint32_t a2, void *a3, struct s_14363b8a0_3 *a4)
{
    uint64_t v1, v4, v9;
    void *v2, *v5, *v8;
    uint32_t v3, v6, v7;
    uint64_t local_48;

    if (a2 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = (void *)sub_1408e1cc0(a1, ((void *)(*(uint64_u *)(((char *)(a3)) + v1))));
        if (v2 == NULL) goto continue_b9;
        sub_1408e4190(a1, v2);
        v3 = a4->f0x4_32;
        if (v3 != a4->f0x0_32) {
            v4 = v3;
            v5 = (void *)a4->f0x8_64;
        } else {
            v6 = (v3 < 2 ? 1 : v3 >> 1) + v3;
            v5 = (void *)sub_144d9c140(8, (uint64_t)v6 << 3);
            v7 = a4->f0x4_32;
            if (v7 != 0) {
                v8 = (void *)a4->f0x8_64;
                if (v7 != 1) {
                    local_48 = (uint64_t)v5;
                    memcpy(v5, v8, (uint64_t)v7 << 3);
                } else {
                    *(uint64_u *)v5 = *(uint64_u *)v8;
                }
            }
            v9 = a4->f0x8_64;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            a4->f0x8_64 = (uint64_t)v5;
            a4->f0x0_32 = v6;
            v4 = a4->f0x4_32;
        }
        a4->f0x4_32 = v4 + 1;
        *(ptr_u *)(((char *)(v5)) + ((uint64_t)(uint32_t)v4 << 3)) = v2;
    continue_b9:
        v1 = v1 + 8;
    } while ((uint64_t)a2 << 3 != v1);
    return;
}

struct class_14647d0d8 *class_14647d0d8::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_146481ad0 *class_146481ad0::vf3(uint32_t a2)
{
    struct s_14363b9d0_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    ((struct class_146480360 *)((struct class_146480360 *)this))->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd860));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v4 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v5 & 0x1ffff) | (v4 & 0xfffe0000);
        v7 = v1->f0x20_64;
        v8 = v5 == v7;
        v1->f0x20_64 = v8 ? ((v5 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v5 != v7) {
            v5 = v8 ? v5 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

struct class_146482c70 *class_146482c70::vf3(uint32_t a2)
{
    uint64_t v1, v7, v8, v9;
    void *v2;
    struct s_14363baa0_32 *v3;
    uint32_t v4, v5, v6;
    bool v10;

    this->vt = ((struct class_146482c70_vtbl *)((void *)&g_146482c70));
    this->f0x154_32 = 0;
    v1 = this->f0x158_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x150_32 = 0;
    this->f0x158_64 = 0;
    this->vt = ((struct class_146482c70_vtbl *)((void *)&g_146482ad0));
    v2 = (void *)this->f0x148_64;
    if (v2 != NULL) {
        VCALL(v2, 3)(v2, 1);
    }
    ((struct class_146480360 *)((struct class_146480360 *)this))->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd860));
    v4 = ((uint64_t)this - v3->f0x0_64) / v3->f0x8_32;
    v5 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    v6 = v5 < 0xfffe0000 ? v5 + 0x20000 : (v4 & 0x1ffff) | 0x20000;
    v7 = v3->f0x20_64;
    v3->f0x10_32 = v3->f0x10_32 - 1;
    v8 = v6 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v3->f0x28_64 + (v8 << 2)) = ((uint32_t)v7 & 0x1ffff) | (v6 & 0xfffe0000);
        v9 = v3->f0x20_64;
        v10 = v7 == v9;
        v3->f0x20_64 = v10 ? ((v7 & 0xffffffff00000000) | v8) + 0x100000000 : v9;
        if (v7 != v9) {
            v7 = v10 ? v7 : v9;
        } else {
            break;
        }
    }
    if (v3->f0x18_64 != 0) {
        sub_140189080(v3, this);
    }
    return this;
}

void class_146482c70::vf5(struct s_140558c40_1 *a2)
{
    struct s_14363bbd0_32 *v1, *v6;
    uint32_t v2, v7, v12, v13, v15;
    void *v3, *v5, *v8, *v14, *v16;
    uint64_t v4, v9, v17;
    struct s_14363bbd0_33 *v10;
    struct s_14363bbd0_34 *v11, *v19;
    struct s_14363bbd0_35 *v18;
    v256_t v20;
    uint8_t local_80[32];
    uint8_t local_60[40];

    v1 = (struct s_14363bbd0_32 *)this->f0x20_64;
    for (;;) {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b6;
        v3 = (void *)v1->f0x10_64;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v3)) + v4);
            if (v5 == NULL) goto continue_b5;
            if ((uint8_t)VCALL(v5, 0)(v5, 0x2b7323f8)   == 0) goto continue_b5;
            v6 = (struct s_14363bbd0_32 *)this->f0x20_64;
            for (;;) {
                v7 = v6->f0xc_32;
                if (v7 == 0) goto continue_b14;
                v8 = (void *)v6->f0x10_64;
                v9 = 0;
                do {
                    v10 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v8)) + v9)));
                    if (v10 == NULL) goto continue_b13;
                    if ((uint8_t)VCALL(v10, 0)(v10, 0x735ae28c)   == 0) goto continue_b13;
                    ((struct class_14656a520 *)((struct class_14656a520 *)this))->vf5(a2->f0x0_32);
                    ((struct class_14647c600 *)((struct class_14647c600 *)this))->vf18(a2->f0x8_64);
                    sub_145301fc0(((struct class_146481ad0 *)(this)), ((struct s_1400095e0_32 *)(this->f0x140_64 + 56)));
                    v11 = (struct s_14363bbd0_34 *)this->f0x140_64;
                    v12 = v11->f0x1c_32;
                    if (this->f0x150_32 >= v12) {
                        v13 = v12;
                    } else {
                        v14 = (void *)sub_144d9c140(8, (uint64_t)v12 << 3);
                        v15 = this->f0x154_32;
                        if (v15 != 0) {
                            v16 = (void *)this->f0x158_64;
                            if (v15 != 1) {
                                memcpy(v14, v16, (uint64_t)v15 << 3);
                            } else {
                                *(uint64_u *)v14 = *(uint64_u *)v16;
                            }
                        }
                        v17 = this->f0x158_64;
                        if (v17 != 0) {
                            sub_144d9c130(v17);
                        }
                        this->f0x158_64 = (uint64_t)v14;
                        this->f0x150_32 = v12;
                        v11 = (struct s_14363bbd0_34 *)this->f0x140_64;
                        v13 = v11->f0x1c_32;
                    }
                    sub_14363b8a0(((struct class_1464801c0 *)(this)), v13, ((void *)(v11->f0x20_64)), ((struct s_140003fc0_0 *)(((char *)((void *)this)) + 336)));
                    v18 = (struct s_14363bbd0_35 *)this->f0x8_64;
                    sub_1408e1b00(this, v18->f0x8c_32, ((void *)(v18->f0x90_64)));
                    v19 = (struct s_14363bbd0_34 *)this->f0x140_64;
                    sub_1408e1b00(this, v19->f0x8c_32, ((void *)(v19->f0x90_64)));
                    *(ptr_u *)local_60 = this;
                    v20 = *(v256_u *)a2;
                    *(ptr_u *)local_80 = local_60;
                    *(ptr_u *)&local_80[8] = (void *)sub_14363c2f0;
                    *(ptr_u *)&local_80[16] = (void *)sub_1422e66b0;
                    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
                    *(v256_u *)&local_60[8] = v20;
                    sub_143637d40(((struct s_14016e410_0 *)(v10)), ((struct class_1464801c0 *)(this)), ((struct s_140007b80_0 *)(local_80)));
                    return;
                continue_b13:
                    v9 = v9 + 8;
                } while ((uint64_t)v7 << 3 != v9);
            continue_b14:
                v6 = (struct s_14363bbd0_32 *)v6->f0x28_64;
                if (v6 == NULL) {
                    ((struct class_146481ad0 *)((struct class_146481ad0 *)this))->vf5(a2); return;
                }
            }
        continue_b5:
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
    continue_b6:
        v1 = (struct s_14363bbd0_32 *)v1->f0x28_64;
        if (v1 == NULL) break;
    }
    ((struct class_146481ad0 *)((struct class_146481ad0 *)this))->vf5(a2); return;
}

int32_t class_146482c70::vf6()
{
    struct s_14363be00_32 *v1, *v6;
    uint32_t v2, v7;
    void *v3, *v8;
    uint64_t v4, v9;
    struct s_14363be00_33 *v5;
    struct s_14363be00_34 *v10;
    struct s_14363be00_35 *v11;

    v1 = (struct s_14363be00_32 *)this->f0x20_64;
    for (;;) {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b6;
        v3 = (void *)v1->f0x10_64;
        v4 = 0;
        do {
            v5 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v3)) + v4)));
            if (v5 == NULL) goto continue_b5;
            if ((uint8_t)VCALL(v5, 0)(v5, 0x2b7323f8)   != 0) {
                sub_143637710(((struct s_140019090_34 *)(v5)), this);
                goto break_b9;
            }
        continue_b5:
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
    continue_b6:
        v1 = (struct s_14363be00_32 *)v1->f0x28_64;
        if (v1 == NULL) break;
    }
break_b9:
    v6 = (struct s_14363be00_32 *)this->f0x20_64;
    for (;;) {
        v7 = v6->f0xc_32;
        if (v7 == 0) goto continue_b15;
        v8 = (void *)v6->f0x10_64;
        v9 = 0;
        do {
            v10 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v8)) + v9)));
            if (v10 == NULL) goto continue_b14;
            if ((uint8_t)VCALL(v10, 0)(v10, 0x735ae28c)   != 0) {
                sub_1436378a0(((struct s_14000bb80_33 *)(v10)), this);
                goto break_b18;
            }
        continue_b14:
            v9 = v9 + 8;
        } while ((uint64_t)v7 << 3 != v9);
    continue_b15:
        v6 = (struct s_14363be00_32 *)v6->f0x28_64;
        if (v6 == NULL) break;
    }
break_b18:
    this->f0x154_32 = 0;
    this->f0x160_8 = 0;
    v11 = (struct s_14363be00_35 *)this->f0x140_64;
    sub_140828ac0(this, v11->f0x8c_32, ((void *)(v11->f0x90_64)));
    return ((struct class_146481ad0 *)((struct class_146481ad0 *)this))->vf6();
}

void class_146482c70::vf8()
{
    struct s_14363bf00_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4;
    struct s_14363bf00_33 *v5;
    struct s_14363bf00_34 *v6;
    struct s_14363bf00_35 *v7;

    this->f0x160_8 = 1;
    v1 = (struct s_14363bf00_32 *)this->f0x20_64;
    for (;;) {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b6;
        v3 = (void *)v1->f0x10_64;
        v4 = 0;
        do {
            v5 = ((struct s_14055c090_35 *)(*(ptr_u *)(((char *)(v3)) + v4)));
            if (v5 == NULL) goto continue_b5;
            if ((uint8_t)VCALL(v5, 0)(v5, 0x2b7323f8)   == 0) goto continue_b5;
            sub_1436375e0(v5->f0x20_32, ((void *)(v5->f0x28_64)), ((struct class_146481ad0 *)(this)));
            if ((uint8_t)sub_143636e30(v5->f0x20_32, ((void *)(v5->f0x28_64)), ((struct s_140003ab0_36 *)(this->f0x8_64))) == 0) {
                ((struct class_146481ad0 *)((struct class_146481ad0 *)this))->vf8(); return;
            }
            sub_140bdc8f0(((struct class_146481ad0 *)(this)), ((struct s_1400095e0_32 *)(((char *)((void *)this)) + 336)));
            sub_145301fc0(((struct class_146481ad0 *)(this)), ((struct s_1400095e0_32 *)(this->f0x140_64 + 88)));
            v6 = (struct s_14363bf00_34 *)this->f0x8_64;
            sub_140559e70(this, v6->f0x8c_32, ((void *)(v6->f0x90_64)));
            v7 = (struct s_14363bf00_35 *)this->f0x140_64;
            sub_140559e70(this, v7->f0x8c_32, ((void *)(v7->f0x90_64))); return;
        continue_b5:
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
    continue_b6:
        v1 = (struct s_14363bf00_32 *)v1->f0x28_64;
        if (v1 == NULL) break;
    }
    ((struct class_146481ad0 *)((struct class_146481ad0 *)this))->vf8(); return;
}

void class_146482c70::vf10()
{
    struct s_14363c000_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4;
    struct s_14363c000_33 *v5;
    struct s_14363c000_35 *v6;
    struct s_14363c000_34 *v7;

    v1 = (struct s_14363c000_32 *)this->f0x20_64;
    for (;;) {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b6;
        v3 = (void *)v1->f0x10_64;
        v4 = 0;
        do {
            v5 = ((struct s_14055c090_35 *)(*(ptr_u *)(((char *)(v3)) + v4)));
            if (v5 == NULL) goto continue_b5;
            if ((uint8_t)VCALL(v5, 0)(v5, 0x2b7323f8)   == 0) goto continue_b5;
            sub_143637110(v5, ((struct class_146481ad0 *)(this)));
            if ((uint8_t)sub_143636e30(v5->f0x20_32, ((void *)(v5->f0x28_64)), ((struct s_140003ab0_36 *)(this->f0x8_64))) == 0) {
                ((struct class_146481ad0 *)((struct class_146481ad0 *)this))->vf10(); return;
            }
            sub_140cb1a90(((struct class_146481ad0 *)(this)), ((struct s_1400095e0_32 *)(((char *)((void *)this)) + 336)));
            this->f0x154_32 = 0;
            sub_145301fc0(((struct class_146481ad0 *)(this)), ((struct s_1400095e0_32 *)(this->f0x140_64 + 120)));
            v6 = (struct s_14363c000_35 *)this->f0x140_64;
            sub_14055a4f0(this, v6->f0x8c_32, ((void *)(v6->f0x90_64)));
            v7 = (struct s_14363c000_34 *)this->f0x8_64;
            sub_14055a4f0(this, v7->f0x8c_32, ((void *)(v7->f0x90_64))); return;
        continue_b5:
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
    continue_b6:
        v1 = (struct s_14363c000_32 *)v1->f0x28_64;
        if (v1 == NULL) break;
    }
    ((struct class_146481ad0 *)((struct class_146481ad0 *)this))->vf10(); return;
}

void class_146482c70::vf12()
{
    struct s_14363c100_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4;
    struct s_14363c100_33 *v5;

    v1 = (struct s_14363c100_32 *)this->f0x20_64;
    for (;;) {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b6;
        v3 = (void *)v1->f0x10_64;
        v4 = 0;
        do {
            v5 = ((struct s_14055c090_35 *)(*(ptr_u *)(((char *)(v3)) + v4)));
            if (v5 == NULL) goto continue_b5;
            if ((uint8_t)VCALL(v5, 0)(v5, 0x2b7323f8)   != 0) {
                sub_143636ed0(v5->f0x20_32, ((void *)(v5->f0x28_64)), this);
                ((struct class_146480360 *)((struct class_146480360 *)this))->vf12(); return;
            }
        continue_b5:
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
    continue_b6:
        v1 = (struct s_14363c100_32 *)v1->f0x28_64;
        if (v1 == NULL) break;
    }
    ((struct class_146480360 *)((struct class_146480360 *)this))->vf12(); return;
}

int8_t class_146482c70::vf13()
{
    struct s_14363c180_32 *v1;
    uint32_t v2, v6;
    void *v3, *v7;
    uint64_t v4;
    struct s_14363c180_33 *v5;

    v1 = (struct s_14363c180_32 *)this->f0x20_64;
    for (;;) {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b6;
        v3 = (void *)v1->f0x10_64;
        v4 = 0;
        do {
            v5 = ((struct s_14055c090_35 *)(*(ptr_u *)(((char *)(v3)) + v4)));
            if (v5 == NULL) goto continue_b5;
            if ((uint8_t)VCALL(v5, 0)(v5, 0x2b7323f8)   == 0) goto continue_b5;
            v6 = v5->f0x20_32;
            v7 = (void *)v5->f0x28_64;
            if ((uint8_t)sub_143636d80(v6, v7, ((struct class_14647fdc0 *)(this))) == 0) {
                return ((struct class_146480360 *)((struct class_146480360 *)this))->vf13();
            }
            if ((uint8_t)sub_143636e30(v6, v7, ((struct s_140003ab0_36 *)(this->f0x8_64))) == 0) {
                return ((struct class_146480360 *)((struct class_146480360 *)this))->vf13();
            }
            return 1;
        continue_b5:
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
    continue_b6:
        v1 = (struct s_14363c180_32 *)v1->f0x28_64;
        if (v1 == NULL) break;
    }
    return ((struct class_146480360 *)((struct class_146480360 *)this))->vf13();
}

int8_t class_146482c70::vf14()
{
    return this->f0x160_8;
}

int8_t class_146482c70::vf27()
{
    struct s_14363c240_32 *v1;
    uint32_t v2, v6;
    void *v3, *v7;
    uint64_t v4, v9;
    struct s_14363c240_33 *v5;
    uint8_t v8;

    v1 = (struct s_14363c240_32 *)this->f0x20_64;
    for (;;) {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b6;
        v3 = (void *)v1->f0x10_64;
        v4 = 0;
        do {
            v5 = ((struct s_14055c090_35 *)(*(ptr_u *)(((char *)(v3)) + v4)));
            if (v5 == NULL) goto continue_b5;
            if ((uint8_t)VCALL(v5, 0)(v5, 0x2b7323f8)   == 0) goto continue_b5;
            v6 = v5->f0x20_32;
            v7 = (void *)v5->f0x28_64;
            if ((uint8_t)sub_143636d80(v6, v7, ((struct class_14647fdc0 *)(this))) == 0) {
                v8 = 0;
            } else {
                v9 = sub_143636e30(v6, v7, ((struct s_140003ab0_36 *)(this->f0x8_64)));
                if ((uint8_t)v9 == 0) {
                    return ((struct class_146482ad0 *)((struct class_146482ad0 *)this))->vf27();
                }
                v8 = 1;
            }
            return v8;
        continue_b5:
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
    continue_b6:
        v1 = (struct s_14363c240_32 *)v1->f0x28_64;
        if (v1 == NULL) break;
    }
    return ((struct class_146482ad0 *)((struct class_146482ad0 *)this))->vf27();
}

void sub_14363c2f0(void *a1)
{
    sub_14363c300(((struct class_146482ad0 *)(*(uint64_u *)a1)), ((struct s_140558c40_1 *)(((char *)(a1)) + 8))); return;
}

int8_t sub_14363c300(struct s_14363c300_0 *a1, struct s_1408e1a40_1 *a2)
{
    struct s_14363c300_32 *v1, *v10;
    uint32_t v2, v11;
    void *v3, *v12;
    uint64_t v4, v7, v8, v13;
    struct s_14363c300_33 *v5;
    struct s_14363c300_34 *v6;
    struct s_14363c300_35 *v9;
    struct s_14363c300_36 *v14;
    uint64_t local_48;

    v1 = (struct s_14363c300_32 *)a1->f0x20_64;
    for (;;) {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b6;
        v3 = (void *)v1->f0x10_64;
        v4 = 0;
        do {
            v5 = ((struct s_143637f60_33 *)(*(ptr_u *)(((char *)(v3)) + v4)));
            if (v5 == NULL) goto continue_b5;
            if ((uint8_t)VCALL(v5, 0)(v5, 0x2b7323f8)   == 0) goto continue_b5;
            v6 = (struct s_14363c300_34 *)a1->f0x140_64;
            v7 = VCALL(v6, 5)(v6, 0xacbda95a);
            v8 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v7 != 0) {
                v9 = (struct s_14363c300_35 *)v6->f0xb0_64;
                if (v9 != NULL) {
                    if (v9->f0x18_64 != 0) {
                        v10 = (struct s_14363c300_32 *)a1->f0x20_64;
                        do {
                            v11 = v10->f0xc_32;
                            if (v11 == 0) goto continue_b17;
                            v12 = (void *)v10->f0x10_64;
                            local_48 = (uint64_t)v12;
                            v13 = 0;
                            do {
                                v14 = ((struct s_1402169a0_33 *)(*(ptr_u *)(((char *)(v12)) + v13)));
                                if (v14 == NULL) goto continue_b16;
                                if ((uint8_t)VCALL(v14, 0)(v14, 0x24e7293a)   != 0) {
                                    v8 = (uint32_t)sub_14519fae0(((struct class_146600350 *)(*(uint64_u *)(v6->f0xb0_64 + 24))), ((struct s_1400704c0_1 *)(v14->f0x20_64)));
                                    goto L_b20;
                                }
                            continue_b16:
                                v13 = v13 + 8;
                            } while ((uint64_t)v11 << 3 != v13);
                        continue_b17:
                            v10 = (struct s_14363c300_32 *)v10->f0x28_64;
                        } while (v10 != NULL);
                        v8 = 0;
                    }
                }
            }
        L_b20:
            sub_1436380b0(v5, ((struct class_14647fdc0 *)(a1)), v8);
            if ((uint8_t)sub_143636e30(v5->f0x20_32, ((void *)(v5->f0x28_64)), ((struct s_140003ab0_36 *)(a1->f0x8_64))) == 0) {
                ((struct class_146480360 *)((struct class_146480360 *)a1))->vf5(a2);
                return ((struct class_146482ad0 *)((struct class_146482ad0 *)a1))->vf27();
            }
            return 1;
        continue_b5:
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
    continue_b6:
        v1 = (struct s_14363c300_32 *)v1->f0x28_64;
        if (v1 == NULL) break;
    }
    ((struct class_146480360 *)((struct class_146480360 *)a1))->vf5(a2);
    return ((struct class_146482ad0 *)((struct class_146482ad0 *)a1))->vf27();
}
