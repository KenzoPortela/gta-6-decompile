#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438e8db0.h"

float sub_1438e8db0(void)
{
    float v1;
    uint32_t v2;

    v1 = *(float_u *)&g_146bd00f4;
    if (v1 != 3.4028235e38f) {
        v2 = as_u32(v1);
    } else {
        *(uint32_u *)&g_146bd00f4 = 0x3eae40f1;
        v2 = 0x3eae40f1;
    }
    return as_f32(v2);
}
