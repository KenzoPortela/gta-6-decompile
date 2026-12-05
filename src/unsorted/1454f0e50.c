#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454f0e50.h"
#include "unsorted/14005bce0.h"
#include "unsorted/1400fcf00.h"
#include "unsorted/144de7de0.h"
#include "unsorted/145149ca0.h"

float sub_1454f0e50(uint32_t a1, int32_t a2, float a3, float a4)
{
    uint64_t v1, v3, v6;
    uint32_t v2, v4, v5, v8, v9, v10, v11;
    float v7;

    v1 = (uint64_t)(a1 & 0xfff) * 56;
    v2 = *(uint32_u *)(g_149c3e1d4 + v1) & 7;
    v3 = sub_145151ee0(*(uint16_u *)(g_149c3e1da + v1), (uint8_t)v2);
    v4 = (uint32_t)sub_145151ee0(*(uint16_u *)(g_149c3e1d8 + v1), (uint8_t)v2);
    v5 = v4 > (uint32_t)v3 ? v4 : (uint32_t)v3;
    v6 = sub_144de7de0(a1);
    v7 = f32_min_x86(f32_max_x86(a3, a4), 1.0f) * (float)a2;
    v8 = f32_to_i64_trunc(v7);
    if ((((uint32_t)v6 == 0) | (v2 == 0) | (v5 >= v8)) == 0) {
        v9 = v5;
        v10 = 1;
        for (;;) {
            v11 = v9 << 1;
            if (((v2 != v10) & (v11 < v8) & ((uint32_t)v6 > v10)) == 0) {
                return v7;
            }
            v9 = v11;
            v10 = v10 + 1;
        }
    }
    return v7;
}
