#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145245390.h"

float sub_145245390(float a1, float a2)
{
    float v1, v2;

    if (a2 != 0.0f) {
        v1 = a2 + a2;
        v2 = as_f32((uint32_t)~(int32_t)-(int32_t)(v1 < 0.0f) & as_u32(f32_min_x86(1.0f, v1) * 0.48000002f));
    } else {
        v2 = 0.0f;
    }
    return f32_fma(v2 + -0.100000024f, a1, 0.6f - v2);
}
