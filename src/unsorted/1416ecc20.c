#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416ecc20.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14007a980.h"
#include "unsorted/14013b010.h"
#include "unsorted/140293af0.h"
#include "unsorted/1403adf90.h"
#include "unsorted/144e586e0.h"
#include "unsorted/14523bd00.h"
#include "unsorted/14523c810.h"

void sub_1416ecc20(struct class_14646e660 *a1, struct s_14523c810_1 *a2)
{
    uint128_t xmm12;
    uint128_t xmm10;
    uint128_t ymm12h;
    struct s_14523c810_0 *v1;
    void *v2, *v12;
    uint8_t v3;
    struct s_1416ecc20_32 *v4;
    uint32_t v5;
    uint128_t v6, v14, v21, v26, v29, v31, v34, v42, v43, v47, v56, v75, v80, v84, v87, v95, v99, v108;
    v256_t v7, v8, v9, v10, v13, v15, v19, v20, v25, v28, v30, v32, v33, v35, v36, v39, v44, v45, v46,
        v49, v50, v53, v54, v55, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v74,
        v79, v82, v83, v85, v86, v88, v89, v92, v96, v97, v98, v101, v102, v105, v106, v107, v110, v111,
        v112, v113, v114, v115, v116, v117, v118, v119, v120, v121;
    uint64_t v11, v16, v17, v18, v22, v23, v24, v27, v37, v38, v40, v41, v48, v51, v52, v57, v71, v72,
        v73, v76, v77, v78, v81, v90, v91, v93, v94, v100, v103, v104, v109;

    v1 = (struct s_14523c810_0 *)sub_144e586e0(a1);
    v2 = (void *)a1 + 2320;
    *(uint128_t *)v2 = 0;
    if (v1 == NULL) {
        v3 = 0;
    } else {
        sub_1416ed4d0(v1, v2);
        sub_14523c810(v1, a2);
        v3 = a1->f0x91c_8;
        ymm12h = __clobbered_ymm12h;
    }
    v4 = (struct s_1416ecc20_32 *)a1->f0x3a0_64;
    v4->f0x63_8 = v3;
    v5 = a1->f0x648_32;
    if (v5 <= 1) {
        return;
    }
    v6 = v_eq32x4(xmm10, xmm10);
    v7 = concat256_128(ymm12h, xmm12);
    v8 = v_eq32x8(v7, v7);
    v9 = zext256_64((uint64_t)v5 - 2);
    v10 = v_shuffle64x4(v9, v9, 0, 0, 0, 0);
    v11 = 0;
    v12 = (void *)v4 + 4195;
    do {
        v13 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
        v14 = trunc128_256(v10) ^ u128(0x8000000000000000, 0x8000000000000000);
        v15 = or256(v13, v256(0x3, 0x2, 0x1, 0x0));
        v16 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v15) ^ u128(0x8000000000000000, 0x8000000000000000), v14));
        v17 = v_truncsats32to16x4(v6 ^ (((uint128_t)v16 << 64) | v16));
        v18 = v_truncsats16to8x8(((uint128_t)v17 << 64) | v17);
        if (((uint8_t)v18 & 1) != 0) {
            *(uint8_t *)(v12 - 3968) = 0;
        }
        if (((uint8_t)(v18 >> 8) & 1) != 0) {
            *(uint8_t *)(v12 - 3840) = 0;
        }
        v19 = xor256(v10, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v20 = v_sgt64x4(xor256(v15, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19);
        v21 = extract32_256(v_shuffle16x16(v20, v20, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v22 = v_truncsats32to16x4(v6 ^ v_shuffle32x4(v21, v21, 0, 0, 0, 0));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v22 << 64) | v22) >> 16) & 1) != 0) {
            *(uint8_t *)(v12 - 3712) = 0;
        }
        v23 = v_truncsats32to16x4(extract128_256(v20, 128));
        v24 = v_truncsats32to16x4(v6 ^ (((uint128_t)v23 << 64) | v23));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v24 << 64) | v24) >> 24) & 1) != 0) {
            *(uint8_t *)(v12 - 3584) = 0;
        }
        v25 = or256(v13, v256(0x7, 0x6, 0x5, 0x4));
        v26 = v_sgt64x2(trunc128_256(v25) ^ u128(0x8000000000000000, 0x8000000000000000), v14);
        v27 = v_truncsats32to16x4(v26);
        v28 = zext256_128(v6 ^ (((uint128_t)v27 << 64) | v27));
        v29 = v_truncsats32to16x8(v10);
        v30 = concat256_128(v29, v_truncsats32to16x8(v_shuffle64x4(v28, v28, 1, 1, 1, 1)));
        v31 = extract16_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v31, v31, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
            *(uint8_t *)(v12 - 3456) = 0;
        }
        v32 = zext256_128(v6 ^ v_shuffle16x8(v26, v26, 0, 1, 2, 3, 4, 5, 4, 6));
        v33 = concat256_128(v29, v_truncsats32to16x8(v_shuffle64x4(v32, v32, 1, 1, 1, 1)));
        v34 = extract32_256(v_shuffle64x4(v33, v33, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v34, v34, 0, 0, 0, 0)) >> 40) & 1) != 0) {
            *(uint8_t *)(v12 - 3328) = 0;
        }
        v35 = v_sgt64x4(xor256(v25, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19);
        v36 = concat256_128(v_truncsats32to16x8(v35), v29);
        v37 = v_truncsats32to16x4(v6 ^ extract128_256(v_shuffle64x4(v36, v36, 0, 2, 1, 3), 128));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v37 << 64) | v37) >> 48) & 1) != 0) {
            *(uint8_t *)(v12 - 3200) = 0;
        }
        v38 = v_truncsats32to16x4(v6 ^ extract128_256(v_shuffle16x16(v35, v35, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v38 << 64) | v38) >> 56) & 1) != 0) {
            *(uint8_t *)(v12 - 3072) = 0;
        }
        v39 = or256(v13, v256(0xb, 0xa, 0x9, 0x8));
        v40 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v39) ^ u128(0x8000000000000000, 0x8000000000000000), v14));
        v41 = v_truncsats32to16x4(v6 ^ (((uint128_t)v40 << 64) | v40));
        v42 = ((uint128_t)v41 << 64) | v41;
        v43 = v_truncsats16to8x16(v10);
        v44 = concat256_128(v43, v_truncsats16to8x16(v_zext16to32x8(v42)));
        if ((extract8_256(v_shuffle64x4(v44, v44, 0, 2, 1, 3), 128) & 1) != 0) {
            *(uint8_t *)(v12 - 2944) = 0;
        }
        v45 = concat256_128(v43, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v42), zext256_128(v42), 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v45, v45, 0, 2, 1, 3), 136) & 1) != 0) {
            *(uint8_t *)(v12 - 2816) = 0;
        }
        v46 = v_sgt64x4(xor256(v39, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19);
        v47 = extract32_256(v_shuffle16x16(v46, v46, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v48 = v_truncsats32to16x4(v6 ^ v_shuffle32x4(v47, v47, 0, 0, 0, 0));
        v49 = zext256_128(((uint128_t)v48 << 64) | v48);
        v50 = concat256_128(v43, v_truncsats16to8x16(v_shuffle64x4(v49, v49, 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 144) & 1) != 0) {
            *(uint8_t *)(v12 - 2688) = 0;
        }
        v51 = v_truncsats32to16x4(extract128_256(v46, 128));
        v52 = v_truncsats32to16x4(v6 ^ (((uint128_t)v51 << 64) | v51));
        v53 = zext256_128(((uint128_t)v52 << 64) | v52);
        v54 = concat256_128(v43, v_truncsats16to8x16(v_shuffle64x4(v53, v53, 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v54, v54, 0, 2, 1, 3), 152) & 1) != 0) {
            *(uint8_t *)(v12 - 2560) = 0;
        }
        v55 = or256(v13, v256(0xf, 0xe, 0xd, 0xc));
        v56 = v_sgt64x2(trunc128_256(v55) ^ u128(0x8000000000000000, 0x8000000000000000), v14);
        v57 = v_truncsats32to16x4(v56);
        v58 = zext256_128(v6 ^ (((uint128_t)v57 << 64) | v57));
        v59 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v58, v58, 1, 1, 1, 1)), v29);
        v60 = concat256_128(v43, v_truncsats16to8x16(v_shuffle64x4(v59, v59, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v60, v60, 0, 2, 1, 3), 160) & 1) != 0) {
            *(uint8_t *)(v12 - 2432) = 0;
        }
        v61 = zext256_128(v6 ^ v_shuffle16x8(v56, v56, 0, 1, 2, 3, 4, 5, 4, 6));
        v62 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v61, v61, 1, 1, 1, 1)), v29);
        v63 = concat256_128(v43, v_truncsats16to8x16(v_shuffle64x4(v62, v62, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v63, v63, 0, 2, 1, 3), 168) & 1) != 0) {
            *(uint8_t *)(v12 - 2304) = 0;
        }
        v64 = v_sgt64x4(xor256(v55, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19);
        v65 = concat256_128(v_truncsats32to16x8(v64), v29);
        v66 = concat256_128(v_truncsats32to16x8(xor256(v8, v_shuffle64x4(v65, v65, 0, 2, 1, 3))), v29);
        v67 = concat256_128(v43, v_truncsats16to8x16(v_shuffle64x4(v66, v66, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v67, v67, 0, 2, 1, 3), 176) & 1) != 0) {
            *(uint8_t *)(v12 - 2176) = 0;
        }
        v68 = concat256_128(v_truncsats32to16x8(xor256(v8, v_shuffle16x16(v64, v64, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14))), v29);
        v69 = concat256_128(v43, v_truncsats16to8x16(v_shuffle64x4(v68, v68, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v69, v69, 0, 2, 1, 3), 184) & 1) != 0) {
            *(uint8_t *)(v12 - 2048) = 0;
        }
        v70 = or256(v13, v256(0x13, 0x12, 0x11, 0x10));
        v71 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v70) ^ u128(0x8000000000000000, 0x8000000000000000), v14));
        v72 = v_truncsats32to16x4(v6 ^ (((uint128_t)v71 << 64) | v71));
        v73 = v_truncsats16to8x8(((uint128_t)v72 << 64) | v72);
        if (((uint8_t)v73 & 1) != 0) {
            *(uint8_t *)(v12 - 1920) = 0;
        }
        if (((uint8_t)(v73 >> 8) & 1) != 0) {
            *(uint8_t *)(v12 - 1792) = 0;
        }
        v74 = v_sgt64x4(xor256(v70, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19);
        v75 = extract32_256(v_shuffle16x16(v74, v74, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v76 = v_truncsats32to16x4(v6 ^ v_shuffle32x4(v75, v75, 0, 0, 0, 0));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v76 << 64) | v76) >> 16) & 1) != 0) {
            *(uint8_t *)(v12 - 1664) = 0;
        }
        v77 = v_truncsats32to16x4(extract128_256(v74, 128));
        v78 = v_truncsats32to16x4(v6 ^ (((uint128_t)v77 << 64) | v77));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v78 << 64) | v78) >> 24) & 1) != 0) {
            *(uint8_t *)(v12 - 1536) = 0;
        }
        v79 = or256(v13, v256(0x17, 0x16, 0x15, 0x14));
        v80 = v_sgt64x2(trunc128_256(v79) ^ u128(0x8000000000000000, 0x8000000000000000), v14);
        v81 = v_truncsats32to16x4(v80);
        v82 = zext256_128(v6 ^ (((uint128_t)v81 << 64) | v81));
        v83 = concat256_128(v29, v_truncsats32to16x8(v_shuffle64x4(v82, v82, 1, 1, 1, 1)));
        v84 = extract16_256(v_shuffle64x4(v83, v83, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v84, v84, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
            *(uint8_t *)(v12 - 1408) = 0;
        }
        v85 = zext256_128(v6 ^ v_shuffle16x8(v80, v80, 0, 1, 2, 3, 4, 5, 4, 6));
        v86 = concat256_128(v29, v_truncsats32to16x8(v_shuffle64x4(v85, v85, 1, 1, 1, 1)));
        v87 = extract32_256(v_shuffle64x4(v86, v86, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v87, v87, 0, 0, 0, 0)) >> 40) & 1) != 0) {
            *(uint8_t *)(v12 - 1280) = 0;
        }
        v88 = v_sgt64x4(xor256(v79, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19);
        v89 = concat256_128(v_truncsats32to16x8(v88), v29);
        v90 = v_truncsats32to16x4(v6 ^ extract128_256(v_shuffle64x4(v89, v89, 0, 2, 1, 3), 128));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v90 << 64) | v90) >> 48) & 1) != 0) {
            *(uint8_t *)(v12 - 1152) = 0;
        }
        v91 = v_truncsats32to16x4(v6 ^ extract128_256(v_shuffle16x16(v88, v88, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v91 << 64) | v91) >> 56) & 1) != 0) {
            *(uint8_t *)(v12 - 1024) = 0;
        }
        v92 = or256(v13, *(v256_u *)&g_145fc3c80);
        v93 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v92) ^ u128(0x8000000000000000, 0x8000000000000000), v14));
        v94 = v_truncsats32to16x4(v6 ^ (((uint128_t)v93 << 64) | v93));
        v95 = ((uint128_t)v94 << 64) | v94;
        v96 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v95)), v43);
        if ((extract8_256(v_shuffle64x4(v96, v96, 0, 2, 1, 3), 192) & 1) != 0) {
            *(uint8_t *)(v12 - 896) = 0;
        }
        v97 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v95), zext256_128(v95), 1, 1, 1, 1)), v43);
        if ((extract8_256(v_shuffle64x4(v97, v97, 0, 2, 1, 3), 200) & 1) != 0) {
            *(uint8_t *)(v12 - 768) = 0;
        }
        v98 = v_sgt64x4(xor256(v92, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19);
        v99 = extract32_256(v_shuffle16x16(v98, v98, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v100 = v_truncsats32to16x4(v6 ^ v_shuffle32x4(v99, v99, 0, 0, 0, 0));
        v101 = zext256_128(((uint128_t)v100 << 64) | v100);
        v102 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v101, v101, 1, 1, 1, 1)), v43);
        if ((extract8_256(v_shuffle64x4(v102, v102, 0, 2, 1, 3), 208) & 1) != 0) {
            *(uint8_t *)(v12 - 640) = 0;
        }
        v103 = v_truncsats32to16x4(extract128_256(v98, 128));
        v104 = v_truncsats32to16x4(v6 ^ (((uint128_t)v103 << 64) | v103));
        v105 = zext256_128(((uint128_t)v104 << 64) | v104);
        v106 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v105, v105, 1, 1, 1, 1)), v43);
        if ((extract8_256(v_shuffle64x4(v106, v106, 0, 2, 1, 3), 216) & 1) != 0) {
            *(uint8_t *)(v12 - 512) = 0;
        }
        v107 = or256(v13, *(v256_u *)&g_145fc3c60);
        v108 = v_sgt64x2(trunc128_256(v107) ^ u128(0x8000000000000000, 0x8000000000000000), v14);
        v109 = v_truncsats32to16x4(v108);
        v110 = zext256_128(v6 ^ (((uint128_t)v109 << 64) | v109));
        v111 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v110, v110, 1, 1, 1, 1)), v29);
        v112 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v111, v111, 0, 2, 1, 3)), v43);
        if ((extract8_256(v_shuffle64x4(v112, v112, 0, 2, 1, 3), 224) & 1) != 0) {
            *(uint8_t *)(v12 - 384) = 0;
        }
        v113 = zext256_128(v6 ^ v_shuffle16x8(v108, v108, 0, 1, 2, 3, 4, 5, 4, 6));
        v114 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v113, v113, 1, 1, 1, 1)), v29);
        v115 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v114, v114, 0, 2, 1, 3)), v43);
        if ((extract8_256(v_shuffle64x4(v115, v115, 0, 2, 1, 3), 232) & 1) != 0) {
            *(uint8_t *)(v12 - 256) = 0;
        }
        v116 = v_sgt64x4(xor256(v107, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19);
        v117 = concat256_128(v_truncsats32to16x8(v116), v29);
        v118 = concat256_128(v_truncsats32to16x8(xor256(v8, v_shuffle64x4(v117, v117, 0, 2, 1, 3))), v29);
        v119 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v118, v118, 0, 2, 1, 3)), v43);
        if ((extract8_256(v_shuffle64x4(v119, v119, 0, 2, 1, 3), 240) & 1) != 0) {
            *(uint8_t *)(v12 - 128) = 0;
        }
        v120 = concat256_128(v_truncsats32to16x8(xor256(v8, v_shuffle16x16(v116, v116, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14))), v29);
        v121 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v120, v120, 0, 2, 1, 3)), v43);
        if ((extract8_256(v_shuffle64x4(v121, v121, 0, 2, 1, 3), 248) & 1) != 0) {
            *(uint8_t *)v12 = 0;
        }
        v11 = v11 + 32;
        v12 = v12 + 4096;
    } while ((((uint64_t)v5 + 30) & 0xffffffffffffffe0) != v11);
    return;
}

void sub_1416ed4d0(void *a1, struct s_14523c6f0_0 *a2)
{
    sub_1416ed4f0(a2, a1 + 480); return;
}

void sub_1416ed4f0(struct s_14523c6f0_0 *a1, void *a2)
{
    sub_14523c6f0(a1, a2, 0); return;
}
