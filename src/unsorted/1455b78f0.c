#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455b78f0.h"
#include "unsorted/14000a040.h"
#include "unsorted/1409d2a30.h"

float sub_1455b78f0(struct s_1455b78f0_0 *a1, uint16_t a2)
{
    float v1, v2, v3, v4;

    a1->f0x60_16 = a2;
    v1 = a1->f0x24_f32;
    v2 = *(float_u *)&g_14abbef4c;
    v3 = v1 - v2;
    if (0.0f >= v1 && v3 > 0.0f) {
        a1->f0x2c_32 = 0;
    }
    a1->f0x24_f32 = v3;
    v4 = a1->f0x28_f32 - v2;
    a1->f0x28_f32 = v4;
    return v4;
}
