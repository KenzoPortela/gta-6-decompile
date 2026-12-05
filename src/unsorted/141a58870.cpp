#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a58870.h"

void class_146639100::vf1(struct s_141a58870_1 *a2)
{
    struct s_141a58870_33 *v1;
    float v2;
    double v3;
    uint32_t local_14;

    v1 = ((struct s_141a58870_33 *)(*(ptr_u *)(a2->f0x20_64 + 16)));
    if ((v1->f0x52d2_8 & 2) != 0) {
        return;
    }
    v2 = as_f32((uint32_t)VCALL(v1, 33)(v1)) * 255.0f;
    if (v2 > 0.0f) {
        v3 = 0.5;
    } else {
        v3 = -0.5;
    }
    this->f0xb_8 = f64_to_i32_trunc(v3 + (double)v2);
    local_14 = this->f0x8_32;
    VCALL(v1, 31)(v1, &local_14, 0.0);
    v1->f0x52d2_8 = v1->f0x52d2_8 | 2;
    return;
}
