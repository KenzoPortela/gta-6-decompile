#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1434286b0.h"
#include "unsorted/140a597a0.h"
#include "unsorted/143428670.h"

float sub_1434286b0(struct s_1434286b0_0 *a1, float a2)
{
    float v1, v2;

    v1 = a1->f0x28_f32;
    v2 = a1->f0x20_f32;
    return f32_fma(f32_min_x86(f32_max_x86((a2 - v1) / (a1->f0x2c_f32 - v1), 0.0f), 1.0f), a1->f0x24_f32 - v2, v2);
}
