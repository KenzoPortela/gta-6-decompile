#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420a90f0.h"
#include "unsorted/142055f80.h"
#include "unsorted/144d9a260.h"

void class_1465046a0::vf3(struct s_1420a90f0_1 *a2)
{
    struct class_1465046a0 *self = this;
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v5;

    self->f0x8_32 = a2->f0x20_32;
    self->f0xc_32 = a2->f0x24_32;
    if ((uint64_t)a2 + 40 == (uint64_t)&self->f0x10_32) {
        return;
    }
    self->f0x14_32 = 0;
    v1 = a2->f0x2c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x30_64;
    v3 = (uint64_t)v1 << 2;
    if (self->f0x10_32 < v1) {
        v4 = self->f0x18_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        self->f0x18_64 = 0;
        self->f0x10_32 = 0;
        v5 = sub_144d9c140(4, v3);
        self->f0x18_64 = v5;
        if (v5 == 0) {
            __trap("bp");
        }
        self->f0x10_32 = v1;
    }
    memcpy(((void *)(self->f0x18_64)), v2, v3);
    self->f0x14_32 = v1;
    return;
}
