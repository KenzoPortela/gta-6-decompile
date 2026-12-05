#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458275a0.h"
#include "unsorted/140063c30.h"
#include "unsorted/1406b9ef0.h"

float sub_1458275a0(uint32_t a1)
{
    uint32_t v1;
    float v2;

    if (!(0.1f >= *(float_u *)&g_14ab46204)) {
        v1 = 0x3dcccccd;
    } else {
        v2 = (float)(int32_t)(a1 * 1000) + *(float_u *)&g_14aa488f8;
        *(float_u *)&g_14aa488f8 = v2;
        v1 = as_u32(v2);
    }
    return as_f32(v1);
}
