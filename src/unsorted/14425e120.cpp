#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14425e120.h"
#include "unsorted/140001000.h"
#include "unsorted/140005570.h"
#include "unsorted/140007980.h"
#include "unsorted/1400773e0.h"
#include "unsorted/140188d30.h"
#include "unsorted/14030ad90.h"
#include "unsorted/1407fb6a0.h"
#include "unsorted/140b43950.h"
#include "unsorted/140bd14b0.h"
#include "unsorted/140c6baf0.h"
#include "unsorted/140c6bbb0.h"
#include "unsorted/140d9bc20.h"
#include "unsorted/140d9be20.h"
#include "unsorted/140e4dbe0.h"
#include "unsorted/141484d20.h"
#include "unsorted/141484fb0.h"
#include "unsorted/1419a1760.h"
#include "unsorted/144227a00.h"
#include "unsorted/1446184f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f136d0.h"
#include "unsorted/144f97130.h"
#include "unsorted/145014060.h"
#include "unsorted/1451cd980.h"
#include "unsorted/1451f20f0.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/14548f140.h"
#include "unsorted/1454a7930.h"

struct class_1465ba680 *class_1465ba680::ctor(struct class_146647650 *a2)
{
    struct class_1465ba680 *self = this;
    struct s_14425e120_32 *v1;
    uint64_t v2, v4, v8, v9, v11, v15;
    uint32_t v3, v6, v7, v10, v13, v14;
    void *v5, *v12;

    ((struct class_1465bf7d0 *)((struct class_1465bf7d0 *)self))->ctor(a2);
    self->vt = ((struct class_1465ba680_vtbl *)((void *)&g_1465ba680));
    *(uint128_u *)&self->f0x68_32 = 0;
    v1 = (struct s_14425e120_32 *)self->f0x48_64;
    if (v1->f0x20_32 != 0) {
        v2 = ((uint64_t)(((struct class_146647610 *)((struct class_146647610 *)((uint64_t)v1 + 24)))->vf1()));
        v3 = self->f0x6c_32;
        if (v3 != self->f0x68_32) {
            v4 = v3;
            v5 = (void *)self->f0x70_64;
        } else {
            v6 = (v3 > 1 ? v3 >> 1 : 1) + v3;
            v5 = (void *)sub_144d9c140(8, (uint64_t)v6 << 3);
            v7 = self->f0x6c_32;
            if (v7 != 0) {
                memcpy(v5, ((void *)(self->f0x70_64)), (uint64_t)v7 << 3);
            }
            v8 = self->f0x70_64;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            self->f0x70_64 = (uint64_t)v5;
            self->f0x68_32 = v6;
            v4 = self->f0x6c_32;
        }
        self->f0x6c_32 = v4 + 1;
        *(uint64_u *)(((char *)(v5)) + ((uint64_t)(uint32_t)v4 << 3)) = v2;
        v1 = (struct s_14425e120_32 *)self->f0x48_64;
    }
    if (v1->f0x30_32 == 0) {
        return self;
    }
    v9 = ((uint64_t)(((struct class_146647630 *)((struct class_146647630 *)((uint64_t)v1 + 40)))->vf1()));
    v10 = self->f0x6c_32;
    if (v10 != self->f0x68_32) {
        v11 = v10;
        v12 = (void *)self->f0x70_64;
    } else {
        v13 = (v10 > 1 ? v10 >> 1 : 1) + v10;
        v12 = (void *)sub_144d9c140(8, (uint64_t)v13 << 3);
        v14 = self->f0x6c_32;
        if (v14 != 0) {
            memcpy(v12, ((void *)(self->f0x70_64)), (uint64_t)v14 << 3);
        }
        v15 = self->f0x70_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        self->f0x70_64 = (uint64_t)v12;
        self->f0x68_32 = v13;
        v11 = self->f0x6c_32;
    }
    self->f0x6c_32 = v11 + 1;
    *(uint64_u *)(((char *)(v12)) + ((uint64_t)(uint32_t)v11 << 3)) = v9;
    return self;
}

struct class_1465bf7d0 *class_1465bf7d0::ctor(struct class_146647650 *a2)
{
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->vt = ((struct class_1465bf7d0_vtbl *)((void *)&g_1465bf7d0));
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

struct class_1465ba6f0 *class_146647610::vf1()
{
    struct class_1465ba6f0 *v1;

