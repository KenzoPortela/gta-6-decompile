#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141585530.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004380.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1411693e0.h"
#include "unsorted/14200fee0.h"
#include "unsorted/1432c1d60.h"
#include "unsorted/1432c1d80.h"
#include "unsorted/1432c1ff0.h"
#include "unsorted/144d9a260.h"

int8_t class_1463e5410::vf4()
{
    sub_141585550(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 40)), ((struct s_140003fc0_0 *)(((char *)((void *)this)) + 56)), ((struct s_1400095e0_32 *)(this->f0x10_64 + 48)));
    return 1;
}

void sub_141585550(struct s_141585550_0 *a1, struct s_141585550_1 *a2, struct s_141585550_2 *a3)
{
    uint128_t xmm11;
    uint128_t xmm7;
    uint32_t v1, v4, v5, v7, v9, v61;
    void *v2, *v6, *v63;
    uint64_t v3, v8, v10, v14, v15, v19, v22, v23, v24, v27, v28, v29, v32, v40, v42, v43, v44, v47, v48,
        v49, v52, v59, v60, v62, v64, v65;
    uint128_t v11, v17, v26, v31, v34, v46, v51;
    v256_t v12, v13, v16, v18, v20, v21, v25, v30, v33, v35, v36, v37, v38, v39, v41, v45, v50, v53, v54,
        v55, v56, v57, v58;
    uint8_t local_119[1];
    uint8_t local_118[32];
    uint8_t local_f8[32];

    a2->f0x4_32 = 0;
    if (a3->f0x4_32 > 255) {
        return;
    }
    *(ptr_u *)local_f8 = local_119;
    *(ptr_u *)&local_f8[8] = (void *)sub_1432c1d60;
    *(ptr_u *)&local_f8[16] = (void *)sub_140004380;
    *(ptr_u *)&local_f8[24] = (void *)sub_140004380;
    *(v256_u *)local_118 = v256(0, 0, 0, 0);
    sub_1432c1d80(a1, a3, ((struct s_140007b80_0 *)(local_118)), ((struct s_140007b80_0 *)(local_f8)));
    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x8_64;
    sub_1432c1ff0(v2, ((char *)(v2)) + ((uint64_t)v1 << 3), v1);
    v3 = sub_14200fee0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + ((uint64_t)(a1->f0x4_32 - 1) << 3)) + 16))));
    v4 = a2->f0x4_32;
    v5 = (uint32_t)v3 + 1;
    if (v4 <= (uint32_t)v3) {
        if (a2->f0x0_32 <= (uint32_t)v3) {
            v6 = (void *)sub_144d9c140(1, v5 << 1);
            v7 = a2->f0x4_32;
            if (v7 != 0) {
                memcpy(v6, ((void *)(a2->f0x8_64)), (uint64_t)v7 << 1);
            }
            v8 = a2->f0x8_64;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            a2->f0x8_64 = (uint64_t)v6;
            a2->f0x0_32 = v5;
            v9 = a2->f0x4_32;
        } else {
            v9 = v4;
            v6 = (void *)a2->f0x8_64;
        }
        if (v9 != v5) {
            v10 = v9;
            v11 = v_eq32x4(xmm7, xmm7);
            v12 = concat256_128(__clobbered_ymm11h, xmm11);
            v13 = v_eq32x8(v12, v12);
            v14 = ((uint64_t)(uint32_t)v3 << 1) - v10 - v10;
            v15 = (uint64_t)v6 + (v10 << 1) + 30;
            v16 = v_lshr64x4(v_shuffle64x4(zext256_64(v14), zext256_64(v14), 0, 0, 0, 0), 1);
            v17 = trunc128_256(v16) | u128(0x8000000000000000, 0x8000000000000000);
            v18 = or256(v16, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v19 = 0;
            do {
                v20 = v_shuffle64x4(zext256_64(v19), zext256_64(v19), 0, 0, 0, 0);
                v21 = or256(v20, v256(0x3, 0x2, 0x1, 0x0));
                v22 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v21) ^ u128(0x8000000000000000, 0x8000000000000000), v17));
                v23 = v_truncsats32to16x4((((uint128_t)v22 << 64) | v22) ^ v11);
                v24 = v_truncsats16to8x8(((uint128_t)v23 << 64) | v23);
                if (((uint8_t)v24 & 1) != 0) {
                    *(uint16_u *)(v15 + (v19 << 1) - 30) = 255;
                }
                if (((uint8_t)(v24 >> 8) & 1) != 0) {
                    *(uint16_u *)(v15 + (v19 << 1) - 28) = 255;
                }
                v25 = v_sgt64x4(xor256(v21, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v18);
                v26 = extract32_256(v_shuffle16x16(v25, v25, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                v27 = v_truncsats32to16x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0) ^ v11);
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v27 << 64) | v27) >> 16) & 1) != 0) {
                    *(uint16_u *)(v15 + (v19 << 1) - 26) = 255;
                }
                v28 = v_truncsats32to16x4(extract128_256(v25, 128));
                v29 = v_truncsats32to16x4((((uint128_t)v28 << 64) | v28) ^ v11);
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v29 << 64) | v29) >> 24) & 1) != 0) {
                    *(uint16_u *)(v15 + (v19 << 1) - 24) = 255;
                }
                v30 = or256(v20, v256(0x7, 0x6, 0x5, 0x4));
                v31 = v_sgt64x2(trunc128_256(v30) ^ u128(0x8000000000000000, 0x8000000000000000), v17);
                v32 = v_truncsats32to16x4(v31);
                v33 = zext256_128((((uint128_t)v32 << 64) | v32) ^ v11);
                v34 = v_truncsats32to16x8(v16);
                v35 = concat256_128(v34, v_truncsats32to16x8(v_shuffle64x4(v33, v33, 1, 1, 1, 1)));
                if (((uint8_t)v_truncsats16to8x8(extract128_256(v_shuffle64x4(v35, v35, 0, 2, 1, 3), 128)) & 1) != 0) {
                    *(uint16_u *)(v15 + (v19 << 1) - 22) = 255;
                }
                v36 = zext256_128(v_shuffle16x8(v31, v31, 0, 1, 2, 3, 4, 5, 4, 6) ^ v11);
                v37 = concat256_128(v34, v_truncsats32to16x8(v_shuffle64x4(v36, v36, 1, 1, 1, 1)));
                if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v37, v37, 0, 2, 1, 3), 128)) >> 8) & 1) != 0) {
                    *(uint16_u *)(v15 + (v19 << 1) - 20) = 255;
                }
                v38 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v30, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v18)), v34);
                v39 = concat256_128(v34, v_truncsats32to16x8(xor256(v_shuffle64x4(v38, v38, 0, 2, 1, 3), v13)));
                v40 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v39, v39, 0, 2, 1, 3), 128));
                if (((uint8_t)(v40 >> 16) & 1) != 0) {
                    *(uint16_u *)(v15 + (v19 << 1) - 18) = 255;
                }
                if (((uint8_t)(v40 >> 24) & 1) != 0) {
                    *(uint16_u *)(v15 + (v19 << 1) - 16) = 255;
                }
                v41 = or256(v20, v256(0xb, 0xa, 0x9, 0x8));
                v42 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v41) ^ u128(0x8000000000000000, 0x8000000000000000), v17));
                v43 = v_truncsats32to16x4((((uint128_t)v42 << 64) | v42) ^ v11);
                v44 = v_truncsats16to8x8(((uint128_t)v43 << 64) | v43);
                if (((uint8_t)(v44 >> 32) & 1) != 0) {
                    *(uint16_u *)(v15 + (v19 << 1) - 14) = 255;
                }
                if (((uint8_t)(v44 >> 40) & 1) != 0) {
                    *(uint16_u *)(v15 + (v19 << 1) - 12) = 255;
                }
                v45 = v_sgt64x4(xor256(v41, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v18);
                v46 = extract32_256(v_shuffle16x16(v45, v45, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                v47 = v_truncsats32to16x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0) ^ v11);
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v47 << 64) | v47) >> 48) & 1) != 0) {
                    *(uint16_u *)(v15 + (v19 << 1) - 10) = 255;
                }
                v48 = v_truncsats32to16x4(extract128_256(v45, 128));
                v49 = v_truncsats32to16x4((((uint128_t)v48 << 64) | v48) ^ v11);
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v49 << 64) | v49) >> 56) & 1) != 0) {
                    *(uint16_u *)(v15 + (v19 << 1) - 8) = 255;
                }
                v50 = or256(v20, v256(0xf, 0xe, 0xd, 0xc));
                v51 = v_sgt64x2(trunc128_256(v50) ^ u128(0x8000000000000000, 0x8000000000000000), v17);
                v52 = v_truncsats32to16x4(v51);
                v53 = zext256_128((((uint128_t)v52 << 64) | v52) ^ v11);
                v54 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v53, v53, 1, 1, 1, 1)), v34);
                if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v54, v54, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
                    *(uint16_u *)(v15 + (v19 << 1) - 6) = 255;
                }
                v55 = zext256_128(v_shuffle16x8(v51, v51, 0, 1, 2, 3, 4, 5, 4, 6) ^ v11);
                v56 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v55, v55, 1, 1, 1, 1)), v34);
                if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v56, v56, 0, 2, 1, 3), 128)) >> 40) & 1) != 0) {
                    *(uint16_u *)(v15 + (v19 << 1) - 4) = 255;
                }
                v57 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v50, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v18)), v34);
                v58 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v57, v57, 0, 2, 1, 3), v13)), v34);
                v59 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v58, v58, 0, 2, 1, 3), 128));
                if (((uint8_t)(v59 >> 48) & 1) != 0) {
                    *(uint16_u *)(v15 + (v19 << 1) - 2) = 255;
                }
                if (((uint8_t)(v59 >> 56) & 1) != 0) {
                    *(uint16_u *)(v15 + (v19 << 1)) = 255;
                }
                v19 = v19 + 16;
            } while (((v14 >> 1) & 0xfffffffffffffff0) + 16 != v19);
        }
    }
    a2->f0x4_32 = v5;
    if (a1->f0x4_32 == 0) {
        return;
    }
    v60 = 0;
    v61 = 0xffffffff;
    do {
        v62 = sub_14200fee0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + (v60 << 3)) + 16))));
        v63 = (void *)a2->f0x8_64;
        v64 = (uint32_t)v62;
        if ((uint32_t)v62 != v61) {
            *(uint8_t *)(((char *)(v63)) + (v64 << 1)) = v60;
            v61 = v64;
        }
        v65 = (uint64_t)v63 + (v64 << 1) + 1;
        *(uint8_t *)v65 = *(uint8_t *)v65 + 1;
        v60 = v60 + 1;
    } while (v60 < a1->f0x4_32);
    return;
}
