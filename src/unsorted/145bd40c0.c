#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145bd40c0.h"
#include "unsorted/14000a040.h"
#include "unsorted/140013e80.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140031a00.h"
#include "unsorted/14019bd50.h"
#include "unsorted/1402529b0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/14111d360.h"
#include "unsorted/141dcf840.h"
#include "unsorted/144795490.h"
#include "unsorted/144fb42c0.h"
#include "unsorted/14502f880.h"
#include "unsorted/1452c83d0.h"
#include "unsorted/1452f6e20.h"

void class_146337230__vf5(uint64_t a1, struct s_145bd40c0_1 *a2, struct s_145bd40c0_2 *a3, struct s_145bd40c0_3 *a4, uint64_t a5)
{
    void *v1;
    uint32_t v2, v29;
    uint64_t v3, v4, v5, v10, v11, v12, v15, v16, v17, v20, v21, v22, v25, v26, v27, v30, v34, v35, v36,
        v38;
    struct s_1452f6e20_2 *v6, *v13, *v18, *v23, *v28, *v37;
    float v7, v8, v9, v14, v19, v24, v39;
    uint8_t v31, v33;
    struct s_145bd40c0_33 *v32;
    uint8_t local_98[48];

    v1 = (void *)a5;
    v2 = a2->f0x180c_32;
    if (v2 != 9 && v2 != 11) {
        v3 = a4->f0x0_64;
        v4 = a4->f0x8_64;
        v5 = a4->f0x28_64;
        v6 = (struct s_1452f6e20_2 *)a4->f0x20_64;
        *(uint128_t *)local_98 = 0;
        *(uint32_u *)&local_98[16] = 0;
        *(uint128_u *)&local_98[24] = 0;
        *(uint64_u *)&local_98[40] = 0;
        sub_1452f6e20(local_98, v3, v6, v5, v4);
        v7 = *(float_u *)sub_144fb42c0(&g_149e48368, local_98);
        if (v7 >= 0.0f) {
            v8 = v7 * *(float_u *)v1;
            *(float_u *)v1 = v8;
        }
    } else {
        v9 = *(float_u *)v1;
        v10 = a4->f0x0_64;
        v11 = a4->f0x8_64;
        v12 = a4->f0x28_64;
        v13 = (struct s_1452f6e20_2 *)a4->f0x20_64;
        *(uint32_u *)&local_98[16] = 0;
        *(uint128_t *)local_98 = 0;
        *(uint128_u *)&local_98[24] = 0;
        *(uint64_u *)&local_98[40] = 0;
        sub_1452f6e20(local_98, v10, v13, v12, v11);
        v14 = *(float_u *)sub_144fb42c0(&g_149e48358, local_98);
        v15 = a4->f0x0_64;
        v16 = a4->f0x8_64;
        v17 = a4->f0x28_64;
        v18 = (struct s_1452f6e20_2 *)a4->f0x20_64;
        *(uint32_u *)&local_98[16] = 0;
        *(uint128_t *)local_98 = 0;
        *(uint128_u *)&local_98[24] = 0;
        *(uint64_u *)&local_98[40] = 0;
        sub_1452f6e20(local_98, v15, v18, v17, v16);
        v19 = *(float_u *)sub_144fb42c0(&g_149e48360, local_98);
        *(float_u *)v1 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v14), (uint128_t)as_u32(v9), (uint128_t)as_u32(v9 * v14))) + as_f32((uint32_t)-(int32_t)(0.0f < v19) & as_u32(v19 * *(float_u *)&g_14abbef4c));
        v20 = a4->f0x0_64;
        v21 = a4->f0x8_64;
        v22 = a4->f0x28_64;
        v23 = (struct s_1452f6e20_2 *)a4->f0x20_64;
        *(uint32_u *)&local_98[16] = 0;
        *(uint128_t *)local_98 = 0;
        *(uint128_u *)&local_98[24] = 0;
        *(uint64_u *)&local_98[40] = 0;
        sub_1452f6e20(local_98, v20, v23, v22, v21);
        v24 = *(float_u *)sub_144fb42c0(&g_149e483a0, local_98);
        if (v24 > 0.0f) {
            if (*(float_u *)v1 > v24) {
                *(float_u *)v1 = v24;
            }
        }
    }
    v25 = a4->f0x0_64;
    v26 = a4->f0x8_64;
    v27 = a4->f0x28_64;
    v28 = (struct s_1452f6e20_2 *)a4->f0x20_64;
    *(uint128_t *)local_98 = 0;
    *(uint32_u *)&local_98[16] = 0;
    *(uint128_u *)&local_98[24] = 0;
    *(uint64_u *)&local_98[40] = 0;
    sub_1452f6e20(local_98, v25, v28, v27, v26);
    if (*(uint8_t *)sub_14502f880(&g_149e48348, local_98) == 1) {
        if ((a2->f0x180c_32 | 2) == 11) {
            if ((uint8_t)sub_1452c83d0(a2->f0x15f0_8) != 0 && (a2->f0x15ea_8 & 8) != 0) {
                v29 = a2->f0x15a0_32;
                v30 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v29 << 4);
                if (*(uint16_u *)(v30 + 8) != (uint16_t)(v29 >> 16)) {
                    v31 = 0;
                } else {
                    v32 = *(ptr_u *)v30;
                    if (v32 == NULL) {
                        v31 = 0;
                    } else {
                        v33 = v32->f0x155_8;
                        v31 = (v33 == 15) | ((v33 & 0xfe) == 6);
                    }
                }
                v34 = a4->f0x0_64;
                v35 = a4->f0x8_64;
                v36 = a4->f0x28_64;
                v37 = (struct s_1452f6e20_2 *)a4->f0x20_64;
                *(uint128_t *)local_98 = 0;
                *(uint32_u *)&local_98[16] = 0;
                *(uint128_u *)&local_98[24] = 0;
                *(uint64_u *)&local_98[40] = 0;
                sub_1452f6e20(local_98, v34, v37, v36, v35);
                v38 = sub_144fb42c0(&g_149e48350, local_98);
                if (v31 != 0) {
                    v39 = *(float_u *)v38;
                    if (v39 > 0.0f) {
                        *(float_u *)v1 = f32_max_x86(v39, *(float_u *)v1);
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_141dcf840(a2, a4, v1) != 0) {
        a3->f0x1_8 = a3->f0x1_8 | 8;
    }
    return;
}
