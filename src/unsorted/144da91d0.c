#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144da91d0.h"
#include "unsorted/140007210.h"
#include "unsorted/140072420.h"
#include "unsorted/140844220.h"
#include "unsorted/140b87cd0.h"
#include "unsorted/1415dd550.h"
#include "unsorted/14354c7b0.h"
#include "unsorted/1435d34d0.h"
#include "unsorted/144e332b0.h"
#include "unsorted/144f2aa50.h"

uint64_t sub_144da91d0(struct s_144da91d0_0 *a1, struct s_144da91d0_1 *a2)
{
    uint64_t v1, v3, v11, v12, v13, v14, v17, v21, v24, v26, v32;
    uint32_t v2, v5, v7, v15, v36;
    uint128_t v4, v6, v8, v10, v16, v22, v25, v27, v28, v29, v30, v31, v33, v37;
    struct s_144da91d0_32 *v9;
    void *v18, *v19, *v20, *v23, *v34, *v35;
    uint32_t local_d8;
    uint32_t local_d4;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint128_t local_88;

    v1 = sub_144e333d0(a1->f0x4_32 * 28, 4, 1, 1);
    local_d0 = v1;
    if (v1 == 0) {
        return local_d0;
    }
    v2 = *(uint32_u *)&g_148d3b9fc;
    v3 = v2 - 1;
    v4 = *(uint32_u *)(g_148d3ba00 + (v3 << 2));
    local_90 = v3;
    sub_144f2b0e0(&local_88);
    v5 = a1->f0x4_32;
    local_98 = v5;
    if (v5 == 0) {
        return local_d0;
    }
    __unknown("unlifted vcvtps2ph",   v4,   &v6);
    v7 = *(uint32_u *)&g_148d3bc20;
    v8 = local_88;
    v9 = (struct s_144da91d0_32 *)local_d0;
    local_a0 = a1->f0x8_64;
    local_a8 = v7;
    __unknown("unlifted vcvtps2ph",   600.0f,   &v10);
    v11 = *(uint32_u *)&g_146b526fc;
    local_d8 = ((uint32_t)v10 << 16) | (uint16_t)v6;
    local_d4 = *(uint32_u *)&g_146b526f8;
    v12 = a2->f0x8_64;
    local_b8 = v11 * 3;
    local_b0 = v12;
    local_c8 = ((uint64_t)v7 << 2) + (uint64_t)g_148d3b9f8 + ((uint64_t)(5 - v7) << 2) + 8;
    local_c0 = (uint64_t)v7 * 12 + 4;
    v13 = 0;
    do {
        v14 = local_a0 + v13 * 112;
        v9->f0x10_32 = *(uint32_u *)(v14 + 44);
        v9->f0x14_32 = 0xffffffff;
        if (*(uint32_u *)(v14 + 68) != v2 || *(uint32_u *)(v14 + 84) != v2 || *(uint32_u *)(v14 + 100) != (uint32_t)local_90) {
            v15 = local_d8;
            v16 = v_fmul32x4(v_fadd32x4(*(uint128_t *)(v14 + 16), *(uint128_u *)v14), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v9->f0x0_64 = v16;
            v9->f0x8_32 = (uint32_t)(v16 >> 64);
            v17 = 12;
        } else {
            v18 = *(ptr_u *)(v14 + 104);
            v19 = *(ptr_u *)(v14 + 72);
            v20 = *(ptr_u *)(v14 + 88);
            v21 = local_a8;
            if ((uint32_t)v21 > 5) {
                v22 = 0;
            } else {
                v23 = v18 + local_c0;
                for (;;) {
                    if (v21 == 5) {
                        v24 = local_c8;
                        break;
                    }
                    v25 = sub_144da94d0(v19, v20, (uint32_t)v21);
                    v26 = *(uint64_u *)v23;
                    v27 = *(uint32_u *)(v23 - 4);
                    v28 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(insert128(v27, v26, 64, 64), (uint128_t)v26, 0, 2, 5, 7), v27, 0, 1, 2, 4), v8);
                    v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
                    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v25) * as_f32((uint32_t)v25) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)))) {
                        v24 = (v21 << 2) + (uint64_t)g_148d3ba00;
                        break;
                    }
                    v21 = v21 + 1;
                    if ((uint32_t)v21 == 6) {
                        v24 = local_c8;
                        break;
                    }
                    v23 = v23 + 12;
                }
                v22 = *(uint32_u *)v24;
            }
            v31 = sub_144da94d0(v19, v20, local_d4);
            v32 = local_b8;
            __unknown("unlifted vcvtps2ph",   v31,   &v33);
            v34 = (void *)local_b0;
            v35 = v18 + (v32 << 2);
            v36 = *(uint32_u *)(v35 + 8);
            v9->f0x0_64 = *(uint64_u *)v35;
            __unknown("unlifted vcvtps2ph",   v22,   &v37);
            v9->f0x8_32 = v36;
            v9->f0xc_32 = ((uint32_t)v33 << 16) | (uint16_t)v37;
            v15 = *(uint32_u *)(v34 + (v13 << 2));
            v17 = 24;
        }
        *(uint32_u *)((void *)v9 + v17) = v15;
        v13 = v13 + 1;
        v9 = (void *)v9 + 28;
    } while (v13 != local_98);
    return local_d0;
}

float sub_144da94d0(void *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2;
    int32_t v3;

    v1 = a3;
    v2 = v1 << 1;
    v3 = *(uint16_u *)(a2 + v2);
    return f32_fma((float)(int32_t)(*(uint16_u *)(a1 + v2) - (uint32_t)v3), *(float_u *)(g_148d3bc00 + (v1 << 2)), (float)v3);
}
