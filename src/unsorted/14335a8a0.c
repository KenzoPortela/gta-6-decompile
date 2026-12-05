#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14335a8a0.h"

void sub_14335a8a0(uint32_t a1, float a2, float a3, float a4)
{
    uint64_t v1, v2, v4, v7, v9, v12, v14, v17, v20;
    float v3, v5, v8, v10, v13, v19, v21;
    bool v6, v11, v16, v22;
    uint32_t v15, v18, v23;

    v1 = (uint64_t)a1 * 24;
    v2 = v1 + (uint64_t)g_1492c7348;
    v3 = *(float_u *)v2;
    v4 = (uint64_t)as_u32(v3);
    for (;;) {
        if (v3 >= a2) break;
        v5 = *(float_u *)v2;
        v6 = (uint32_t)v4 == as_u32(v5);
        *(float_u *)v2 = v6 ? a2 : v5;
        v4 = v6 ? v4 : (uint64_t)as_u32(v5);
        if (f32_lessgreater(v3, as_f32((uint32_t)v4)) || f32_unordered(v3, as_f32((uint32_t)v4))) {
            v3 = as_f32((uint32_t)v4);
        } else {
            break;
        }
    }
    v7 = v1 + (uint64_t)g_1492c734c;
    v8 = *(float_u *)v7;
    v9 = (uint64_t)as_u32(v8);
    for (;;) {
        if (v8 >= a3) break;
        v10 = *(float_u *)v7;
        v11 = (uint32_t)v9 == as_u32(v10);
        *(float_u *)v7 = v11 ? a3 : v10;
        v9 = v11 ? v9 : (uint64_t)as_u32(v10);
        if (f32_lessgreater(v8, as_f32((uint32_t)v9))) {
            v8 = as_f32((uint32_t)v9);
            continue;
        }
        if (!f32_unordered(v8, as_f32((uint32_t)v9))) break;
        v8 = as_f32((uint32_t)v9);
    }
    v12 = v1 + (uint64_t)g_1492c7350;
    v13 = *(float_u *)v12;
    v14 = (uint64_t)as_u32(v13);
    for (;;) {
        if (v13 >= 0.0f) break;
        v15 = *(uint32_u *)v12;
        v16 = (uint32_t)v14 == v15;
        *(uint32_u *)v12 = v16 ? 0 : v15;
        v14 = v16 ? v14 : (uint64_t)v15;
        if (f32_lessgreater(v13, as_f32((uint32_t)v14))) {
            v13 = as_f32((uint32_t)v14);
            continue;
        }
        if (!f32_unordered(v13, as_f32((uint32_t)v14))) break;
        v13 = as_f32((uint32_t)v14);
    }
    v17 = v1 + (uint64_t)g_1492c7354;
    v18 = *(uint32_u *)v17;
    v19 = as_f32(v18);
    v20 = v18;
    for (;;) {
        if (v19 >= a4) break;
        v21 = *(float_u *)v17;
        v22 = (uint32_t)v20 == as_u32(v21);
        *(float_u *)v17 = v22 ? a4 : v21;
        v20 = v22 ? v20 : (uint64_t)as_u32(v21);
        v23 = v20;
        if (f32_lessgreater(v19, as_f32((uint32_t)v20))) {
            v19 = as_f32(v23);
            continue;
        }
        if (!f32_unordered(v19, as_f32((uint32_t)v20))) break;
        v19 = as_f32(v23);
    }
    return;
}
