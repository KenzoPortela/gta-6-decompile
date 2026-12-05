#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142136360.h"
#include "unsorted/1401ef950.h"
#include "unsorted/14503f7e0.h"
#include "unsorted/1452cb110.h"

int8_t sub_142136360(struct class_1466cb1e0 *a1)
{
    uint128_t v1, v3, v5;
    void *v2;
    float v4, v6;

    if ((a1->f0x500_8 & 1) != 0) {
        return 0;
    }
    v1 = sub_1452cb6a0(a1);
    v2 = (void *)a1->f0x4c0_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = VCALL(v2, 4)(v2, 1.0f);
    v4 = as_f32((uint32_t)v3) * (1.0f - as_f32((uint32_t)v1));
    ((void (*)(FD_ANYARGS))sub_14503fbb0)(a1,   &v5);
    if (f32_lessgreater(as_f32((uint32_t)v5), 0.0f) || f32_unordered(as_f32((uint32_t)v5), 0.0f)) {
        v6 = as_f32((uint32_t)v5);
    } else {
        v6 = a1->f0xa90_f32;
        if (!(v6 > 0.0f)) {
            v6 = as_f32((uint32_t)v5);
        }
    }
    return a1->f0xa98_f32 >= as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v6), insert128(v3, as_u32(v4 / v6), 0, 32), insert128(v3, as_u32(v4), 0, 32)));
}
