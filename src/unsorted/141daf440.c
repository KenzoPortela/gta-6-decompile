#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141daf440.h"
#include "unsorted/140058f30.h"
#include "unsorted/14007a980.h"
#include "unsorted/140196e10.h"
#include "unsorted/14160bca0.h"
#include "unsorted/145ba7050.h"

uint32_t sub_141daf440(struct s_141daf440_0 *a1, uint32_t a2)
{
    uint128_t xmm10;
    uint128_t ymm10h;
    uint32_t v1, v2;
    uint64_t v3, v6, v7, v10;
    v256_t v4, v5, v8, v9, v41, v42, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57,
        v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71;
    void *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26,
        *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40, *v43, *v44;

    v1 = a1->f0x4_32;
    if (v1 >= a2) {
        a1->f0x4_32 = a2;
        return a2;
    }
    if (a1->f0x0_32 >= a2) {
        v2 = v1;
    } else {
        sub_145ba7050(a1, a2);
        v2 = a1->f0x4_32;
        ymm10h = __clobbered_ymm10h;
    }
    if (v2 == a2) {
        a1->f0x4_32 = a2;
        return a2;
    }
    v3 = v2;
    v4 = concat256_128(ymm10h, xmm10);
    v5 = v_eq32x8(v4, v4);
    v6 = a2 - v3;
    v7 = a1->f0x8_64 + v3;
    v8 = zext256_64(v6 - 1);
    v9 = xor256(v_shuffle64x4(v8, v8, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v10 = 0;
    do {
        v11 = (void *)(v7 + v10);
        v12 = v11 + 2;
        v13 = v11 + 3;
        v14 = v11 + 1;
        v15 = v11 + 6;
        v16 = v11 + 7;
        v17 = v11 + 4;
        v18 = v11 + 5;
        v19 = v11 + 8;
        v20 = v11 + 10;
        v21 = v11 + 11;
        v22 = v11 + 14;
        v23 = v11 + 13;
        v24 = v11 + 9;
        v25 = v11 + 15;
        v26 = v11 + 18;
        v27 = v11 + 22;
        v28 = v11 + 17;
        v29 = v11 + 12;
        v30 = v11 + 19;
        v31 = v11 + 16;
        v32 = v11 + 23;
        v33 = v11 + 20;
        v34 = v11 + 24;
        v35 = v11 + 26;
        v36 = v11 + 21;
        v37 = v11 + 27;
        v38 = v11 + 30;
        v39 = v11 + 25;
        v40 = v11 + 31;
        v41 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v32, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v33, (uint128_t)(uint64_t)v36, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v26, (uint128_t)(uint64_t)v30, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v31, (uint128_t)(uint64_t)v28, 0, 2)), v256(0, 0, 0, 0))));
        v42 = v_shuffle64x4(v41, v41, 0, 2, 1, 3);
        v43 = v11 + 29;
        v44 = v11 + 28;
        v45 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
        v46 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v38, (uint128_t)(uint64_t)v40, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v44, (uint128_t)(uint64_t)v43, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v35, (uint128_t)(uint64_t)v37, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v39, 0, 2)), v256(0, 0, 0, 0))));
        v47 = v_shuffle64x4(v46, v46, 0, 2, 1, 3);
        v48 = concat256_128(v_truncsats32to16x8(xor256(v5, v_shuffle64x4(v47, v47, 0, 2, 1, 3))), v_truncsats32to16x8(xor256(v5, v_shuffle64x4(v42, v42, 0, 2, 1, 3))));
        v49 = v_shuffle64x4(v48, v48, 0, 2, 1, 3);
        v50 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v25, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v29, (uint128_t)(uint64_t)v23, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v20, (uint128_t)(uint64_t)v21, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v19, (uint128_t)(uint64_t)v24, 0, 2)), v256(0, 0, 0, 0))));
        v51 = v_shuffle64x4(v50, v50, 0, 2, 1, 3);
        v52 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v15, (uint128_t)(uint64_t)v16, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v17, (uint128_t)(uint64_t)v18, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v12, (uint128_t)(uint64_t)v13, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v11, (uint128_t)(uint64_t)v14, 0, 2)), v256(0, 0, 0, 0))));
        v53 = v_shuffle64x4(v52, v52, 0, 2, 1, 3);
        v54 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v45, *(v256_u *)&g_145fc3ce0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v45, *(v256_u *)&g_145fc3d00), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
        v55 = v_shuffle64x4(v54, v54, 0, 2, 1, 3);
        v56 = concat256_128(v_truncsats32to16x8(xor256(v5, v_shuffle64x4(v51, v51, 0, 2, 1, 3))), v_truncsats32to16x8(xor256(v5, v_shuffle64x4(v53, v53, 0, 2, 1, 3))));
        v57 = v_shuffle64x4(v56, v56, 0, 2, 1, 3);
        v58 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v49, v49, 0, 2, 1, 3)), v_truncsats16to8x16(v_shuffle64x4(v57, v57, 0, 2, 1, 3)));
        v59 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v45, *(v256_u *)&g_145f437a0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v45, *(v256_u *)&g_145f43780), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
        v60 = v_shuffle64x4(v59, v59, 0, 2, 1, 3);
        v61 = concat256_128(v_truncsats32to16x8(xor256(v5, v_shuffle64x4(v55, v55, 0, 2, 1, 3))), v_truncsats32to16x8(xor256(v5, v_shuffle64x4(v60, v60, 0, 2, 1, 3))));
        v62 = v_shuffle64x4(v61, v61, 0, 2, 1, 3);
        v63 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v45, *(v256_u *)&g_145fc3ca0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v45, *(v256_u *)&g_145fc3cc0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
        v64 = v_shuffle64x4(v63, v63, 0, 2, 1, 3);
        v65 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v45, *(v256_u *)&g_145fc3c60), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v45, *(v256_u *)&g_145fc3c80), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
        v66 = v_shuffle64x4(v65, v65, 0, 2, 1, 3);
        v67 = concat256_128(v_truncsats32to16x8(xor256(v5, v_shuffle64x4(v66, v66, 0, 2, 1, 3))), v_truncsats32to16x8(xor256(v5, v_shuffle64x4(v64, v64, 0, 2, 1, 3))));
        v68 = v_shuffle64x4(v67, v67, 0, 2, 1, 3);
        v69 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v68, v68, 0, 2, 1, 3)), v_truncsats16to8x16(v_shuffle64x4(v62, v62, 0, 2, 1, 3)));
        v70 = and256(v_shuffle64x4(v69, v69, 0, 2, 1, 3), v_shuffle64x4(v58, v58, 0, 2, 1, 3));
        if ((trunc8_256(v70) & 1) != 0) {
            *(uint8_t *)v11 = 0;
        }
        v71 = v_shuffle64x4(v70, v70, 0, 2, 1, 3);
        if ((extract8_256(v71, 8) & 1) != 0) {
            *(uint8_t *)v14 = 0;
        }
        if ((extract8_256(v71, 16) & 1) != 0) {
            *(uint8_t *)v12 = 0;
        }
        if ((extract8_256(v71, 24) & 1) != 0) {
            *(uint8_t *)v13 = 0;
        }
        if ((extract8_256(v71, 32) & 1) != 0) {
            *(uint8_t *)v17 = 0;
        }
        if ((extract8_256(v71, 40) & 1) != 0) {
            *(uint8_t *)v18 = 0;
        }
        if ((extract8_256(v71, 48) & 1) != 0) {
            *(uint8_t *)v15 = 0;
        }
        if ((extract8_256(v71, 56) & 1) != 0) {
            *(uint8_t *)v16 = 0;
        }
        if ((extract8_256(v71, 64) & 1) != 0) {
            *(uint8_t *)v19 = 0;
        }
        if ((extract8_256(v71, 72) & 1) != 0) {
            *(uint8_t *)v24 = 0;
        }
        if ((extract8_256(v71, 80) & 1) != 0) {
            *(uint8_t *)v20 = 0;
        }
        if ((extract8_256(v71, 88) & 1) != 0) {
            *(uint8_t *)v21 = 0;
        }
        if ((extract8_256(v71, 96) & 1) != 0) {
            *(uint8_t *)v29 = 0;
        }
        if ((extract8_256(v71, 104) & 1) != 0) {
            *(uint8_t *)v23 = 0;
        }
        if ((extract8_256(v71, 112) & 1) != 0) {
            *(uint8_t *)v22 = 0;
        }
        if ((extract8_256(v71, 120) & 1) != 0) {
            *(uint8_t *)v25 = 0;
        }
        if ((extract8_256(v71, 128) & 1) != 0) {
            *(uint8_t *)v31 = 0;
        }
        if ((extract8_256(v71, 136) & 1) != 0) {
            *(uint8_t *)v28 = 0;
        }
        if ((extract8_256(v71, 144) & 1) != 0) {
            *(uint8_t *)v26 = 0;
        }
        if ((extract8_256(v71, 152) & 1) != 0) {
            *(uint8_t *)v30 = 0;
        }
        if ((extract8_256(v71, 160) & 1) != 0) {
            *(uint8_t *)v33 = 0;
        }
        if ((extract8_256(v71, 168) & 1) != 0) {
            *(uint8_t *)v36 = 0;
        }
        if ((extract8_256(v71, 176) & 1) != 0) {
            *(uint8_t *)v27 = 0;
        }
        if ((extract8_256(v71, 184) & 1) != 0) {
            *(uint8_t *)v32 = 0;
        }
        if ((extract8_256(v71, 192) & 1) != 0) {
            *(uint8_t *)v34 = 0;
        }
        if ((extract8_256(v71, 200) & 1) != 0) {
            *(uint8_t *)v39 = 0;
        }
        if ((extract8_256(v71, 208) & 1) != 0) {
            *(uint8_t *)v35 = 0;
        }
        if ((extract8_256(v71, 216) & 1) != 0) {
            *(uint8_t *)v37 = 0;
        }
        if ((extract8_256(v71, 224) & 1) != 0) {
            *(uint8_t *)v44 = 0;
        }
        if ((extract8_256(v71, 232) & 1) != 0) {
            *(uint8_t *)v43 = 0;
        }
        if ((extract8_256(v71, 240) & 1) != 0) {
            *(uint8_t *)v38 = 0;
        }
        if ((extract8_256(v71, 248) & 1) != 0) {
            *(uint8_t *)v40 = 0;
        }
        v10 = v10 + 32;
    } while (((v6 + 31) & 0xffffffffffffffe0) != v10);
    a1->f0x4_32 = a2;
    return a2;
}
