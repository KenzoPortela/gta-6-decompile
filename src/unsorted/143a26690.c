#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143a26690.h"
#include "unsorted/1400682f0.h"
#include "unsorted/140f6c8d0.h"
#include "unsorted/1439c6120.h"
#include "unsorted/143a260b0.h"
#include "unsorted/144056b50.h"

uint64_t sub_143a26690(uint32_t a1, void *a2)
{
    uint128_t xmm4;
    uint64_t v1, v2, v13, v17, v18, v23, v24, v25, v39;
    struct s_143a26690_32 *v3;
    int64_t v4;
    uint16_t v5, v40;
    void *v6;
    uint128_t v7, v10, v12, v14, v15, v16, v21;
    v256_t v8, v9, v11, v19, v20, v22, v26, v27, v28, v29;
    float v30, v32, v35, v36, v37;
    uint32_t v31, v38, v41;
    struct s_144056b50_0 *v33;
    struct s_143a26690_33 *v34;

    v1 = a1;
    *(uint64_u *)&g_1491885c0 = 0;
    *(uint64_u *)&g_1491885c8 = 0;
    v2 = v1 * 24;
    v3 = *(ptr_u *)(g_149188560 + v2);
    if (v3 == NULL) {
        return v1 * 3;
    }
    v4 = (*(uint32_u *)(g_14918856c + v2) + *(uint32_u *)(g_149188568 + v2)) % f32_to_i32_trunc(v3->f0x4_f32);
    v5 = *(uint16_u *)&g_149188530;
    if (v5 != 0) {
        v6 = *(ptr_u *)&g_149188528;
        v7 = v_eq32x4(xmm4, xmm4);
        v8 = zext256_64((uint64_t)v5 - 1);
        v9 = v_shuffle64x4(v8, v8, 0, 0, 0, 0);
        v10 = trunc128_256(v9) ^ u128(0x8000000000000000, 0x8000000000000000);
        v11 = xor256(v9, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v12 = u128(0x1, 0x0);
        v13 = 0;
        v14 = u128(0x3, 0x2);
        v15 = u128(0x5, 0x4);
        v16 = u128(0x7, 0x6);
        do {
            v17 = v_truncsats32to16x4(v_sgt64x2(v12 ^ u128(0x8000000000000000, 0x8000000000000000), v10));
            v18 = v_truncsats32to16x4((((uint128_t)v17 << 64) | v17) ^ v7);
            if (((uint8_t)v18 & 1) != 0) {
                *(uint32_u *)(v6 + v13 + 24) = 0;
            }
            if (((uint8_t)(v18 >> 16) & 1) != 0) {
                *(uint32_u *)(v6 + v13 + 64) = 0;
            }
            v19 = concat256_128(v14, v12);
            v20 = concat256_128(v16, v15);
            v21 = v_truncsats32to16x8(v20);
            v22 = concat256_128(v21, v_truncsats32to16x8(v_sgt64x4(xor256(v19, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v11)));
            v23 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v22, v22, 0, 2, 1, 3), 128) ^ v7);
            if (((uint8_t)v23 & 1) != 0) {
                *(uint32_u *)(v6 + v13 + 104) = 0;
            }
            if (((uint8_t)(v23 >> 16) & 1) != 0) {
                *(uint32_u *)(v6 + v13 + 144) = 0;
            }
            v24 = v_truncsats32to16x4(v_sgt64x2(v15 ^ u128(0x8000000000000000, 0x8000000000000000), v10));
            v25 = v_truncsats32to16x4((((uint128_t)v24 << 64) | v24) ^ v7);
            if (((uint8_t)(v25 >> 32) & 1) != 0) {
                *(uint32_u *)(v6 + v13 + 184) = 0;
            }
            if (((uint8_t)(v25 >> 48) & 1) != 0) {
                *(uint32_u *)(v6 + v13 + 224) = 0;
            }
            v26 = v_sgt64x4(xor256(v20, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v11);
            v27 = concat256_128(v_truncsats32to16x8(v26), v21);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v27, v27, 0, 2, 1, 3), 128) ^ v7) >> 32) & 1) != 0) {
                *(uint32_u *)(v6 + v13 + 264) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v26, v26, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v7) >> 48) & 1) != 0) {
                *(uint32_u *)(v6 + v13 + 304) = 0;
            }
            v28 = v_add64x4(v19, v256(0x8, 0x8, 0x8, 0x8));
            v29 = v_add64x4(v20, v256(0x8, 0x8, 0x8, 0x8));
            v13 = v13 + 320;
            v12 = trunc128_256(v28);
            v14 = extract128_256(v28, 128);
            v15 = trunc128_256(v29);
            v16 = extract128_256(v29, 128);
        } while ((uint64_t)((uint32_t)((uint64_t)v5 + 7) >> 3 << 6) * 5 != v13);
    }
    v30 = (float)v4;
    *(uint32_u *)a2 = 0;
    v31 = 0;
    v32 = 0.0f;
    do {
        v33 = (struct s_144056b50_0 *)sub_143a265e0(*(uint32_u *)(v3->f0x8_64 + ((uint64_t)v31 << 2)));
        if (v33 == NULL) goto continue_b27;
        v34 = (struct s_143a26690_33 *)sub_144056b50(v33);
        if (v34 == NULL) {
            v35 = 0.0f;
        } else {
            v34->f0x18_32 = v34->f0x18_32 + 1;
            v36 = v34->f0x1c_f32;
            v37 = v36 + v32;
            if (v37 > v30) {
                *(ptr_u *)&g_1491885c0 = v34;
                v38 = v31 + 1;
                *(float_u *)&g_14aa553b8 = v30 - v32;
                v39 = sub_144056b50(sub_143a265e0(*(uint32_u *)(v3->f0x8_64 + ((uint64_t)(v38 < v3->f0x10_16 ? v38 : 0) << 2))));
                *(uint64_u *)&g_1491885c8 = v39;
                *(float_u *)&g_1491885d0 = v37 - v30;
                return v39;
            }
            v35 = v36;
        }
        *(uint32_u *)a2 = *(uint32_u *)a2 + 1;
        v32 = v35 + v32;
    continue_b27:
        v40 = v3->f0x10_16;
        v41 = v31 + 1;
        v31 = v41 >= v40 ? 0 : v41;
    } while (v30 >= v32);
    return v40;
}
