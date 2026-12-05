#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145452560.h"
#include "unsorted/140008a30.h"
#include "unsorted/1401994f0.h"
#include "unsorted/1403032c0.h"
#include "unsorted/14046ac80.h"
#include "unsorted/140a597a0.h"

float sub_145452560(struct s_140a597a0_1 *a1, struct s_145452630_1 *a2, struct s_145452630_1 *a3, int16_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct s_145452560_32 *v1;
    struct s_140a597a0_2 *v2;
    struct s_140a597a0_0 *v3;
    uint128_t v4;
    uint64_t v5;

    v1 = (struct s_145452560_32 *)a7;
    v2 = (struct s_140a597a0_2 *)a5;
    v3 = (struct s_140a597a0_0 *)a8;
    sub_145452630(v3, a2, a6, 1.0f, 0);
    v4 = sub_140a597a0(v3, a1, v2, -1.0f);
    if (a4 >= 1) {
        v5 = 0;
        do {
            v4 = sub_145452630(v3, a3, ((uint64_t)((v1->f0x8_32 + (uint32_t)v5) % v1->f0x10_32) << 3) + v1->f0x0_64, -1.0f, 0x3f800000);
            v5 = v5 + 1;
            a3 = (void *)a3 + 16;
        } while ((uint16_t)a4 != v5);
    }
    return as_f32((uint32_t)v4);
}

float sub_145452630(struct s_145452630_0 *a1, struct s_145452630_1 *a2, struct s_145452630_2 *a3, float a4, uint32_t a5)
{
    float v1, v2, v3;

    v1 = as_f32(a5);
    v2 = f32_fma(a3->f0x4_f32, a2->f0x4_f32, a3->f0x0_f32 * a2->f0x0_f32) * a4;
    if (v1 != 0.0f) {
        a1->f0x0_f32 = f32_fma(v1, a1->f0x0_f32, v2);
        a1->f0x4_f32 = f32_fma(v1, a1->f0x4_f32, f32_fma(a3->f0x4_f32, a2->f0xc_f32, a3->f0x0_f32 * a2->f0x8_f32) * a4);
        return v1;
    }
    a1->f0x0_f32 = v2;
    v3 = f32_fma(a3->f0x4_f32, a2->f0xc_f32, a3->f0x0_f32 * a2->f0x8_f32) * a4;
    a1->f0x4_f32 = v3;
    return v3;
}
