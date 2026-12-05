#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143a06f10.h"
#include "unsorted/140001000.h"
#include "unsorted/1402b1d20.h"

uint64_t sub_143a06f10(uint32_t a1, uint8_t a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v7, v27;
    struct s_143a06f10_32 *v2;
    void *v8, *v9, *v13, *v21;
    struct s_143a06f10_33 *v10;
    int32_t v11;
    struct s_143a06f10_34 *v12, *v17, *v20;
    uint8_t v14, v24;
    uint64_t v15, v16;
    float v18, v19;
    uint128_t v22, v23, v25, v26;

    v1 = *(uint32_u *)&g_14abb3324;
    *(uint32_u *)a3 = v1;
    if ((a2 & 2) == 0) {
        return v1;
    }
    v2 = *(ptr_u *)&g_14abbe7d8;
    v3 = a1 & 0x1ffff;
    v4 = v2->f0x30_32;
    v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    v6 = (v5 >> 17) & 0x3ff;
    v7 = (v5 & v4) ^ v4;
    v8 = (void *)((((a1 >> 22) ^ v6) | v7) == 0 ? v3 * v2->f0x8_32 + v2->f0x0_64 : 0);
    v9 = *(ptr_u *)(v8 + 40);
    v10 = (struct s_143a06f10_33 *)VCALL(v9, 36)(v9, v8, v7, v6);
    if (v10 == NULL) {
        return (uint64_t)v10;
    }
    v11 = v10->f0x1c_32;
    if (v11 < 1) {
        return (uint64_t)v10;
    }
    v12 = (struct s_143a06f10_34 *)v10->f0x30_64;
    v13 = (void *)v10->f0x10_64;
    v14 = v10->f0x3a1_8;
    v15 = 0;
    v16 = 0;
    v17 = v12;
    v18 = 0.0f;
    v19 = 0.0f;
    do {
        if ((*(uint8_t *)(v13 + v15 + 10) & 2) == 0 || (v14 & 8) == 0) {
            if ((v14 & 4) == 0) {
                v20 = v17;
            } else {
                v20 = (void *)v12 + v16 * 80 + 24;
            }
        } else {
            v20 = (void *)v12 + v16 * 80 + 48;
        }
        v21 = (void *)v20->f0x0_64;
        if (v21 == NULL) goto continue_b14;
        v22 = *(uint128_t *)(v21 + 48);
        v23 = *(uint128_t *)(v21 + 64);
        v24 = v17->f0x48_16;
        if ((v24 & 0x20) != 0) {
            v25 = v_fsub32x4(v23, v22);
            v19 = f32_fma(as_f32((uint32_t)v25) * as_f32((uint32_t)v_shuffle32x4(v25, v25, 1, 1, 3, 3)), as_f32((uint32_t)v_shuffle64x2(v25, v25, 1, 2)), v19);
        } else if ((v24 & 0x10) == 0) {
            v26 = v_fsub32x4(v23, v22);
            v18 = f32_fma(as_f32((uint32_t)v26) * as_f32((uint32_t)v_shuffle32x4(v26, v26, 1, 1, 3, 3)), as_f32((uint32_t)v_shuffle64x2(v26, v26, 1, 2)), v18);
        }
    continue_b14:
        v15 = v15 + 16;
        v16 = v16 + 1;
        v17 = (void *)v17 + 80;
    } while ((uint64_t)((int64_t)v11 << 4) != v15);
    if (!(v19 > v18)) {
        v10 = (struct s_143a06f10_33 *)(((uint64_t)v10 & 0xffffffffffffff00) | v14);
    } else {
        v27 = *(uint32_u *)&g_14abb3328;
        *(uint32_u *)a3 = v27;
        v10 = (struct s_143a06f10_33 *)(uint64_t)v27;
    }
    return (uint64_t)v10;
}
