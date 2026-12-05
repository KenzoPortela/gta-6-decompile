#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fc4180.h"
#include "unsorted/140001000.h"
#include "unsorted/140e6a070.h"
#include "unsorted/144dc06c0.h"

void sub_141fc4180(struct s_141fc4180_0 *a1, uint8_t a2, float a3)
{
    uint32_t v1, v2, v3, v5, v9, v10, v11, v13;
    float v4, v6, v7, v8, v12, v14, v15;

    if (a2 != 0) {
        a1->f0xc_32 = 0;
        v1 = a1->f0x8_32;
        if (v1 != 0) {
            v2 = v1;
        } else {
            v3 = *(uint32_u *)&g_14abbef40;
            a1->f0x8_32 = v3;
            if (v3 == 0) {
                a1->f0x18_32 = 0;
                return;
            }
            v2 = v3;
        }
        if (a3 == 0.0f) {
            a1->f0x18_32 = 0x3f800000;
            return;
        }
        v4 = a3 * 1000.0f;
        v5 = (uint32_t)sub_144dc06c0(v2);
        if (((v5 == 0) | (!f32_lessgreater(v4, 0.0f) & !f32_unordered(v4, 0.0f))) == 0) {
            v6 = (float)(int64_t)(uint64_t)v5 / v4;
            v7 = as_f32((uint32_t)~(int32_t)-(int32_t)(v6 < 0.0f) & as_u32(f32_min_x86(1.0f, v6)));
        } else {
            v7 = 0.0f;
        }
        v8 = f32_max_x86(a1->f0x18_f32, v7);
        a1->f0x18_f32 = v8;
        return;
    }
    v9 = a1->f0xc_32;
    if (v9 != 0 || a1->f0x8_32 == 0) {
        v10 = v9;
    } else {
        v11 = *(uint32_u *)&g_14abbef40;
        a1->f0xc_32 = v11;
        v10 = v11;
    }
    a1->f0x8_32 = 0;
    if (v10 == 0) {
        a1->f0x18_32 = 0;
        return;
    }
    if (a3 == 0.0f) {
        a1->f0x18_32 = 0;
        return;
    }
    v12 = a3 * 1000.0f;
    v13 = (uint32_t)sub_144dc06c0(v10);
    if (((v13 == 0) | (!f32_lessgreater(v12, 0.0f) & !f32_unordered(v12, 0.0f))) != 0) {
        v14 = 0.0f;
    } else {
        v15 = (float)(int64_t)(uint64_t)v13 / v12;
        v14 = as_f32((uint32_t)~(int32_t)-(int32_t)(v15 < 0.0f) & as_u32(f32_min_x86(1.0f, v15)));
    }
    v8 = f32_min_x86(a1->f0x18_f32, 1.0f - v14);
    a1->f0x18_f32 = v8;
    return;
}
