#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f60ce0.h"

float sub_144f60ce0(void *a1, float a2)
{
    float v1;
    int32_t v2, v3;

    v1 = a2 * 255.0f;
    v2 = f32_to_i32_trunc(v1);
    v3 = v2 < 255 ? v2 : 255;
    *(uint8_t *)a1 = ~(v3 >> 31) & v3;
    return v1;
}
