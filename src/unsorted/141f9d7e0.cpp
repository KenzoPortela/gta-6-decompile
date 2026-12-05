#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f9d7e0.h"
#include "unsorted/14060c7d0.h"
#include "unsorted/1453388c0.h"

float class_146260250::vf122()
{
    uint128_t v1, v3;
    float v2;

    ((uint64_t (*)(FD_ANYARGS))sub_1453388c0)(this,   &v1);
    v2 = this->f0xf8_f32;
    ((void (*)(FD_ANYARGS))sub_14060d590)(this,   &v3);
    return (as_f32((uint32_t)v3) + v2) * as_f32((uint32_t)v1);
}
