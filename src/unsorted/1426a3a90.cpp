#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426a3a90.h"
#include "unsorted/140001000.h"
#include "unsorted/140049600.h"
#include "unsorted/140132370.h"
#include "unsorted/140af8330.h"
#include "unsorted/141187270.h"

void class_14621d5c0::vf109(struct s_1400016d0_33 *a2, struct s_1426a3a90_2 *a3)
{
    uint64_t v1, v4;
    float v2, v3;

    sub_141187ca0(((struct class_146209880 *)(this)), a2, ((struct s_141187ca0_2 *)(a3)));
    a3->f0xb4_32 = *(uint32_u *)&g_149c3a954;
    v1 = *(uint64_u *)&g_146df5b88;
    v2 = *(float_u *)&g_149c3a95c;
    v3 = *(float_u *)&g_149c3a958;
    v4 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v4;
    a3->f0xb8_f32 = f32_fma((float)(int32_t)((uint32_t)v4 & 0x7fff), (v2 - v3) * 3.051851e-5f, v3);
    return;
}
