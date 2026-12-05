#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e626e0.h"
#include "unsorted/140014c20.h"
#include "unsorted/140077f80.h"
#include "unsorted/144d9fb20.h"
#include "unsorted/144d9fb90.h"

void sub_144e626e0(void *a1, struct s_144e626e0_1 *a2, uint32_t a3, float a4, uint32_t a5, uint32_t a6)
{
    uint128_t xmm0;
    uint128_t xmm1;
    float v1, v4, v6, v7;
    int32_t v2;
    void *v3, *v11;
    uint64_t v5, v8, v12;
    uint32_t v9, v10;

    v1 = as_f32(a5);
    v2 = a6;
    if (a2 == NULL) {
        return;
    }
    v3 = a1 + (uint64_t)a3 * 48;
    v4 = (float)(int32_t)(uint32_t)*(uint16_u *)(v3 + 38);
    v5 = *(uint64_u *)(a2->f0x0_64 + 88);
    v6 = f32_fma((float)v2, v1, a4);
    v7 = f32_round_floor(v4 * a4);
    if (v5 != (uint64_t)class_1465f4fc0__vf11) {
        v8 = ((fn_t)v5)(a2, insert128(xmm0, as_u32(v7), 0, 32), insert128(xmm1, as_u32(v6), 0, 32));
    } else {
        v8 = class_1465f4fc0__vf11((struct class_1465f4fc0 *)a2);
    }
    v9 = (uint32_t)f32_to_i64_trunc(f32_round_floor(v6 * v4)) - (uint32_t)f32_to_i64_trunc(v7);
    v10 = v9 >= (uint32_t)v8 ? (uint32_t)v8 : v9;
    if (v10 != 0) {
        v11 = v3 + 28;
        *(uint32_u *)v11 = *(uint32_u *)v11 + v10;
        v12 = *(uint64_u *)(a2->f0x0_64 + 80);
        if (v12 != (uint64_t)class_1465f4fc0__vf10) {
            ((fn_t)v12)(a2, v10); return;
        }
        class_1465f4fc0__vf10((struct class_1465f4fc0 *)a2, v10); return;
    }
    return;
}

int32_t class_1465f4fc0__vf11(struct class_1465f4fc0 *self)
{
    struct s_144e627c0_32 *v1;
    uint32_t v2;

    v1 = (struct s_144e627c0_32 *)sub_144d9fb90(self->f0x44_32, self->f0x48_64, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x8_32 >> 1;
    }
    return v2;
}

void class_1465f4fc0__vf10(struct class_1465f4fc0 *self, uint32_t a2)
{
    sub_144d9fb20((void *)self + 16, a2 << 1, 0);
    self->f0x200c_32 = self->f0x200c_32 + a2;
    return;
}
