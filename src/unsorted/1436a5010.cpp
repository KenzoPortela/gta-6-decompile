#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436a5010.h"
#include "unsorted/140d20ef0.h"

uint128_t class_1464ce790::vf80()
{
    uint128_t v1;
    float v2;

    ((void (*)(FD_ANYARGS))sub_140d24a60)(this,   &v1);
    v2 = this->f0x98c_f32;
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v2), (uint128_t)as_u32(v2), v1);
}
