#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14535df20.h"
#include "unsorted/14529e820.h"
#include "unsorted/14535e310.h"

void sub_14535df20(uint64_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    uint128_t xmm4;
    uint128_t ymm4h;
    uint32_t v1, v2, v4, v42, v44, v45, v46, v52, v53, v55, v56, v57, v60, v70, v71, v73;
    uint64_t v3, v6, v7, v8, v12, v26, v43, v47, v48, v49, v50, v51, v54, v58, v59, v61, v62, v65, v66,
        v67, v68, v69, v72;
    v256_t v5, v9, v13, v14, v15, v16, v18, v21, v22, v23, v27, v28, v29, v30, v32, v35, v36, v38;
    uint128_t v10, v11, v17, v19, v20, v24, v25, v31, v33, v34, v37, v39, v40, v41, v63, v64;
    uint8_t local_e8[48];
    uint8_t local_b8[48];

    v1 = a6;
    v2 = a7;
    *(uint64_u *)&local_b8[32] = a1;
    v3 = v1 - 1;
    if (v1 == 0) {
        *(uint32_u *)&local_e8[40] = 1;
        v4 = 1;
    } else {
        v5 = concat256_128(ymm4h, xmm4);
        v6 = (uint64_t)v1 + 0x3fffffffffffffff;
        v7 = v6 & 0x3fffffffffffffff;
        v8 = v7 - ((uint32_t)v6 & 7) + 8;
        v9 = or256(v_shuffle64x4(zext256_64(v7), zext256_64(v7), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v10 = u128(0x100000001, 0x100000001);
        v11 = u128(0x100000001, 0x100000001);
        v12 = 0;
        do {
            v13 = v_shuffle64x4(zext256_64(v12), zext256_64(v12), 0, 0, 0, 0);
            v14 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v13, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v13, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
            v15 = v_shuffle64x4(v14, v14, 0, 2, 1, 3);
            v16 = xor256(v15, v_eq32x8(v5, v5));
            v17 = ((uint128_t)v_truncsats32to16x4(extract128_256(v16, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v16));
            v18 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v17, v17, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=read",   a3,   v12,   trunc128_256(v18),   extract128_256(v18, 128),   &v19,   &v20);
            v12 = v12 + 8;
            v21 = concat256_128(v11, v10);
            v22 = v_mul32x8(concat256_128(v19, v20), v21);
            v10 = trunc128_256(v22);
            v11 = extract128_256(v22, 128);
        } while (v8 != v12);
        v23 = v_select32x8(v_shuffle64x4(v15, v15, 0, 2, 1, 3), v21, v22);
        v24 = u128(0x100000001, 0x100000001);
        v25 = u128(0x100000001, 0x100000001);
        v26 = 0;
        do {
            v27 = v_shuffle64x4(zext256_64(v26), zext256_64(v26), 0, 0, 0, 0);
            v28 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v27, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v27, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
            v29 = v_shuffle64x4(v28, v28, 0, 2, 1, 3);
            v30 = xor256(v29, v_eq32x8(v22, v22));
            v31 = ((uint128_t)v_truncsats32to16x4(extract128_256(v30, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v30));
            v32 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v31, v31, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=read",   a4,   v26,   trunc128_256(v32),   extract128_256(v32, 128),   &v33,   &v34);
            v26 = v26 + 8;
            v35 = concat256_128(v25, v24);
            v36 = v_mul32x8(concat256_128(v33, v34), v35);
            v24 = trunc128_256(v36);
            v25 = extract128_256(v36, 128);
        } while (v8 != v26);
        v37 = v_mul32x4(trunc128_256(v23), extract128_256(v23, 128));
        v38 = v_select32x8(v_shuffle64x4(v29, v29, 0, 2, 1, 3), v35, v36);
        v39 = v_mul32x4(v37, v_shuffle32x4(v37, v37, 2, 3, 2, 3));
        v40 = v_mul32x4(trunc128_256(v38), extract128_256(v38, 128));
        v41 = v_mul32x4(v40, v_shuffle32x4(v40, v40, 2, 3, 2, 3));
        *(uint32_u *)&local_e8[40] = v_mul32x4(v41, v_shuffle32x4(v41, v41, 1, 1, 1, 1));
        v4 = v_mul32x4(v39, v_shuffle32x4(v39, v39, 1, 1, 1, 1));
    }
    if (v4 <= v2) {
        return;
    }
    if (*(uint32_u *)&local_e8[40] == 0) {
        return;
    }
    v42 = *(uint32_u *)(a4 + (v3 << 2));
    *(ptr_u *)&local_b8[24] = a2;
    *(uint32_u *)&local_e8[44] = v4;
    if (v42 <= 7) {
        v43 = v2;
        v44 = 0;
        for (;;) {
            if (v42 != 0) {
                v45 = v43;
                v46 = v44;
                v47 = v42;
                do {
                    *(uint16_u *)(*(uint64_u *)&local_b8[32] + ((uint64_t)v46 << 1)) = *(uint16_u *)(a2 + ((uint64_t)v45 << 1));
                    v45 = v45 + 1;
                    v46 = v46 + 1;
                    v47 = v47 - 1;
                } while (v47 != 0);
            }
            sub_14535e310((uint32_t)v43 + v42, local_b8, a3, v1);
            if (v1 != 1) {
                v48 = v3 - 1;
                for (;;) {
                    v49 = v48 << 2;
                    v50 = (uint64_t)local_e8 + v49;
                    v51 = v50 + 52;
                    v52 = *(uint32_u *)v51;
                    v53 = *(uint32_u *)(a5 + v49 + 4);
                    if (v52 >= *(uint32_u *)(a4 + v49 + 4) + v53) {
                        v54 = v50 + 48;
                        *(uint32_u *)v54 = *(uint32_u *)v54 + 1;
                        v55 = v53;
                    } else {
                        v55 = v52;
                    }
                    *(uint32_u *)v51 = v55 > v53 ? v55 : v53;
                    if ((uint32_t)v48 != 0) {
                        v48 = v48 - 1;
                    } else {
                        break;
                    }
                }
            }
            v43 = sub_14529e820(local_b8, a3, v1);
            a2 = *(ptr_u *)&local_b8[24];
            if ((uint32_t)v43 >= *(uint32_u *)&local_e8[44]) {
                return;
            }
            v56 = v44 + v42;
            if (v56 >= *(uint32_u *)&local_e8[40]) {
                return;
            }
            v44 = v56;
        }
    }
    v57 = (v42 + 7) & 0xfffffff8;
    *(uint32_u *)&local_b8[20] = v57;
    *(uint64_u *)&local_b8[40] = v3 - 1;
    v58 = v2;
    v59 = 0;
    v60 = v1;
    do {
        v61 = *(uint64_u *)&local_b8[32];
        if (*(uint32_u *)&local_b8[20] != 0) {
            v62 = 0;
            do {
                __unknown("unlifted vcvtph2ps mem=read",   a2,   (uint32_t)((uint32_t)v58 + v62),   &v63,   &v64);
                v65 = v62 + 8;
                __unknown("unlifted vcvtps2ph mem=rw",   (uint32_t)(v59 + v62),   v61,   v64,   v63);
                v62 = v65;
            } while (v62 < v57);
        }
        sub_14535e310((uint32_t)v58 + v42, local_b8, a3, v60);
        if (v1 != 1) {
            v66 = *(uint64_u *)&local_b8[40];
            for (;;) {
                v67 = v66 << 2;
                v68 = (uint64_t)local_e8 + v67;
                v69 = v68 + 52;
                v70 = *(uint32_u *)v69;
                v71 = *(uint32_u *)(a5 + v67 + 4);
                if (v70 >= *(uint32_u *)(a4 + v67 + 4) + v71) {
                    v72 = v68 + 48;
                    *(uint32_u *)v72 = *(uint32_u *)v72 + 1;
                    v73 = v71;
                } else {
                    v73 = v70;
                }
                *(uint32_u *)v69 = v73 > v71 ? v73 : v71;
                if ((uint32_t)v66 == 0) break;
                v66 = v66 - 1;
            }
        }
        v58 = sub_14529e820(local_b8, a3, v60);
        a2 = *(ptr_u *)&local_b8[24];
        if ((uint32_t)v58 >= *(uint32_u *)&local_e8[44]) {
            return;
        }
        v59 = v59 + v42;
        v60 = v60;
    } while ((uint32_t)v59 < *(uint32_u *)&local_e8[40]);
    return;
}
