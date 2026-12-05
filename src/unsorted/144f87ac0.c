#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f87ac0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1410f4d70.h"

void sub_144f87ac0(struct s_144f87ac0_0 *a1, uint32_t a2)
{
    int32_t v1;
    float v2;

    if (a1->f0x0_32 - 1 >= 2) {
        return;
    }
    v1 = a1->f0xc_32;
    if (v1 < 1) {
        v2 = 1.0f;
    } else {
        v2 = f32_min_x86(1.0f, (float)(int64_t)(uint64_t)(a2 - a1->f0x8_32) / (float)v1);
    }
    a1->f0x4_32 = as_u32(v2);
    return;
}
