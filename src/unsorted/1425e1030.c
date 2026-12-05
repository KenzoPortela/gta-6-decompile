#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1425e1030.h"

float sub_1425e1030(float a1)
{
    float v1;

    v1 = f32_fma(-0.5f, as_f32((uint32_t)as_u128(cosf(a1 * 3.1415927f))), 0.5f);
    return v1;
}
