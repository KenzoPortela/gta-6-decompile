#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144331840.h"
#include "unsorted/140049600.h"
#include "unsorted/1417754e0.h"

void sub_144331840(struct s_144331840_0 *a1, float a2)
{
    float v1, v4, v5, v6, v7;
    uint64_t v2, v3;

    v1 = a1->f0x5c_f32;
    v2 = *(uint64_u *)&g_146df5b88;
    v3 = 0;
    for (;;) {
        v2 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
        v4 = a2 * 3.051851e-5f * (float)(int32_t)((uint32_t)v2 & 0x7fff);
        v5 = v4 - v1;
        v6 = f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5);
        if (v6 >= 0.03f || (v7 = v6 + -0.03f, 1e-6f >= f32_max_x86(as_f32(as_u32(v7) ^ 0x80000000), v7))) break;
        if ((uint32_t)v3 < 3) {
            v3 = (uint32_t)(v3 + 1);
        } else {
            break;
        }
    }
    *(uint64_u *)&g_146df5b88 = v2;
    a1->f0x5c_f32 = v4;
    return;
}
