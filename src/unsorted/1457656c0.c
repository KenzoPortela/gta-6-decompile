#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457656c0.h"
#include "unsorted/1406983f0.h"

float sub_1457656c0(struct s_1457656c0_0 *a1, float a2)
{
    float v1, v2, v3;

    a1->f0x14_8 = 1;
    v1 = a1->f0x4_f32;
    v2 = a1->f0x0_f32 - v1;
    a1->f0x8_f32 = v1;
    v3 = v2 / a2;
    a1->f0xc_f32 = v3;
    return v3;
}
