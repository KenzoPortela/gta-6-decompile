#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d08850.h"
#include "unsorted/14007a980.h"
#include "unsorted/140229980.h"
#include "unsorted/145836440.h"

void sub_141d08850(struct class_14641ce20 *a1)
{
    uint128_t xmm12;
    uint128_t xmm10;
    uint128_t ymm12h;
    uint32_t v1, v2, v119, v121, v122, v124;
    uint64_t v3, v9, v13, v14, v15, v19, v20, v21, v24, v34, v35, v37, v38, v45, v48, v49, v54, v68, v69,
        v70, v73, v74, v75, v78, v87, v88, v90, v91, v97, v100, v101, v106;
    void *v4, *v120;
    uint128_t v5, v11, v18, v23, v26, v28, v31, v39, v40, v44, v53, v72, v77, v81, v84, v92, v96, v105;
    v256_t v6, v7, v8, v10, v12, v16, v17, v22, v25, v27, v29, v30, v32, v33, v36, v41, v42, v43, v46,
        v47, v50, v51, v52, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v71, v76,
        v79, v80, v82, v83, v85, v86, v89, v93, v94, v95, v98, v99, v102, v103, v104, v107, v108, v109,
        v110, v111, v112, v113, v114, v115, v116, v117, v118;
    uint8_t v123, v125;
    uint8_t local_cd;
    uint32_t local_cc;

    v1 = *(uint32_u *)&g_149c3b7e0;
    if (v1 != (uint8_t)sub_1458365a0(2)) {
        v2 = a1->f0x4fc_32;
        if (v2 != 0) {
            v3 = (uint64_t)v2 - 1;
            v4 = (void *)a1->f0x500_64;
            v5 = v_eq32x4(xmm10, xmm10);
            v6 = concat256_128(ymm12h, xmm12);
            v7 = v_eq32x8(v6, v6);
            v8 = v_lshr64x4(v_shuffle64x4(zext256_64(v3), zext256_64(v3), 0, 0, 0, 0), 1);
            v9 = 0;
            do {
                v10 = v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0);
                v11 = trunc128_256(v8) | u128(0x8000000000000000, 0x8000000000000000);
                v12 = or256(v10, v256(0x3, 0x2, 0x1, 0x0));
                v13 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v12) ^ u128(0x8000000000000000, 0x8000000000000000), v11));
                v14 = v_truncsats32to16x4(v5 ^ (((uint128_t)v13 << 64) | v13));
                v15 = v_truncsats16to8x8(((uint128_t)v14 << 64) | v14);
                if (((uint8_t)v15 & 1) != 0) {
                    *(uint8_t *)(v4 + (v9 << 1)) = v1;
                }
                if (((uint8_t)(v15 >> 8) & 1) != 0) {
                    *(uint8_t *)(v4 + (v9 << 1) + 2) = v1;
                }
                v16 = or256(v8, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v17 = v_sgt64x4(xor256(v12, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16);
                v18 = extract32_256(v_shuffle16x16(v17, v17, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                v19 = v_truncsats32to16x4(v5 ^ v_shuffle32x4(v18, v18, 0, 0, 0, 0));
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v19 << 64) | v19) >> 16) & 1) != 0) {
                    *(uint8_t *)(v4 + (v9 << 1) + 4) = v1;
                }
                v20 = v_truncsats32to16x4(extract128_256(v17, 128));
                v21 = v_truncsats32to16x4(v5 ^ (((uint128_t)v20 << 64) | v20));
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v21 << 64) | v21) >> 24) & 1) != 0) {
                    *(uint8_t *)(v4 + (v9 << 1) + 6) = v1;
                }
                v22 = or256(v10, v256(0x7, 0x6, 0x5, 0x4));
                v23 = v_sgt64x2(trunc128_256(v22) ^ u128(0x8000000000000000, 0x8000000000000000), v11);
                v24 = v_truncsats32to16x4(v23);
                v25 = zext256_128(v5 ^ (((uint128_t)v24 << 64) | v24));
                v26 = v_truncsats32to16x8(v8);
                v27 = concat256_128(v26, v_truncsats32to16x8(v_shuffle64x4(v25, v25, 1, 1, 1, 1)));
                v28 = extract16_256(v_shuffle64x4(v27, v27, 0, 2, 1, 3), 128);
                if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v28, v28, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                    *(uint8_t *)(v4 + (v9 << 1) + 8) = v1;
                }
                v29 = zext256_128(v5 ^ v_shuffle16x8(v23, v23, 0, 1, 2, 3, 4, 5, 4, 6));
                v30 = concat256_128(v26, v_truncsats32to16x8(v_shuffle64x4(v29, v29, 1, 1, 1, 1)));
                v31 = extract32_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128);
                if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v31, v31, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                    *(uint8_t *)(v4 + (v9 << 1) + 10) = v1;
                }
                v32 = v_sgt64x4(xor256(v22, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16);
                v33 = concat256_128(v_truncsats32to16x8(v32), v26);
                v34 = v_truncsats32to16x4(v5 ^ extract128_256(v_shuffle64x4(v33, v33, 0, 2, 1, 3), 128));
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v34 << 64) | v34) >> 48) & 1) != 0) {
                    *(uint8_t *)(v4 + (v9 << 1) + 12) = v1;
                }
                v35 = v_truncsats32to16x4(v5 ^ extract128_256(v_shuffle16x16(v32, v32, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128));
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v35 << 64) | v35) >> 56) & 1) != 0) {
                    *(uint8_t *)(v4 + (v9 << 1) + 14) = v1;
                }
                v36 = or256(v10, v256(0xb, 0xa, 0x9, 0x8));
                v37 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v36) ^ u128(0x8000000000000000, 0x8000000000000000), v11));
                v38 = v_truncsats32to16x4(v5 ^ (((uint128_t)v37 << 64) | v37));
                v39 = ((uint128_t)v38 << 64) | v38;
                v40 = v_truncsats16to8x16(v8);
                v41 = concat256_128(v40, v_truncsats16to8x16(v_zext16to32x8(v39)));
                if ((extract8_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) & 1) != 0) {
                    *(uint8_t *)(v4 + (v9 << 1) + 16) = v1;
                }
                v42 = concat256_128(v40, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v39), zext256_128(v39), 1, 1, 1, 1)));
                if ((extract8_256(v_shuffle64x4(v42, v42, 0, 2, 1, 3), 136) & 1) != 0) {
                    *(uint8_t *)(v4 + (v9 << 1) + 18) = v1;
                }
                v43 = v_sgt64x4(xor256(v36, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16);
                v44 = extract32_256(v_shuffle16x16(v43, v43, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                v45 = v_truncsats32to16x4(v5 ^ v_shuffle32x4(v44, v44, 0, 0, 0, 0));
                v46 = zext256_128(((uint128_t)v45 << 64) | v45);
                v47 = concat256_128(v40, v_truncsats16to8x16(v_shuffle64x4(v46, v46, 1, 1, 1, 1)));
                if ((extract8_256(v_shuffle64x4(v47, v47, 0, 2, 1, 3), 144) & 1) != 0) {
                    *(uint8_t *)(v4 + (v9 << 1) + 20) = v1;
                }
                v48 = v_truncsats32to16x4(extract128_256(v43, 128));
                v49 = v_truncsats32to16x4(v5 ^ (((uint128_t)v48 << 64) | v48));
                v50 = zext256_128(((uint128_t)v49 << 64) | v49);
                v51 = concat256_128(v40, v_truncsats16to8x16(v_shuffle64x4(v50, v50, 1, 1, 1, 1)));
                if ((extract8_256(v_shuffle64x4(v51, v51, 0, 2, 1, 3), 152) & 1) != 0) {
                    *(uint8_t *)(v4 + (v9 << 1) + 22) = v1;
                }
                v52 = or256(v10, v256(0xf, 0xe, 0xd, 0xc));
                v53 = v_sgt64x2(trunc128_256(v52) ^ u128(0x8000000000000000, 0x8000000000000000), v11);
                v54 = v_truncsats32to16x4(v53);
                v55 = zext256_128(v5 ^ (((uint128_t)v54 << 64) | v54));
                v56 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v55, v55, 1, 1, 1, 1)), v26);
                v57 = concat256_128(v40, v_truncsats16to8x16(v_shuffle64x4(v56, v56, 0, 2, 1, 3)));
                if ((extract8_256(v_shuffle64x4(v57, v57, 0, 2, 1, 3), 160) & 1) != 0) {
                    *(uint8_t *)(v4 + (v9 << 1) + 24) = v1;
                }
                v58 = zext256_128(v5 ^ v_shuffle16x8(v53, v53, 0, 1, 2, 3, 4, 5, 4, 6));
                v59 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v58, v58, 1, 1, 1, 1)), v26);
                v60 = concat256_128(v40, v_truncsats16to8x16(v_shuffle64x4(v59, v59, 0, 2, 1, 3)));
                if ((extract8_256(v_shuffle64x4(v60, v60, 0, 2, 1, 3), 168) & 1) != 0) {
                    *(uint8_t *)(v4 + (v9 << 1) + 26) = v1;
                }
                v61 = v_sgt64x4(xor256(v52, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16);
                v62 = concat256_128(v_truncsats32to16x8(v61), v26);
                v63 = concat256_128(v_truncsats32to16x8(xor256(v7, v_shuffle64x4(v62, v62, 0, 2, 1, 3))), v26);
                v64 = concat256_128(v40, v_truncsats16to8x16(v_shuffle64x4(v63, v63, 0, 2, 1, 3)));
                if ((extract8_256(v_shuffle64x4(v64, v64, 0, 2, 1, 3), 176) & 1) != 0) {
                    *(uint8_t *)(v4 + (v9 << 1) + 28) = v1;
                }
                v65 = concat256_128(v_truncsats32to16x8(xor256(v7, v_shuffle16x16(v61, v61, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14))), v26);
                v66 = concat256_128(v40, v_truncsats16to8x16(v_shuffle64x4(v65, v65, 0, 2, 1, 3)));
                if ((extract8_256(v_shuffle64x4(v66, v66, 0, 2, 1, 3), 184) & 1) != 0) {
                    *(uint8_t *)(v4 + (v9 << 1) + 30) = v1;
                }
                v67 = or256(v10, v256(0x13, 0x12, 0x11, 0x10));
                v68 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v67) ^ u128(0x8000000000000000, 0x8000000000000000), v11));
                v69 = v_truncsats32to16x4(v5 ^ (((uint128_t)v68 << 64) | v68));
                v70 = v_truncsats16to8x8(((uint128_t)v69 << 64) | v69);
                if (((uint8_t)v70 & 1) != 0) {
                    *(uint8_t *)(v4 + (v9 << 1) + 32) = v1;
                }
                if (((uint8_t)(v70 >> 8) & 1) != 0) {
                    *(uint8_t *)(v4 + (v9 << 1) + 34) = v1;
                }
                v71 = v_sgt64x4(xor256(v67, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16);
                v72 = extract32_256(v_shuffle16x16(v71, v71, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                v73 = v_truncsats32to16x4(v5 ^ v_shuffle32x4(v72, v72, 0, 0, 0, 0));
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v73 << 64) | v73) >> 16) & 1) != 0) {
                    *(uint8_t *)(v4 + (v9 << 1) + 36) = v1;
                }
                v74 = v_truncsats32to16x4(extract128_256(v71, 128));
                v75 = v_truncsats32to16x4(v5 ^ (((uint128_t)v74 << 64) | v74));
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v75 << 64) | v75) >> 24) & 1) != 0) {
                    *(uint8_t *)(v4 + (v9 << 1) + 38) = v1;
                }
                v76 = or256(v10, v256(0x17, 0x16, 0x15, 0x14));
                v77 = v_sgt64x2(trunc128_256(v76) ^ u128(0x8000000000000000, 0x8000000000000000), v11);
                v78 = v_truncsats32to16x4(v77);
                v79 = zext256_128(v5 ^ (((uint128_t)v78 << 64) | v78));
                v80 = concat256_128(v26, v_truncsats32to16x8(v_shuffle64x4(v79, v79, 1, 1, 1, 1)));
                v81 = extract16_256(v_shuffle64x4(v80, v80, 0, 2, 1, 3), 128);
                if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v81, v81, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                    *(uint8_t *)(v4 + (v9 << 1) + 40) = v1;
                }
                v82 = zext256_128(v5 ^ v_shuffle16x8(v77, v77, 0, 1, 2, 3, 4, 5, 4, 6));
                v83 = concat256_128(v26, v_truncsats32to16x8(v_shuffle64x4(v82, v82, 1, 1, 1, 1)));
                v84 = extract32_256(v_shuffle64x4(v83, v83, 0, 2, 1, 3), 128);
                if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v84, v84, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                    *(uint8_t *)(v4 + (v9 << 1) + 42) = v1;
                }
                v85 = v_sgt64x4(xor256(v76, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16);
                v86 = concat256_128(v_truncsats32to16x8(v85), v26);
                v87 = v_truncsats32to16x4(v5 ^ extract128_256(v_shuffle64x4(v86, v86, 0, 2, 1, 3), 128));
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v87 << 64) | v87) >> 48) & 1) != 0) {
                    *(uint8_t *)(v4 + (v9 << 1) + 44) = v1;
                }
                v88 = v_truncsats32to16x4(v5 ^ extract128_256(v_shuffle16x16(v85, v85, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128));
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v88 << 64) | v88) >> 56) & 1) != 0) {
                    *(uint8_t *)(v4 + (v9 << 1) + 46) = v1;
                }
                v89 = or256(v10, *(v256_u *)&g_145fc3c80);
                v90 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v89) ^ u128(0x8000000000000000, 0x8000000000000000), v11));
                v91 = v_truncsats32to16x4(v5 ^ (((uint128_t)v90 << 64) | v90));
                v92 = ((uint128_t)v91 << 64) | v91;
                v93 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v92)), v40);
                if ((extract8_256(v_shuffle64x4(v93, v93, 0, 2, 1, 3), 192) & 1) != 0) {
                    *(uint8_t *)(v4 + (v9 << 1) + 48) = v1;
                }
                v94 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v92), zext256_128(v92), 1, 1, 1, 1)), v40);
                if ((extract8_256(v_shuffle64x4(v94, v94, 0, 2, 1, 3), 200) & 1) != 0) {
                    *(uint8_t *)(v4 + (v9 << 1) + 50) = v1;
                }
                v95 = v_sgt64x4(xor256(v89, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16);
                v96 = extract32_256(v_shuffle16x16(v95, v95, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                v97 = v_truncsats32to16x4(v5 ^ v_shuffle32x4(v96, v96, 0, 0, 0, 0));
                v98 = zext256_128(((uint128_t)v97 << 64) | v97);
                v99 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v98, v98, 1, 1, 1, 1)), v40);
                if ((extract8_256(v_shuffle64x4(v99, v99, 0, 2, 1, 3), 208) & 1) != 0) {
                    *(uint8_t *)(v4 + (v9 << 1) + 52) = v1;
                }
                v100 = v_truncsats32to16x4(extract128_256(v95, 128));
                v101 = v_truncsats32to16x4(v5 ^ (((uint128_t)v100 << 64) | v100));
                v102 = zext256_128(((uint128_t)v101 << 64) | v101);
                v103 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v102, v102, 1, 1, 1, 1)), v40);
                if ((extract8_256(v_shuffle64x4(v103, v103, 0, 2, 1, 3), 216) & 1) != 0) {
                    *(uint8_t *)(v4 + (v9 << 1) + 54) = v1;
                }
                v104 = or256(v10, *(v256_u *)&g_145fc3c60);
                v105 = v_sgt64x2(trunc128_256(v104) ^ u128(0x8000000000000000, 0x8000000000000000), v11);
                v106 = v_truncsats32to16x4(v105);
                v107 = zext256_128(v5 ^ (((uint128_t)v106 << 64) | v106));
                v108 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v107, v107, 1, 1, 1, 1)), v26);
                v109 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v108, v108, 0, 2, 1, 3)), v40);
                if ((extract8_256(v_shuffle64x4(v109, v109, 0, 2, 1, 3), 224) & 1) != 0) {
                    *(uint8_t *)(v4 + (v9 << 1) + 56) = v1;
                }
                v110 = zext256_128(v5 ^ v_shuffle16x8(v105, v105, 0, 1, 2, 3, 4, 5, 4, 6));
                v111 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v110, v110, 1, 1, 1, 1)), v26);
                v112 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v111, v111, 0, 2, 1, 3)), v40);
                if ((extract8_256(v_shuffle64x4(v112, v112, 0, 2, 1, 3), 232) & 1) != 0) {
                    *(uint8_t *)(v4 + (v9 << 1) + 58) = v1;
                }
                v113 = v_sgt64x4(xor256(v104, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16);
                v114 = concat256_128(v_truncsats32to16x8(v113), v26);
                v115 = concat256_128(v_truncsats32to16x8(xor256(v7, v_shuffle64x4(v114, v114, 0, 2, 1, 3))), v26);
                v116 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v115, v115, 0, 2, 1, 3)), v40);
                if ((extract8_256(v_shuffle64x4(v116, v116, 0, 2, 1, 3), 240) & 1) != 0) {
                    *(uint8_t *)(v4 + (v9 << 1) + 60) = v1;
                }
                v117 = concat256_128(v_truncsats32to16x8(xor256(v7, v_shuffle16x16(v113, v113, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14))), v26);
                v118 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v117, v117, 0, 2, 1, 3)), v40);
                if ((extract8_256(v_shuffle64x4(v118, v118, 0, 2, 1, 3), 248) & 1) != 0) {
                    *(uint8_t *)(v4 + (v9 << 1) + 62) = v1;
                }
                v9 = v9 + 32;
            } while (((v3 >> 1) & 0xffffffffffffffe0) + 32 != v9);
        }
    }
    v119 = a1->f0x4ec_32;
    v120 = (void *)a1->f0x500_64;
    v121 = 0;
    do {
        local_cd = 255;
        local_cc = 0;
        sub_141d09150(v121, 0, &local_cd, &local_cc);
        v122 = local_cc;
        if (v122 != 0) {
            v123 = local_cd;
            if (((v123 != 255) & (v122 < v119)) == 1) {
                *(uint8_t *)(v120 + (v122 << 1)) = v123;
            }
        }
        sub_141d09150(v121, 1, &local_cd, &local_cc);
        v124 = local_cc;
        if (v124 == 0) goto continue_b4;
        v125 = local_cd;
        if (((v125 != 255) & (v124 < v119)) == 1) {
            *(uint8_t *)(v120 + (v124 << 1) + 1) = v125;
        }
    continue_b4:
        v121 = v121 + 1;
    } while (v121 != 16);
    return;
}

void sub_141d09150(uint32_t a1, uint8_t a2, void *a3, void *a4)
{
    uint16_t v1;

    v1 = *(uint64_u *)((a2 != 0 ? (uint64_t)&g_149c3b930 : (uint64_t)&g_149c3b830) + ((uint64_t)(a1 >> 2) << 6) + 48) >> ((uint8_t)(a1 << 4) & 0x3f);
    *(uint8_t *)a3 = v1;
    *(uint32_u *)a4 = (uint8_t)(v1 >> 8);
    return;
}
