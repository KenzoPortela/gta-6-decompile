#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455abf80.h"
#include "unsorted/14000a040.h"
#include "unsorted/1400552e0.h"

void sub_1455abf80(struct class_1461d96f0 *a1)
{
    uint32_t v1, v2;
    float v3, v4, v5, v6, v7, v8, v9;

    v1 = a1->f0x390_32;
    if (v1 == 4) {
        return;
    }
    if (v1 >= 4) {
        v2 = 4;
        a1->f0x390_32 = v2;
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        v3 = f32_min_x86(f32_fma(a1->f0x3b0_f32, *(float_u *)&g_14abbef4c, a1->f0x3b8_f32), 1.0f);
        a1->f0x3b8_f32 = v3;
        v4 = 1.0f;
        v2 = 4;
        break;
    case 1:
        v5 = f32_max_x86(f32_fma(-a1->f0x3b0_f32, *(float_u *)&g_14abbef4c, a1->f0x3b8_f32), 0.0f);
        a1->f0x3b8_f32 = v5;
        if (0.0f >= v5) {
            v2 = 4;
            a1->f0x390_32 = v2;
            return;
        }
        return;
    case 2:
        v6 = a1->f0x3b4_f32;
        v2 = 0;
        v7 = v6 - *(float_u *)&g_14abbef4c;
        a1->f0x3b4_f32 = v7;
        v3 = 0.0f;
        v4 = v7;
        break;
    case 3:
        v8 = a1->f0x3b4_f32;
        v2 = 1;
        v9 = v8 - *(float_u *)&g_14abbef4c;
        a1->f0x3b4_f32 = v9;
        v3 = 0.0f;
        v4 = v9;
        break;
    default:
        __unreachable();
    }
    if (!(v3 >= v4)) {
        return;
    }
    a1->f0x390_32 = v2;
    return;
}
