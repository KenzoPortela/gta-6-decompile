#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144230ab0.h"
#include "unsorted/140001000.h"
#include "unsorted/140005570.h"
#include "unsorted/140007980.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1400773e0.h"
#include "unsorted/14014bac0.h"
#include "unsorted/140188d30.h"
#include "unsorted/14030ad90.h"
#include "unsorted/140450720.h"
#include "unsorted/14092d8b0.h"
#include "unsorted/140bd14b0.h"
#include "unsorted/140d9bc20.h"
#include "unsorted/140e4dbe0.h"
#include "unsorted/1410c4290.h"
#include "unsorted/141484d20.h"
#include "unsorted/1419a1760.h"
#include "unsorted/144227a00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f136d0.h"
#include "unsorted/145014060.h"
#include "unsorted/1451cd980.h"
#include "unsorted/1451f20f0.h"
#include "unsorted/14520b510.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/1454a7930.h"

struct class_1465b8f90 *class_1465b8f90::ctor(struct class_1466466e0 *a2)
{
    ((struct class_1465bdd90 *)((struct class_1465bdd90 *)this))->ctor(a2);
    this->vt = ((struct class_1465b8f90_vtbl *)((void *)&g_1465b8f90));
    this->f0x60_64 = 0;
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)this + 104)))->ctor();
    this->f0x88_8 = 0;
    this->f0x80_32 = 0x3f800000;
    return this;
}

struct class_1465bdd90 *class_1465bdd90::ctor(struct class_1466466e0 *a2)
{
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->vt = ((struct class_1465bdd90_vtbl *)((void *)&g_1465bdd90));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    this->f0x30_32 = 2;
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    this->f0x44_16 = 1;
    this->f0x46_8 = 0;
    this->f0x48_64 = (uint64_t)a2;
    this->f0x58_64 = 0;
    return this;
}

struct class_1465b8f90 *class_1465b8f90::deleting_dtor(uint32_t a2)
{
    struct s_144230b60_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->vt = ((struct class_1465b8f90_vtbl *)((void *)&g_1465b8f90));
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 104)))->dtor();
    ((struct class_1465bdd90 *)((struct class_1465bdd90 *)this))->deleting_dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38458));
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

void sub_144230c50(struct s_144230c50_0 *a1)
{
    VCALL(a1, 11)(a1);
    if (a1->f0x58_64 != 0) {
        if (a1->f0x30_32 == 2) {
            a1->f0x45_8 = 1;
        }
        sub_140450720(a1);
        a1->f0x44_8 = 1;
    }
    return;
}

void class_1465bdd90::vf8()
{
    uint64_t v1, v2, v3;

    if (this->f0x45_8 == 0) {
        if ((uint32_t)this->vt->vf2(this)   == 0) {
            if ((uint8_t)sub_1451cd980() != 0) {
                this->vt->vf9(this);
                this->vt->vf5(this);
            }
        }
    } else {
        this->f0x45_8 = 0;
    }
    v1 = this->vt->vf12(this);
    v2 = this->f0x58_64;
    v3 = this->vt->vf2(this);
    if ((uint8_t)v1 == 0 || v2 != 0) {
        if ((uint32_t)v3 != 2) {
            this->sub_144230da0();
            if ((uint32_t)this->vt->vf2(this)   == 2) {
                sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
            }
        }
    } else if ((uint32_t)v3 != 2) {
        this->vt->vf9(this); return;
    }
    return;
}

void class_1465bdd90::vf9()
{
    sub_144230d70(this);
    if (this->f0x58_64 == 0) {
        this->f0x30_32 = 2;
        sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
    }
    return;
}

void sub_144230d70(struct class_1465bdd90 *a1)
{
    uint64_t v1;

    a1->f0x30_32 = 1;
    if (a1->f0x58_64 == 0) {
        return;
    }
    v1 = *(uint64_u *)(a1->f0x48_64 + 16);
    if (v1 == 0) {
        v1 = a1->f0x60_64;
    }
    if (v1 != 0) {
        sub_14422eb50(((struct s_140007f80_0 *)(a1)), v1); return;
    }
    return;
}

