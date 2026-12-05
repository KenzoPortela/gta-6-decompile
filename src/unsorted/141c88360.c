#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c88360.h"
#include "unsorted/140003730.h"
#include "unsorted/14002cb00.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140279b00.h"
#include "unsorted/1404b2e80.h"
#include "unsorted/14072e590.h"
#include "unsorted/140796ea0.h"
#include "unsorted/1411a0100.h"
#include "unsorted/141a625e0.h"
#include "unsorted/144f11ef0.h"
#include "unsorted/145247300.h"
#include "unsorted/1453d8fb0.h"

float sub_141c88360(struct class_146721db0 *a1, struct s_141c88360_1 *a2, struct s_141c88360_2 *a3)
{
    float v1, v3, v44, v45;
    void *v2, *v15, *v21, *v28, *v34, *v36;
    uint64_t v4, v8, v9, v14, v22;
    struct s_1453d8fb0_0 *v5;
    uint128_t v6, v17, v19, v24, v26, v30, v32, v35;
    uint32_t v7;
    uint16_t v10, v18, v25, v31;
    struct s_141c88360_32 *v11;
    struct s_141c88360_33 *v12;
    int32_t v13, v41, v42;
    int16_t v16, v20, v23, v27, v29, v33;
    struct s_141c88360_35 *v37, *v38;
    struct s_141c88360_36 *v39, *v40, *v43;
    uint8_t local_6f;
    uint8_t local_6e[22];

    v1 = a2->f0x1c_f32 + 1.0f;
    a1->f0x460_f32 = v1;
    a1->f0x410_64 = 0x3dcccccdbdcccccd;
    *(uint64_u *)&a1->f0x450_32 = 0;
    *(uint64_u *)((void *)a1 + 1112) = 0x3f8000003f800000;
    if ((a1->f0x470_8 & 0x20) == 0) {
        return v1;
    }
    v2 = (void *)a3->f0x40_64;
    v3 = a2->f0x1c_f32 + 1.0f;
    *(uint8_t *)local_6e = 0;
    local_6f = 0;
    v4 = a1->f0x8_64;
    *(uint64_u *)&local_6e[6] = v4;
    v5 = *(ptr_u *)&local_6e[6];
    v6 = v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0);
    v7 = (v4 & 0xffffffffffffff00) | 1;
    v8 = 0;
    v9 = (uint64_t)local_6e;
    do {
        *(uint32_u *)&local_6e[2] = v7;
        v10 = *(uint16_u *)(g_146721e90 + (v8 << 1));
        v11 = (struct s_141c88360_32 *)sub_1453d8fb0(v5, v10);
        *(uint64_u *)&local_6e[14] = sub_1453d8fb0(v5, (uint64_t)v10 + 4);
        v12 = (struct s_141c88360_33 *)sub_1453d8fb0(v5, (uint16_t)((uint32_t)v10 + 12));
        if ((v12->f0x12_8 & 0x20) == 0) {
            v12 = (struct s_141c88360_33 *)sub_1453d8fb0(*(uint64_u *)&local_6e[6], (uint64_t)v10 + 8);
        }
        v13 = v12->f0x18_32;
        if (v13 < 0) goto continue_141c88599;
        v14 = (int32_t)v11->f0x18_32;
        v15 = (void *)a3->f0x38_64;
        v16 = *(uint16_u *)(v2 + (v14 << 1));
        v17 = *(uint128_t *)(v15 + (v14 << 6) + 48);
        if (v16 >= 0) {
            v18 = v16;
            do {
                v19 = (uint32_t)v17;
                v20 = *(uint16_u *)(v2 + ((uint64_t)v18 << 1));
                v21 = v15 + ((uint32_t)v18 << 6);
                v17 = v_fmuladd32x4(v_shuffle32x4(v17, v17, 2, 2, 6, 6), *(uint128_u *)(v21 + 32), v_fmuladd32x4(v_shuffle32x4(v17, v17, 1, 1, 5, 5), *(uint128_u *)(v21 + 16), v_fmuladd32x4(*(uint128_t *)v21, v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)(v21 + 48))));
                v18 = v20;
            } while ((int16_t)v18 > -1);
        }
        v22 = *(int32_u *)(*(uint64_u *)&local_6e[14] + 32);
        v23 = *(uint16_u *)(v2 + (v22 << 1));
        v24 = *(uint128_t *)(v15 + (v22 << 6) + 48);
        if (v23 >= 0) {
            v25 = v23;
            do {
                v26 = (uint32_t)v24;
                v27 = *(uint16_u *)(v2 + ((uint64_t)v25 << 1));
                v28 = v15 + ((uint32_t)v25 << 6);
                v24 = v_fmuladd32x4(v_shuffle32x4(v24, v24, 2, 2, 6, 6), *(uint128_u *)(v28 + 32), v_fmuladd32x4(v_shuffle32x4(v24, v24, 1, 1, 5, 5), *(uint128_u *)(v28 + 16), v_fmuladd32x4(*(uint128_t *)v28, v_shuffle32x4(v26, v26, 0, 0, 0, 0), *(uint128_u *)(v28 + 48))));
                v25 = v27;
            } while ((int16_t)v25 > -1);
        }
        v29 = *(uint16_u *)(v2 + ((int64_t)v13 << 1));
        v30 = *(uint128_t *)(v15 + ((int64_t)v13 << 6) + 48);
        if (v29 >= 0) {
            v31 = v29;
            do {
                v32 = (uint32_t)v30;
                v33 = *(uint16_u *)(v2 + ((uint64_t)v31 << 1));
                v34 = v15 + ((uint32_t)v31 << 6);
                v30 = v_fmuladd32x4(v_shuffle32x4(v30, v30, 2, 2, 6, 6), *(uint128_u *)(v34 + 32), v_fmuladd32x4(v_shuffle32x4(v30, v30, 1, 1, 5, 5), *(uint128_u *)(v34 + 16), v_fmuladd32x4(*(uint128_t *)v34, v_shuffle32x4(v32, v32, 0, 0, 0, 0), *(uint128_u *)(v34 + 48))));
                v31 = v33;
            } while ((int16_t)v31 > -1);
        }
        v35 = v_fmul32x4(v30, v6);
        v36 = (void *)a1 + (v8 << 2);
        *(uint32_u *)(v36 + 1104) = (uint32_t)(v_fsub32x4(v_fmul32x4(v24, v6), v35) >> 64);
        *(uint32_u *)(v36 + 1112) = (uint32_t)(v_fsub32x4(v_fmul32x4(v17, v6), v35) >> 64);
        *(uint8_t *)v9 = 1;
    continue_141c88599:
        v7 = 0;
        v8 = 1;
        v9 = (uint64_t)&local_6f;
    } while ((*(uint8_t *)&local_6e[2] & 1) != 0);
    if (*(uint8_t *)local_6e == 0 && local_6f == 1) {
        a1->f0x450_32 = a1->f0x454_32;
    }
    v37 = (struct s_141c88360_35 *)sub_145247300(sub_144f12500(*(uint32_u *)(a1->f0x440_64 + 156)));
    v38 = *(ptr_u *)&g_14abbef18;
    if (v38 == v37) {
        v39 = (struct s_141c88360_36 *)v37->f0x58_64;
        v40 = v39 != NULL ? v39 : (struct s_141c88360_36 *)&g_14abbe2f0;
    } else {
        v40 = (struct s_141c88360_36 *)v37->f0x58_64;
        if (v40 == NULL) {
            v41 = v37->f0x88_32;
            v42 = 0;
            for (;;) {
                if (v42 < v41) {
                    v37 = (struct s_141c88360_35 *)v37->f0x80_64;
                    if (v37 != NULL) {
                        v40 = (struct s_141c88360_36 *)v37->f0x58_64;
                        if (v40 != NULL) break;
                        goto continue_141c886a8;
                    }
                }
                v43 = (struct s_141c88360_36 *)v38->f0x58_64;
                v40 = v43 != NULL ? v43 : (struct s_141c88360_36 *)&g_14abbe2f0;
                break;
            continue_141c886a8:
                v42 = v42 + 1;
            }
        }
    }
    v44 = a1->f0x458_f32;
    a1->f0x410_f32 = v44 * v40->f0x0_f32;
    v45 = v44 * v40->f0x4_f32;
    a1->f0x414_f32 = v45;
    return v45;
}
