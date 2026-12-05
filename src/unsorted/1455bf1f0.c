#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455bf1f0.h"
#include "unsorted/140031a00.h"

float sub_1455bf1f0(struct s_1455bf1f0_0 *a1, float a2)
{
    float v1;
    int32_t v2, v3;

    v1 = a2 * 255.0f;
    v2 = f32_to_i32_trunc(v1);
    v3 = v2 < 255 ? v2 : 255;
    a1->f0x1_8 = ~(v3 >> 31) & v3;
    return v1;
}
