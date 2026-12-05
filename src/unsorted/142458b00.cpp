#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142458b00.h"
#include "unsorted/140117a30.h"
#include "unsorted/140524a00.h"
#include "unsorted/140ca90e0.h"
#include "unsorted/140e0f680.h"
#include "unsorted/141045dc0.h"

void class_1461da2d0::vf5()
{
    this->vf25(); return;
}

void class_1461da2d0::vf25()
{
    uint128_t xmm10;
    void *v1, *v3, *v6;
    v256_t v2, v4, v9, v10, v32, v33, v34, v41, v43, v45, v46, v48, v49, v50, v57, v58, v59, v60, v63,
        v64, v67, v68, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v87, v88, v95,
        v96, v98, v99, v101, v102, v103, v109, v110, v111, v112, v115, v116, v119, v120, v123, v124, v125,
        v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141,
        v142, v143;
    uint32_t v5;
    uint128_t v7, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v35, v39, v42, v44, v47, v55, v56, v61, v69, v89, v93, v97, v100, v108, v113, v121;
    uint64_t v8, v12, v29, v30, v31, v36, v37, v38, v40, v51, v52, v53, v54, v62, v65, v66, v70, v84,
        v85, v86, v90, v91, v92, v94, v104, v105, v106, v107, v114, v117, v118, v122;
    uint8_t local_208[309];

    sub_140ca9410(this);
    sub_140ca93c0(this);
    this->f0x220_8 = 1;
    this->f0x270_8 = 1;
    this->f0x2c0_8 = 1;
    v1 = (void *)this->f0xb8_64;
    if (v1 != NULL) {
        memset(local_208, 0, 264);
        v2 = *(v256_t *)&g_14615be80;
        *(uint64_u *)&local_208[264] = 0x3f35c28f;
        *(v256_u *)&local_208[272] = v2;
        *(uint32_u *)&local_208[304] = 0;
        *(uint8_t *)&local_208[308] = 1;
        VCALL(v1, 21)(v1, local_208);
        this->f0xb8_64 = 0;
    }
    this->f0x310_8 = 1;
    this->f0x360_8 = 1;
    this->f0x3b0_8 = 1;
    v3 = (void *)this->f0xb0_64;
    if (v3 != NULL) {
        memset(local_208, 0, 264);
        v4 = *(v256_t *)&g_14615be80;
        *(uint64_u *)&local_208[264] = 0x3f35c28f;
        *(v256_u *)&local_208[272] = v4;
        *(uint32_u *)&local_208[304] = 0;
        *(uint8_t *)&local_208[308] = 1;
        VCALL(v3, 21)(v3, local_208);
        this->f0xb0_64 = 0;
    }
    v5 = this->f0x3bc_32;
    if (v5 == 0) {
        sub_141045dc0(((struct s_141045dc0_0 *)(((char *)((void *)this)) + 216)));
        return;
    }
    v6 = (void *)this->f0x3c0_64;
    v7 = v_eq32x4(xmm10, xmm10);
    v8 = ((uint64_t)v5 + 31) >> 5;
    v9 = zext256_64((uint64_t)v5 - 1);
    v10 = v_shuffle64x4(v9, v9, 0, 0, 0, 0);
    v11 = u128(0x1, 0x0);
    v12 = 0;
    v13 = u128(0x3, 0x2);
    v14 = u128(0x5, 0x4);
    v15 = u128(0x7, 0x6);
    v16 = u128(0x9, 0x8);
    v17 = u128(0xb, 0xa);
    v18 = u128(0xd, 0xc);
    v19 = u128(0xf, 0xe);
    v20 = u128(0x11, 0x10);
    v21 = u128(0x13, 0x12);
    v22 = u128(0x15, 0x14);
    v23 = u128(0x17, 0x16);
    v24 = u128(0x19, 0x18);
    v25 = u128(0x1b, 0x1a);
    v26 = u128(0x1d, 0x1c);
    v27 = u128(0x1f, 0x1e);
    do {
        v28 = trunc128_256(v10) ^ u128(0x8000000000000000, 0x8000000000000000);
        v29 = v_truncsats32to16x4(v_sgt64x2(v11 ^ u128(0x8000000000000000, 0x8000000000000000), v28));
        v30 = v_truncsats32to16x4((((uint128_t)v29 << 64) | v29) ^ v7);
        v31 = v_truncsats16to8x8(((uint128_t)v30 << 64) | v30);
        if (((uint8_t)v31 & 1) != 0) {
            *(uint8_t *)(((char *)(v6)) + v12 + 72) = 1;
        }
        if (((uint8_t)(v31 >> 8) & 1) != 0) {
            *(uint8_t *)(((char *)(v6)) + v12 + 152) = 1;
        }
        v32 = xor256(v10, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v33 = concat256_128(v13, v11);
        v34 = v_sgt64x4(xor256(v33, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v32);
        v35 = extract32_256(v_shuffle16x16(v34, v34, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v36 = v_truncsats32to16x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0) ^ v7);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v36 << 64) | v36) >> 16) & 1) != 0) {
            *(uint8_t *)(((char *)(v6)) + v12 + 232) = 1;
        }
        v37 = v_truncsats32to16x4(extract128_256(v34, 128));
        v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v7);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v38 << 64) | v38) >> 24) & 1) != 0) {
            *(uint8_t *)(((char *)(v6)) + v12 + 312) = 1;
        }
        v39 = v_sgt64x2(v14 ^ u128(0x8000000000000000, 0x8000000000000000), v28);
        v40 = v_truncsats32to16x4(v39);
        v41 = zext256_128((((uint128_t)v40 << 64) | v40) ^ v7);
        v42 = v_truncsats32to16x8(v10);
        v43 = concat256_128(v42, v_truncsats32to16x8(v_shuffle64x4(v41, v41, 1, 1, 1, 1)));
        v44 = extract16_256(v_shuffle64x4(v43, v43, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v44, v44, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
            *(uint8_t *)(((char *)(v6)) + v12 + 392) = 1;
        }
        v45 = zext256_128(v_shuffle16x8(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6) ^ v7);
        v46 = concat256_128(v42, v_truncsats32to16x8(v_shuffle64x4(v45, v45, 1, 1, 1, 1)));
        v47 = extract32_256(v_shuffle64x4(v46, v46, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v47, v47, 0, 0, 0, 0)) >> 40) & 1) != 0) {
            *(uint8_t *)(((char *)(v6)) + v12 + 472) = 1;
        }
        v48 = concat256_128(v15, v14);
        v49 = v_sgt64x4(xor256(v48, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v32);
        v50 = concat256_128(v_truncsats32to16x8(v49), v42);
        v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v7);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v51 << 64) | v51) >> 48) & 1) != 0) {
            *(uint8_t *)(((char *)(v6)) + v12 + 552) = 1;
        }
        v52 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v49, v49, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v7);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v52 << 64) | v52) >> 56) & 1) != 0) {
            *(uint8_t *)(((char *)(v6)) + v12 + 632) = 1;
        }
        v53 = v_truncsats32to16x4(v_sgt64x2(v16 ^ u128(0x8000000000000000, 0x8000000000000000), v28));
        v54 = v_truncsats32to16x4((((uint128_t)v53 << 64) | v53) ^ v7);
        v55 = ((uint128_t)v54 << 64) | v54;
        v56 = v_truncsats16to8x16(v10);
        v57 = concat256_128(v56, v_truncsats16to8x16(v_zext16to32x8(v55)));
        if ((extract8_256(v_shuffle64x4(v57, v57, 0, 2, 1, 3), 128) & 1) != 0) {
            *(uint8_t *)(((char *)(v6)) + v12 + 712) = 1;
        }
        v58 = concat256_128(v56, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v55), zext256_128(v55), 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v58, v58, 0, 2, 1, 3), 136) & 1) != 0) {
            *(uint8_t *)(((char *)(v6)) + v12 + 792) = 1;
        }
        v59 = concat256_128(v17, v16);
        v60 = v_sgt64x4(xor256(v59, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v32);
        v61 = extract32_256(v_shuffle16x16(v60, v60, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v62 = v_truncsats32to16x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0) ^ v7);
        v63 = zext256_128(((uint128_t)v62 << 64) | v62);
        v64 = concat256_128(v56, v_truncsats16to8x16(v_shuffle64x4(v63, v63, 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v64, v64, 0, 2, 1, 3), 144) & 1) != 0) {
            *(uint8_t *)(((char *)(v6)) + v12 + 872) = 1;
        }
        v65 = v_truncsats32to16x4(extract128_256(v60, 128));
        v66 = v_truncsats32to16x4((((uint128_t)v65 << 64) | v65) ^ v7);
        v67 = zext256_128(((uint128_t)v66 << 64) | v66);
        v68 = concat256_128(v56, v_truncsats16to8x16(v_shuffle64x4(v67, v67, 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v68, v68, 0, 2, 1, 3), 152) & 1) != 0) {
            *(uint8_t *)(((char *)(v6)) + v12 + 952) = 1;
        }
        v69 = v_sgt64x2(v18 ^ u128(0x8000000000000000, 0x8000000000000000), v28);
        v70 = v_truncsats32to16x4(v69);
        v71 = zext256_128((((uint128_t)v70 << 64) | v70) ^ v7);
        v72 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v71, v71, 1, 1, 1, 1)), v42);
        v73 = concat256_128(v56, v_truncsats16to8x16(v_shuffle64x4(v72, v72, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v73, v73, 0, 2, 1, 3), 160) & 1) != 0) {
            *(uint8_t *)(((char *)(v6)) + v12 + 1032) = 1;
        }
        v74 = zext256_128(v_shuffle16x8(v69, v69, 0, 1, 2, 3, 4, 5, 4, 6) ^ v7);
        v75 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v74, v74, 1, 1, 1, 1)), v42);
        v76 = concat256_128(v56, v_truncsats16to8x16(v_shuffle64x4(v75, v75, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v76, v76, 0, 2, 1, 3), 168) & 1) != 0) {
            *(uint8_t *)(((char *)(v6)) + v12 + 1112) = 1;
        }
        v77 = concat256_128(v19, v18);
        v78 = v_sgt64x4(xor256(v77, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v32);
        v79 = concat256_128(v_truncsats32to16x8(v78), v42);
        v80 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v79, v79, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v42);
        v81 = concat256_128(v56, v_truncsats16to8x16(v_shuffle64x4(v80, v80, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v81, v81, 0, 2, 1, 3), 176) & 1) != 0) {
            *(uint8_t *)(((char *)(v6)) + v12 + 1192) = 1;
        }
        v82 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v78, v78, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v42);
        v83 = concat256_128(v56, v_truncsats16to8x16(v_shuffle64x4(v82, v82, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v83, v83, 0, 2, 1, 3), 184) & 1) != 0) {
            *(uint8_t *)(((char *)(v6)) + v12 + 1272) = 1;
        }
        v84 = v_truncsats32to16x4(v_sgt64x2(v20 ^ u128(0x8000000000000000, 0x8000000000000000), v28));
        v85 = v_truncsats32to16x4((((uint128_t)v84 << 64) | v84) ^ v7);
        v86 = v_truncsats16to8x8(((uint128_t)v85 << 64) | v85);
        if (((uint8_t)v86 & 1) != 0) {
            *(uint8_t *)(((char *)(v6)) + v12 + 1352) = 1;
        }
        if (((uint8_t)(v86 >> 8) & 1) != 0) {
            *(uint8_t *)(((char *)(v6)) + v12 + 1432) = 1;
        }
        v87 = concat256_128(v21, v20);
        v88 = v_sgt64x4(xor256(v87, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v32);
        v89 = extract32_256(v_shuffle16x16(v88, v88, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v90 = v_truncsats32to16x4(v_shuffle32x4(v89, v89, 0, 0, 0, 0) ^ v7);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v90 << 64) | v90) >> 16) & 1) != 0) {
            *(uint8_t *)(((char *)(v6)) + v12 + 1512) = 1;
        }
        v91 = v_truncsats32to16x4(extract128_256(v88, 128));
        v92 = v_truncsats32to16x4((((uint128_t)v91 << 64) | v91) ^ v7);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v92 << 64) | v92) >> 24) & 1) != 0) {
            *(uint8_t *)(((char *)(v6)) + v12 + 1592) = 1;
        }
        v93 = v_sgt64x2(v22 ^ u128(0x8000000000000000, 0x8000000000000000), v28);
        v94 = v_truncsats32to16x4(v93);
        v95 = zext256_128((((uint128_t)v94 << 64) | v94) ^ v7);
        v96 = concat256_128(v42, v_truncsats32to16x8(v_shuffle64x4(v95, v95, 1, 1, 1, 1)));
        v97 = extract16_256(v_shuffle64x4(v96, v96, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v97, v97, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
            *(uint8_t *)(((char *)(v6)) + v12 + 1672) = 1;
        }
        v98 = zext256_128(v_shuffle16x8(v93, v93, 0, 1, 2, 3, 4, 5, 4, 6) ^ v7);
        v99 = concat256_128(v42, v_truncsats32to16x8(v_shuffle64x4(v98, v98, 1, 1, 1, 1)));
        v100 = extract32_256(v_shuffle64x4(v99, v99, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v100, v100, 0, 0, 0, 0)) >> 40) & 1) != 0) {
            *(uint8_t *)(((char *)(v6)) + v12 + 1752) = 1;
        }
        v101 = concat256_128(v23, v22);
        v102 = v_sgt64x4(xor256(v101, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v32);
        v103 = concat256_128(v_truncsats32to16x8(v102), v42);
        v104 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v103, v103, 0, 2, 1, 3), 128) ^ v7);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v104 << 64) | v104) >> 48) & 1) != 0) {
            *(uint8_t *)(((char *)(v6)) + v12 + 1832) = 1;
        }
        v105 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v102, v102, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v7);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v105 << 64) | v105) >> 56) & 1) != 0) {
            *(uint8_t *)(((char *)(v6)) + v12 + 1912) = 1;
        }
        v106 = v_truncsats32to16x4(v_sgt64x2(v24 ^ u128(0x8000000000000000, 0x8000000000000000), v28));
        v107 = v_truncsats32to16x4((((uint128_t)v106 << 64) | v106) ^ v7);
        v108 = ((uint128_t)v107 << 64) | v107;
        v109 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v108)), v56);
        if ((extract8_256(v_shuffle64x4(v109, v109, 0, 2, 1, 3), 192) & 1) != 0) {
            *(uint8_t *)(((char *)(v6)) + v12 + 1992) = 1;
        }
        v110 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v108), zext256_128(v108), 1, 1, 1, 1)), v56);
        if ((extract8_256(v_shuffle64x4(v110, v110, 0, 2, 1, 3), 200) & 1) != 0) {
            *(uint8_t *)(((char *)(v6)) + v12 + 2072) = 1;
        }
        v111 = concat256_128(v25, v24);
        v112 = v_sgt64x4(xor256(v111, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v32);
        v113 = extract32_256(v_shuffle16x16(v112, v112, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v114 = v_truncsats32to16x4(v_shuffle32x4(v113, v113, 0, 0, 0, 0) ^ v7);
        v115 = zext256_128(((uint128_t)v114 << 64) | v114);
        v116 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v115, v115, 1, 1, 1, 1)), v56);
        if ((extract8_256(v_shuffle64x4(v116, v116, 0, 2, 1, 3), 208) & 1) != 0) {
            *(uint8_t *)(((char *)(v6)) + v12 + 2152) = 1;
        }
        v117 = v_truncsats32to16x4(extract128_256(v112, 128));
        v118 = v_truncsats32to16x4((((uint128_t)v117 << 64) | v117) ^ v7);
        v119 = zext256_128(((uint128_t)v118 << 64) | v118);
        v120 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v119, v119, 1, 1, 1, 1)), v56);
        if ((extract8_256(v_shuffle64x4(v120, v120, 0, 2, 1, 3), 216) & 1) != 0) {
            *(uint8_t *)(((char *)(v6)) + v12 + 2232) = 1;
        }
        v121 = v_sgt64x2(v26 ^ u128(0x8000000000000000, 0x8000000000000000), v28);
        v122 = v_truncsats32to16x4(v121);
        v123 = zext256_128((((uint128_t)v122 << 64) | v122) ^ v7);
        v124 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v123, v123, 1, 1, 1, 1)), v42);
        v125 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v124, v124, 0, 2, 1, 3)), v56);
        if ((extract8_256(v_shuffle64x4(v125, v125, 0, 2, 1, 3), 224) & 1) != 0) {
            *(uint8_t *)(((char *)(v6)) + v12 + 2312) = 1;
        }
        v126 = zext256_128(v_shuffle16x8(v121, v121, 0, 1, 2, 3, 4, 5, 4, 6) ^ v7);
        v127 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v126, v126, 1, 1, 1, 1)), v42);
        v128 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v127, v127, 0, 2, 1, 3)), v56);
        if ((extract8_256(v_shuffle64x4(v128, v128, 0, 2, 1, 3), 232) & 1) != 0) {
            *(uint8_t *)(((char *)(v6)) + v12 + 2392) = 1;
        }
        v129 = concat256_128(v27, v26);
        v130 = v_sgt64x4(xor256(v129, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v32);
        v131 = concat256_128(v_truncsats32to16x8(v130), v42);
        v132 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v131, v131, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v42);
        v133 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v132, v132, 0, 2, 1, 3)), v56);
        if ((extract8_256(v_shuffle64x4(v133, v133, 0, 2, 1, 3), 240) & 1) != 0) {
            *(uint8_t *)(((char *)(v6)) + v12 + 2472) = 1;
        }
        v134 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v130, v130, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v42);
        v135 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v134, v134, 0, 2, 1, 3)), v56);
        if ((extract8_256(v_shuffle64x4(v135, v135, 0, 2, 1, 3), 248) & 1) != 0) {
            *(uint8_t *)(((char *)(v6)) + v12 + 2552) = 1;
        }
        v136 = v_add64x4(v33, v256(0x20, 0x20, 0x20, 0x20));
        v137 = v_add64x4(v48, v256(0x20, 0x20, 0x20, 0x20));
        v138 = v_add64x4(v59, v256(0x20, 0x20, 0x20, 0x20));
        v139 = v_add64x4(v77, v256(0x20, 0x20, 0x20, 0x20));
        v140 = v_add64x4(v87, v256(0x20, 0x20, 0x20, 0x20));
        v141 = v_add64x4(v101, v256(0x20, 0x20, 0x20, 0x20));
        v142 = v_add64x4(v111, v256(0x20, 0x20, 0x20, 0x20));
        v143 = v_add64x4(v129, v256(0x20, 0x20, 0x20, 0x20));
        v12 = v12 + 2560;
        v11 = trunc128_256(v136);
        v13 = extract128_256(v136, 128);
        v14 = trunc128_256(v137);
        v15 = extract128_256(v137, 128);
        v16 = trunc128_256(v138);
        v17 = extract128_256(v138, 128);
        v18 = trunc128_256(v139);
        v19 = extract128_256(v139, 128);
        v20 = trunc128_256(v140);
        v21 = extract128_256(v140, 128);
        v22 = trunc128_256(v141);
        v23 = extract128_256(v141, 128);
        v24 = trunc128_256(v142);
        v25 = extract128_256(v142, 128);
        v26 = trunc128_256(v143);
        v27 = extract128_256(v143, 128);
    } while ((v8 << 9) + (v8 << 11) != v12);
    sub_141045dc0(((struct s_141045dc0_0 *)(((char *)((void *)this)) + 216)));
    return;
}
