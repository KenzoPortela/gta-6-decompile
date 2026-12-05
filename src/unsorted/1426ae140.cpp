#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426ae140.h"
#include "unsorted/1426acb80.h"

void class_1462b06e0::vf2()
{
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t ymm7h;
    int32_t v1, v3;
    int64_t v2;
    void *v4;
    uint128_t v5, v8, v9, v11, v12, v13, v14, v15, v16, v24, v28, v34, v36, v49, v53, v58;
    v256_t v6, v7, v20, v21, v22, v23, v29, v30, v32, v33, v35, v37, v38, v39, v40, v42, v43, v47, v48,
        v54, v56, v57, v59, v60, v61, v62, v64, v65, v66, v67;
    uint64_t v10, v17, v18, v19, v25, v26, v27, v31, v41, v44, v45, v46, v50, v51, v52, v55, v63;

    v1 = this->f0x465c_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(((char *)((void *)this)) + 8 + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v2 << 1) + 0x3f54) << 4) + 8);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0x465c_32;
                ymm7h = __clobbered_ymm7h;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v5 = v_eq32x4(xmm6, xmm6);
    v6 = concat256_128(ymm7h, xmm7);
    v7 = v_eq32x8(v6, v6);
    this->f0x465c_32 = 0;
    this->f0x3848_16 = 0;
    v8 = u128(0x1, 0x0);
    v9 = u128(0x3, 0x2);
    v10 = 0;
    v11 = u128(0x5, 0x4);
    v12 = u128(0x7, 0x6);
    v13 = u128(0xd, 0xc);
    v14 = u128(0xf, 0xe);
    v15 = u128(0x9, 0x8);
    v16 = u128(0xb, 0xa);
    do {
        v17 = v_truncsats32to16x4(v_sgt64x2(v8 ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x8000000000000383, 0x8000000000000383)));
        v18 = v_truncsats32to16x4((((uint128_t)v17 << 64) | v17) ^ v5);
        v19 = v_truncsats16to8x8(((uint128_t)v18 << 64) | v18);
        v20 = concat256_128(v9, v8);
        v21 = v_sub64x4(v20, v7);
        if (((uint8_t)v19 & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v10 << 1) + 0x384a) = trunc16_256(v21);
        }
        if (((uint8_t)(v19 >> 8) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v10 << 1) + 0x384c) = extract16_256(v21, 64);
        }
        v22 = xor256(v20, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v23 = v_slt64x4(v22, v256(0x8000000000000384, 0x8000000000000384, 0x8000000000000384, 0x8000000000000384));
        v24 = extract32_256(v_shuffle16x16(v23, v23, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v25 = v_truncsats32to16x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v25 << 64) | v25) >> 16) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v10 << 1) + 0x384e) = extract16_256(v21, 128);
        }
        v26 = v_truncsats32to16x4(extract128_256(v_sgt64x4(v22, v256(0x8000000000000383, 0x8000000000000383, 0x8000000000000383, 0x8000000000000383)), 128));
        v27 = v_truncsats32to16x4((((uint128_t)v26 << 64) | v26) ^ v5);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v27 << 64) | v27) >> 24) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v10 << 1) + 0x3850) = extract16_256(v21, 192);
        }
        v28 = v11 ^ u128(0x8000000000000000, 0x8000000000000000);
        v29 = concat256_128(v12, v11);
        v30 = v_sub64x4(v29, v7);
        v31 = v_truncsats32to16x4(v_sgt64x2(v28, u128(0x8000000000000383, 0x8000000000000383)));
        v32 = zext256_128((((uint128_t)v31 << 64) | v31) ^ v5);
        v33 = concat256_128(v14, v13);
        v34 = v_truncsats32to16x8(v33);
        v35 = concat256_128(v34, v_truncsats32to16x8(v_shuffle64x4(v32, v32, 1, 1, 1, 1)));
        if (((uint8_t)v_truncsats16to8x8(extract128_256(v_shuffle64x4(v35, v35, 0, 2, 1, 3), 128)) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v10 << 1) + 0x3852) = trunc16_256(v30);
        }
        v36 = v_slt64x2(v28, u128(0x8000000000000384, 0x8000000000000384));
        v37 = zext256_128(v_shuffle16x8(v36, v36, 0, 1, 2, 3, 4, 5, 4, 6));
        v38 = concat256_128(v34, v_truncsats32to16x8(v_shuffle64x4(v37, v37, 1, 1, 1, 1)));
        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v38, v38, 0, 2, 1, 3), 128)) >> 8) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v10 << 1) + 0x3854) = extract16_256(v30, 64);
        }
        v39 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v29, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0x8000000000000383, 0x8000000000000383, 0x8000000000000383, 0x8000000000000383))), v34);
        v40 = concat256_128(v34, v_truncsats32to16x8(xor256(v_shuffle64x4(v39, v39, 0, 2, 1, 3), v7)));
        v41 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v40, v40, 0, 2, 1, 3), 128));
        if (((uint8_t)(v41 >> 16) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v10 << 1) + 0x3856) = extract16_256(v30, 128);
        }
        if (((uint8_t)(v41 >> 24) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v10 << 1) + 0x3858) = extract16_256(v30, 192);
        }
        v42 = concat256_128(v16, v15);
        v43 = v_sub64x4(v42, v7);
        v44 = v_truncsats32to16x4(v_sgt64x2(v15 ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x8000000000000383, 0x8000000000000383)));
        v45 = v_truncsats32to16x4((((uint128_t)v44 << 64) | v44) ^ v5);
        v46 = v_truncsats16to8x8(((uint128_t)v45 << 64) | v45);
        if (((uint8_t)(v46 >> 32) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v10 << 1) + 0x385a) = trunc16_256(v43);
        }
        if (((uint8_t)(v46 >> 40) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v10 << 1) + 0x385c) = extract16_256(v43, 64);
        }
        v47 = xor256(v42, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v48 = v_slt64x4(v47, v256(0x8000000000000384, 0x8000000000000384, 0x8000000000000384, 0x8000000000000384));
        v49 = extract32_256(v_shuffle16x16(v48, v48, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v50 = v_truncsats32to16x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v50 << 64) | v50) >> 48) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v10 << 1) + 0x385e) = extract16_256(v43, 128);
        }
        v51 = v_truncsats32to16x4(extract128_256(v_sgt64x4(v47, v256(0x8000000000000383, 0x8000000000000383, 0x8000000000000383, 0x8000000000000383)), 128));
        v52 = v_truncsats32to16x4((((uint128_t)v51 << 64) | v51) ^ v5);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v52 << 64) | v52) >> 56) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v10 << 1) + 0x3860) = extract16_256(v43, 192);
        }
        v53 = v13 ^ u128(0x8000000000000000, 0x8000000000000000);
        v54 = v_sub64x4(v33, v7);
        v55 = v_truncsats32to16x4(v_sgt64x2(v53, u128(0x8000000000000383, 0x8000000000000383)));
        v56 = zext256_128((((uint128_t)v55 << 64) | v55) ^ v5);
        v57 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v56, v56, 1, 1, 1, 1)), v34);
        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v57, v57, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v10 << 1) + 0x3862) = trunc16_256(v54);
        }
        v58 = v_slt64x2(v53, u128(0x8000000000000384, 0x8000000000000384));
        v59 = zext256_128(v_shuffle16x8(v58, v58, 0, 1, 2, 3, 4, 5, 4, 6));
        v60 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v59, v59, 1, 1, 1, 1)), v34);
        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v60, v60, 0, 2, 1, 3), 128)) >> 40) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v10 << 1) + 0x3864) = extract16_256(v54, 64);
        }
        v61 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v33, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0x8000000000000383, 0x8000000000000383, 0x8000000000000383, 0x8000000000000383))), v34);
        v62 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), v7)), v34);
        v63 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v62, v62, 0, 2, 1, 3), 128));
        if (((uint8_t)(v63 >> 48) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v10 << 1) + 0x3866) = extract16_256(v54, 128);
        }
        if (((uint8_t)(v63 >> 56) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v10 << 1) + 0x3868) = extract16_256(v54, 192);
        }
        v64 = v_add64x4(v20, v256(0x10, 0x10, 0x10, 0x10));
        v65 = v_add64x4(v29, v256(0x10, 0x10, 0x10, 0x10));
        v66 = v_add64x4(v42, v256(0x10, 0x10, 0x10, 0x10));
        v67 = v_add64x4(v33, v256(0x10, 0x10, 0x10, 0x10));
        v8 = trunc128_256(v64);
        v9 = extract128_256(v64, 128);
        v10 = v10 + 16;
        v11 = trunc128_256(v65);
        v12 = extract128_256(v65, 128);
        v13 = trunc128_256(v67);
        v14 = extract128_256(v67, 128);
        v15 = trunc128_256(v66);
        v16 = extract128_256(v66, 128);
    } while (v10 != 912);
    return;
}
