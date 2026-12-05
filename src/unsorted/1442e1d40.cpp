#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442e1d40.h"
#include "unsorted/140007210.h"
#include "unsorted/140007980.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004c030.h"
#include "unsorted/140057650.h"
#include "unsorted/140066af0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401bcd70.h"
#include "unsorted/1401bcf70.h"
#include "unsorted/1401e6ac0.h"
#include "unsorted/1401ff730.h"
#include "unsorted/14020c490.h"
#include "unsorted/14030bd00.h"
#include "unsorted/140341340.h"
#include "unsorted/14042eb80.h"
#include "unsorted/140828960.h"
#include "unsorted/140bdc940.h"
#include "unsorted/140c7d420.h"
#include "unsorted/140e7be90.h"
#include "unsorted/1411519c0.h"
#include "unsorted/141ae9640.h"
#include "unsorted/141d57100.h"
#include "unsorted/1442d7cd0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144edc710.h"
#include "unsorted/14523f890.h"
#include "unsorted/145301db0.h"
#include "unsorted/1458d70a0.h"
#include "unsorted/145b2fa10.h"

uint64_t class_1465cc720::vf1(void *a2)
{
    struct s_1442e1d40_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;

    if (a2 == NULL) {
        return 0;
    }
    if ((uint8_t)VCALL(a2, 0)(a2, 0x30141933)   == 0) {
        return 0;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1465cc860 *)((struct class_1465cc860 *)v8))->ctor(this, a2);
            return (uint64_t)v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

int8_t class_1465cc720__vf5(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xb1094316) | (a2 == 0x29df16f0);
}

void *class_1465cc720__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x29df16f0;
    return a2;
}

struct class_14659e650 *class_1465cc720__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cc9fe0));
}

struct class_1465cc860 *class_1465cc860::ctor(struct class_1465cc720 *a2, void *a3)
{
    ((struct class_14647da00 *)((struct class_14647da00 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1465cc860_vtbl *)((void *)&g_1465cc860));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    sub_1458d70a0(((struct s_14586e5e0_0 *)(((char *)((void *)this)) + 48)));
    *(uint64_u *)(((char *)((void *)this)) + 112) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 120) = 0x3f80000000000000;
    return this;
}

int8_t class_1465cc860__vf0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0xe6b30c25) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x8350747e) | (a2 == 0xe0584f98);
    }
    return v1;
}

void *class_1465cc860__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xe6b30c25;
    return a2;
}

