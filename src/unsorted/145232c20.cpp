#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145232c20.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140049600.h"
#include "unsorted/14005b0b0.h"
#include "unsorted/140064010.h"
#include "unsorted/14006d010.h"
#include "unsorted/14006fe50.h"
#include "unsorted/140077680.h"
#include "unsorted/14007a980.h"
#include "unsorted/1401f7500.h"
#include "unsorted/140398d30.h"
#include "unsorted/140399380.h"
#include "unsorted/1403995b0.h"
#include "unsorted/1405c9a70.h"
#include "unsorted/140767660.h"
#include "unsorted/1409d5b50.h"
#include "unsorted/144da0df0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd12a0.h"
#include "unsorted/144e3cd10.h"
#include "unsorted/144eb7510.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144efcdd0.h"
#include "unsorted/144fe39f0.h"
#include "unsorted/1450563d0.h"
#include "unsorted/14515d910.h"
#include "unsorted/14518c6d0.h"

uint64_t sub_145232c20(struct s_145232c20_0 *a1, void *a2, void *a3)
{
    struct s_145232c20_32 *v1;
    uint64_t v2, v3;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = ((struct s_14002cd70_0 *)(*(ptr_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 56)));
    if (v1 != NULL && v1->f0x10_32 != 0) {
        local_28 = *(uint128_t *)a3;
        local_38 = *(uint128_t *)a2;
        sub_140398ed0(v1, &local_38, &local_28);
    }
    local_58 = *(uint128_t *)a2;
    v2 = *(uint64_u *)(a1->f0x0_64 + 328);
    if (v2 != (uint64_t)class_146545240__vf41) {
        ((fn_t)v2)(a1, &local_58);
    } else {
        class_146545240__vf41((struct class_146545240 *)a1, &local_58);
    }
    local_48 = *(uint128_t *)a3;
    v3 = *(uint64_u *)(a1->f0x0_64 + 336);
    if (v3 != (uint64_t)class_146545240__vf42) {
        v3 = ((fn_t)v3)(a1, &local_48);
    } else {
        class_146545240__vf42((struct class_146545240 *)a1);
    }
    return v3;
}

void class_146545240__vf42(struct class_146545240 *self)
{
    self->f0x229_8 = self->f0x229_8 | 4;
    return;
}

