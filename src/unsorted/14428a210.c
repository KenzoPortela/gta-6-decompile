#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14428a210.h"
#include "unsorted/1407f2f60.h"
#include "unsorted/1442843d0.h"

void sub_14428a210(uint32_t a1)
{
    uint128_t xmm11;
    uint128_t xmm7;
    uint128_t ymm11h;
    uint32_t v1, v5, v54, v55, v56;
    uint128_t v2, v8, v18, v23, v26, v38, v43;
    v256_t v3, v4, v6, v7, v9, v12, v13, v17, v22, v25, v27, v28, v29, v30, v31, v33, v37, v42, v45, v46,
        v47, v48, v49, v50;
    uint64_t v10, v14, v15, v16, v19, v20, v21, v24, v32, v34, v35, v36, v39, v40, v41, v44, v51, v57,
        v58;
    void *v11;
    struct s_14428a210_32 *v52;
    uint16_t v53;

    v1 = *(uint32_u *)&g_149a9be70;
    v2 = v_eq32x4(xmm7, xmm7);
    v3 = concat256_128(ymm11h, xmm11);
    v4 = v_eq32x8(v3, v3);
    v5 = a1 > 32 ? a1 : 32;
    *(uint32_u *)&g_149a9be70 = v5;
    v6 = zext256_64((uint64_t)v5 - 1);
    v7 = v_shuffle64x4(v6, v6, 0, 0, 0, 0);
    v8 = trunc128_256(v7) ^ u128(0x8000000000000000, 0x8000000000000000);
    v9 = xor256(v7, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v10 = 0;
    v11 = (void *)&g_149a9bf68;
    do {
        v12 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
        v13 = or256(v12, v256(0x3, 0x2, 0x1, 0x0));
        v14 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v13) ^ u128(0x8000000000000000, 0x8000000000000000), v8));
        v15 = v_truncsats32to16x4((((uint128_t)v14 << 64) | v14) ^ v2);
        v16 = v_truncsats16to8x8(((uint128_t)v15 << 64) | v15);
        if (((uint8_t)v16 & 1) != 0) {
            *(uint16_u *)(v11 - 240) = 0;
        }
        if (((uint8_t)(v16 >> 8) & 1) != 0) {
            *(uint16_u *)(v11 - 224) = 0;
        }
        v17 = v_sgt64x4(xor256(v13, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9);
        v18 = extract32_256(v_shuffle16x16(v17, v17, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v19 = v_truncsats32to16x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0) ^ v2);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v19 << 64) | v19) >> 16) & 1) != 0) {
            *(uint16_u *)(v11 - 208) = 0;
        }
        v20 = v_truncsats32to16x4(extract128_256(v17, 128));
        v21 = v_truncsats32to16x4((((uint128_t)v20 << 64) | v20) ^ v2);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v21 << 64) | v21) >> 24) & 1) != 0) {
            *(uint16_u *)(v11 - 192) = 0;
        }
        v22 = or256(v12, v256(0x7, 0x6, 0x5, 0x4));
        v23 = v_sgt64x2(trunc128_256(v22) ^ u128(0x8000000000000000, 0x8000000000000000), v8);
        v24 = v_truncsats32to16x4(v23);
        v25 = zext256_128((((uint128_t)v24 << 64) | v24) ^ v2);
        v26 = v_truncsats32to16x8(v7);
        v27 = concat256_128(v26, v_truncsats32to16x8(v_shuffle64x4(v25, v25, 1, 1, 1, 1)));
        if (((uint8_t)v_truncsats16to8x8(extract128_256(v_shuffle64x4(v27, v27, 0, 2, 1, 3), 128)) & 1) != 0) {
            *(uint16_u *)(v11 - 176) = 0;
        }
        v28 = zext256_128(v_shuffle16x8(v23, v23, 0, 1, 2, 3, 4, 5, 4, 6) ^ v2);
        v29 = concat256_128(v26, v_truncsats32to16x8(v_shuffle64x4(v28, v28, 1, 1, 1, 1)));
        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v29, v29, 0, 2, 1, 3), 128)) >> 8) & 1) != 0) {
            *(uint16_u *)(v11 - 160) = 0;
        }
        v30 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v22, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)), v26);
        v31 = concat256_128(v26, v_truncsats32to16x8(xor256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), v4)));
        v32 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v31, v31, 0, 2, 1, 3), 128));
        if (((uint8_t)(v32 >> 16) & 1) != 0) {
            *(uint16_u *)(v11 - 144) = 0;
        }
        if (((uint8_t)(v32 >> 24) & 1) != 0) {
            *(uint16_u *)(v11 - 128) = 0;
        }
        v33 = or256(v12, v256(0xb, 0xa, 0x9, 0x8));
        v34 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v33) ^ u128(0x8000000000000000, 0x8000000000000000), v8));
        v35 = v_truncsats32to16x4((((uint128_t)v34 << 64) | v34) ^ v2);
        v36 = v_truncsats16to8x8(((uint128_t)v35 << 64) | v35);
        if (((uint8_t)(v36 >> 32) & 1) != 0) {
            *(uint16_u *)(v11 - 112) = 0;
        }
        if (((uint8_t)(v36 >> 40) & 1) != 0) {
            *(uint16_u *)(v11 - 96) = 0;
        }
        v37 = v_sgt64x4(xor256(v33, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9);
        v38 = extract32_256(v_shuffle16x16(v37, v37, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v39 = v_truncsats32to16x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0) ^ v2);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v39 << 64) | v39) >> 48) & 1) != 0) {
            *(uint16_u *)(v11 - 80) = 0;
        }
        v40 = v_truncsats32to16x4(extract128_256(v37, 128));
        v41 = v_truncsats32to16x4((((uint128_t)v40 << 64) | v40) ^ v2);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v41 << 64) | v41) >> 56) & 1) != 0) {
            *(uint16_u *)(v11 - 64) = 0;
        }
        v42 = or256(v12, v256(0xf, 0xe, 0xd, 0xc));
        v43 = v_sgt64x2(trunc128_256(v42) ^ u128(0x8000000000000000, 0x8000000000000000), v8);
        v44 = v_truncsats32to16x4(v43);
        v45 = zext256_128((((uint128_t)v44 << 64) | v44) ^ v2);
        v46 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v45, v45, 1, 1, 1, 1)), v26);
        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v46, v46, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
            *(uint16_u *)(v11 - 48) = 0;
        }
        v47 = zext256_128(v_shuffle16x8(v43, v43, 0, 1, 2, 3, 4, 5, 4, 6) ^ v2);
        v48 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v47, v47, 1, 1, 1, 1)), v26);
        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v48, v48, 0, 2, 1, 3), 128)) >> 40) & 1) != 0) {
            *(uint16_u *)(v11 - 32) = 0;
        }
        v49 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v42, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)), v26);
        v50 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v49, v49, 0, 2, 1, 3), v4)), v26);
        v51 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128));
        if (((uint8_t)(v51 >> 48) & 1) != 0) {
            *(uint16_u *)(v11 - 16) = 0;
        }
        if (((uint8_t)(v51 >> 56) & 1) != 0) {
            *(uint16_u *)v11 = 0;
        }
        v10 = v10 + 16;
        v11 = v11 + 256;
    } while ((((uint64_t)v5 + 15) & 0xfffffffffffffff0) != v10);
    if (v1 == 0) {
        return;
    }
    v52 = (struct s_14428a210_32 *)g_149a9be78;
    do {
        v53 = v52->f0x0_16;
        if (v53 == 0) goto continue_14428a716;
        v54 = (uint32_t)v53 * 0x85ebca6b;
        v55 = ((v54 >> 13) ^ v54) * 0xc2b2ae35;
        v56 = *(uint32_u *)&g_149a9be70 - 1;
        v57 = ((v55 >> 16) ^ v55) & v56;
        v58 = v57 << 4;
        while (*(uint16_u *)(g_149a9be78 + v58) != 0) {
            v57 = (uint32_t)(((v57 << 4) + 16) >> 4) & v56;
            v58 = v57 << 4;
        }
        *(uint16_u *)(g_149a9be78 + v58) = v53;
        *(uint64_u *)(g_149a9be80 + v58) = v52->f0x8_64;
        v52->f0x0_16 = 0;
    continue_14428a716:
        v52 = (void *)v52 + 16;
    } while ((uint64_t)v52 != ((uint64_t)v1 << 4) + (uint64_t)g_149a9be78);
    return;
}