struct class_1465cc860 *class_1465cc860::vf3(uint32_t a2)
{
    struct s_1442e1ec0_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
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

void class_1465cc860::vf4()
{
    struct class_1465cc860 *self = this;
    struct s_1442e1f90_32 *v1, *v7, *v18;
    struct s_1442e1f90_36 *v2;
    struct s_1442e1f90_35 *v3, *v19;
    uint32_t v4, v20;
    void *v5, *v21;
    uint64_t v6, v22;
    struct s_1442e1f90_37 *v8;
    struct s_1442e1f90_38 *v9;
    struct s_1442e1f90_39 *v10;
    float v11, v13, v14, v15, v16;
    struct s_144e2d5a0_0 *v12;
    struct s_1442e1f90_40 *v17;
    struct s_1442e1f90_41 *v23;
    uint8_t local_44[4];
    uint8_t local_40[5];

    sub_140bdc940(self);
    VCALL(&self->f0x18_64, 0)(((char *)((void *)self)) + 24, self, *(uint32_u *)&g_149aa07a8, 0);
    sub_141151a20(((void *)(*(uint64_u *)(*(uint64_u *)&g_149feefc8 + 184))), *(uint32_u *)(*(uint64_u *)(self->f0x10_64 + 16) + 156), self, *(uint32_u *)&g_149aa07d8);
    v1 = (struct s_1442e1f90_32 *)self->f0x10_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = (struct s_1442e1f90_35 *)v1->f0x20_64;
        for (;;) {
            v4 = v3->f0xc_32;
            if (v4 == 0) goto continue_b7;
            v5 = (void *)v3->f0x10_64;
            v6 = 0;
            do {
                v2 = ((struct s_1442d7d40_35 *)(*(ptr_u *)(((char *)(v5)) + v6)));
                if (v2 != NULL) {
                    if ((uint8_t)VCALL(v2, 0)(v2, 0x29432610)   != 0) goto break_b8;
                }
                v6 = v6 + 8;
            } while ((uint64_t)v4 << 3 != v6);
        continue_b7:
            v3 = (struct s_1442e1f90_35 *)v3->f0x28_64;
            if (v3 == NULL) {
                v2 = NULL;
                break;
            }
        }
    }
break_b8:
    v7 = (struct s_1442e1f90_32 *)self->f0x10_64;
    v8 = (struct s_1442e1f90_37 *)sub_144db7a60(v7);
    if (v8 == NULL) {
        return;
    }
    v9 = (struct s_1442e1f90_38 *)self->f0x8_64;
    if ((uint8_t)sub_144e238f0(v8->f0x9c_32) == 0) {
        *(uint8_t *)&local_40[4] = 2;
        *(uint32_u *)local_40 = 0x3ecccccd;
        sub_145b2fc60(((struct s_14586e5e0_0 *)(((char *)((void *)self)) + 48)), v8, local_40, sub_14523f890(v7));
    }
    self->f0x74_32 = 0;
    v10 = (struct s_1442e1f90_39 *)sub_144d9f7c0(v8->f0x9c_32);
    if (v10 == NULL) {
        v11 = 0.0f;
    } else {
        v12 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v10);
        v11 = as_f32((uint32_t)(sub_144e2d5a0(v12, ((struct s_1400016d0_33 *)(v10->f0x8_64 & 0xfffffffffffffff0)), local_44, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        self->f0x74_32 = as_u32(v11);
    }
    if (v2 == NULL) {
        v13 = f32_min_x86(v11, 1.0f);
    } else {
        v14 = v2->f0xd8_f32;
        if (v9->f0x41_8 == 0) {
            v13 = v14;
        } else {
            v15 = v9->f0x44_f32;
            v13 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v15), (uint128_t)as_u32(f32_min_x86(v14, v15)), (uint128_t)as_u32(v14)));
        }
        v2->f0xd8_f32 = v13;
    }
    self->f0x70_32 = as_u32(v13);
    if (v9->f0x24_32 == 1) {
        sub_1442d83c0(self, v8, v2);
    }
    v16 = v9->f0x3c_f32;
    if (v16 == 1.0f) {
        return;
    }
    self->f0x7c_f32 = v16;
    v17 = (struct s_1442e1f90_40 *)sub_14523f890(((void *)(self->f0x10_64)));
    sub_14042fa70(((struct s_1400199d0_0 *)(v17->f0x50_64)), v9->f0x38_32, self->f0x7c_32);
    v18 = (struct s_1442e1f90_32 *)self->f0x10_64;
    if (v18 == NULL) {
        return;
    }
    v19 = (struct s_1442e1f90_35 *)v18->f0x20_64;
    do {
        v20 = v19->f0xc_32;
        if (v20 == 0) goto continue_b29;
        v21 = (void *)v19->f0x10_64;
        v22 = 0;
        do {
            v23 = ((struct s_141ae9bb0_34 *)(*(ptr_u *)(((char *)(v21)) + v22)));
            if (v23 == NULL) goto continue_b28;
            if ((uint8_t)VCALL(v23, 0)(v23, 0x5c496c1e)   != 0) {
                sub_140c7d590(((struct s_14008e810_0 *)(v23->f0x28_64)), self->f0x7c_32); return;
            }
        continue_b28:
            v22 = v22 + 8;
        } while ((uint64_t)v20 << 3 != v22);
    continue_b29:
        v19 = (struct s_1442e1f90_35 *)v19->f0x28_64;
    } while (v19 != NULL);
    return;
}

