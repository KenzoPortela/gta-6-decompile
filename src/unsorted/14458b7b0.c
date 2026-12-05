#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14458b7b0.h"
#include "unsorted/140151c40.h"
#include "unsorted/140d04d10.h"

float sub_14458b7b0(struct s_14458b7b0_0 *a1)
{
    struct s_14458b7b0_33 *v1;
    float v2;
    uint32_t v3;

    v1 = (struct s_14458b7b0_33 *)a1->f0x0_64;
    v2 = (float)(int32_t)(uint32_t)*(uint16_u *)(a1->f0x198_64 + 72) * 0.05f * *(float_u *)(a1->f0x1a8_64 + 40);
    if ((v1->f0x153_8 & 4) != 0) {
        v3 = as_u32(v2 * 0.05f * (float)(int32_t)(uint32_t)v1->f0x14c_16);
    } else {
        v3 = as_u32(v2);
    }
    return as_f32(v3);
}
