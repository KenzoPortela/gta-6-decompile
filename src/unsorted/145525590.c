#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145525590.h"
#include "unsorted/142abf290.h"
#include "unsorted/144d9a260.h"

int16_t sub_145525590(struct s_145525590_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint8_t a5)
{
    uint64_t v1, v4, v8, v20, v22, v30, v31, v47, v49, v57, v58, v64;
    void *v2, *v5, *v6, *v7, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v37, *v38, *v39, *v40,
        *v41, *v42, *v43, *v44;
    uint16_t v3;
    uint128_t v18, v19, v21, v23, v25, v29, v33, v36, v45, v46, v48, v50, v52, v56, v60, v63;
    v256_t v24, v26, v27, v28, v32, v34, v35, v51, v53, v54, v55, v59, v61, v62;

    if (a5 != 0) {
        v1 = a1->f0x30_16;
        v2 = (void *)a1->f0x28_64;
    } else {
        v2 = (void *)a1->f0x28_64;
        v3 = a1->f0x30_16;
        if (v3 == 0) {
            v1 = 0;
        } else {
            v4 = 0;
            do {
                v5 = v2 + v4;
                if (*(uint32_u *)v5 == (uint32_t)a2) {
                    v6 = v5 + 4;
                    *(uint8_t *)v6 = *(uint8_t *)v6 | (uint8_t)a3;
                    v7 = v5 + 5;
                    *(uint8_t *)v7 = *(uint8_t *)v7 | (uint8_t)a4;
                    return (uint64_t)v3;
                }
                v4 = v4 + 8;
            } while ((uint32_t)v3 << 3 != v4);
            v1 = v3;
        }
    }
    if ((uint16_t)v1 == a1->f0x32_16) {
        v8 = (uint64_t)(uint16_t)v1 << 3;
        v9 = (void *)sub_144d9c140(4, v8 + 128);
        memcpy(v9, v2, v8);
        v10 = v9 + v8;
        v11 = v10 + 16;
        v12 = v10 + 24;
        v13 = v10 + 8;
        v14 = v10 + 32;
        v15 = v10 + 40;
        v16 = v10 + 48;
        v17 = v10 + 56;
        v18 = v_shuffle64x2((uint128_t)(uint64_t)v10, (uint128_t)(uint64_t)v13, 0, 2);
        v19 = v_eq64x2(v18, 0);
        v20 = v_truncsats32to16x4(v19);
        v21 = v_eq32x4(v19, v19);
        v22 = v_truncsats32to16x4((((uint128_t)v20 << 64) | v20) ^ v21);
        if (((uint8_t)v22 & 1) != 0) {
            *(uint32_u *)v10 = 0;
        }
        v23 = v_shuffle64x2((uint128_t)(uint64_t)v14, (uint128_t)(uint64_t)v15, 0, 2);
        if (((uint8_t)(v22 >> 16) & 1) != 0) {
            *(uint32_u *)v13 = 0;
        }
        v24 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v11, (uint128_t)(uint64_t)v12, 0, 2), v18);
        v25 = v_truncsats32to16x8(v_eq64x4(v24, v256(0, 0, 0, 0)));
        v26 = concat256_128(v_truncsats32to16x8(v24), v25);
        if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v26, v26, 0, 2, 1, 3), 128) ^ v21) & 1) != 0) {
            *(uint32_u *)v11 = 0;
        }
        v27 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v16, (uint128_t)(uint64_t)v17, 0, 2), v23);
        v28 = concat256_128(v_truncsats32to16x8(v27), v25);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v28, v28, 0, 2, 1, 3), 128) ^ v21) >> 16) & 1) != 0) {
            *(uint32_u *)v12 = 0;
        }
        v29 = v_eq64x2(v23, 0);
        v30 = v_truncsats32to16x4(v29);
        v31 = v_truncsats32to16x4((((uint128_t)v30 << 64) | v30) ^ v_eq32x4(v29, v29));
        if (((uint8_t)(v31 >> 32) & 1) != 0) {
            *(uint32_u *)v14 = 0;
        }
        if (((uint8_t)(v31 >> 48) & 1) != 0) {
            *(uint32_u *)v15 = 0;
        }
        v32 = v_eq64x4(v27, v256(0, 0, 0, 0));
        v33 = v_truncsats32to16x8(v32);
        v34 = concat256_128(v33, v33);
        v35 = v_shuffle64x4(v34, v34, 0, 2, 1, 3);
        v36 = v_eq32x4(trunc128_256(v35), trunc128_256(v35));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v35, 128) ^ v36) >> 32) & 1) != 0) {
            *(uint32_u *)v16 = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v32, v32, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v36) >> 48) & 1) != 0) {
            *(uint32_u *)v17 = 0;
        }
        v37 = v10 + 80;
        v38 = v10 + 88;
        v39 = v10 + 64;
        v40 = v10 + 72;
        v41 = v10 + 96;
        v42 = v10 + 104;
        v43 = v10 + 112;
        v44 = v10 + 120;
        v45 = v_shuffle64x2((uint128_t)(uint64_t)v39, (uint128_t)(uint64_t)v40, 0, 2);
        v46 = v_eq64x2(v45, 0);
        v47 = v_truncsats32to16x4(v46);
        v48 = v_eq32x4(v46, v46);
        v49 = v_truncsats32to16x4((((uint128_t)v47 << 64) | v47) ^ v48);
        if (((uint8_t)v49 & 1) != 0) {
            *(uint32_u *)v39 = 0;
        }
        v50 = v_shuffle64x2((uint128_t)(uint64_t)v41, (uint128_t)(uint64_t)v42, 0, 2);
        if (((uint8_t)(v49 >> 16) & 1) != 0) {
            *(uint32_u *)v40 = 0;
        }
        v51 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v37, (uint128_t)(uint64_t)v38, 0, 2), v45);
        v52 = v_truncsats32to16x8(v_eq64x4(v51, v256(0, 0, 0, 0)));
        v53 = concat256_128(v_truncsats32to16x8(v51), v52);
        if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v53, v53, 0, 2, 1, 3), 128) ^ v48) & 1) != 0) {
            *(uint32_u *)v37 = 0;
        }
        v54 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v43, (uint128_t)(uint64_t)v44, 0, 2), v50);
        v55 = concat256_128(v_truncsats32to16x8(v54), v52);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v55, v55, 0, 2, 1, 3), 128) ^ v48) >> 16) & 1) != 0) {
            *(uint32_u *)v38 = 0;
        }
        v56 = v_eq64x2(v50, 0);
        v57 = v_truncsats32to16x4(v56);
        v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v_eq32x4(v56, v56));
        if (((uint8_t)(v58 >> 32) & 1) != 0) {
            *(uint32_u *)v41 = 0;
        }
        if (((uint8_t)(v58 >> 48) & 1) != 0) {
            *(uint32_u *)v42 = 0;
        }
        v59 = v_eq64x4(v54, v256(0, 0, 0, 0));
        v60 = v_truncsats32to16x8(v59);
        v61 = concat256_128(v60, v60);
        v62 = v_shuffle64x4(v61, v61, 0, 2, 1, 3);
        v63 = v_eq32x4(trunc128_256(v62), trunc128_256(v62));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v62, 128) ^ v63) >> 32) & 1) != 0) {
            *(uint32_u *)v43 = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v63) >> 48) & 1) != 0) {
            *(uint32_u *)v44 = 0;
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
        a1->f0x32_16 = (uint16_t)v1 + 16;
        a1->f0x28_64 = (uint64_t)v9;
        v1 = a1->f0x30_16;
        a3 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)a3;
        a4 = (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)a4;
        a2 = (uint32_t)a2;
        v2 = v9;
    }
    v64 = (uint16_t)v1;
    a1->f0x30_16 = v1 + 1;
    *(uint64_u *)(v2 + (v64 << 3)) = (uint32_t)a2 | (((uint64_t)(uint8_t)a3 << 32) | ((uint64_t)(uint8_t)a4 << 40));
    return v64;
}