    v1 = (struct class_1465ba6f0 *)sub_144f97130(112);
    if (v1 != NULL) {
        ((struct class_1465ba6f0 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465ba720 *class_146647630::vf1()
{
    struct class_1465ba720 *v1;

    v1 = (struct class_1465ba720 *)sub_144f97130(64);
    if (v1 != NULL) {
        ((struct class_1465ba720 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465ba720 *class_1465ba720::ctor(struct class_146647630 *a2)
{
    ((struct class_1461d20e0 *)((struct class_1461d20e0 *)this))->ctor_4();
    this->vt = ((struct class_1465ba720_vtbl *)((void *)&g_1465ba720));
    this->f0x8_64 = (uint64_t)a2;
    ((struct class_1466413b0 *)((struct class_1466413b0 *)((uint64_t)this + 16)))->ctor();
    return this;
}

struct class_1461d20e0 *class_1461d20e0::ctor_4()
{
    this->vt = ((struct class_1461d20e0_vtbl *)((void *)&g_1461d20e0));
    return this;
}

struct class_1465ba720 *class_1465ba720::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1465ba720::vf1(uint64_t a2, struct s_1407fe150_1 *a3)
{
    sub_140bd14b0(a3->f0x1dc_32, ((void *)(a3->f0x1e0_64)), 103, ((char *)((void *)this)) + 16, a2);
    return;
}

uint64_t class_1465ba720::vf3(void *a2)
{
    return sub_145014060(((struct s_1400095e0_32 *)(((char *)(a2)) + 472)), 103, ((char *)((void *)this)) + 16);
}

void class_1465ba720::vf4(struct s_1407fe150_1 *a2)
{
    sub_14548f140(a2->f0x1dc_32, ((void *)(a2->f0x1e0_64)), 103, ((char *)((void *)this)) + 16); return;
}

void class_1465ba720::vf5(struct s_1407fe150_1 *a2)
{
    void *v1;
    uint64_t local_18;

    sub_141484fb0(a2->f0x1dc_32, ((void *)(a2->f0x1e0_64)), &local_18, 103);
    v1 = (void *)local_18;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 4)(v1, ((char *)((void *)this)) + 16); return;
}

void class_1465ba720::dtor()
{
    this->vt = ((struct class_1465ba720_vtbl *)((void *)&g_1465ba720));
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 16)))->dtor(); return;
}

struct class_1465ba6f0 *class_1465ba6f0::ctor(struct class_146647610 *a2)
{
    ((struct class_1461d20e0 *)((struct class_1461d20e0 *)this))->ctor_4();
    this->vt = ((struct class_1465ba6f0_vtbl *)((void *)&g_1465ba6f0));
    this->f0x8_64 = (uint64_t)a2;
    ((struct class_1466412c0 *)((struct class_1466412c0 *)((uint64_t)this + 16)))->ctor();
    return this;
}

struct class_1465ba6f0 *class_1465ba6f0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1465ba6f0::vf1(uint64_t a2, struct s_1407fe150_1 *a3)
{
    sub_140bd14b0(a3->f0x1dc_32, ((void *)(a3->f0x1e0_64)), 102, ((char *)((void *)this)) + 16, a2);
    return;
}

void class_1465ba6f0::vf2()
{
    if (*(uint32_u *)(this->f0x8_64 + 8) == 2) {
        *(uint64_u *)(((char *)((void *)this)) + 48) = 0x3f800000;
        *(uint64_u *)(((char *)((void *)this)) + 56) = 0;
        *(uint64_u *)(((char *)((void *)this)) + 64) = 0x3f80000000000000;
        *(uint64_u *)(((char *)((void *)this)) + 72) = 0;
        *(uint64_u *)(((char *)((void *)this)) + 80) = 0;
        *(uint64_u *)(((char *)((void *)this)) + 88) = 0x3f800000;
        this->f0x60_8 = 1;
    }
    return;
}

uint64_t class_1465ba6f0::vf3(void *a2)
{
    return sub_145014060(((struct s_1400095e0_32 *)(((char *)(a2)) + 472)), 102, ((char *)((void *)this)) + 16);
}

void class_1465ba6f0::vf4(struct s_1407fe150_1 *a2)
{
    sub_14548f140(a2->f0x1dc_32, ((void *)(a2->f0x1e0_64)), 102, ((char *)((void *)this)) + 16); return;
}

void class_1465ba6f0::vf5(struct s_1407fe150_1 *a2)
{
    void *v1;
    uint64_t local_18;

    sub_141484fb0(a2->f0x1dc_32, ((void *)(a2->f0x1e0_64)), &local_18, 102);
    v1 = (void *)local_18;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 4)(v1, ((char *)((void *)this)) + 16); return;
}

void class_1465ba6f0::dtor()
{
    this->vt = ((struct class_1465ba6f0_vtbl *)((void *)&g_1465ba6f0));
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 16)))->dtor(); return;
}

struct class_1465ba680 *class_1465ba680::deleting_dtor(uint32_t a2)
{
    struct s_14425e620_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->dtor();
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

void class_1465bf7d0::vf5()
{
    this->vt->vf11(this);
    if (this->f0x58_64 != 0) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        sub_14425e8d0(this);
        this->f0x44_8 = 1;
    }
    return;
}

void class_1465bf7d0::vf8()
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
            sub_14425e890(this);
            if ((uint32_t)this->vt->vf2(this)   == 2) {
                sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
            }
        }
    } else if ((uint32_t)v3 != 2) {
        this->vt->vf9(this); return;
    }
    return;
}

