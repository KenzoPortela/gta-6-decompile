#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b59a00.h"
#include "unsorted/140073030.h"
#include "unsorted/1400f70b0.h"
#include "unsorted/1405e53a0.h"
#include "unsorted/141029b50.h"
#include "unsorted/14142e4c0.h"
#include "unsorted/14168b940.h"
#include "unsorted/141bd6250.h"
#include "unsorted/14207dd20.h"
#include "unsorted/143b90cb0.h"
#include "unsorted/143b92c10.h"
#include "unsorted/144f8d270.h"
#include "unsorted/14207dbb0.h"

int8_t sub_141b59a00(struct s_141b59a00_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint32_t a6)
{
    void *v1;
    uint128_t v2, v5, v6, v8;
    struct s_141b59a00_32 *v3;
    struct s_141b59a00_33 *v4;
    float v7, v13;
    struct s_141b59a00_34 *v9;
    int32_t v10, v14, v20;
    uint64_t v11, v12, v15, v16;
    struct s_143b94ea0_0 *v17;
    uint32_t v18;
    struct s_141b59a00_35 *v19;
    uint8_t v21;
    uint8_t local_4b8[48];
    uint128_t local_488;
    uint128_t local_478;
    uint128_t local_468;
    uint128_t local_458;
    uint8_t local_448[1032];

    v1 = (void *)a5;
    *(uint32_u *)v1 = 0xffffffff;
    if (((a2 == 0) | ((int32_t)a1->f0x2150_32 > 63)) != 0) {
        return 0;
    }
    v2 = *(uint128_t *)a3;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v2, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v2, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0) {
        return 0;
    }
    v3 = ((struct s_140073030_34 *)(*(ptr_u *)&g_149298170));
    v4 = (struct s_141b59a00_33 *)sub_14168ba60(((void *)(v3->f0x10_64)), v3->f0x18_16, a2);
    if (v4 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_143b90cb0(((struct s_14307c1b0_33 *)(v4)), ((uint64_t)(a4)), a1->f0x6138_64) == 0) {
        return 0;
    }
    v5 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 7808), *(uint128_u *)a3);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = a1->f0x1dcc_f32;
    v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > v7 * v7) {
        return 0;
    }
    v9 = (struct s_141b59a00_34 *)a1->f0x2158_64;
    if (v9 == NULL || (*(uint8_t *)&g_149e4467f & 1) == 0) {
        v10 = a1->f0x2150_32;
        if (v10 != 0) {
            v11 = 0;
            do {
                v12 = *(uint64_u *)(((char *)((void *)a1)) + v11 + 8016);
                if (v12 != 0) {
                    local_488 = *(uint128_t *)a3;
                    if ((uint8_t)sub_143b94d40(a2, &local_488, v4, ((uint64_t)(a4)), v12) == 0) {
                        return 0;
                    }
                }
                v11 = v11 + 8;
            } while ((uint64_t)((int64_t)v10 << 3) != v11);
        }
    } else if ((int32_t)v9->f0x50_32 >= 1) {
        v13 = f32_max_x86(v4->f0x8_f32, v4->f0x4_f32);
        if (v13 > 1e-6f) {
            local_458 = *(uint128_t *)a3;
            v14 = (uint32_t)sub_144f8d270(v9, &local_458, v13, local_448, 64, 0);
            if (v14 >= 1) {
                v15 = 0;
                do {
                    v16 = *(uint64_u *)(local_4b8 + v15 + 112) - 128;
                    local_478 = *(uint128_t *)a3;
                    if ((uint8_t)sub_143b94d40(a2, &local_478, v4, ((uint64_t)(a4)), v16) == 0) {
                        return 0;
                    }
                    v15 = v15 + 16;
                } while ((uint64_t)(uint32_t)v14 << 4 != v15);
            }
        }
    }
    v17 = ((struct s_143b94ea0_0 *)(*(ptr_u *)&g_149298170));
    v18 = a6;
    local_468 = *(uint128_t *)a3;
    v19 = (struct s_141b59a00_35 *)((struct class_14652f1d8 *)(v17))->sub_143b94ea0(a2, &local_468, ((uint64_t)(a4)));
    sub_141bd6250(((struct s_14113da50_34 *)(a1->f0x6120_64)), ((struct s_140003340_34 *)(v19)), a2, v4);
    v19->f0xe8_32 = v18;
    v20 = a1->f0x2150_32;
    a1->f0x2150_32 = v20 + 1;
    *(ptr_u *)(((char *)((void *)a1)) + ((int64_t)v20 << 3) + 8016) = v19;
    *(uint32_u *)v1 = v20;
    sub_14207dd20(a1, ((struct s_140032520_42 *)(v19)));
    sub_14142e4c0(a1, v19, *(uint32_u *)v1);
    VCALL(v19, 14)(v19, a1);
    v21 = 1;
    if ((v19->f0xe4_8 & 2) != 0) {
        return v21;
    }
    a1->f0x1f28_16 = a1->f0x1f28_16 + 1;
    return v21;
}
