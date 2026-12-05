#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e68650.h"
#include "unsorted/144e68690.h"

float sub_144e68650(uint128_t a1, float a2)
{
    float v1;

    v1 = f32_max_x86(as_f32((uint32_t)sub_144e68690(a1)) - as_f32((uint32_t)a1) + a2, 0.0f);
    return v1;
}
