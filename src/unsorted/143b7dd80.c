#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b7dd80.h"
#include "unsorted/140001000.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/140280e60.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/14047ee80.h"
#include "unsorted/140901c60.h"
#include "unsorted/1409c31d0.h"
#include "unsorted/14139f5f0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144edc710.h"
#include "unsorted/144fb81a0.h"
#include "unsorted/145155df0.h"
#include "unsorted/1453110b0.h"

uint64_t sub_143b7dd80(struct s_143b7dd80_0 *a1, void *a2)
{
    struct s_143b7dd80_32 *v1;
    uint32_t v2, v13;
    struct s_143b7dd80_33 *v3;
    uint64_t v4;
    uint128_t v5, v6, v11, v12, v15, v16, v17, v18, v19, v20, v21;
    struct s_143b7dd80_34 *v7;
    struct s_1453110b0_0 *v8;
    float v9;
    int16_t v10;
    uint8_t v14;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[16];
    uint128_t local_108;
    uint8_t local_f8[92];

    v1 = (struct s_143b7dd80_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_143b7dd80_33 *)sub_144dd79f0(v2);
    if (v3 != NULL) {
        v4 = sub_1403fe580(v2);
        if ((uint8_t)v4 == 0) {
            v5 = sub_144e2d5a0(sub_140922090(v3, (void *)a1 + 2320), v1, local_f8, 2, 0);
            v6 = sub_144e2d5a0(&g_149e41bf8, v1, local_f8, 2, 0);
            v7 = (struct s_143b7dd80_34 *)v3->f0x11e8_64;
            v8 = (struct s_1453110b0_0 *)v3->f0x13b0_64;
            v9 = as_f32((uint32_t)v6) + as_f32((uint32_t)v5);
            if (((v7 == NULL) | (v8 == NULL)) == 0) {
                class_1461bf888__ctor_5((struct class_1461bf888 *)local_f8);
                if ((uint8_t)sub_145156580(v7->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v7->f0x2760_8, *(uint32_u *)&local_f8[64], *(uint32_u *)&local_f8[88]) != 0) {
                    *(uint128_t *)a2 = 0;
                    *(uint128_t *)local_f8 = 0;
                    v10 = v7->f0x28f8_16;
                    v11 = (uint128_t)as_u32(v9 * 1.75f);
                    local_108 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
                    local_128 = *(uint128_t *)((void *)v1 + 112);
                    sub_144dc3790(&local_128, local_118);
                    v3 = (struct s_143b7dd80_33 *)sub_1453110b0(v8, local_118, &local_108, a2, local_f8, &local_168, (int32_t)v10, 0xffffffff, 0, 0, 0, 0, 0, 0);
                    if ((uint8_t)(uint64_t)v3 != 0) {
                        return (uint64_t)v3;
                    }
                }
            }
            v3 = (struct s_143b7dd80_33 *)sub_144d9f7c0(v1->f0x9c_32);
            if (v3 != NULL) {
                sub_144fb81a0(sub_144edcb10(v3), local_f8, 1);
                v12 = *(uint128_t *)local_f8;
                v13 = movemask32x4(v_fcmp_oeq32x4(v12, 0));
                v14 = ~(uint8_t)v13;
                v3 = (struct s_143b7dd80_33 *)(((uint64_t)v13 & 0xffffffffffffff00) | v14);
                if ((v14 & 7) != 0) {
                    local_138 = *(uint128_t *)((void *)v1 + 112);
                    sub_144dc3790(&local_138, &local_168);
                    v15 = (uint128_t)as_u32(v9 * 1.75f);
                    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v12, local_168);
                    return (uint64_t)v3;
                }
            }
            v16 = *(uint128_t *)((void *)v1 + 80);
            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = rsqrtps(v19);
            local_148 = *(uint128_t *)((void *)v1 + 112);
            sub_144dc3790(&local_148, local_f8);
            v21 = (uint128_t)as_u32(v9 * 1.75f);
            *(uint128_t *)a2 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v16), *(uint128_u *)local_f8);
            return (uint64_t)v3;
        }
        v3 = (struct s_143b7dd80_33 *)v4;
    }
    local_158 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_158, a2);
    return (uint64_t)v3;
}
