#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c5e080.h"
#include "unsorted/141856610.h"

float sub_143c5e080(struct s_143c5e080_0 *a1, void *a2, void *a3)
{
    float v1, v2;

    v1 = a1->f0xb4_f32;
    *(float_u *)a2 = v1;
    v2 = v1 + a1->f0xb8_f32;
    *(float_u *)a3 = v2;
    return v2;
}
