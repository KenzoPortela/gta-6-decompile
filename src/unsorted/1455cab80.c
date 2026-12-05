#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455cab80.h"

int32_t sub_1455cab80(struct s_1455cab80_0 *a1, struct s_1455cab80_1 *a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26;

    if (a1->f0x50_8 != a2->f0x50_8 || a1->f0x0_32 != a2->f0x0_32 || a1->f0x4_32 != a2->f0x4_32 || a1->f0x8_32 != a2->f0x8_32 || a1->f0x1c_32 != a2->f0x1c_32 || a1->f0x4c_32 != a2->f0x4c_32) {
        return 0;
    }
    v1 = a1->f0x10_f32;
    v2 = a2->f0x10_f32;
    if (v1 != v2) {
        return 0;
    }
    v3 = a1->f0x14_f32;
    v4 = a2->f0x14_f32;
    if (v3 != v4) {
        return 0;
    }
    v5 = a1->f0x18_f32;
    v6 = a2->f0x18_f32;
    if (v5 != v6) {
        return 0;
    }
    v7 = a1->f0x40_f32;
    v8 = a2->f0x40_f32;
    if (v7 != v8) {
        return 0;
    }
    v9 = a1->f0x44_f32;
    v10 = a2->f0x44_f32;
    if (v9 != v10) {
        return 0;
    }
    v11 = a1->f0x48_f32;
    v12 = a2->f0x48_f32;
    if (v11 != v12) {
        return 0;
    }
    v13 = a1->f0x30_f32;
    v14 = a2->f0x30_f32;
    if (v13 != v14) {
        return 0;
    }
    v15 = a1->f0x34_f32;
    v16 = a2->f0x34_f32;
    if (v15 != v16) {
        return 0;
    }
    v17 = a1->f0x38_f32;
    v18 = a2->f0x38_f32;
    if (v17 != v18) {
        return 0;
    }
    v19 = a1->f0x3c_f32;
    v20 = a2->f0x3c_f32;
    if (v19 != v20) {
        return 0;
    }
    v21 = a1->f0x20_f32;
    v22 = a2->f0x20_f32;
    if (v21 != v22) {
        return 0;
    }
    v23 = a1->f0x24_f32;
    v24 = a2->f0x24_f32;
    if (v23 == v24) {
        v25 = a1->f0x28_f32;
        v26 = a2->f0x28_f32;
        if (v25 == v26) {
            return a2->f0x2c_f32 == a1->f0x2c_f32;
        }
    }
    return 0;
}
