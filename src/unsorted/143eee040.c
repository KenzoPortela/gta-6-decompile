#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143eee040.h"

void sub_143eee040(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t xmm4;
    uint128_t ymm4h;
    uint32_t v1, v24, v27, v28, v29, v31, v32;
    uint64_t v2, v4, v5, v9, v26, v30, v33, v34, v35, v51;
    v256_t v3, v6, v10, v11, v12, v13, v15, v18, v19, v20, v25, v38, v39, v40, v41, v42, v44, v49, v50,
        v52;
    uint128_t v7, v8, v14, v16, v17, v21, v22, v23, v36, v37, v43, v45, v46, v47, v48, v53, v54;
    uint8_t local_a8[52];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r12;
    local_20 = rsi;
    local_28 = rdi;
    local_30 = rbp;
    local_38 = rbx;
    local_48 = xmm8;
    local_58 = xmm7;
    local_68 = xmm6;
    v1 = a6;
    if (v1 == 0) {
        *(uint16_u *)a1 = *(uint16_u *)a2;
    } else {
        v2 = a5;
        v3 = concat256_128(ymm4h, xmm4);
        v4 = (uint64_t)v1 + 0x3fffffffffffffff;
        v5 = v4 & 0x3fffffffffffffff;
        v6 = or256(v_shuffle64x4(zext256_64(v5), zext256_64(v5), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v7 = u128(0x100000001, 0x100000001);
        v8 = u128(0x100000001, 0x100000001);
        v9 = 0;
        do {
            v10 = v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0);
            v11 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v10, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v6)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v10, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v6)));
            v12 = v_shuffle64x4(v11, v11, 0, 2, 1, 3);
            v13 = xor256(v12, v_eq32x8(v3, v3));
            v14 = ((uint128_t)v_truncsats32to16x4(extract128_256(v13, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v13));
            v15 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v14, v14, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=read",   v9,   a3,   trunc128_256(v15),   extract128_256(v15, 128),   &v16,   &v17);
            v9 = v9 + 8;
            v18 = concat256_128(v8, v7);
            v19 = v_mul32x8(concat256_128(v16, v17), v18);
            v7 = trunc128_256(v19);
            v8 = extract128_256(v19, 128);
        } while (v5 - ((uint32_t)v4 & 7) + 8 != v9);
        *(uint32_u *)&local_a8[48] = 0;
        *(uint32_u *)&local_a8[16] = 0;
        v20 = v_select32x8(v_shuffle64x4(v12, v12, 0, 2, 1, 3), v18, v19);
        v21 = v_mul32x4(trunc128_256(v20), extract128_256(v20, 128));
        v22 = v_mul32x4(v21, v_shuffle32x4(v21, v21, 2, 3, 2, 3));
        v23 = v_shuffle32x4(v22, v22, 1, 1, 1, 1);
        v24 = v_mul32x4(v22, v23);
        *(uint128_t *)&local_a8[32] = 0;
        *(uint128_t *)local_a8 = 0;
        if (v24 == 0) {
            return;
        }
        v25 = zext256_64((uint64_t)v1 - 1);
        v26 = 0;
        do {
            v27 = v1 - 1;
            v28 = v26;
            do {
                v29 = v27 - 1;
                v30 = (uint64_t)v27 << 2;
                v31 = *(uint32_u *)(a3 + v30);
                v32 = v28 / v31;
                *(uint32_u *)(local_a8 + v30 + 32) = v28 % v31;
                v27 = v29;
                v28 = v32;
            } while (v27 < v1);
            v33 = 0;
            do {
                v34 = v33 << 2;
                *(uint32_u *)(local_a8 + v34) = *(uint32_u *)(local_a8 + ((uint64_t)*(uint32_u *)(a4 + v34) << 2) + 32);
                v33 = v33 + 1;
            } while (v1 != v33);
            v35 = 0;
            v36 = 0;
            v37 = 0;
            do {
                v38 = xor256(v_shuffle64x4(v25, v25, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v39 = v_shuffle64x4(zext256_64(v35), zext256_64(v35), 0, 0, 0, 0);
                v40 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v39, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v38)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v39, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v38)));
                v41 = v_shuffle64x4(v40, v40, 0, 2, 1, 3);
                v42 = xor256(v41, v_eq32x8(zext256_128(v23), zext256_128(v23)));
                v43 = ((uint128_t)v_truncsats32to16x4(extract128_256(v42, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v42));
                v44 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v43, v43, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=read",   v35,   v2,   trunc128_256(v44),   extract128_256(v44, 128),   &v45,   &v46);
                __unknown("unlifted vpmaskmovd mem=read",   v35,   local_a8,   trunc128_256(v44),   extract128_256(v44, 128),   &v47,   &v48);
                v35 = v35 + 8;
                v49 = concat256_128(v37, v36);
                v50 = v_add32x8(v_mul32x8(concat256_128(v47, v48), concat256_128(v45, v46)), v49);
                v36 = trunc128_256(v50);
                v37 = extract128_256(v50, 128);
            } while ((((uint64_t)v1 + 7) & 0xfffffffffffffff8) != v35);
            v51 = v26 + 1;
            v52 = v_select32x8(v_shuffle64x4(v41, v41, 0, 2, 1, 3), v49, v50);
            v53 = v_add32x4(v_shuffle32x4(extract128_256(v52, 128), trunc128_256(v52), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v52, 128), trunc128_256(v52), 1, 3, 5, 7));
            v54 = v_add32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
            *(uint16_u *)(a1 + ((uint64_t)(uint32_t)v_add32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7)) << 1)) = *(uint16_u *)(a2 + (v26 << 1));
            v26 = v51;
        } while (v26 != v24);
    }
    return;
}
