#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456a3d80.h"
#include "unsorted/14001cc30.h"

float sub_1456a3d80(int32_t a1, void *a2, void *a3, void *a4)
{
    struct s_1456a3d80_32 *v1, *v7;
    uint32_t v2, v8, v9;
    struct s_1456a3d80_33 *v3, *v10;
    float v4, v5, v6, v11, v12, v13;

    if (a1 >= 1) {
        v1 = *(ptr_u *)a2;
        if (v1 != NULL) {
            v2 = v1->f0x2c_32;
            if (v2 != 0) {
                v3 = (struct s_1456a3d80_33 *)v1->f0x30_64;
                v4 = v3->f0x4_f32;
                v5 = *(float_u *)((void *)v3 + (uint64_t)(v2 - 1) * 20 + 4);
                *(float_u *)a3 = f32_min_x86(v4, v5);
                *(float_u *)a4 = f32_max_x86(v4, v5);
            }
        }
    }
    v6 = *(float_u *)a3;
    if (v6 > *(float_u *)a4) {
        v7 = *(ptr_u *)a2;
        if (v7 == NULL) {
            v8 = as_u32(v6);
        } else {
            v9 = v7->f0x2c_32;
            if (v9 == 0) {
                v8 = as_u32(v6);
            } else {
                v10 = (struct s_1456a3d80_33 *)v7->f0x30_64;
                v11 = v10->f0x4_f32;
                v12 = *(float_u *)((void *)v10 + (uint64_t)(v9 - 1) * 20 + 4);
                v13 = f32_max_x86(v11, v12);
                *(float_u *)a3 = f32_min_x86(v11, v12);
                *(float_u *)a4 = v13;
                v8 = as_u32(v13);
            }
        }
    } else {
        v8 = as_u32(v6);
    }
    return as_f32(v8);
}
