#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142399160.h"
#include "unsorted/14031f560.h"
#include "unsorted/140787a70.h"
#include "unsorted/1414f55e0.h"
#include "unsorted/141517f60.h"
#include "unsorted/1423895a0.h"
#include "unsorted/1423989e0.h"

float sub_142399160(struct s_142399160_0 *a1)
{
    float v1, v2, v3, v4, v6, v7, v8;
    struct s_141517f60_0 *v5;
    uint32_t v9, v11;
    struct s_141517f60_0 *v10;
    uint8_t local_60[4];
    uint8_t local_5c[4];

    v1 = a1->f0x70_f32;
    v2 = a1->f0x74_f32;
    sub_1423989e0(v1, v2);
    a1->f0x4_f32 = v1;
    v3 = a1->f0x0_f32;
    v4 = v3 - v1;
    if (!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3)), f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1)) * 1e-12f >= f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4))) {
        v5 = *(ptr_u *)&g_149e24da8;
        sub_1414f55e0(local_60);
        sub_141517f60(v5, (void *)a1 + 4, local_60, 2);
        a1->f0x0_32 = a1->f0x4_32;
    }
    a1->f0x24_f32 = v2;
    v6 = a1->f0x20_f32;
    v7 = v6 - v2;
    v8 = f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6)), f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2)) * 1e-12f;
    if (v8 >= f32_max_x86(as_f32(as_u32(v7) ^ 0x80000000), v7)) {
        v9 = as_u32(v8);
    } else {
        v10 = *(ptr_u *)&g_149e24da8;
        sub_1414f55e0(local_5c);
        sub_141517f60(v10, (void *)a1 + 36, local_5c, 2);
        v11 = a1->f0x24_32;
        a1->f0x20_32 = v11;
        v9 = v11;
    }
    return as_f32(v9);
}
