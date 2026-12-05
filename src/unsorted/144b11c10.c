#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144b11c10.h"
#include "unsorted/143a4e7e0.h"
#include "unsorted/144e634f0.h"

float sub_144b11c10(struct s_144b11c10_0 *a1, uint32_t a2, float a3, float a4)
{
    struct s_144b11c10_32 *v1;
    uint64_t v2;
    float v3;

    v1 = (struct s_144b11c10_32 *)sub_144e63d10(a2);
    if (v1 == NULL) {
        *(uint128_t *)a1 = 0;
    } else {
        v2 = v1->f0x628_64;
        a1->f0x0_64 = v1->f0x620_64;
        a1->f0x8_64 = v2;
        if (as_f32((uint32_t)v2) > 0.0f) {
            a1->f0x8_32 = 0;
        }
    }
    a1->f0x18_f32 = a3;
    v3 = f32_max_x86(a3 - a4, 0.0f);
    a1->f0x28_f32 = v3;
    return v3;
}
