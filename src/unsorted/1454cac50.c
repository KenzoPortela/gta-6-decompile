#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454cac50.h"
#include "unsorted/1403365c0.h"
#include "unsorted/140524a00.h"
#include "unsorted/140cb2500.h"
#include "unsorted/140ec2b90.h"
#include "unsorted/1454cb640.h"

uint64_t sub_1454cac50(struct s_1454cac50_0 *a1)
{
    uint128_t xmm10;
    uint32_t v1, v146, v150;
    void *v2, *v142;
    uint128_t v3, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v30,
        v34, v37, v39, v42, v50, v51, v56, v64, v84, v88, v92, v95, v103, v108, v116;
    v256_t v4, v5, v27, v28, v29, v36, v38, v40, v41, v43, v44, v45, v52, v53, v54, v55, v58, v59, v62,
        v63, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v82, v83, v90, v91, v93,
        v94, v96, v97, v98, v104, v105, v106, v107, v110, v111, v114, v115, v118, v119, v120, v121, v122,
        v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138;
    uint64_t v7, v24, v25, v26, v31, v32, v33, v35, v46, v47, v48, v49, v57, v60, v61, v65, v79, v80,
        v81, v85, v86, v87, v89, v99, v100, v101, v102, v109, v112, v113, v117, v144, v145, v147, v148,
        v149;
    struct s_1454cac50_32 *v139;
    struct s_1454cac50_33 *v140;
    uint8_t v141;
    int32_t v143;
    uint8_t local_118[45];

    v1 = a1->f0x5a8_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x300_64;
        v3 = v_eq32x4(xmm10, xmm10);
        v4 = zext256_64((uint64_t)v1 - 1);
        v5 = v_shuffle64x4(v4, v4, 0, 0, 0, 0);
        v6 = u128(0x1, 0x0);
        v7 = 0;
        v8 = u128(0x3, 0x2);
        v9 = u128(0x5, 0x4);
        v10 = u128(0x7, 0x6);
        v11 = u128(0x9, 0x8);
        v12 = u128(0xb, 0xa);
        v13 = u128(0xd, 0xc);
        v14 = u128(0xf, 0xe);
        v15 = u128(0x11, 0x10);
        v16 = u128(0x13, 0x12);
        v17 = u128(0x15, 0x14);
        v18 = u128(0x17, 0x16);
        v19 = u128(0x19, 0x18);
        v20 = u128(0x1b, 0x1a);
        v21 = u128(0x1d, 0x1c);
        v22 = u128(0x1f, 0x1e);
        do {
            v23 = trunc128_256(v5) ^ u128(0x8000000000000000, 0x8000000000000000);
            v24 = v_truncsats32to16x4(v_sgt64x2(v6 ^ u128(0x8000000000000000, 0x8000000000000000), v23));
            v25 = v_truncsats32to16x4((((uint128_t)v24 << 64) | v24) ^ v3);
            v26 = v_truncsats16to8x8(((uint128_t)v25 << 64) | v25);
            if (((uint8_t)v26 & 1) != 0) {
                *(uint8_t *)(v2 + v7 + 100) = 255;
            }
            if (((uint8_t)(v26 >> 8) & 1) != 0) {
                *(uint8_t *)(v2 + v7 + 228) = 255;
            }
            v27 = xor256(v5, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v28 = concat256_128(v8, v6);
            v29 = v_sgt64x4(xor256(v28, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v27);
            v30 = extract32_256(v_shuffle16x16(v29, v29, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v31 = v_truncsats32to16x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0) ^ v3);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v31 << 64) | v31) >> 16) & 1) != 0) {
                *(uint8_t *)(v2 + v7 + 356) = 255;
            }
            v32 = v_truncsats32to16x4(extract128_256(v29, 128));
            v33 = v_truncsats32to16x4((((uint128_t)v32 << 64) | v32) ^ v3);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v33 << 64) | v33) >> 24) & 1) != 0) {
                *(uint8_t *)(v2 + v7 + 484) = 255;
            }
            v34 = v_sgt64x2(v9 ^ u128(0x8000000000000000, 0x8000000000000000), v23);
            v35 = v_truncsats32to16x4(v34);
            v36 = zext256_128((((uint128_t)v35 << 64) | v35) ^ v3);
            v37 = v_truncsats32to16x8(v5);
            v38 = concat256_128(v37, v_truncsats32to16x8(v_shuffle64x4(v36, v36, 1, 1, 1, 1)));
            v39 = extract16_256(v_shuffle64x4(v38, v38, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v39, v39, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(v2 + v7 + 612) = 255;
            }
            v40 = zext256_128(v_shuffle16x8(v34, v34, 0, 1, 2, 3, 4, 5, 4, 6) ^ v3);
            v41 = concat256_128(v37, v_truncsats32to16x8(v_shuffle64x4(v40, v40, 1, 1, 1, 1)));
            v42 = extract32_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v42, v42, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(v2 + v7 + 740) = 255;
            }
            v43 = concat256_128(v10, v9);
            v44 = v_sgt64x4(xor256(v43, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v27);
            v45 = concat256_128(v_truncsats32to16x8(v44), v37);
            v46 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v45, v45, 0, 2, 1, 3), 128) ^ v3);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v46 << 64) | v46) >> 48) & 1) != 0) {
                *(uint8_t *)(v2 + v7 + 868) = 255;
            }
            v47 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v44, v44, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v3);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v47 << 64) | v47) >> 56) & 1) != 0) {
                *(uint8_t *)(v2 + v7 + 996) = 255;
            }
            v48 = v_truncsats32to16x4(v_sgt64x2(v11 ^ u128(0x8000000000000000, 0x8000000000000000), v23));
            v49 = v_truncsats32to16x4((((uint128_t)v48 << 64) | v48) ^ v3);
            v50 = ((uint128_t)v49 << 64) | v49;
            v51 = v_truncsats16to8x16(v5);
            v52 = concat256_128(v51, v_truncsats16to8x16(v_zext16to32x8(v50)));
            if ((extract8_256(v_shuffle64x4(v52, v52, 0, 2, 1, 3), 128) & 1) != 0) {
                *(uint8_t *)(v2 + v7 + 1124) = 255;
            }
            v53 = concat256_128(v51, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v50), zext256_128(v50), 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v53, v53, 0, 2, 1, 3), 136) & 1) != 0) {
                *(uint8_t *)(v2 + v7 + 1252) = 255;
            }
            v54 = concat256_128(v12, v11);
            v55 = v_sgt64x4(xor256(v54, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v27);
            v56 = extract32_256(v_shuffle16x16(v55, v55, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v57 = v_truncsats32to16x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0) ^ v3);
            v58 = zext256_128(((uint128_t)v57 << 64) | v57);
            v59 = concat256_128(v51, v_truncsats16to8x16(v_shuffle64x4(v58, v58, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v59, v59, 0, 2, 1, 3), 144) & 1) != 0) {
                *(uint8_t *)(v2 + v7 + 1380) = 255;
            }
            v60 = v_truncsats32to16x4(extract128_256(v55, 128));
            v61 = v_truncsats32to16x4((((uint128_t)v60 << 64) | v60) ^ v3);
            v62 = zext256_128(((uint128_t)v61 << 64) | v61);
            v63 = concat256_128(v51, v_truncsats16to8x16(v_shuffle64x4(v62, v62, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v63, v63, 0, 2, 1, 3), 152) & 1) != 0) {
                *(uint8_t *)(v2 + v7 + 1508) = 255;
            }
            v64 = v_sgt64x2(v13 ^ u128(0x8000000000000000, 0x8000000000000000), v23);
            v65 = v_truncsats32to16x4(v64);
            v66 = zext256_128((((uint128_t)v65 << 64) | v65) ^ v3);
            v67 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v66, v66, 1, 1, 1, 1)), v37);
            v68 = concat256_128(v51, v_truncsats16to8x16(v_shuffle64x4(v67, v67, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v68, v68, 0, 2, 1, 3), 160) & 1) != 0) {
                *(uint8_t *)(v2 + v7 + 1636) = 255;
            }
            v69 = zext256_128(v_shuffle16x8(v64, v64, 0, 1, 2, 3, 4, 5, 4, 6) ^ v3);
            v70 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v69, v69, 1, 1, 1, 1)), v37);
            v71 = concat256_128(v51, v_truncsats16to8x16(v_shuffle64x4(v70, v70, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v71, v71, 0, 2, 1, 3), 168) & 1) != 0) {
                *(uint8_t *)(v2 + v7 + 1764) = 255;
            }
            v72 = concat256_128(v14, v13);
            v73 = v_sgt64x4(xor256(v72, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v27);
            v74 = concat256_128(v_truncsats32to16x8(v73), v37);
            v75 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v74, v74, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v37);
            v76 = concat256_128(v51, v_truncsats16to8x16(v_shuffle64x4(v75, v75, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v76, v76, 0, 2, 1, 3), 176) & 1) != 0) {
                *(uint8_t *)(v2 + v7 + 1892) = 255;
            }
            v77 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v73, v73, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v37);
            v78 = concat256_128(v51, v_truncsats16to8x16(v_shuffle64x4(v77, v77, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v78, v78, 0, 2, 1, 3), 184) & 1) != 0) {
                *(uint8_t *)(v2 + v7 + 2020) = 255;
            }
            v79 = v_truncsats32to16x4(v_sgt64x2(v15 ^ u128(0x8000000000000000, 0x8000000000000000), v23));
            v80 = v_truncsats32to16x4((((uint128_t)v79 << 64) | v79) ^ v3);
            v81 = v_truncsats16to8x8(((uint128_t)v80 << 64) | v80);
            if (((uint8_t)v81 & 1) != 0) {
                *(uint8_t *)(v2 + v7 + 2148) = 255;
            }
            if (((uint8_t)(v81 >> 8) & 1) != 0) {
                *(uint8_t *)(v2 + v7 + 2276) = 255;
            }
            v82 = concat256_128(v16, v15);
            v83 = v_sgt64x4(xor256(v82, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v27);
            v84 = extract32_256(v_shuffle16x16(v83, v83, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v85 = v_truncsats32to16x4(v_shuffle32x4(v84, v84, 0, 0, 0, 0) ^ v3);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v85 << 64) | v85) >> 16) & 1) != 0) {
                *(uint8_t *)(v2 + v7 + 2404) = 255;
            }
            v86 = v_truncsats32to16x4(extract128_256(v83, 128));
            v87 = v_truncsats32to16x4((((uint128_t)v86 << 64) | v86) ^ v3);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v87 << 64) | v87) >> 24) & 1) != 0) {
                *(uint8_t *)(v2 + v7 + 2532) = 255;
            }
            v88 = v_sgt64x2(v17 ^ u128(0x8000000000000000, 0x8000000000000000), v23);
            v89 = v_truncsats32to16x4(v88);
            v90 = zext256_128((((uint128_t)v89 << 64) | v89) ^ v3);
            v91 = concat256_128(v37, v_truncsats32to16x8(v_shuffle64x4(v90, v90, 1, 1, 1, 1)));
            v92 = extract16_256(v_shuffle64x4(v91, v91, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v92, v92, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(v2 + v7 + 2660) = 255;
            }
            v93 = zext256_128(v_shuffle16x8(v88, v88, 0, 1, 2, 3, 4, 5, 4, 6) ^ v3);
            v94 = concat256_128(v37, v_truncsats32to16x8(v_shuffle64x4(v93, v93, 1, 1, 1, 1)));
            v95 = extract32_256(v_shuffle64x4(v94, v94, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v95, v95, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(v2 + v7 + 2788) = 255;
            }
            v96 = concat256_128(v18, v17);
            v97 = v_sgt64x4(xor256(v96, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v27);
            v98 = concat256_128(v_truncsats32to16x8(v97), v37);
            v99 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v98, v98, 0, 2, 1, 3), 128) ^ v3);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v99 << 64) | v99) >> 48) & 1) != 0) {
                *(uint8_t *)(v2 + v7 + 2916) = 255;
            }
            v100 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v97, v97, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v3);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v100 << 64) | v100) >> 56) & 1) != 0) {
                *(uint8_t *)(v2 + v7 + 3044) = 255;
            }
            v101 = v_truncsats32to16x4(v_sgt64x2(v19 ^ u128(0x8000000000000000, 0x8000000000000000), v23));
            v102 = v_truncsats32to16x4((((uint128_t)v101 << 64) | v101) ^ v3);
            v103 = ((uint128_t)v102 << 64) | v102;
            v104 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v103)), v51);
            if ((extract8_256(v_shuffle64x4(v104, v104, 0, 2, 1, 3), 192) & 1) != 0) {
                *(uint8_t *)(v2 + v7 + 3172) = 255;
            }
            v105 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v103), zext256_128(v103), 1, 1, 1, 1)), v51);
            if ((extract8_256(v_shuffle64x4(v105, v105, 0, 2, 1, 3), 200) & 1) != 0) {
                *(uint8_t *)(v2 + v7 + 3300) = 255;
            }
            v106 = concat256_128(v20, v19);
            v107 = v_sgt64x4(xor256(v106, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v27);
            v108 = extract32_256(v_shuffle16x16(v107, v107, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v109 = v_truncsats32to16x4(v_shuffle32x4(v108, v108, 0, 0, 0, 0) ^ v3);
            v110 = zext256_128(((uint128_t)v109 << 64) | v109);
            v111 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v110, v110, 1, 1, 1, 1)), v51);
            if ((extract8_256(v_shuffle64x4(v111, v111, 0, 2, 1, 3), 208) & 1) != 0) {
                *(uint8_t *)(v2 + v7 + 3428) = 255;
            }
            v112 = v_truncsats32to16x4(extract128_256(v107, 128));
            v113 = v_truncsats32to16x4((((uint128_t)v112 << 64) | v112) ^ v3);
            v114 = zext256_128(((uint128_t)v113 << 64) | v113);
            v115 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v114, v114, 1, 1, 1, 1)), v51);
            if ((extract8_256(v_shuffle64x4(v115, v115, 0, 2, 1, 3), 216) & 1) != 0) {
                *(uint8_t *)(v2 + v7 + 3556) = 255;
            }
            v116 = v_sgt64x2(v21 ^ u128(0x8000000000000000, 0x8000000000000000), v23);
            v117 = v_truncsats32to16x4(v116);
            v118 = zext256_128((((uint128_t)v117 << 64) | v117) ^ v3);
            v119 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v118, v118, 1, 1, 1, 1)), v37);
            v120 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v119, v119, 0, 2, 1, 3)), v51);
            if ((extract8_256(v_shuffle64x4(v120, v120, 0, 2, 1, 3), 224) & 1) != 0) {
                *(uint8_t *)(v2 + v7 + 3684) = 255;
            }
            v121 = zext256_128(v_shuffle16x8(v116, v116, 0, 1, 2, 3, 4, 5, 4, 6) ^ v3);
            v122 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v121, v121, 1, 1, 1, 1)), v37);
            v123 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v122, v122, 0, 2, 1, 3)), v51);
            if ((extract8_256(v_shuffle64x4(v123, v123, 0, 2, 1, 3), 232) & 1) != 0) {
                *(uint8_t *)(v2 + v7 + 3812) = 255;
            }
            v124 = concat256_128(v22, v21);
            v125 = v_sgt64x4(xor256(v124, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v27);
            v126 = concat256_128(v_truncsats32to16x8(v125), v37);
            v127 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v126, v126, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v37);
            v128 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v127, v127, 0, 2, 1, 3)), v51);
            if ((extract8_256(v_shuffle64x4(v128, v128, 0, 2, 1, 3), 240) & 1) != 0) {
                *(uint8_t *)(v2 + v7 + 3940) = 255;
            }
            v129 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v125, v125, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v37);
            v130 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v129, v129, 0, 2, 1, 3)), v51);
            if ((extract8_256(v_shuffle64x4(v130, v130, 0, 2, 1, 3), 248) & 1) != 0) {
                *(uint8_t *)(v2 + v7 + 4068) = 255;
            }
            v131 = v_add64x4(v28, v256(0x20, 0x20, 0x20, 0x20));
            v132 = v_add64x4(v43, v256(0x20, 0x20, 0x20, 0x20));
            v133 = v_add64x4(v54, v256(0x20, 0x20, 0x20, 0x20));
            v134 = v_add64x4(v72, v256(0x20, 0x20, 0x20, 0x20));
            v135 = v_add64x4(v82, v256(0x20, 0x20, 0x20, 0x20));
            v136 = v_add64x4(v96, v256(0x20, 0x20, 0x20, 0x20));
            v137 = v_add64x4(v106, v256(0x20, 0x20, 0x20, 0x20));
            v138 = v_add64x4(v124, v256(0x20, 0x20, 0x20, 0x20));
            v7 = v7 + 4096;
            v6 = trunc128_256(v131);
            v8 = extract128_256(v131, 128);
            v9 = trunc128_256(v132);
            v10 = extract128_256(v132, 128);
            v11 = trunc128_256(v133);
            v12 = extract128_256(v133, 128);
            v13 = trunc128_256(v134);
            v14 = extract128_256(v134, 128);
            v15 = trunc128_256(v135);
            v16 = extract128_256(v135, 128);
            v17 = trunc128_256(v136);
            v18 = extract128_256(v136, 128);
            v19 = trunc128_256(v137);
            v20 = extract128_256(v137, 128);
            v21 = trunc128_256(v138);
            v22 = extract128_256(v138, 128);
        } while (((uint64_t)v1 + 31) >> 5 << 12 != v7);
    }
    v139 = (struct s_1454cac50_32 *)sub_1454cb640(a1);
    v140 = (struct s_1454cac50_33 *)VCALL(a1, 36)(a1);
    v141 = v140 == NULL;
    v142 = (void *)(((uint64_t)v140 & 0xffffffffffffff00) | v141);
    if (((v139 == NULL) | v141) != 0) {
        return (uint64_t)v142;
    }
    *(uint8_t *)&local_118[44] = 255;
    *(uint32_u *)&local_118[40] = 0xffffffff;
    v143 = v140->f0x1c_32;
    if (v143 < 1) {
        return (uint64_t)v142;
    }
    v144 = 0;
    v145 = 11;
    do {
        if (v144 >= (uint64_t)v143) goto continue_1454cb55a;
        v146 = ((uint32_t)*(uint8_t *)(v140->f0x10_64 + v145) >> 4) & 7;
        if (v146 == 5) goto continue_1454cb55a;
        if ((uint8_t)sub_140ec2b90(v139->f0x124_32, v139->f0x128_64, (uint32_t)v144) == 0) goto continue_1454cb55a;
        v147 = (uint64_t)local_118 + v146 + 40;
        if (*(uint8_t *)v147 == 255) {
            *(uint8_t *)v147 = v144;
        }
    continue_1454cb55a:
        v144 = v144 + 1;
        v145 = v145 + 16;
    } while ((uint64_t)v143 != v144);
    v142 = (void *)a1->f0x300_64;
    v148 = 0;
    v149 = 0;
    do {
        if (v148 >= (uint64_t)v143) goto continue_1454cb5c3;
        v150 = ((uint32_t)*(uint8_t *)(v140->f0x10_64 + v149 + 11) >> 4) & 7;
        if (v150 != 5) {
            *(uint8_t *)(v142 + (v149 << 3) + 100) = *(uint8_t *)(local_118 + v150 + 40);
        }
    continue_1454cb5c3:
        v149 = v149 + 16;
        v148 = v148 + 1;
    } while ((uint64_t)((int64_t)v143 << 4) != v149);
    return (uint64_t)v142;
}
