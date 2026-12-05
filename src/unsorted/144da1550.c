#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144da1550.h"
#include "unsorted/1417a95b0.h"

int8_t class_146682388__vf1(struct class_146682388 *self, struct s_144da1580_1 *a2)
{
    uint64_t v1, v2;

    v1 = (uint64_t)self->vt->vf0;
    if (v1 != (uint64_t)class_146682388__vf0) {
        v2 = ((fn_t)v1)(self, a2, class_146682388__vf0);
    } else {
        v2 = class_146682388__vf0(self, a2);
    }
    return (uint8_t)v2 ^ 1;
}

int32_t class_146682388__vf0(struct class_146682388 *self, struct s_144da1580_1 *a2)
{
    float v1, v2, v3, v4, v5, v6;

    if (self->f0x14_8 != a2->f0x14_8) {
        return 0;
    }
    v1 = self->f0x8_f32;
    v2 = a2->f0x8_f32;
    if (v1 != v2) {
        return 0;
    }
    v3 = self->f0xc_f32;
    v4 = a2->f0xc_f32;
    if (v3 == v4) {
        v5 = self->f0x10_f32;
        v6 = a2->f0x10_f32;
        if (v5 == v6) {
            return self->f0x15_8 == a2->f0x15_8;
        }
    }
    return 0;
}
