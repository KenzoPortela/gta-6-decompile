#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f76810.h"
#include "unsorted/140032520.h"
#include "unsorted/1401083f0.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144f97130.h"

void sub_141f76810(uint16_t a1)
{
    uint128_t xmm8;
    uint128_t xmm7;
    uint16_t v1, v4;
    uint64_t v2, v6, v10, v16, v25, v26, v27, v31, v32, v33, v37, v45, v48, v49, v50, v53, v54, v55, v59,
        v66;
    void *v3, *v5;
    uint128_t v7, v13, v14, v15, v17, v18, v19, v20, v21, v22, v30, v36, v39, v52, v58;
    v256_t v8, v9, v11, v12, v23, v24, v28, v29, v34, v35, v38, v40, v41, v42, v43, v44, v46, v47, v51,
        v56, v57, v60, v61, v62, v63, v64, v65, v67, v68, v69, v70;

    *(uint16_u *)&g_14a943ab8 = a1;
    sub_144ec6720();
    v1 = *(uint16_u *)&g_14a943ab8;
    v2 = (uint64_t)v1 << 3;
    v3 = (void *)sub_144f97130(v2);
    *(ptr_u *)&g_14a943ac0 = v3;
    memset(v3, 0, v2);
    *(uint64_u *)&g_1475d59a8 = sub_144f97130((uint32_t)v1 << 1);
    sub_144ec6670();
    *(uint64_u *)&g_1475d59b0 = 0;
    v4 = *(uint16_u *)&g_14a943ab8;
    v5 = *(ptr_u *)&g_1475d59a8;
    if (v4 != 1) {
        v6 = (uint64_t)v4 - 1;
        v7 = v_eq32x4(xmm7, xmm7);
        v8 = concat256_128(__clobbered_ymm8h, xmm8);
        v9 = v_eq32x8(v8, v8);
        v10 = (uint32_t)v6 > 1 ? (uint32_t)v6 : 1;
        v11 = zext256_64(v10 - 1);
        v12 = v_shuffle64x4(v11, v11, 0, 0, 0, 0);
        v13 = trunc128_256(v12) ^ u128(0x8000000000000000, 0x8000000000000000);
        v14 = u128(0x1, 0x0);
        v15 = u128(0x3, 0x2);
        v16 = 0;
        v17 = u128(0x5, 0x4);
        v18 = u128(0x7, 0x6);
        v19 = u128(0x9, 0x8);
        v20 = u128(0xb, 0xa);
        v21 = u128(0xd, 0xc);
        v22 = u128(0xf, 0xe);
        for (;;) {
            v23 = concat256_128(v15, v14);
            v24 = v_sub64x4(v23, v9);
            v25 = v_truncsats32to16x4(v_sgt64x2(v14 ^ u128(0x8000000000000000, 0x8000000000000000), v13));
            v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v7);
            v27 = v_truncsats16to8x8(((uint128_t)v26 << 64) | v26);
            if (((uint8_t)v27 & 1) != 0) {
                *(uint16_u *)(v5 + v16) = trunc16_256(v24);
            }
            if (((uint8_t)(v27 >> 8) & 1) != 0) {
                *(uint16_u *)(v5 + v16 + 2) = extract16_256(v24, 64);
            }
            v28 = xor256(v12, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v29 = v_sgt64x4(xor256(v23, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28);
            v30 = extract32_256(v_shuffle16x16(v29, v29, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v31 = v_truncsats32to16x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0) ^ v7);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v31 << 64) | v31) >> 16) & 1) != 0) {
                *(uint16_u *)(v5 + v16 + 4) = extract16_256(v24, 128);
            }
            v32 = v_truncsats32to16x4(extract128_256(v29, 128));
            v33 = v_truncsats32to16x4((((uint128_t)v32 << 64) | v32) ^ v7);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v33 << 64) | v33) >> 24) & 1) != 0) {
                *(uint16_u *)(v5 + v16 + 6) = extract16_256(v24, 192);
            }
            v34 = concat256_128(v18, v17);
            v35 = v_sub64x4(v34, v9);
            v36 = v_sgt64x2(v17 ^ u128(0x8000000000000000, 0x8000000000000000), v13);
            v37 = v_truncsats32to16x4(v36);
            v38 = zext256_128((((uint128_t)v37 << 64) | v37) ^ v7);
            v39 = v_truncsats32to16x8(v12);
            v40 = concat256_128(v39, v_truncsats32to16x8(v_shuffle64x4(v38, v38, 1, 1, 1, 1)));
            if (((uint8_t)v_truncsats16to8x8(extract128_256(v_shuffle64x4(v40, v40, 0, 2, 1, 3), 128)) & 1) != 0) {
                *(uint16_u *)(v5 + v16 + 8) = trunc16_256(v35);
            }
            v41 = zext256_128(v_shuffle16x8(v36, v36, 0, 1, 2, 3, 4, 5, 4, 6) ^ v7);
            v42 = concat256_128(v39, v_truncsats32to16x8(v_shuffle64x4(v41, v41, 1, 1, 1, 1)));
            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v42, v42, 0, 2, 1, 3), 128)) >> 8) & 1) != 0) {
                *(uint16_u *)(v5 + v16 + 10) = extract16_256(v35, 64);
            }
            v43 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v34, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28)), v39);
            v44 = concat256_128(v39, v_truncsats32to16x8(xor256(v_shuffle64x4(v43, v43, 0, 2, 1, 3), v9)));
            v45 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v44, v44, 0, 2, 1, 3), 128));
            if (((uint8_t)(v45 >> 16) & 1) != 0) {
                *(uint16_u *)(v5 + v16 + 12) = extract16_256(v35, 128);
            }
            if (((uint8_t)(v45 >> 24) & 1) != 0) {
                *(uint16_u *)(v5 + v16 + 14) = extract16_256(v35, 192);
            }
            v46 = concat256_128(v20, v19);
            v47 = v_sub64x4(v46, v9);
            v48 = v_truncsats32to16x4(v_sgt64x2(v19 ^ u128(0x8000000000000000, 0x8000000000000000), v13));
            v49 = v_truncsats32to16x4((((uint128_t)v48 << 64) | v48) ^ v7);
            v50 = v_truncsats16to8x8(((uint128_t)v49 << 64) | v49);
            if (((uint8_t)(v50 >> 32) & 1) != 0) {
                *(uint16_u *)(v5 + v16 + 16) = trunc16_256(v47);
            }
            if (((uint8_t)(v50 >> 40) & 1) != 0) {
                *(uint16_u *)(v5 + v16 + 18) = extract16_256(v47, 64);
            }
            v51 = v_sgt64x4(xor256(v46, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28);
            v52 = extract32_256(v_shuffle16x16(v51, v51, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v53 = v_truncsats32to16x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0) ^ v7);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v53 << 64) | v53) >> 48) & 1) != 0) {
                *(uint16_u *)(v5 + v16 + 20) = extract16_256(v47, 128);
            }
            v54 = v_truncsats32to16x4(extract128_256(v51, 128));
            v55 = v_truncsats32to16x4((((uint128_t)v54 << 64) | v54) ^ v7);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v55 << 64) | v55) >> 56) & 1) != 0) {
                *(uint16_u *)(v5 + v16 + 22) = extract16_256(v47, 192);
            }
            v56 = concat256_128(v22, v21);
            v57 = v_sub64x4(v56, v9);
            v58 = v_sgt64x2(v21 ^ u128(0x8000000000000000, 0x8000000000000000), v13);
            v59 = v_truncsats32to16x4(v58);
            v60 = zext256_128((((uint128_t)v59 << 64) | v59) ^ v7);
            v61 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v60, v60, 1, 1, 1, 1)), v39);
            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
                *(uint16_u *)(v5 + v16 + 24) = trunc16_256(v57);
            }
            v62 = zext256_128(v_shuffle16x8(v58, v58, 0, 1, 2, 3, 4, 5, 4, 6) ^ v7);
            v63 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v62, v62, 1, 1, 1, 1)), v39);
            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v63, v63, 0, 2, 1, 3), 128)) >> 40) & 1) != 0) {
                *(uint16_u *)(v5 + v16 + 26) = extract16_256(v57, 64);
            }
            v64 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v56, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28)), v39);
            v65 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v64, v64, 0, 2, 1, 3), v9)), v39);
            v66 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v65, v65, 0, 2, 1, 3), 128));
            if (((uint8_t)(v66 >> 48) & 1) != 0) {
                *(uint16_u *)(v5 + v16 + 28) = extract16_256(v57, 128);
            }
            if (((uint8_t)(v66 >> 56) & 1) != 0) {
                *(uint16_u *)(v5 + v16 + 30) = extract16_256(v57, 192);
            }
            v67 = v_add64x4(v23, v256(0x10, 0x10, 0x10, 0x10));
            v68 = v_add64x4(v34, v256(0x10, 0x10, 0x10, 0x10));
            v69 = v_add64x4(v46, v256(0x10, 0x10, 0x10, 0x10));
            v70 = v_add64x4(v56, v256(0x10, 0x10, 0x10, 0x10));
            v16 = v16 + 32;
            if ((v10 + 15) >> 4 << 5 == v16) {
                *(uint16_u *)(v5 + (v6 << 1)) = 0xffff;
                return;
            }
            v14 = trunc128_256(v67);
            v15 = extract128_256(v67, 128);
            v17 = trunc128_256(v68);
            v18 = extract128_256(v68, 128);
            v19 = trunc128_256(v69);
            v20 = extract128_256(v69, 128);
            v21 = trunc128_256(v70);
            v22 = extract128_256(v70, 128);
        }
    }
    v6 = 0;
    *(uint16_u *)(v5 + (v6 << 1)) = 0xffff;
    return;
}
