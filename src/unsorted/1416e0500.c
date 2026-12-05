#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416e0500.h"
#include "unsorted/1403568b0.h"

uint64_t class_1465bc470__vf3(struct class_1465bc470 *self)
{
    uint8_t v1, v2, v3, v4, v5;
    uint128_t v6;
    uint64_t v7, v10;
    uint32_t v8;
    void *v9, *v11;

    v1 = self->f0x50_8;
    v2 = v1 & 3;
    v3 = (v1 & 0xfd) | ((v2 != 0) << 1);
    self->f0x50_8 = v3;
    if (v2 == 0) {
        v4 = v3;
        v5 = 0;
    } else {
        v6 = self->vt->vf7(self);
        v4 = self->f0x50_8;
        v5 = !(1e-6f >= f32_max_x86(as_f32((uint32_t)(v6 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v6))) << 2;
    }
    self->f0x50_8 = (v4 & 0xfb) | v5;
    self->f0x44_32 = self->f0x40_32;
    v7 = self->vt->vf29(self);
    if ((uint8_t)v7 != 0) {
        v7 = self->vt->vf9(self, 1.0f);
    }
    self->f0x4c_32 = 0x3f800000;
    self->f0x50_8 = self->f0x50_8 & 0x8e;
    v8 = self->f0x14_32;
    if (v8 != 0) {
        v9 = (void *)self->f0x18_64;
        v10 = 0;
        do {
            v11 = *(ptr_u *)(v9 + v10);
            v7 = VCALL(v11, 2)(v11);
            v10 = v10 + 8;
        } while ((uint64_t)v8 << 3 != v10);
    }
    return v7;
}
