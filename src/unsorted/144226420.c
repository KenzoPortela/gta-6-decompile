#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144226420.h"
#include "unsorted/1407558c0.h"

float sub_144226420(struct s_144226420_0 *a1, void *a2)
{
    float v1;
    uint32_t local_1c;

    local_1c = 0;
    sub_140756440(a1->f0xdc_32, a1->f0xe8_8, &local_1c);
    v1 = as_f32(local_1c) - a1->f0xd0_f32;
    *(float_u *)a2 = v1;
    return v1;
}
