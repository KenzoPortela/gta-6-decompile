#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cab820.h"
#include "unsorted/140001000.h"
#include "unsorted/140049600.h"
#include "unsorted/140358c00.h"
#include "unsorted/1410a9b90.h"
#include "unsorted/141b5e010.h"
#include "unsorted/145866e70.h"

float sub_145cab820(struct s_145cab820_0 *a1, uint32_t a2, struct s_141b5e010_1 *a3)
{
    uint64_t v1, v2;
    float v3;

    ((struct class_1466e56c0 *)((struct class_1466e56c0 *)a1))->ctor_2(a2, 82, 0);
    sub_145866e70(a1, a3);
    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v2;
    v3 = (float)(int32_t)((uint32_t)v2 & 0x7fff) * 0.009155273f;
    a1->f0x4c_32 = f32_to_i32_trunc(v3) + 150;
    return v3;
}
