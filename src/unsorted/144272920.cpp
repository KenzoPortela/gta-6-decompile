#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144272920.h"
#include "unsorted/140001000.h"
#include "unsorted/140005570.h"
#include "unsorted/140007980.h"
#include "unsorted/1400773e0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1403099a0.h"
#include "unsorted/14030ad90.h"
#include "unsorted/140bbc8d0.h"
#include "unsorted/140bd14b0.h"
#include "unsorted/140c65d00.h"
#include "unsorted/140d9bc20.h"
#include "unsorted/140e4dbe0.h"
#include "unsorted/141484d20.h"
#include "unsorted/1419a1760.h"
#include "unsorted/141cc4cb0.h"
#include "unsorted/144227a00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145014060.h"
#include "unsorted/1451cd980.h"
#include "unsorted/1451f20f0.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/14548f140.h"
#include "unsorted/1454a6dc0.h"
#include "unsorted/1454a7930.h"

struct class_1465bb210 *class_1465bb210::deleting_dtor(uint32_t a2)
{
    struct s_144272920_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->vt = ((struct class_1465bb210_vtbl *)((void *)&g_1465bb210));
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 96)))->dtor();
    ((struct class_1465bfdf0 *)((struct class_1465bfdf0 *)this))->deleting_dtor();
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

void class_1465bfdf0::vf5()
{
    this->vt->vf11(this);
    if (this->f0x58_64 != 0) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        this->sub_144272df0();
        this->f0x44_8 = 1;
    }
    return;
}

void class_1465bfdf0::vf8()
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
            sub_144272ba0(this);
            if ((uint32_t)this->vt->vf2(this)   == 2) {
                sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
            }
        }
    } else if ((uint32_t)v3 != 2) {
        this->vt->vf9(this); return;
    }
    return;
}

void class_1465bfdf0::vf9()
{
    sub_144272b30(this);
    if (this->f0x58_64 == 0) {
        this->f0x30_32 = 2;
        sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
    }
    return;
}

void sub_144272b30(struct class_1465bfdf0 *a1)
{
    struct s_144272b30_32 *v1;
    uint64_t v2;

    a1->f0x30_32 = 1;
    v1 = (struct s_144272b30_32 *)a1->f0x58_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint64_u *)(a1->f0x48_64 + 24);
    if (v2 == 0) {
        v2 = a1->f0x80_64;
    }
    if (v2 != 0) {
        sub_14422eb50(((struct s_140007f80_0 *)(a1)), v2);
        v1 = (struct s_144272b30_32 *)a1->f0x58_64;
    }
    sub_14548f140(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), 104, ((char *)((void *)a1)) + 96); return;
}

void sub_144272ba0(struct class_1465bfdf0 *a1)
{
    uint32_t v1, v2, v5;
    uint64_t v3;
    float v4, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    struct class_146647da0 *v6;
    uint32_t local_2c;

    v1 = a1->f0x30_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        local_2c = a1->f0xa8_32;
        ((float (*)(FD_ANYARGS))sub_144272d10)(a1, &local_2c,   &v3);
        if ((uint8_t)v3 == 0) {
            v4 = as_f32(a1->f0xa8_32);
        } else {
            v5 = local_2c;
            a1->f0xa8_32 = v5;
            v4 = as_f32(v5);
        }
        v6 = (struct class_146647da0 *)a1->f0x48_64;
        v7 = *(float_u *)&g_14a958364;
        v8 = v6->f0x20_f32;
        v9 = v4 + v6->f0x24_f32;
        a1->f0x98_f32 = v9;
        a1->f0xa0_f32 = v8;
        a1->f0xa4_32 = 0x3f800000;
        if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v8) ^ u128(0x8000000080000000, 0x8000000080000000))), v8)) {
            a1->f0x90_f32 = v9;
            v10 = as_f32(a1->f0x9c_32);
        } else {
            v11 = a1->f0x94_f32;
            v12 = f32_fma(v8 * v7, 2.0f, 1.0f);
            v13 = v8 * v8 * v7;
            v14 = v13 * v7;
            v15 = 1.0f / (v14 + v12);
            v16 = a1->f0x90_f32;
            a1->f0x90_f32 = f32_fma(v11, v7, f32_fma(v16, v12, v9 * v14)) * v15;
            v10 = f32_fma(v13, v9 - v16, v11) * v15;
        }
        a1->f0x94_f32 = v10;
        sub_144272d80(a1);
        v2 = a1->f0x30_32;
    }
    if (v2 == 1) {
        if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 104, ((char *)((void *)a1)) + 96) == 0) {
            a1->f0x30_32 = 2;
        }
    }
    return;
}

