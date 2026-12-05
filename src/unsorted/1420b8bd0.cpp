#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420b8bd0.h"
#include "unsorted/140c71cf0.h"
#include "unsorted/1418f2eb0.h"

void class_1465bcc70::vf3()
{
    uint8_t v1, v2, v3, v4, v5;
    uint128_t v6;
    uint32_t v7;
    void *v8, *v10;
    uint64_t v9;

    v1 = this->f0x50_8;
    v2 = v1 & 3;
    v3 = (v1 & 0xfd) | ((v2 != 0) << 1);
    this->f0x50_8 = v3;
    if (v2 == 0) {
        v4 = v3;
        v5 = 0;
    } else {
        v6 = this->vt->vf7(this);
        v4 = this->f0x50_8;
        v5 = !(1e-6f >= f32_max_x86(as_f32((uint32_t)(v6 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v6))) << 2;
    }
    this->f0x50_8 = (v4 & 0xfb) | v5;
    this->f0x44_32 = this->f0x40_32;
    if ((uint8_t)this->vt->vf29(this)   != 0) {
        this->vt->vf9(this, 1.0f);
    }
    this->f0x4c_32 = 0x3f800000;
    this->f0x50_8 = this->f0x50_8 & 0x8e;
    this->sub_1418f2ef0();
    v7 = this->f0x14_32;
    if (v7 != 0) {
        v8 = (void *)this->f0x18_64;
        v9 = 0;
        for (;;) {
            v10 = *(ptr_u *)(((char *)(v8)) + v9);
            VCALL(v10, 2)(v10);
            v9 = v9 + 8;
            if ((uint64_t)v7 << 3 == v9) break;
        }
    }
    return;
}