void class_146545240__vf41(struct class_146545240 *self, void *a2)
{
    uint64_t v1, v7;
    uint128_t v2, v10, v11, v18, v24;
    struct s_145232cf0_37 *v3;
    uint32_t v4, v14, v19;
    struct s_145232cf0_32 *v5;
    uint8_t v6;
    struct s_1403992a0_0 *v8;
    bool v9;
    float v12, v13, v22, v23;
    struct s_145232cf0_33 *v15;
    struct s_145232cf0_34 *v16;
    struct s_144ec2da0_0 *v17;
    struct s_145232cf0_35 *v20, *v21;
    uint8_t local_59;

    v1 = self->f0x8_64 & 0xfffffffffffffff0;
    if ((self->f0x222_8 & 8) != 0) {
        if ((uint8_t)(*(uint8_t *)(v1 + 250) - 5) <= 1 && (v2 = *(uint128_t *)a2, (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v2, u128(0xba83126fba83126f, 0xba83126fba83126f)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v2, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) != 0)) {
            v3 = (struct s_145232cf0_37 *)sub_1450572a0(*(uint32_u *)(v1 + 156));
            if (v3 != NULL) {
                if ((uint8_t)sub_1409d6b40(v3->f0xec_32, ((struct s_140049ac0_35 *)(v3->f0xf0_64))) != 0) {
                    sub_140767e60(v3, 1.0f);
                }
            }
        }
    } else {
        v4 = *(uint32_u *)(v1 + 156);
        v5 = (struct s_145232cf0_32 *)sub_144da0df0(v4);
        if (v5 != NULL && (v5->f0x28_8 & 4) != 0) {
            self->f0x229_8 = self->f0x229_8 | 4;
            ((struct class_146535450 *)((struct class_146535450 *)self))->vf41(); return;
        }
        if ((uint8_t)sub_144efcdd0(v4) != 0) {
            if ((uint8_t)sub_144e3cd10(v4) == 0) {
                v6 = 0;
            } else {
                v6 = sub_144eb7510(((struct s_14019bd30_0 *)(*(uint64_u *)(sub_144fe39f0(v4) + 128))), 1) != 0;
            }
        } else {
            v6 = 0;
        }
        v7 = sub_144dc3fc0(v4);
        v8 = (struct s_1403992a0_0 *)sub_14515d910(v4);
        v9 = v8 == NULL;
        if ((v9 | (uint8_t)v7) == 0 && (v6 == 0 || (self->f0x229_8 & 2) != 0)) {
            sub_140399380(((struct s_1400e7bc0_33 *)(v8)), a2);
            v10 = *(uint128_t *)a2;
            v11 = v_fmul32x4(v10, v10);
            v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
            v13 = as_f32(rsqrtss(as_u32(v12)));
            if (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v12) & as_u32(f32_fma(f32_fma(v13 * v13 * v12, -0.5f, 0.5f), v13, v13) * v12)) > 0.0f) {
                sub_1403992a0(v8);
            }
        }
        v14 = *(uint32_u *)((self->f0x8_64 & 0xfffffffffffffff0) + 156);
        v15 = (struct s_145232cf0_33 *)sub_1450572a0(v14);
        v16 = (struct s_145232cf0_34 *)sub_145056860(v14);
        v17 = (struct s_144ec2da0_0 *)sub_144ec2d10(v14);
        if (((v16 == NULL) | (v15 == NULL)) != 0 || (v6 != 0 && (self->f0x229_8 & 2) == 0)) {
            self->f0x229_8 = self->f0x229_8 | 4;
            ((struct class_146535450 *)((struct class_146535450 *)self))->vf41(); return;
        }
        local_59 = 0;
        if (v9) {
            self->f0x229_8 = self->f0x229_8 | 4;
            ((struct class_146535450 *)((struct class_146535450 *)self))->vf41(); return;
        }
        v18 = sub_1403995b0(((struct s_1401e4c00_0 *)(v8)), &local_59);
        if ((local_59 & 1) == 0) {
            self->f0x229_8 = self->f0x229_8 | 4;
            ((struct class_146535450 *)((struct class_146535450 *)self))->vf41(); return;
        }
        if (v17 == NULL) {
            v19 = 0;
        } else {
            v19 = (uint32_t)sub_144ec2d60(v17);
        }
        v20 = (struct s_145232cf0_35 *)v15->f0xf0_64;
        sub_14518eff0(((struct s_1402c61c0_0 *)(((char *)((void *)v16)) + 16)), v18, v20->f0x74_32, v20->f0x70_32, v19);
        v21 = (struct s_145232cf0_35 *)v15->f0xf0_64;
        v22 = as_f32((uint32_t)v18) * v16->f0x94_f32;
        v23 = v21->f0x70_f32;
        if (v21->f0xec_8 == 0) {
            v24 = 0;
        } else {
            v24 = v21->f0x74_32;
        }
        v21->f0x34_32 = v_select32x4(insert128(v18, (uint32_t)-(int32_t)(v22 < as_f32((uint32_t)v24)), 0, 32), v24, (uint128_t)as_u32(f32_min_x86(v23, v22)));
    }
    self->f0x229_8 = self->f0x229_8 | 4;
    ((struct class_146535450 *)((struct class_146535450 *)self))->vf41(); return;
}

void class_146535450::vf41()
{
    uint64_t v1, v4;
    uint8_t v2;
    uint32_t v3;
    uint32_t local_c;

    v1 = this->f0x8_64 & 0xfffffffffffffff0;
    v2 = *(uint8_t *)(v1 + 48);
    if ((uint8_t)sub_144dd12a0(v2, *(uint32_u *)(v1 + 156), &local_c) != 0) {
        v3 = local_c;
        v4 = *(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v2 << 3)) + 16) + ((uint64_t)(v3 >> 5) << 2);
        *(uint32_u *)v4 = *(uint32_u *)v4 | ((uint32_t)1 << ((uint8_t)v3 & 0x1f));
    }
    return;
}
