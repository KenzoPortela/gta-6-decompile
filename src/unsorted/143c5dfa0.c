#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c5dfa0.h"
#include "unsorted/14000a040.h"
#include "unsorted/1409e4c70.h"
#include "unsorted/144d9f7c0.h"

void sub_143c5dfa0(struct s_143c5dfa0_0 *a1)
{
    float v1, v3;
    bool v2;

    v1 = a1->f0x24_f32;
    v2 = f32_unordered(v1, 0.0f);
    if (f32_lessgreater(v1, 0.0f) || v2) {
        if (*(float_u *)(sub_144d9f7c0(*(uint32_u *)(a1->f0x0_64 + 156)) + 5264) > 0.0f) {
            v3 = v1 - *(float_u *)&g_14abbef4c;
            a1->f0x24_f32 = v3;
            if (0.0f >= v3) {
                *(uint128_t *)((void *)a1 + 16) = 0;
                a1->f0x20_64 = 0;
            }
        }
    }
    return;
}
