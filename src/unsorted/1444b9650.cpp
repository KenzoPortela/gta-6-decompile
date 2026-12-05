#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444b9650.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1452d3170.h"

void class_1466236a0::vf6(void *a2, void *a3, void *a4, uint64_t a5)
{
    struct class_1466236a0 *self = this;
    void *v1;
    uint128_t v2, v3, v4, v6, v7;
    float v5, v9;
    uint8_t v8;
    uint32_t local_3c;

    v1 = (void *)a5;
    local_3c = 0;
    v2 = self->f0x20_32;
    v3 = self->f0x24_32;
    v4 = self->f0x28_32;
    v5 = self->f0x2c_f32;
    v6 = *(uint128_t *)&self->f0x20_32;
    v7 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(((char *)(a2)) + 32), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(((char *)(a2)) + 16), v_fmuladd32x4(*(uint128_t *)a2, v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)(((char *)(a2)) + 48))));
    if ((uint32_t)sub_1452d3170(a3, v7, v_shuffle32x4(v7, v7, 1, 1, 3, 3), v_shuffle64x2(v7, v7, 1, 2), v5, ((uint64_t)(&local_3c))) == 0) {
        v8 = 3;
    } else {
        v9 = as_f32(local_3c) - as_f32((uint32_t)v_shuffle32x4(v6, v6, 3, 3, 7, 7));
        if (!(v9 > self->f0x70_f32)) {
            if (self->f0x50_64 != 0) {
                v8 = 0;
                goto L_b8;
            }
        }
        if (v9 > self->f0x74_f32) {
            v8 = (self->f0x60_64 == 0) | (v9 > self->f0x78_f32) | 2;
        } else {
            v8 = 1;
            if (self->f0x58_64 == 0) {
                v8 = (self->f0x60_64 == 0) | (v9 > self->f0x78_f32) | 2;
            }
        }
    }
L_b8:
    *(uint8_t *)a4 = v8;
    if (v1 != NULL) {
        *(float_u *)v1 = f32_max_x86(0.0f, as_f32(local_3c) - v5);
    }
    return;
}
