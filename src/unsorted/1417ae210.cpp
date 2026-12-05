#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417ae210.h"
#include "unsorted/1400c2e10.h"

void *class_146530210::vf16(void *a2)
{
    float v1, v2;

    v1 = this->f0x94_f32;
    v2 = v1 + v1;
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2 + this->f0x98_f32), 0, 4, 2, 3), (uint128_t)as_u32(v2 + this->f0xa8_f32), 0, 1, 4, 3), (uint128_t)as_u32(v2), 0, 1, 2, 4);
    return a2;
}