void class_1465bdd90::sub_144230da0()
{
    uint128_t v1;
    void *v2, *v3;
    struct s_144230da0_32 *v4;

    if ((uint32_t)this->vt->vf2(this)   == 0) {
        ((uint128_t (*)(FD_ANYARGS))sub_144230e70)(sub_14520d610(),   &v1);
        if (as_f32((uint32_t)v1) > 1e-6f) {
            if (this->f0x88_8 == 0) {
                v2 = *(ptr_u *)(this->f0x48_64 + 16);
                if (v2 == NULL) {
                    v2 = (void *)this->f0x60_64;
                }
                if (v2 != NULL) {
                    v3 = (void *)((struct class_1466c7160 *)(this))->sub_144230730(v2);
                    v4 = (struct s_144230da0_32 *)this->f0x58_64;
                    sub_140bd14b0(v4->f0x1dc_32, ((void *)(v4->f0x1e0_64)), 42, ((char *)((void *)this)) + 104, ((uint64_t)(v3)));
                    this->f0x88_8 = 1;
                    this->f0x80_32 = v1;
                }
            }
        }
    }
    if (this->f0x30_32 == 1) {
        if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(this->f0x58_64 + 472)), 42, ((char *)((void *)this)) + 104) == 0) {
            this->f0x88_8 = 0;
            this->f0x30_32 = 2;
        }
    }
    return;
}

uint128_t sub_144230e70(struct s_144230e70_0 *a1)
{
    uint128_t v1, v5;
    struct s_144230e70_32 *v2;
    struct s_144230e70_33 *v3;
    float v4;

    if (a1 == NULL) {
        v1 = 0xbf800000;
    } else {
        v2 = (struct s_144230e70_32 *)sub_14092d910(((struct class_1463e5de0 *)(a1->f0x20_64)), a1->f0x9c_32);
        if (v2 == NULL) {
            v1 = 0xbf800000;
        } else {
            v3 = (struct s_144230e70_33 *)v2->f0x28_64;
            if (v3 == NULL) {
                v1 = 0xbf800000;
            } else {
                v4 = as_f32((uint32_t)as_u128(tanf(*(float_u *)(v3->f0x10_64 + 552) * 0.008726646f)));
                v5 = insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < as_f32(as_u32(v4 + v4) & 0x7fffffff)), 0, 32) & insert128(0x41400000, as_u32(12.0f / v4), 0, 32);
                v1 = ~insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) < 0.0f), 0, 32) & insert128(0x461c3c00, as_u32(f32_min_x86(9999.0f, as_f32((uint32_t)v5))), 0, 32);
            }
        }
    }
    return v1;
}

void class_1465bdd90::deleting_dtor()
{
    uint32_t v1, v3, v4, v5, v9;
    void *v2;
    uint64_t v6, v7, v8, v11, v12;
    struct s_1452e2b10_0 *v10;

    this->vt = ((struct class_1465bdd90_vtbl *)((void *)&g_1465bdd90));
    sub_141484dd0(((struct s_140007f80_0 *)(this)));
    v1 = this->f0x20_32;
    v2 = (void *)this->f0x28_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 400;
    v7 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v7 != v6) {
        v8 = v7 + 16;
        do {
            sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)(v2)) + 8 + v8)), 5);
            if (v4 == v3) {
                v9 = v3;
                goto continue_b16;
            }
            v9 = v4 + 1;
            for (;;) {
                if (v9 >= v3) {
                    if (v9 == v3) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v9 >> 4) * 400 + (v9 & 0xf)))) goto continue_b16;
                v9 = v9 + 1;
            }
            v9 = v3;
        continue_b16:
            v8 = (uint64_t)(v9 >> 4) * 400 + (v9 & 0xf) * 24 + 16;
            v4 = v9;
        } while (v8 != v6 + 16);
    }
    v10 = (struct s_1452e2b10_0 *)this->f0x58_64;
    if (v10 != NULL) {
        sub_1452e2b10(v10, this->f0x50_16);
    }
    this->f0x58_64 = 0;
    sub_140005570(((struct s_140005570_0 *)(((char *)((void *)this)) + 32)));
    v11 = this->f0x28_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    this->f0x28_64 = 0;
    this->f0x14_32 = 0;
    v12 = this->f0x18_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor(); return;
}

struct class_1465bdd90 *class_1465bdd90::deleting_dtor_2(uint32_t a2)
{
    struct s_1442310a0_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->deleting_dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38458));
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
