#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14540d960.h"
#include "unsorted/14002ca80.h"
#include "unsorted/14002e380.h"
#include "unsorted/140038aa0.h"
#include "unsorted/140092640.h"
#include "unsorted/140096e60.h"
#include "unsorted/14015aa60.h"
#include "unsorted/140165f30.h"
#include "unsorted/140193d70.h"
#include "unsorted/140299fc0.h"
#include "unsorted/14543c900.h"
#include "unsorted/1454e3ba0.h"

uint128_t class_146535930::vf8(uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint128_t v1;
    uint8_t v2;
    uint64_t v3, v6, v7, v12;
    struct s_14540d960_32 *v4;
    uint16_t v5, v8, v9;
    float v10, v13;
    void *v11;
    uint8_t local_38[18];

    if (this->f0x155_8 != 13) {
        ((uint64_t (*)(FD_ANYARGS))class_14651ccc0__vf8)((struct class_14651ccc0 *)this, a2, a3, a4,   &v1);
        return v1;
    }
    v2 = this->f0x156_8;
    if (v2 == 1) {
        ((uint64_t (*)(FD_ANYARGS))class_14651ccc0__vf8)((struct class_14651ccc0 *)this, a2, a3, a4,   &v1);
        return v1;
    }
    if ((uint8_t)a3 != 0) {
        if (v2 != 2) {
            a3 = (uint32_t)a3;
            a4 = (uint32_t)a4;
            ((uint64_t (*)(FD_ANYARGS))class_14651ccc0__vf8)((struct class_14651ccc0 *)this, a2, a3, a4,   &v1);
            return v1;
        }
        *(uint64_u *)local_38 = 0;
        *(uint64_u *)&local_38[8] = 0xffffffff00000000;
        *(uint16_u *)&local_38[16] = 1;
        if ((this->f0x18_8 & 0x20) != 0) {
            a3 = (uint32_t)a3;
            a4 = (uint32_t)a4;
            ((uint64_t (*)(FD_ANYARGS))class_14651ccc0__vf8)((struct class_14651ccc0 *)this, a2, a3, a4,   &v1);
            return v1;
        }
        if ((uint8_t)this->vt->vf97(this, local_38)   == 0) {
            a3 = (uint32_t)a3;
            a4 = (uint32_t)a4;
            ((uint64_t (*)(FD_ANYARGS))class_14651ccc0__vf8)((struct class_14651ccc0 *)this, a2, a3, a4,   &v1);
            return v1;
        }
    }
    v3 = sub_140193d70(((struct class_146208640 *)(this)), a2, 1);
    v4 = (struct s_14540d960_32 *)this->f0x1a8_64;
    if ((uint16_t)v3 == 0xffff) {
        v5 = 0xffff;
    } else {
        v5 = *(uint16_u *)(v4->f0x28_64 + ((uint32_t)((uint64_t)(uint16_t)v3 * 5) << 4) + 72);
    }
    v6 = (uint32_t)sub_1454e3ba0(((struct s_14002cd70_38 *)(this->f0x170_64)), v5) << 2;
    v7 = (int64_t)(int16_t)v5 * 112 + v4->f0x20_64;
    v8 = *(uint16_u *)(v7 + ((int64_t)*(int32_u *)(g_1466c7130 + v6) << 1) + 26);
    v9 = *(uint16_u *)(v7 + ((int64_t)*(int32_u *)(g_146161460 + v6) << 1) + 26);
    if (v8 < v9) {
        v10 = 0.0f;
        v11 = (void *)(((uint32_t)((uint64_t)v8 * 5) << 4) + v4->f0x28_64 + 44);
        v12 = v9 - (uint64_t)v8;
        for (;;) {
            v13 = v10 + *(float_u *)v11;
            if (v12 == 1) {
                return insert128(0x3f800000, as_u32(1.0f / f32_max_x86(0.001f, v13)), 0, 32);
            }
            v10 = v13;
            v11 = ((char *)(v11)) + 80;
            v12 = v12 - 1;
        }
    }
    v13 = 0.0f;
    return insert128(0x3f800000, as_u32(1.0f / f32_max_x86(0.001f, v13)), 0, 32);
}

uint64_t class_14651ccc0__vf8(struct class_14651ccc0 *self, uint64_t a2, uint32_t a3, uint8_t a4)
{
    struct s_14540dac0_32 *v1;
    void *v2;
    struct s_14540dac0_33 *v3;
    uint64_t v4;
    uint8_t local_28[18];

    v1 = (struct s_14540dac0_32 *)self->f0x20_64;
    if (v1 == NULL) {
        if (a4 != 0 || (uint8_t)a3 == 0) {
            v2 = (void *)self->f0x8_64;
            v1 = (struct s_14540dac0_32 *)VCALL(v2, 8)(v2);
            return (uint64_t)v1;
        }
        if (self->f0x156_8 == 2) {
            *(uint64_u *)local_28 = 0;
            *(uint64_u *)&local_28[8] = 0xffffffff00000000;
            *(uint16_u *)&local_28[16] = 1;
            if ((self->f0x18_8 & 0x20) != 0) {
                v1 = (struct s_14540dac0_32 *)0xffffffff00000000;
            } else {
                v1 = (struct s_14540dac0_32 *)self->vt->vf97(self, local_28);
                if ((uint8_t)(uint64_t)v1 != 0) {
                    v2 = (void *)self->f0x8_64;
                    v1 = (struct s_14540dac0_32 *)VCALL(v2, 8)(v2);
                    return (uint64_t)v1;
                }
            }
        }
        v3 = (struct s_14540dac0_33 *)self->f0x28_64;
        if (v3 == NULL) {
            return (uint64_t)v1;
        }
        v1 = (struct s_14540dac0_32 *)sub_140038aa0(a2);
        if ((uint8_t)(uint64_t)v1 != 0) {
            return (uint64_t)v1;
        }
        if (v3->f0xd1_8 != 1) {
            return (uint64_t)v1;
        }
        v2 = (void *)self->f0x8_64;
        v1 = (struct s_14540dac0_32 *)VCALL(v2, 8)(v2);
        return (uint64_t)v1;
    }
    v4 = *(uint64_u *)(v1->f0x0_64 + 296);
    if (v4 != (uint64_t)class_146622660__vf37) {
        v1 = (struct s_14540dac0_32 *)((fn_t)v4)(v1, local_28, a2, a3);
    }
    return (uint64_t)v1;
}
