#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145747fe0.h"
#include "unsorted/140001000.h"
#include "unsorted/140049600.h"
#include "unsorted/140aa1350.h"

float sub_145747fe0(struct s_145747fe0_0 *a1)
{
    uint64_t v1, v2;
    float v3;

    a1->f0x10_32 = 1;
    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v2;
    v3 = (float)(int32_t)((uint32_t)v2 & 0x7fff) * 0.21362305f;
    a1->f0x8_32 = *(uint32_u *)&g_14abbef40 + (uint64_t)f32_to_i32_trunc(v3) + 5000;
    return v3;
}