int8_t class_1465cc860::vf5()
{
    struct s_1442e2200_32 *v1;
    struct s_1442e2200_33 *v2;
    uint32_t v3;
    void *v4;
    uint64_t v5;
    struct s_1442e2200_34 *v6;

    class_14647da00__vf5((struct class_14647da00 *)this);
    v1 = (struct s_1442e2200_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return 1;
    }
    v2 = (struct s_1442e2200_33 *)v1->f0x20_64;
    do {
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b7;
        v4 = (void *)v2->f0x10_64;
        v5 = 0;
        do {
            v6 = ((struct s_140e7d540_0 *)(*(ptr_u *)(((char *)(v4)) + v5)));
            if (v6 == NULL) goto continue_b6;
            if ((uint8_t)VCALL(v6, 0)(v6, 0x29432610)   != 0) {
                v6->f0xd8_32 = this->f0x70_32;
                return 1;
            }
        continue_b6:
            v5 = v5 + 8;
        } while ((uint64_t)v3 << 3 != v5);
    continue_b7:
        v2 = (struct s_1442e2200_33 *)v2->f0x28_64;
    } while (v2 != NULL);
    return 1;
}

void class_1465cc860::vf6()
{
    struct s_1442e2290_32 *v1, *v8;
    struct s_1442e2290_35 *v2;
    uint32_t v3;
    void *v4;
    uint64_t v5, v12;
    struct s_1442e2290_36 *v6;
    struct s_1442e2290_37 *v7;
    struct class_1462e6510 *v9;
    uint128_t v10;
    float v11, v13, v14;
    uint32_t local_5c;

    sub_140829890(((void *)(*(uint64_u *)(*(uint64_u *)&g_149feefc8 + 184))), *(uint32_u *)(*(uint64_u *)(this->f0x10_64 + 16) + 156), ((struct class_14647da00 *)(this)), *(uint32_u *)&g_149aa07d8);
    v1 = (struct s_1442e2290_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1442e2290_35 *)v1->f0x20_64;
    do {
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b7;
        v4 = (void *)v2->f0x10_64;
        v5 = 0;
        do {
            v6 = ((struct s_1442d7d40_35 *)(*(ptr_u *)(((char *)(v4)) + v5)));
            if (v6 == NULL) goto continue_b6;
            if ((uint8_t)VCALL(v6, 0)(v6, 0x29432610)   == 0) goto continue_b6;
            v6->f0xfc_8 = v6->f0xfc_8 & 0x3f;
            v7 = (struct s_1442e2290_37 *)this->f0x8_64;
            if (v7->f0x30_8 != 1) {
                return;
            }
            v8 = (struct s_1442e2290_32 *)this->f0x10_64;
            v9 = (struct class_1462e6510 *)sub_144db7a60(v8);
            local_5c = 0;
            ((uint64_t (*)(FD_ANYARGS))sub_1442d8510)(sub_14523f890(v8),   &v10);
            v11 = v6->f0xe4_f32;
            v12 = sub_1442d8520(((void *)(this->f0x10_64)), v9, ((char *)((void *)v7)) + 44, (v11 + as_f32((uint32_t)v10)) * 0.5f, ((uint64_t)(&local_5c)));
            v13 = as_f32(local_5c) - v11;
            v14 = (as_f32((uint32_t)v10) - v6->f0xe4_f32) / v13;
            if (!(1.0f > v14) || !(v13 > 0.0f) || !(v14 > 0.5f)) {
                return;
            }
            sub_1442d85e0(v6, (uint8_t)v12);
            return;
        continue_b6:
            v5 = v5 + 8;
        } while ((uint64_t)v3 << 3 != v5);
    continue_b7:
        v2 = (struct s_1442e2290_35 *)v2->f0x28_64;
    } while (v2 != NULL);
    return;
}

void class_1465cc860::ctor_2()
{
    this->vt = ((struct class_1465cc860_vtbl *)((void *)&g_1465cc860));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    sub_1401bcf70(((char *)((void *)this)) + 24, this, *(uint32_u *)&g_149aa07a8, 0);
    ((struct class_14647da00 *)((struct class_14647da00 *)this))->ctor_2(); return;
}
