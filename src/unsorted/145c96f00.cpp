#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c96f00.h"
#include "unsorted/140309520.h"
#include "unsorted/1419d4910.h"
#include "unsorted/14224dc90.h"

int8_t class_14619a160::vf17()
{
    uint64_t v1;
    float v2, v5;
    uint8_t v3, v4;

    v1 = ((struct class_146196cb0 *)((struct class_146196cb0 *)this))->vf17();
    v2 = this->f0x24_f32;
    if (!(v2 >= 0.0f) || !(1.0f >= v2)) {
        v3 = 0;
    } else {
        v3 = v2 > this->f0x20_f32;
    }
    if ((uint8_t)v1 == 0) {
        v4 = 0;
    } else {
        v5 = this->f0x20_f32;
        v4 = v3 & ((uint8_t)(v_fcmp_ole32x4((uint128_t)as_u32(v5), 0x3f800000) & v_fcmp_olt32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v2))) & (v5 >= 0.0f));
    }
    return v4;
}
