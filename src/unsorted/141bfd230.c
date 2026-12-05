#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bfd230.h"
#include "unsorted/144f97130.h"
#include "unsorted/14554f680.h"

struct s_141bfd230_0 *sub_141bfd230(struct s_141bfd230_0 *a1, uint64_t a2, int32_t a3, int32_t a4, uint32_t a5, uint32_t a6)
{
    uint128_t xmm10;
    uint128_t xmm7;
    uint32_t v1, v2, v84;
    uint64_t v3, v4, v5, v8, v9, v10, v11, v13, v17, v24, v33, v41, v42, v43, v47, v48, v49, v51, v60,
        v61, v62, v63, v67, v68, v69, v71, v79, v86, v87;
    struct s_141bfd990_0 *v6, *v7;
    uint128_t v12, v16, v21, v23, v25, v30, v32, v34, v35, v36, v37, v38, v39, v40, v46, v50, v53, v66,
        v70;
    v256_t v14, v15, v19, v20, v22, v26, v27, v28, v29, v31, v44, v45, v52, v54, v55, v56, v57, v58, v59,
        v64, v65, v72, v73, v74, v75, v76, v77, v78, v80, v81, v82, v83;
    void *v18;
    int32_t v85;
    uint64_t local_d0;

    v1 = a6;
    v2 = a5;
    v3 = (int32_t)a2;
    local_d0 = a2;
    a1->f0xb4_32 = a2;
    a1->f0xb8_32 = a4;
    v4 = v3 * 720;
    a1->f0xbc_32 = v2;
    a1->f0xc0_32 = v1;
    v5 = sub_144f97130(mulhi_u64(v3, 720) != 0 ? 0xffffffffffffffff : (v4 > 0xffffffffffffffef ? 0xffffffffffffffff : v4 + 16));
    if (v5 == 0) {
        v6 = NULL;
    } else {
        *(uint64_u *)v5 = v3;
        v6 = (struct s_141bfd990_0 *)(v5 + 16);
        if ((uint32_t)a2 != 0) {
            v7 = v6;
            do {
                sub_141bfd990(v7);
                v7 = (void *)v7 + 720;
                v4 = v4 - 720;
            } while (v4 != 0);
        }
    }
    v8 = a4;
    a1->f0x70_64 = (uint64_t)v6;
    v9 = v8 * 48;
    v10 = sub_144f97130(mulhi_u64(v8, 48) == 0 ? v9 : 0xffffffffffffffff);
    if (a4 != 0 && v10 != 0) {
        v11 = v9 - 48;
        v12 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
        v13 = (v11 / 48 + 4) & 0xfffffffffffffffc;
        v14 = zext256_64(mulhi_u64(v11, 0xaaaaaaaaaaaaaaab));
        v15 = v_lshr64x4(v_shuffle64x4(v14, v14, 0, 0, 0, 0), 5);
        v16 = trunc128_256(v15) | u128(0x8000000000000000, 0x8000000000000000);
        v17 = 0;
        v18 = (void *)(v10 + 176);
        do {
            v19 = v_shuffle64x4(zext256_64(v17), zext256_64(v17), 0, 0, 0, 0);
            if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v19) ^ u128(0x8000000000000000, 0x8000000000000000), v16) & 1) != 0) {
                *(uint64_u *)(v18 - 144) = 0;
            }
            v20 = or256(v19, v256(0x3, 0x2, 0x1, 0x0));
            v21 = v_sgt64x2(trunc128_256(v20) ^ u128(0x8000000000000000, 0x8000000000000000), v16);
            if (((uint8_t)((v_shuffle32x4(v21, v21, 2, 2, 2, 2) ^ v12) >> 32) & 1) != 0) {
                *(uint64_u *)(v18 - 96) = 0;
            }
            v22 = v_sgt64x4(xor256(v20, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), or256(v15, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
            v23 = extract64_256(v22, 128);
            xmm7 = v_shuffle64x2(v23, v23, 0, 0) ^ v12;
            if (((uint8_t)(xmm7 >> 64) & 1) != 0) {
                *(uint64_u *)(v18 - 48) = 0;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v22, 128), extract128_256(v22, 128), 2, 2, 2, 2) ^ v12) >> 96) & 1) != 0) {
                *(uint64_u *)v18 = 0;
            }
            v17 = v17 + 4;
            v18 = v18 + 192;
        } while (v13 != v17);
    }
    a1->f0x80_64 = v10;
    v24 = sub_144f97130((int32_t)a2 < 0 ? 0xffffffffffffffff : v3 << 1);
    a1->f0x78_64 = v24;
    a1->f0xac_32 = 0;
    a1->f0xb0_32 = a2;
    a1->f0xa4_64 = 0xffffffff;
    if ((int32_t)a2 >= 1) {
        v25 = v_eq32x4(xmm7, xmm7);
        v26 = concat256_128(__clobbered_ymm10h, xmm10);
        v27 = v_eq32x8(v26, v26);
        v28 = zext256_64((uint64_t)(uint32_t)a2 - 1);
        v29 = v_shuffle64x4(v28, v28, 0, 0, 0, 0);
        v30 = trunc128_256(v29) ^ u128(0x8000000000000000, 0x8000000000000000);
        v31 = xor256(v29, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v32 = u128(0x1, 0x0);
        v33 = 0;
        v34 = u128(0x3, 0x2);
        v35 = u128(0x5, 0x4);
        v36 = u128(0x7, 0x6);
        v37 = u128(0x9, 0x8);
        v38 = u128(0xb, 0xa);
        v39 = u128(0xd, 0xc);
        v40 = u128(0xf, 0xe);
        do {
            v41 = v_truncsats32to16x4(v_sgt64x2(v32 ^ u128(0x8000000000000000, 0x8000000000000000), v30));
            v42 = v_truncsats32to16x4((((uint128_t)v41 << 64) | v41) ^ v25);
            v43 = v_truncsats16to8x8(((uint128_t)v42 << 64) | v42);
            if (((uint8_t)v43 & 1) != 0) {
                *(uint16_u *)(v24 + (v33 << 1)) = v33;
            }
            if (((uint8_t)(v43 >> 8) & 1) != 0) {
                *(uint16_u *)(v24 + (v33 << 1) + 2) = v33 + 1;
            }
            v44 = concat256_128(v34, v32);
            v45 = v_sgt64x4(xor256(v44, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v31);
            v46 = extract32_256(v_shuffle16x16(v45, v45, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v47 = v_truncsats32to16x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0) ^ v25);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v47 << 64) | v47) >> 16) & 1) != 0) {
                *(uint16_u *)(v24 + (v33 << 1) + 4) = v33 + 2;
            }
            v48 = v_truncsats32to16x4(extract128_256(v45, 128));
            v49 = v_truncsats32to16x4((((uint128_t)v48 << 64) | v48) ^ v25);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v49 << 64) | v49) >> 24) & 1) != 0) {
                *(uint16_u *)(v24 + (v33 << 1) + 6) = v33 + 3;
            }
            v50 = v_sgt64x2(v35 ^ u128(0x8000000000000000, 0x8000000000000000), v30);
            v51 = v_truncsats32to16x4(v50);
            v52 = zext256_128((((uint128_t)v51 << 64) | v51) ^ v25);
            v53 = v_truncsats32to16x8(v29);
            v54 = concat256_128(v53, v_truncsats32to16x8(v_shuffle64x4(v52, v52, 1, 1, 1, 1)));
            if (((uint8_t)v_truncsats16to8x8(extract128_256(v_shuffle64x4(v54, v54, 0, 2, 1, 3), 128)) & 1) != 0) {
                *(uint16_u *)(v24 + (v33 << 1) + 8) = v33 + 4;
            }
            v55 = zext256_128(v_shuffle16x8(v50, v50, 0, 1, 2, 3, 4, 5, 4, 6) ^ v25);
            v56 = concat256_128(v53, v_truncsats32to16x8(v_shuffle64x4(v55, v55, 1, 1, 1, 1)));
            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v56, v56, 0, 2, 1, 3), 128)) >> 8) & 1) != 0) {
                *(uint16_u *)(v24 + (v33 << 1) + 10) = v33 + 5;
            }
            v57 = concat256_128(v36, v35);
            v58 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v57, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v31)), v53);
            v59 = concat256_128(v53, v_truncsats32to16x8(xor256(v_shuffle64x4(v58, v58, 0, 2, 1, 3), v27)));
            v60 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v59, v59, 0, 2, 1, 3), 128));
            if (((uint8_t)(v60 >> 16) & 1) != 0) {
                *(uint16_u *)(v24 + (v33 << 1) + 12) = v33 + 6;
            }
            if (((uint8_t)(v60 >> 24) & 1) != 0) {
                *(uint16_u *)(v24 + (v33 << 1) + 14) = v33 + 7;
            }
            v61 = v_truncsats32to16x4(v_sgt64x2(v37 ^ u128(0x8000000000000000, 0x8000000000000000), v30));
            v62 = v_truncsats32to16x4((((uint128_t)v61 << 64) | v61) ^ v25);
            v63 = v_truncsats16to8x8(((uint128_t)v62 << 64) | v62);
            if (((uint8_t)(v63 >> 32) & 1) != 0) {
                *(uint16_u *)(v24 + (v33 << 1) + 16) = v33 + 8;
            }
            if (((uint8_t)(v63 >> 40) & 1) != 0) {
                *(uint16_u *)(v24 + (v33 << 1) + 18) = v33 + 9;
            }
            v64 = concat256_128(v38, v37);
            v65 = v_sgt64x4(xor256(v64, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v31);
            v66 = extract32_256(v_shuffle16x16(v65, v65, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v67 = v_truncsats32to16x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0) ^ v25);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v67 << 64) | v67) >> 48) & 1) != 0) {
                *(uint16_u *)(v24 + (v33 << 1) + 20) = v33 + 10;
            }
            v68 = v_truncsats32to16x4(extract128_256(v65, 128));
            v69 = v_truncsats32to16x4((((uint128_t)v68 << 64) | v68) ^ v25);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v69 << 64) | v69) >> 56) & 1) != 0) {
                *(uint16_u *)(v24 + (v33 << 1) + 22) = v33 + 11;
            }
            v70 = v_sgt64x2(v39 ^ u128(0x8000000000000000, 0x8000000000000000), v30);
            v71 = v_truncsats32to16x4(v70);
            v72 = zext256_128((((uint128_t)v71 << 64) | v71) ^ v25);
            v73 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v72, v72, 1, 1, 1, 1)), v53);
            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v73, v73, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
                *(uint16_u *)(v24 + (v33 << 1) + 24) = v33 + 12;
            }
            v74 = zext256_128(v_shuffle16x8(v70, v70, 0, 1, 2, 3, 4, 5, 4, 6) ^ v25);
            v75 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v74, v74, 1, 1, 1, 1)), v53);
            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v75, v75, 0, 2, 1, 3), 128)) >> 40) & 1) != 0) {
                *(uint16_u *)(v24 + (v33 << 1) + 26) = v33 + 13;
            }
            v76 = concat256_128(v40, v39);
            v77 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v76, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v31)), v53);
            v78 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v77, v77, 0, 2, 1, 3), v27)), v53);
            v79 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v78, v78, 0, 2, 1, 3), 128));
            if (((uint8_t)(v79 >> 48) & 1) != 0) {
                *(uint16_u *)(v24 + (v33 << 1) + 28) = v33 + 14;
            }
            if (((uint8_t)(v79 >> 56) & 1) != 0) {
                *(uint16_u *)(v24 + (v33 << 1) + 30) = v33 + 15;
            }
            v33 = v33 + 16;
            v80 = v_add64x4(v44, v256(0x10, 0x10, 0x10, 0x10));
            v81 = v_add64x4(v57, v256(0x10, 0x10, 0x10, 0x10));
            v82 = v_add64x4(v64, v256(0x10, 0x10, 0x10, 0x10));
            v83 = v_add64x4(v76, v256(0x10, 0x10, 0x10, 0x10));
            v32 = trunc128_256(v80);
            v34 = extract128_256(v80, 128);
            v35 = trunc128_256(v81);
            v36 = extract128_256(v81, 128);
            v37 = trunc128_256(v82);
            v38 = extract128_256(v82, 128);
            v39 = trunc128_256(v83);
            v40 = extract128_256(v83, 128);
        } while (((uint32_t)(a2 + 15) & 0xfffffff0) != v33);
    }
    v84 = ((int32_t)a2 >> 2) + (uint32_t)a2;
    v85 = a3 >> 4;
    *(uint64_u *)((void *)a1 + 136) = 0x3c23d70a3e4ccccd;
    *(uint64_u *)((void *)a1 + 144) = 0x42b400003fc00000;
    a1->f0xa0_32 = 64;
    a1->f0x98_64 = 0x3f800000;
    v86 = sub_144f97130(v85 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v85 << 4);
    v87 = (int32_t)((uint32_t)a3 + (uint64_t)-((uint32_t)(((uint64_t)(v84 * 5) << 2) + 4095) & 0xfffffff0) - 16);
    a1->f0x68_64 = v86;
    sub_14554f680((void *)a1 + 8, v87, v84, v86 + v87);
    return a1;
}

struct s_141bfd990_0 *sub_141bfd990(struct s_141bfd990_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0xc_8 = 0;
    a1->f0x210_32 = 0;
    a1->f0x270_64 = 0;
    a1->f0x2b0_64 = 0;
    *(uint128_u *)((void *)a1 + 536) = 0;
    *(uint128_u *)((void *)a1 + 548) = 0;
    a1->f0x2c0_32 = 0xffff;
    return a1;
}
