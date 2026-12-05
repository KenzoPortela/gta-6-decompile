#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14186e990.h"
#include "unsorted/140350610.h"
#include "unsorted/140c71cf0.h"
#include "unsorted/1453e9f50.h"

void class_1465bcc70::vf2()
{
    uint8_t v1, v2, v3, v4, v7;
    uint128_t v5;
    float v6;
    uint32_t v8;
    void *v9, *v11;
    uint64_t v10;

    v1 = this->f0x50_8;
    v2 = ((~v1 << 1) & 2) | v1;
    this->f0x50_8 = v2;
    if ((v2 & 2) == 0) {
        v3 = v2;
        v4 = 0;
    } else {
        v5 = this->vt->vf7(this);
        v6 = as_f32((uint32_t)v5) + -1.0f;
        v3 = this->f0x50_8;
        v4 = !(1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(v5, as_u32(v6), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v6)) << 2;
    }
    this->f0x50_8 = (v3 & 0xfb) | v4;
    this->f0x44_32 = this->f0x40_32;
    if ((uint8_t)this->vt->vf28(this)   != 0) {
        this->vt->vf9(this, 0.0);
    }
    v7 = this->f0x50_8;
    this->f0x4c_32 = 0;
    this->f0x50_8 = (v7 & 0x86) | 0x21;
    this->sub_14186eaa0();
    v8 = this->f0x14_32;
    if (v8 != 0) {
        v9 = (void *)this->f0x18_64;
        v10 = 0;
        for (;;) {
            v11 = *(ptr_u *)(((char *)(v9)) + v10);
            VCALL(v11, 1)(v11);
            v10 = v10 + 8;
            if ((uint64_t)v8 << 3 == v10) break;
        }
    }
    return;
}

void sub_14186ea70(struct s_14186ea70_0 *a1, float a2)
{
    a1->f0x3c_f32 = a2;
    if (0.999999f >= a2) {
        a1->f0x50_8 = a1->f0x50_8 & 0xbf;
    }
    a1->f0x58_f32 = a2 * *(float_u *)(a1->f0x8_64 + 48);
    return;
}

uint128_t class_1465bcc70::sub_14186eaa0()
{
    uint128_t v1;

    this->f0x58_32 = 0;
    sub_1453e9f50();
    v1 = *(uint128_t *)&g_1498c13b0;
    *(uint128_t *)(((char *)((void *)this)) + 96) = v1;
    this->f0x70_64 = 0;
    return v1;
}
