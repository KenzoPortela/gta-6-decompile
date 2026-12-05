#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141987520.h"
#include "unsorted/140049600.h"

float sub_141987520(struct s_141987520_0 *a1)
{
    uint64_t v1, v4;
    uint32_t v2;
    int32_t v3;
    float v5;

    a1->f0x390_32 = 250;
    v1 = *(uint64_u *)&g_146df5b88;
    v2 = *(uint32_u *)&g_149e38ff4;
    v3 = *(uint32_u *)&g_149e38ff8 - v2;
    v4 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v4;
    v5 = (float)v3 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v4 & 0x7fff);
    a1->f0x394_8 = (uint8_t)(f32_to_i32_trunc(v5) + v2) - 1;
    return v5;
}