float sub_144272d10(struct class_1465bfdf0 *a1, void *a2)
{
    struct class_146647da0 *v1;
    float v2, v3, v4;
    uint8_t local_2d[1];
    uint8_t local_2c[4];
    uint8_t local_28[12];

    sub_140c66680(local_2c, local_28, a2, local_2d, 0, 0);
    v1 = (struct class_146647da0 *)a1->f0x48_64;
    v2 = *(float_u *)a2;
    v3 = v1->f0x2c_f32;
    v4 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v2 < v3), (uint128_t)as_u32(v3), (uint128_t)as_u32(f32_min_x86(v1->f0x28_f32, v2)))) + *(float_u *)&local_28[8];
    *(float_u *)a2 = v4;
    return v4;
}

void sub_144272d80(struct class_1465bfdf0 *a1)
{
    float v1, v4;
    void *v2;
    uint128_t v3;

    if (a1->f0x58_64 == 0) {
        return;
    }
    v1 = a1->f0x90_f32;
    if (a1->f0x88_64 != 0) {
        v2 = (void *)sub_14422ebd0(((struct s_140e075a0_0 *)(a1)));
        if (v2 != NULL) {
            v3 = VCALL(v2, 7)(v2);
            v4 = a1->f0xac_f32;
            v1 = f32_fma(as_f32((uint32_t)v3), v1 - v4, v4);
        }
    }
    a1->f0x78_f32 = v1;
    return;
}

void class_1465bfdf0::sub_144272df0()
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;
    struct s_144272df0_32 *v5;
    float v6, v7;

    v1 = this->f0x30_32;
    ((float (*)(FD_ANYARGS))sub_144272d10)(this, ((char *)((void *)this)) + 168,   &v2);
    if ((uint8_t)v2 == 0) {
        this->vt->vf9(this); return;
    }
    v3 = *(ptr_u *)(this->f0x48_64 + 24);
    if (v3 == NULL) {
        v3 = (void *)this->f0x80_64;
    }
    this->f0x88_64 = (uint64_t)v3;
    if (v3 == NULL) {
        return;
    }
    v4 = (void *)((struct class_1466c7160 *)(this))->sub_144230730(v3);
    v5 = (struct s_144272df0_32 *)this->f0x58_64;
    this->f0x68_32 = *(uint32_u *)(this->f0x48_64 + 16);
    sub_140bd14b0(v5->f0x1dc_32, ((void *)(v5->f0x1e0_64)), 104, ((char *)((void *)this)) + 96, ((uint64_t)(v4)));
    this->f0xac_32 = *(uint32_u *)(((char *)(sub_1454a6dc0(((struct s_1405cb100_0 *)(this->f0x58_64 + 408))))) + 24);
    v6 = *(float_u *)(this->f0x48_64 + 36) + this->f0xa8_f32;
    this->f0x98_f32 = v6;
    this->f0x90_f32 = v6;
    this->f0x94_32 = this->f0x9c_32;
    if (v1 != 2) {
        v7 = as_f32((uint32_t)VCALL(v4, 7)(v4));
        if (0.999999f > v7) {
            this->f0xac_f32 = f32_fma(v7, v6, -this->f0x78_f32) / (v7 + -1.0f);
        }
    }
    sub_144272d80(this);
    this->f0x30_32 = 0;
    return;
}

void class_1465bfdf0::deleting_dtor()
{
    uint32_t v1, v3, v4, v5, v9;
    void *v2;
    uint64_t v6, v7, v8, v11, v12;
    struct s_1452e2b10_0 *v10;

    this->vt = ((struct class_1465bfdf0_vtbl *)((void *)&g_1465bfdf0));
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

struct class_1465bfdf0 *class_1465bfdf0::deleting_dtor_2(uint32_t a2)
{
    struct s_1442730b0_32 *v1;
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
