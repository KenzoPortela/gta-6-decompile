#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414bf4e0.h"
#include "unsorted/140151c40.h"
#include "unsorted/140283e20.h"

void sub_1414bf4e0(struct s_1414bf4e0_0 *a1, uint128_t a2)
{
    uint8_t v1, v3;
    uint16_t v2;

    v1 = a1->f0x153_8;
    if (f32_lessgreater(as_f32((uint32_t)a2), 1.0f) || f32_unordered(as_f32((uint32_t)a2), 1.0f)) {
        v2 = f32_to_i32_trunc(as_f32((uint32_t)sub_140286fd0(a2)));
        v3 = v1 | 4;
    } else {
        v3 = v1 & 0xfb;
        v2 = 20;
    }
    a1->f0x153_8 = v3;
    a1->f0x14c_16 = v2;
    return;
}
