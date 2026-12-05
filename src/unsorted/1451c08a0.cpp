#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451c08a0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14003ef50.h"

void class_1463cd210::sub_1451c08a0()
{
    uint32_t v1, v2, v4, v5, v8, v9, v10, v12, v48, v51, v54;
    uint64_t v3, v7, v11, v13, v50;
    void *v6, *v26, *v49;
    uint128_t v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v33, v34, v35, v36, v40, v41,
        v43, v44, v46, v47;
    v256_t v27, v28, v29, v30, v31, v32, v37, v38, v39, v42, v45;
    uint8_t v52, v53;

    v1 = this->f0x15f0_32;
    if (this->f0x1640_32 != 0) {
        if ((int32_t)v1 < 1) {
            v2 = 0;
        } else {
            v3 = 0;
            v4 = 0;
            v5 = 0;
            do {
                v6 = ((char *)((void *)this)) + v3;
                v3 = v3 + 160;
                v4 = v4 + f32_to_i32_trunc(*(float_u *)(((char *)(v6)) + 16));
                v5 = v5 + f32_to_i32_trunc(*(float_u *)(((char *)(v6)) + 20));
            } while (((uint64_t)v1 << 5) + ((uint64_t)v1 << 7) != v3);
            v2 = v5 * v4;
        }
    } else if ((int32_t)v1 < 1) {
        v2 = 0;
    } else {
        if (v1 < 16) {
            v7 = 0;
            v8 = 0;
            v9 = 0;
            v10 = 1;
        } else {
            v11 = (v1 >> 4) & 0x7ffffff;
            v12 = v1 & 0x7ffffff0;
            v13 = 0;
            v14 = 0;
            v15 = 0;
            v16 = 0;
            v17 = 0;
            v18 = 0;
            v19 = 0;
            v20 = 0;
            v21 = 0;
            v22 = 0;
            v23 = 0;
            v24 = 1;
            v25 = 0;
            do {
                v26 = ((char *)((void *)this)) + v13;
                v27 = concat256_128(insert128(insert128(insert128((uint128_t)*(uint32_u *)(((char *)(v26)) + 744), *(uint32_u *)(((char *)(v26)) + 904), 32, 32), *(uint32_u *)(((char *)(v26)) + 1064), 64, 32), *(uint32_u *)(((char *)(v26)) + 1224), 96, 32), insert128(insert128(insert128((uint128_t)*(uint32_u *)(((char *)(v26)) + 104), *(uint32_u *)(((char *)(v26)) + 264), 32, 32), *(uint32_u *)(((char *)(v26)) + 424), 64, 32), *(uint32_u *)(((char *)(v26)) + 584), 96, 32));
                v28 = v_add32x8(v_shuffle16x16(v27, v256(0, 0, 0, 0), 0, 17, 2, 19, 4, 21, 6, 23, 8, 25, 10, 27, 12, 29, 14, 31), concat256_128(v15, v14));
                v29 = v_add32x8(v_lshr32x8(v27, 16), concat256_128(v17, v16));
                v30 = concat256_128(insert128(insert128(insert128((uint128_t)*(uint32_u *)(((char *)(v26)) + 2024), *(uint32_u *)(((char *)(v26)) + 2184), 32, 32), *(uint32_u *)(((char *)(v26)) + 2344), 64, 32), *(uint32_u *)(((char *)(v26)) + 2504), 96, 32), insert128(insert128(insert128((uint128_t)*(uint32_u *)(((char *)(v26)) + 1384), *(uint32_u *)(((char *)(v26)) + 1544), 32, 32), *(uint32_u *)(((char *)(v26)) + 1704), 64, 32), *(uint32_u *)(((char *)(v26)) + 1864), 96, 32));
                v31 = v_add32x8(v_shuffle16x16(v30, v256(0, 0, 0, 0), 0, 17, 2, 19, 4, 21, 6, 23, 8, 25, 10, 27, 12, 29, 14, 31), concat256_128(v19, v18));
                v32 = v_add32x8(v_lshr32x8(v30, 16), concat256_128(v21, v20));
                v33 = insert128(insert128(insert128(insert128(insert128(insert128(insert128((uint128_t)*(uint8_t *)(((char *)(v26)) + 1453), *(uint8_t *)(((char *)(v26)) + 1613), 8, 8), *(uint8_t *)(((char *)(v26)) + 1773), 16, 8), *(uint8_t *)(((char *)(v26)) + 1933), 24, 8), *(uint8_t *)(((char *)(v26)) + 2093), 32, 8), *(uint8_t *)(((char *)(v26)) + 2253), 40, 8), *(uint8_t *)(((char *)(v26)) + 2413), 48, 8), *(uint8_t *)(((char *)(v26)) + 2573), 56, 8);
                v34 = insert128(insert128(insert128(insert128(insert128(insert128(insert128((uint128_t)*(uint8_t *)(((char *)(v26)) + 173), *(uint8_t *)(((char *)(v26)) + 333), 8, 8), *(uint8_t *)(((char *)(v26)) + 493), 16, 8), *(uint8_t *)(((char *)(v26)) + 653), 24, 8), *(uint8_t *)(((char *)(v26)) + 813), 32, 8), *(uint8_t *)(((char *)(v26)) + 973), 40, 8), *(uint8_t *)(((char *)(v26)) + 1133), 48, 8), *(uint8_t *)(((char *)(v26)) + 1293), 56, 8);
                v13 = v13 + 2560;
                v35 = v_shl16x8(v33, 4) & u128(0xf0f0f0f0f0f0f0f0, 0xf0f0f0f0f0f0f0f0);
                v36 = v_shl16x8(v34, 4) & u128(0xf0f0f0f0f0f0f0f0, 0xf0f0f0f0f0f0f0f0);
                v37 = v_add32x8(concat256_128(v23, v22), v_sext8to32x8((uint64_t)v_sub8x16((v_lshr16x8(v_select8x16(v_eq8x16(v35, u128(0xf0f0f0f0f0f0f0f0, 0xf0f0f0f0f0f0f0f0)), v33, v35), 4) & u128(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f)) ^ u128(0x808080808080808, 0x808080808080808), u128(0x808080808080808, 0x808080808080808))));
                v38 = v_add32x8(v_sext8to32x8((uint64_t)v_sub8x16((v_lshr16x8(v_select8x16(v_eq8x16(v36, u128(0xf0f0f0f0f0f0f0f0, 0xf0f0f0f0f0f0f0f0)), v34, v36), 4) & u128(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f)) ^ u128(0x808080808080808, 0x808080808080808), u128(0x808080808080808, 0x808080808080808))), concat256_128(v25, v24));
                v14 = trunc128_256(v28);
                v15 = extract128_256(v28, 128);
                v16 = trunc128_256(v29);
                v17 = extract128_256(v29, 128);
                v18 = trunc128_256(v31);
                v19 = extract128_256(v31, 128);
                v20 = trunc128_256(v32);
                v21 = extract128_256(v32, 128);
                v22 = trunc128_256(v37);
                v23 = extract128_256(v37, 128);
                v24 = trunc128_256(v38);
                v25 = extract128_256(v38, 128);
            } while ((v11 << 9) + (v11 << 11) != v13);
            v39 = v_add32x8(v37, v38);
            v40 = v_add32x4(v_shuffle32x4(extract128_256(v39, 128), trunc128_256(v39), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v39, 128), trunc128_256(v39), 1, 3, 5, 7));
            v41 = v_add32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            v10 = v_add32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            v42 = v_add32x8(v32, v29);
            v43 = v_add32x4(v_shuffle32x4(extract128_256(v42, 128), trunc128_256(v42), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v42, 128), trunc128_256(v42), 1, 3, 5, 7));
            v44 = v_add32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
            v8 = v_add32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
            v45 = v_add32x8(v31, v28);
            v46 = v_add32x4(v_shuffle32x4(extract128_256(v45, 128), trunc128_256(v45), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v45, 128), trunc128_256(v45), 1, 3, 5, 7));
            v47 = v_add32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
            v9 = v_add32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
            if (v12 == v1) {
                v48 = v9 * v8;
                v2 = v48 * v10;
                goto L_b10;
            }
            v7 = v12;
        }
        v49 = ((char *)((void *)this)) + v7 * 160 + 173;
        v50 = v1 - v7;
        do {
            v51 = *(uint32_u *)(((char *)(v49)) - 69);
            v8 = v8 + (v51 >> 16);
            v52 = *(uint8_t *)v49;
            v9 = v9 + (uint16_t)v51;
            v53 = v52 << 4;
            v10 = v10 + ((int8_t)(v53 == 240 ? (uint32_t)v52 : (uint32_t)v53) >> 4);
            v49 = ((char *)(v49)) + 160;
            v50 = v50 - 1;
        } while (v50 != 0);
        v54 = v9 * v8;
        v2 = v54 * v10;
    }
L_b10:
    this->f0x160c_32 = v2;
    this->f0x1610_32 = *(uint32_u *)&g_14abbef44;
    return;
}
