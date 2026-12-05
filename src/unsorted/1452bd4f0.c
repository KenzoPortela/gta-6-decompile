#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452bd4f0.h"
#include "unsorted/14054e3b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1452bd410.h"

int8_t sub_1452bd4f0(struct s_1452bd4f0_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v5, v7, v8, v10, v12, v13, v16, v17, v18, v19, v22, v40, v41, v42, v43, v65, v66, v67,
        v68, v72, v73, v74, v75, v76;
    uint64_t v2, v3, v4, v20, v26, v27, v30, v31, v46, v47, v51, v52, v55, v56, v70;
    void *v6, *v9, *v14, *v15, *v23, *v29, *v39, *v44, *v45, *v48, *v54, *v64, *v69, *v71;
    uint8_t v11;
    bool v21;
    v256_t v24, v25, v28, v32, v33, v34, v35, v36, v38, v49, v50, v53, v57, v58, v59, v60, v61, v63;
    uint128_t v37, v62;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        v2 = a1->f0x0_64;
        v3 = sub_144d9c140(4, 128);
        a1->f0x0_64 = v3;
        if (v3 != 0) {
            *(v256_u *)(v3 + 96) = v256(0, 0, 0, 0);
            *(v256_u *)(v3 + 64) = v256(0, 0, 0, 0);
            *(v256_u *)(v3 + 32) = v256(0, 0, 0, 0);
            *(v256_u *)v3 = v256(0, 0, 0, 0);
        }
        a1->f0x8_64 = 32;
        if (v2 == 0) {
            v4 = 32;
        } else {
            sub_144d9c130(v2);
            v4 = a1->f0x8_32;
        }
    } else {
        v4 = v1;
    }
    v5 = *(uint32_u *)a2;
    v6 = (void *)a1->f0x0_64;
    v7 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
    v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
    v9 = v6 + ((uint64_t)((uint32_t)(v4 - 1) & ((v8 >> 16) ^ v8)) << 2);
    v10 = *(uint32_u *)v9;
    if (v10 == v5) {
        v11 = 0;
        *(ptr_u *)a3 = v9;
        return v11;
    }
    v12 = v10;
    v13 = v5;
    do {
        v14 = v6 + ((uint64_t)(uint32_t)v4 << 2);
        while (v12 != 0) {
            v15 = v9 + 4;
            v9 = v15 == v14 ? v6 : v15;
            v16 = *(uint32_u *)v9;
            if (v16 == v13) {
                v11 = 0;
                *(ptr_u *)a3 = v9;
                return v11;
            }
            v12 = v16;
        }
        v17 = a1->f0xc_32;
        v18 = v17 + 1;
        if (v18 * 100 <= (uint32_t)v4 * 75) {
            a1->f0xc_32 = v18;
            v19 = *(uint32_u *)a2;
            *(uint32_u *)v9 = v19;
            v11 = 1;
            *(ptr_u *)a3 = v9;
            return v11;
        }
        v20 = v4 << 1;
        v21 = (uint32_t)v4 == 0;
        if (v21 || (uint32_t)(v20 - 32) > 0xffffffe0) {
            if (v21) goto continue_b45;
            v22 = (uint32_t)v20 - 1 > 30 ? (uint32_t)v20 : 32;
            if (v22 == 0) {
                *(uint128_u *)a1 = 0;
            } else {
                v23 = (void *)sub_144d9c140(4, (uint64_t)v22 << 2);
                v24 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                v25 = v_eq32x8(v24, v24);
                a1->f0x0_64 = (uint64_t)v23;
                v26 = (uint64_t)v22 + 0x3fffffffffffffff;
                v27 = v26 & 0x3fffffffffffffff;
                v28 = or256(v_shuffle64x4(zext256_64(v27), zext256_64(v27), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v29 = v23;
                v30 = 0;
                do {
                    v31 = v30 + 8;
                    v32 = v_shuffle64x4(zext256_64(v30), zext256_64(v30), 0, 0, 0, 0);
                    v33 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v29 + 24), (uint128_t)((uint64_t)v29 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v29 + 16), (uint128_t)((uint64_t)v29 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v29 + 8), (uint128_t)((uint64_t)v29 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v29, (uint128_t)((uint64_t)v29 + 4), 0, 2)), v256(0, 0, 0, 0))));
                    v34 = xor256(v_shuffle64x4(v33, v33, 0, 2, 1, 3), v25);
                    v35 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v32, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v32, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28)));
                    v36 = xor256(v_shuffle64x4(v35, v35, 0, 2, 1, 3), v25);
                    v37 = (((uint128_t)v_truncsats32to16x4(extract128_256(v36, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v36))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v34, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v34)));
                    v38 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v37, v37, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=rw",   v29,   0,   trunc128_256(v38),   0,   extract128_256(v38, 128));
                    v29 = v29 + 32;
                    v30 = v31;
                } while (v27 - ((uint32_t)v26 & 7) + 8 != v30);
                a1->f0xc_32 = 0;
                a1->f0x8_32 = v22;
                if (v17 != 0) {
                    v39 = v6;
                    do {
                        v40 = *(uint32_u *)v39;
                        if (v40 == 0) goto continue_b38;
                        v41 = ((v40 >> 16) ^ v40) * 0x85ebca6b;
                        v42 = ((v41 >> 13) ^ v41) * 0xc2b2ae35;
                        v43 = a1->f0x8_32;
                        v44 = v23 + ((uint64_t)((v43 - 1) & ((v42 >> 16) ^ v42)) << 2);
                        if (*(uint32_u *)v44 != 0) {
                            for (;;) {
                                v45 = v44 + 4;
                                v46 = a1->f0x0_64;
                                v44 = (void *)((uint64_t)v45 == v46 + ((uint64_t)v43 << 2) ? v46 : (uint64_t)v45);
                                if (*(uint32_u *)v44 == 0) break;
                            }
                        }
                        *(uint32_u *)v44 = v40;
                        a1->f0xc_32 = a1->f0xc_32 + 1;
                    continue_b38:
                        v39 = v39 + 4;
                    } while (v39 != v14);
                }
            }
        } else if ((uint32_t)v20 == 0) {
            *(uint128_u *)a1 = 0;
        } else {
            v47 = (uint32_t)v20;
            v48 = (void *)sub_144d9c140(4, v47 << 2);
            v49 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v50 = v_eq32x8(v49, v49);
            a1->f0x0_64 = (uint64_t)v48;
            v51 = v47 + 0x3fffffffffffffff;
            v52 = v51 & 0x3fffffffffffffff;
            v53 = or256(v_shuffle64x4(zext256_64(v52), zext256_64(v52), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v54 = v48;
            v55 = 0;
            do {
                v56 = v55 + 8;
                v57 = v_shuffle64x4(zext256_64(v55), zext256_64(v55), 0, 0, 0, 0);
                v58 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v54 + 24), (uint128_t)((uint64_t)v54 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v54 + 16), (uint128_t)((uint64_t)v54 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v54 + 8), (uint128_t)((uint64_t)v54 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v54, (uint128_t)((uint64_t)v54 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v59 = xor256(v_shuffle64x4(v58, v58, 0, 2, 1, 3), v50);
                v60 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v57, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v53)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v57, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v53)));
                v61 = xor256(v_shuffle64x4(v60, v60, 0, 2, 1, 3), v50);
                v62 = (((uint128_t)v_truncsats32to16x4(extract128_256(v61, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v61))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v59, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v59)));
                v63 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v62, v62, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v54,   0,   trunc128_256(v63),   0,   extract128_256(v63, 128));
                v54 = v54 + 32;
                v55 = v56;
            } while (v52 - ((uint32_t)v51 & 7) + 8 != v55);
            a1->f0xc_32 = 0;
            a1->f0x8_32 = v20;
            if (v17 != 0) {
                v64 = v6;
                do {
                    v65 = *(uint32_u *)v64;
                    if (v65 == 0) goto continue_b20;
                    v66 = a1->f0x8_32;
                    v67 = ((v65 >> 16) ^ v65) * 0x85ebca6b;
                    v68 = ((v67 >> 13) ^ v67) * 0xc2b2ae35;
                    v69 = v48 + ((uint64_t)((v66 - 1) & ((v68 >> 16) ^ v68)) << 2);
                    if (*(uint32_u *)v69 != 0) {
                        v70 = a1->f0x0_64;
                        for (;;) {
                            v71 = v69 + 4;
                            v69 = (void *)((uint64_t)v71 == v70 + ((uint64_t)v66 << 2) ? v70 : (uint64_t)v71);
                            if (*(uint32_u *)v69 == 0) break;
                        }
                    }
                    *(uint32_u *)v69 = v65;
                    a1->f0xc_32 = a1->f0xc_32 + 1;
                continue_b20:
                    v64 = v64 + 4;
                } while (v64 != v14);
            }
        }
        if (v6 != NULL) {
            sub_144d9c130(v6);
        }
    continue_b45:
        v72 = *(uint32_u *)a2;
        v73 = a1->f0x8_32;
        v6 = (void *)a1->f0x0_64;
        v74 = ((v72 >> 16) ^ v72) * 0x85ebca6b;
        v75 = ((v74 >> 13) ^ v74) * 0xc2b2ae35;
        v9 = v6 + ((uint64_t)((v73 - 1) & ((v75 >> 16) ^ v75)) << 2);
        v76 = *(uint32_u *)v9;
        v4 = v73;
        v12 = v76;
        v13 = v72;
    } while (v12 != v13);
    v11 = 0;
    *(ptr_u *)a3 = v9;
    return v11;
}