void class_1465bf7d0::vf9()
{
    sub_14425e810(this);
    if (this->f0x58_64 == 0) {
        this->f0x30_32 = 2;
        sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
    }
    return;
}

void sub_14425e810(struct class_1465bf7d0 *a1)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3, *v5;

    if (a1->f0x30_32 != 0) {
        return;
    }
    a1->f0x30_32 = 1;
    if (a1->f0x58_64 == 0) {
        return;
    }
    v1 = *(uint64_u *)(a1->f0x48_64 + 16);
    if (v1 == 0) {
        v1 = a1->f0x60_64;
    }
    if (v1 != 0) {
        sub_14422eb50(((struct s_140007f80_0 *)(a1)), v1);
    }
    v2 = a1->f0x6c_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x70_64;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v3)) + v4);
            VCALL(v5, 4)(v5, a1->f0x58_64);
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
    }
    return;
}

void sub_14425e890(struct class_1465bf7d0 *a1)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    if (a1->f0x30_32 == 0) {
        v1 = a1->f0x6c_32;
        if (v1 != 0) {
            v2 = (void *)a1->f0x70_64;
            v3 = 0;
            do {
                v4 = *(ptr_u *)(((char *)(v2)) + v3);
                VCALL(v4, 2)(v4);
                v3 = v3 + 8;
            } while ((uint64_t)v1 << 3 != v3);
        }
    }
    return;
}

void sub_14425e8d0(struct class_1465bf7d0 *a1)
{
    void *v1, *v2, *v4, *v6;
    uint32_t v3;
    uint64_t v5;

    v1 = *(ptr_u *)(a1->f0x48_64 + 16);
    if (v1 == NULL) {
        v1 = (void *)a1->f0x60_64;
    }
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)((struct class_1466c7160 *)(a1))->sub_144230730(v1);
    v3 = a1->f0x6c_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x70_64;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(((char *)(v4)) + v5);
            VCALL(v6, 1)(v6, v2, a1->f0x58_64, *(uint32_u *)(a1->f0x48_64 + 8));
            v5 = v5 + 8;
        } while ((uint64_t)v3 << 3 != v5);
    }
    a1->f0x30_32 = 0;
    return;
}

void class_1465ba680::dtor()
{
    uint32_t v1, v6;
    void *v2, *v4, *v5, *v8;
    uint64_t v3, v7;

    this->vt = ((struct class_1465ba680_vtbl *)((void *)&g_1465ba680));
    if (this->f0x58_64 != 0) {
        v1 = this->f0x6c_32;
        if (v1 != 0) {
            v2 = (void *)this->f0x70_64;
            v3 = 0;
            do {
                v4 = *(ptr_u *)(((char *)(v2)) + v3);
                VCALL(v4, 5)(v4, this->f0x58_64);
                v3 = v3 + 8;
            } while ((uint64_t)v1 << 3 != v3);
        }
    }
    v5 = (void *)this->f0x70_64;
    v6 = this->f0x6c_32;
    if (v6 != 0) {
        v7 = 0;
        do {
            v8 = *(ptr_u *)(((char *)(v5)) + v7);
            if (v8 != NULL) {
                VCALL(v8, 0)(v8, 1);
            }
            v7 = v7 + 8;
        } while ((uint64_t)v6 << 3 != v7);
        v5 = (void *)this->f0x70_64;
    }
    this->f0x6c_32 = 0;
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    this->f0x68_32 = 0;
    this->f0x70_64 = 0;
    ((struct class_1465bf7d0 *)((struct class_1465bf7d0 *)this))->deleting_dtor(); return;
}

void class_1465bf7d0::deleting_dtor()
{
    uint32_t v1, v3, v4, v5, v9;
    void *v2;
    uint64_t v6, v7, v8, v11, v12;
    struct s_1452e2b10_0 *v10;

    this->vt = ((struct class_1465bf7d0_vtbl *)((void *)&g_1465bf7d0));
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

struct class_1465bf7d0 *class_1465bf7d0::deleting_dtor_2(uint32_t a2)
{
    struct s_14425eb80_32 *v1;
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
