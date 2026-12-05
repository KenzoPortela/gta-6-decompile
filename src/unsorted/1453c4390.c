#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453c4390.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001b8c0.h"
#include "unsorted/140789fe0.h"

void sub_1453c4390(void *a1, struct s_1453c4390_1 *a2, struct s_1453c4390_2 *a3, int32_t a4, uint64_t a5, uint64_t a6)
{
    uint128_t xmm11;
    void *v1, *v18, *v20;
    uint64_t v2, v3, v11, v13, v17, v26;
    uint128_t v4, v9, v12, v25;
    uint32_t v5, v6, v8, v10, v15, v16, v21;
    float v7, v19, v22, v29;
    int32_t v14, v23, v24, v27, v28;
    uint32_t local_d4;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint128_t local_b8;

    v1 = (void *)a6;
    v2 = (int64_t)a4 << 4;
    v3 = v2 + (uint64_t)g_146bd0670;
    v4 = *(uint128_t *)v3;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, 0)) & 7) == 0) {
        *(uint128_t *)v1 = 0;
    } else {
        v5 = a3->f0x8_32;
        if (v5 == 0) {
            return;
        }
        v6 = a2->f0x44_32;
        v7 = *(float_u *)(g_146bd0678 + v2);
        v8 = a2->f0x40_32;
        v9 = v_shuffle32x4(v4, v4, 0, 0, 5, 5);
        v10 = a2->f0x48_32;
        v11 = a3->f0x0_64;
        v12 = v_eq32x4(xmm11, xmm11);
        local_c8 = v3;
        local_c0 = v11;
        local_d0 = v6;
        local_d4 = v6 * v8;
        v13 = 0;
        v14 = v6;
        v15 = v10 - 1;
        v16 = v5;
        do {
            v17 = v13 << 2;
            v18 = v1 + v17;
            v19 = *(float_u *)v18;
            if (v19 == 0.0f) goto continue_b15;
            v20 = (void *)local_c0;
            *(uint32_u *)v18 = 0;
            v21 = *(uint32_u *)(v20 + v17);
            if ((int32_t)v21 < 0 || (int32_t)v21 >= (int32_t)a2->f0x4c_32) goto continue_b15;
            v22 = *(float_u *)(a1 + ((uint64_t)(v21 >> 2) << 4) + ((uint64_t)(v21 & 3) << 2));
            if (v22 == -1.0f) goto continue_b15;
            v23 = local_d4;
            v24 = (int32_t)v21 / v23;
            v25 = insert128((uint128_t)(uint32_t)((int32_t)v21 % v23 / v14), (uint32_t)((int32_t)v21 % v14), 32, 32);
            if ((~v_shl32x4((v12 ^ v_eq32x4(v_shuffle32x4((uint128_t)(v8 - 1), (uint128_t)(v6 - 1), 1, 0, 5, 4), v_shuffle32x4(v25, v25, 0, 0, 1, 1))) | v_shuffle32x4(v_fcmp_uge32x4(v9, 0), v_fcmp_uge32x4(0, v9), 0, 5, 2, 7), 31) & v12 & u128(0x8000000080000000, 0x8000000080000000)) != 0 || ((v24 != 0) | !(0.0f > v7)) == 0 || (((uint32_t)v24 != v15) | !(v7 > 0.0f)) == 0) goto continue_b15;
            local_b8 = *(uint128_t *)local_c8;
            v26 = sub_1453c4640(a2->f0x40_32, a2->f0x44_32, &local_b8);
            v27 = (uint32_t)v26 + v21;
            v15 = v15;
            v14 = local_d0;
            v28 = v27 > -1 ? (uint32_t)v27 : (uint32_t)(v26 + v21 + 3);
            v29 = *(float_u *)(a1 + ((uint64_t)(uint32_t)(v28 >> 2) << 4) + ((uint64_t)(v27 - ((uint32_t)v28 & 0xfffffffc)) << 2));
            if (v29 != -1.0f) {
                *(uint32_u *)(a5 + v17) = v27;
                *(uint32_u *)v18 = 0x3f800000;
                v16 = a3->f0x8_32;
            } else {
                v16 = v16;
            }
        continue_b15:
            v13 = v13 + 1;
        } while (v13 < v16);
    }
    return;
}

int32_t sub_1453c4640(uint32_t a1, uint32_t a2, struct s_1453c4640_2 *a3)
{
    float v1, v2, v3;

    v1 = a3->f0x0_f32;
    v2 = a3->f0x4_f32;
    v3 = a3->f0x8_f32;
    return (f32_to_i32_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v3 < 0.0f), 0xbf800000, ~(uint128_t)(uint32_t)-(int32_t)(v3 == 0.0f) & 0x3f800000))) * a1 + f32_to_i32_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 < 0.0f), 0xbf800000, ~(uint128_t)(uint32_t)-(int32_t)(v1 == 0.0f) & 0x3f800000)))) * a2 + f32_to_i32_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v2 < 0.0f), 0xbf800000, ~(uint128_t)(uint32_t)-(int32_t)(v2 == 0.0f) & 0x3f800000)));
}
