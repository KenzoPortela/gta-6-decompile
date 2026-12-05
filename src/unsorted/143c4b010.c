#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c4b010.h"
#include "unsorted/140001000.h"
#include "unsorted/14001cc30.h"
#include "unsorted/144822e20.h"
#include "unsorted/144d9a260.h"

int32_t sub_143c4b010(uint64_t a1, uint32_t a2)
{
    uint64_t v1, v6, v13, v14, v16, v20, v26, v27, v29, v30;
    void *v2, *v18, *v19, *v21, *v23;
    v256_t v3, v4, v5, v7, v8, v9, v11;
    uint128_t v10;
    struct s_143c4b010_32 *v12;
    struct s_143c4b010_33 *v15;
    uint32_t v17, v22, v28;
    float v24, v25;
    uint64_t local_b0;
    uint8_t local_a8[32];
    uint32_t local_84;

    v1 = a2;
    local_b0 = a1;
    *(uint64_u *)&local_a8[24] = v1;
    if (a2 == 0) {
        v2 = NULL;
    } else {
        v2 = (void *)sub_144d9c140(4, v1 << 2);
        v3 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v4 = zext256_64(v1 - 1);
        v5 = xor256(v_shuffle64x4(v4, v4, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v6 = 0;
        do {
            v7 = v_shuffle64x4(zext256_64(v6), zext256_64(v6), 0, 0, 0, 0);
            v8 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v7, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v5)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v7, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v5)));
            v9 = xor256(v_shuffle64x4(v8, v8, 0, 2, 1, 3), v_eq32x8(v3, v3));
            v10 = ((uint128_t)v_truncsats32to16x4(extract128_256(v9, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v9));
            v11 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v10, v10, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=rw",   v6,   v2,   u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff),   trunc128_256(v11),   u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff),   extract128_256(v11, 128));
            v6 = v6 + 8;
        } while (((v1 + 7) & 0xfffffffffffffff8) != v6);
    }
    v12 = (struct s_143c4b010_32 *)local_b0;
    *(uint128_t *)local_a8 = 0;
    if (v12->f0x4_32 != 0) {
        *(uint64_u *)&local_a8[16] = local_b0 + 16;
        v13 = 0;
        do {
            v14 = v13 * 160;
            v15 = *(ptr_u *)(*(uint64_u *)&local_a8[16] + v14 + 88);
            if (v15 == NULL) goto continue_b16;
            v16 = v14 + *(uint64_u *)&local_a8[16];
            *(uint32_u *)&local_a8[4] = 0;
            sub_1448309d0(v15->f0x20_64, local_a8, v1, v16 + 96);
            v17 = *(uint32_u *)&local_a8[4];
            if (v17 == 0) goto continue_b16;
            v18 = *(ptr_u *)(v16 + 88);
            v19 = *(ptr_u *)&local_a8[8];
            v20 = 0;
            do {
                local_84 = 0;
                v21 = v19 + v20;
                sub_1448309a0(v18, *(uint32_u *)v21, &local_84);
                v22 = local_84;
                if (v22 >= a2) goto continue_b15;
                v23 = v2 + ((uint64_t)v22 << 2);
                v24 = *(float_u *)v23;
                if (v24 != 3.4028235e38f) {
                    v25 = v24;
                } else {
                    *(uint32_u *)v23 = 0;
                    v25 = 0.0f;
                }
                *(float_u *)v23 = f32_fma(*(float_u *)(v21 + 8), *(float_u *)(v16 + 4), v25);
            continue_b15:
                v20 = v20 + 12;
            } while (((uint64_t)v17 << 2) + ((uint64_t)v17 << 3) != v20);
        continue_b16:
            v13 = v13 + 1;
        } while (v13 < *(uint32_u *)(local_b0 + 4));
    }
    v26 = *(uint64_u *)&local_a8[24];
    if (a2 < 2) {
        v27 = 0;
    } else {
        v28 = 0;
        v29 = 1;
        do {
            v27 = v28;
            if (*(float_u *)(v2 + (v27 << 2)) > *(float_u *)(v2 + (v29 << 2))) {
                v27 = (uint32_t)v29;
            }
            v29 = v29 + 1;
            v28 = v27;
        } while (v26 != v29);
    }
    *(uint32_u *)&local_a8[4] = 0;
    v30 = *(uint64_u *)&local_a8[8];
    if (v30 != 0) {
        sub_144d9c130(v30);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    return v27;
}
