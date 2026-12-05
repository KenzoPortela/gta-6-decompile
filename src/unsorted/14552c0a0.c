#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14552c0a0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14007a980.h"
#include "unsorted/1400bf270.h"
#include "unsorted/140196e10.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/14041e7b0.h"
#include "unsorted/14063af30.h"
#include "unsorted/141701e60.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f924c0.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/145024b40.h"
#include "unsorted/145507240.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1457b81a0.h"

int32_t sub_14552c0a0(void *a1, void *a2, struct s_14552c0a0_2 *a3)
{
    uint128_t xmm14;
    uint128_t xmm12;
    uint128_t v1, v2, v3, v4, v8, v17, v25, v30, v33, v35, v38, v46, v47, v51, v60, v79, v84, v88, v91,
        v99, v103, v112, v144, v158, v165, v166, v167, v171;
    uint64_t v5, v11, v12, v15, v20, v21, v22, v26, v27, v28, v31, v41, v42, v44, v45, v52, v55, v56,
        v61, v75, v76, v77, v80, v81, v82, v85, v94, v95, v97, v98, v104, v107, v108, v113, v127, v128,
        v137, v139, v145, v146, v147, v159, v164, v174, v177, v178, v180, v181, v183, v187, v189, v191,
        v194, v195, v196, v197, v198, v200;
    struct s_14552c0a0_34 *v6, *v135, *v179, *v186;
    uint32_t v7, v126, v134, v136, v138, v150, v151, v168, v172, v176, v199;
    v256_t v9, v10, v13, v14, v18, v19, v23, v24, v29, v32, v34, v36, v37, v39, v40, v43, v48, v49, v50,
        v53, v54, v57, v58, v59, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v78,
        v83, v86, v87, v89, v90, v92, v93, v96, v100, v101, v102, v105, v106, v109, v110, v111, v114,
        v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125;
    void *v16, *v129, *v140, *v142, *v143, *v148, *v153, *v155, *v156, *v157, *v160, *v161, *v163, *v169,
        *v170, *v173, *v175, *v182, *v184, *v185, *v188, *v190, *v192, *v193;
    struct s_141701e60_0 *v130;
    struct s_14552c0a0_35 *v131, *v133;
    struct s_14552c0a0_36 *v132;
    uint16_t v141, v149, v154, v162;
    struct s_14552c0a0_37 *v152;
    uint8_t local_468[32];
    uint128_t local_448;
    uint128_t local_438;
    uint8_t local_420[24];
    uint8_t local_408[256];
    uint8_t local_308[104];

    v1 = *(uint128_t *)(a1 + 496);
    v2 = *(uint128_t *)a2;
    v3 = v_fsub32x4(v2, v1);
    v4 = v_fadd32x4(v2, v1);
    *(uint128_t *)local_308 = v3;
    *(uint128_t *)&local_308[16] = v4;
    *(uint128_t *)&local_308[32] = 0;
    *(uint64_u *)&local_308[48] = 0x200000000;
    *(uint8_t *)&local_308[56] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = *(uint64_u *)&g_14ab77034;
    *(ptr_u *)&local_420[16] = local_408;
    *(uint64_u *)&local_420[8] = 32;
    *(ptr_u *)local_420 = (void *)&g_146540970;
    *(uint32_u *)&local_308[88] = 109;
    *(uint128_u *)&local_308[72] = 0;
    *(uint128_u *)&local_308[60] = 0;
    *(uint32_u *)&local_308[64] = 0x80000000;
    *(uint32_u *)&local_308[92] = 2;
    *(uint64_u *)&local_308[96] = v5;
    sub_145024b40(local_308, local_420);
    v6 = (struct s_14552c0a0_34 *)a3->f0x8_64;
    v7 = a3->f0x4_32;
    if (v7 != 0) {
        v8 = v_eq32x4(xmm12, xmm12);
        v9 = concat256_128(__clobbered_ymm14h, xmm14);
        v10 = v_eq32x8(v9, v9);
        v11 = (uint64_t)v7 * 24 - 24;
        v12 = (v11 / 24 + 32) & 0xffffffffffffffe0;
        v13 = zext256_64(mulhi_u64(v11, 0xaaaaaaaaaaaaaaab));
        v14 = v_lshr64x4(v_shuffle64x4(v13, v13, 0, 0, 0, 0), 4);
        v15 = 0;
        v16 = (void *)v6 + 748;
        do {
            v17 = trunc128_256(v14) | u128(0x8000000000000000, 0x8000000000000000);
            v18 = v_shuffle64x4(zext256_64(v15), zext256_64(v15), 0, 0, 0, 0);
            v19 = or256(v18, v256(0x3, 0x2, 0x1, 0x0));
            v20 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v19) ^ u128(0x8000000000000000, 0x8000000000000000), v17));
            v21 = v_truncsats32to16x4(v8 ^ (((uint128_t)v20 << 64) | v20));
            v22 = v_truncsats16to8x8(((uint128_t)v21 << 64) | v21);
            if (((uint8_t)v22 & 1) != 0) {
                *(uint8_t *)(v16 - 744) = 0;
            }
            if (((uint8_t)(v22 >> 8) & 1) != 0) {
                *(uint8_t *)(v16 - 720) = 0;
            }
            v23 = or256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v24 = v_sgt64x4(xor256(v19, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v23);
            v25 = extract32_256(v_shuffle16x16(v24, v24, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v26 = v_truncsats32to16x4(v8 ^ v_shuffle32x4(v25, v25, 0, 0, 0, 0));
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v26 << 64) | v26) >> 16) & 1) != 0) {
                *(uint8_t *)(v16 - 696) = 0;
            }
            v27 = v_truncsats32to16x4(extract128_256(v24, 128));
            v28 = v_truncsats32to16x4(v8 ^ (((uint128_t)v27 << 64) | v27));
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v28 << 64) | v28) >> 24) & 1) != 0) {
                *(uint8_t *)(v16 - 672) = 0;
            }
            v29 = or256(v18, v256(0x7, 0x6, 0x5, 0x4));
            v30 = v_sgt64x2(trunc128_256(v29) ^ u128(0x8000000000000000, 0x8000000000000000), v17);
            v31 = v_truncsats32to16x4(v30);
            v32 = zext256_128(v8 ^ (((uint128_t)v31 << 64) | v31));
            v33 = v_truncsats32to16x8(v14);
            v34 = concat256_128(v33, v_truncsats32to16x8(v_shuffle64x4(v32, v32, 1, 1, 1, 1)));
            v35 = extract16_256(v_shuffle64x4(v34, v34, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v35, v35, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(v16 - 648) = 0;
            }
            v36 = zext256_128(v8 ^ v_shuffle16x8(v30, v30, 0, 1, 2, 3, 4, 5, 4, 6));
            v37 = concat256_128(v33, v_truncsats32to16x8(v_shuffle64x4(v36, v36, 1, 1, 1, 1)));
            v38 = extract32_256(v_shuffle64x4(v37, v37, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v38, v38, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(v16 - 624) = 0;
            }
            v39 = v_sgt64x4(xor256(v29, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v23);
            v40 = concat256_128(v_truncsats32to16x8(v39), v33);
            v41 = v_truncsats32to16x4(v8 ^ extract128_256(v_shuffle64x4(v40, v40, 0, 2, 1, 3), 128));
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v41 << 64) | v41) >> 48) & 1) != 0) {
                *(uint8_t *)(v16 - 600) = 0;
            }
            v42 = v_truncsats32to16x4(v8 ^ extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128));
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v42 << 64) | v42) >> 56) & 1) != 0) {
                *(uint8_t *)(v16 - 576) = 0;
            }
            v43 = or256(v18, v256(0xb, 0xa, 0x9, 0x8));
            v44 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v43) ^ u128(0x8000000000000000, 0x8000000000000000), v17));
            v45 = v_truncsats32to16x4(v8 ^ (((uint128_t)v44 << 64) | v44));
            v46 = ((uint128_t)v45 << 64) | v45;
            v47 = v_truncsats16to8x16(v14);
            v48 = concat256_128(v47, v_truncsats16to8x16(v_zext16to32x8(v46)));
            if ((extract8_256(v_shuffle64x4(v48, v48, 0, 2, 1, 3), 128) & 1) != 0) {
                *(uint8_t *)(v16 - 552) = 0;
            }
            v49 = concat256_128(v47, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v46), zext256_128(v46), 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v49, v49, 0, 2, 1, 3), 136) & 1) != 0) {
                *(uint8_t *)(v16 - 528) = 0;
            }
            v50 = v_sgt64x4(xor256(v43, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v23);
            v51 = extract32_256(v_shuffle16x16(v50, v50, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v52 = v_truncsats32to16x4(v8 ^ v_shuffle32x4(v51, v51, 0, 0, 0, 0));
            v53 = zext256_128(((uint128_t)v52 << 64) | v52);
            v54 = concat256_128(v47, v_truncsats16to8x16(v_shuffle64x4(v53, v53, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v54, v54, 0, 2, 1, 3), 144) & 1) != 0) {
                *(uint8_t *)(v16 - 504) = 0;
            }
            v55 = v_truncsats32to16x4(extract128_256(v50, 128));
            v56 = v_truncsats32to16x4(v8 ^ (((uint128_t)v55 << 64) | v55));
            v57 = zext256_128(((uint128_t)v56 << 64) | v56);
            v58 = concat256_128(v47, v_truncsats16to8x16(v_shuffle64x4(v57, v57, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v58, v58, 0, 2, 1, 3), 152) & 1) != 0) {
                *(uint8_t *)(v16 - 480) = 0;
            }
            v59 = or256(v18, v256(0xf, 0xe, 0xd, 0xc));
            v60 = v_sgt64x2(trunc128_256(v59) ^ u128(0x8000000000000000, 0x8000000000000000), v17);
            v61 = v_truncsats32to16x4(v60);
            v62 = zext256_128(v8 ^ (((uint128_t)v61 << 64) | v61));
            v63 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v62, v62, 1, 1, 1, 1)), v33);
            v64 = concat256_128(v47, v_truncsats16to8x16(v_shuffle64x4(v63, v63, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v64, v64, 0, 2, 1, 3), 160) & 1) != 0) {
                *(uint8_t *)(v16 - 456) = 0;
            }
            v65 = zext256_128(v8 ^ v_shuffle16x8(v60, v60, 0, 1, 2, 3, 4, 5, 4, 6));
            v66 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v65, v65, 1, 1, 1, 1)), v33);
            v67 = concat256_128(v47, v_truncsats16to8x16(v_shuffle64x4(v66, v66, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v67, v67, 0, 2, 1, 3), 168) & 1) != 0) {
                *(uint8_t *)(v16 - 432) = 0;
            }
            v68 = v_sgt64x4(xor256(v59, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v23);
            v69 = concat256_128(v_truncsats32to16x8(v68), v33);
            v70 = concat256_128(v_truncsats32to16x8(xor256(v10, v_shuffle64x4(v69, v69, 0, 2, 1, 3))), v33);
            v71 = concat256_128(v47, v_truncsats16to8x16(v_shuffle64x4(v70, v70, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v71, v71, 0, 2, 1, 3), 176) & 1) != 0) {
                *(uint8_t *)(v16 - 408) = 0;
            }
            v72 = concat256_128(v_truncsats32to16x8(xor256(v10, v_shuffle16x16(v68, v68, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14))), v33);
            v73 = concat256_128(v47, v_truncsats16to8x16(v_shuffle64x4(v72, v72, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v73, v73, 0, 2, 1, 3), 184) & 1) != 0) {
                *(uint8_t *)(v16 - 384) = 0;
            }
            v74 = or256(v18, *(v256_u *)&g_145fc3cc0);
            v75 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v74) ^ u128(0x8000000000000000, 0x8000000000000000), v17));
            v76 = v_truncsats32to16x4(v8 ^ (((uint128_t)v75 << 64) | v75));
            v77 = v_truncsats16to8x8(((uint128_t)v76 << 64) | v76);
            if (((uint8_t)v77 & 1) != 0) {
                *(uint8_t *)(v16 - 360) = 0;
            }
            if (((uint8_t)(v77 >> 8) & 1) != 0) {
                *(uint8_t *)(v16 - 336) = 0;
            }
            v78 = v_sgt64x4(xor256(v74, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v23);
            v79 = extract32_256(v_shuffle16x16(v78, v78, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v80 = v_truncsats32to16x4(v8 ^ v_shuffle32x4(v79, v79, 0, 0, 0, 0));
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v80 << 64) | v80) >> 16) & 1) != 0) {
                *(uint8_t *)(v16 - 312) = 0;
            }
            v81 = v_truncsats32to16x4(extract128_256(v78, 128));
            v82 = v_truncsats32to16x4(v8 ^ (((uint128_t)v81 << 64) | v81));
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v82 << 64) | v82) >> 24) & 1) != 0) {
                *(uint8_t *)(v16 - 288) = 0;
            }
            v83 = or256(v18, *(v256_u *)&g_145fc3ca0);
            v84 = v_sgt64x2(trunc128_256(v83) ^ u128(0x8000000000000000, 0x8000000000000000), v17);
            v85 = v_truncsats32to16x4(v84);
            v86 = zext256_128(v8 ^ (((uint128_t)v85 << 64) | v85));
            v87 = concat256_128(v33, v_truncsats32to16x8(v_shuffle64x4(v86, v86, 1, 1, 1, 1)));
            v88 = extract16_256(v_shuffle64x4(v87, v87, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v88, v88, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(v16 - 264) = 0;
            }
            v89 = zext256_128(v8 ^ v_shuffle16x8(v84, v84, 0, 1, 2, 3, 4, 5, 4, 6));
            v90 = concat256_128(v33, v_truncsats32to16x8(v_shuffle64x4(v89, v89, 1, 1, 1, 1)));
            v91 = extract32_256(v_shuffle64x4(v90, v90, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v91, v91, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(v16 - 240) = 0;
            }
            v92 = v_sgt64x4(xor256(v83, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v23);
            v93 = concat256_128(v_truncsats32to16x8(v92), v33);
            v94 = v_truncsats32to16x4(v8 ^ extract128_256(v_shuffle64x4(v93, v93, 0, 2, 1, 3), 128));
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v94 << 64) | v94) >> 48) & 1) != 0) {
                *(uint8_t *)(v16 - 216) = 0;
            }
            v95 = v_truncsats32to16x4(v8 ^ extract128_256(v_shuffle16x16(v92, v92, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128));
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v95 << 64) | v95) >> 56) & 1) != 0) {
                *(uint8_t *)(v16 - 192) = 0;
            }
            v96 = or256(v18, *(v256_u *)&g_145fc3c80);
            v97 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v96) ^ u128(0x8000000000000000, 0x8000000000000000), v17));
            v98 = v_truncsats32to16x4(v8 ^ (((uint128_t)v97 << 64) | v97));
            v99 = ((uint128_t)v98 << 64) | v98;
            v100 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v99)), v47);
            if ((extract8_256(v_shuffle64x4(v100, v100, 0, 2, 1, 3), 192) & 1) != 0) {
                *(uint8_t *)(v16 - 168) = 0;
            }
            v101 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v99), zext256_128(v99), 1, 1, 1, 1)), v47);
            if ((extract8_256(v_shuffle64x4(v101, v101, 0, 2, 1, 3), 200) & 1) != 0) {
                *(uint8_t *)(v16 - 144) = 0;
            }
            v102 = v_sgt64x4(xor256(v96, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v23);
            v103 = extract32_256(v_shuffle16x16(v102, v102, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v104 = v_truncsats32to16x4(v8 ^ v_shuffle32x4(v103, v103, 0, 0, 0, 0));
            v105 = zext256_128(((uint128_t)v104 << 64) | v104);
            v106 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v105, v105, 1, 1, 1, 1)), v47);
            if ((extract8_256(v_shuffle64x4(v106, v106, 0, 2, 1, 3), 208) & 1) != 0) {
                *(uint8_t *)(v16 - 120) = 0;
            }
            v107 = v_truncsats32to16x4(extract128_256(v102, 128));
            v108 = v_truncsats32to16x4(v8 ^ (((uint128_t)v107 << 64) | v107));
            v109 = zext256_128(((uint128_t)v108 << 64) | v108);
            v110 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v109, v109, 1, 1, 1, 1)), v47);
            if ((extract8_256(v_shuffle64x4(v110, v110, 0, 2, 1, 3), 216) & 1) != 0) {
                *(uint8_t *)(v16 - 96) = 0;
            }
            v111 = or256(v18, *(v256_u *)&g_145fc3c60);
            v112 = v_sgt64x2(trunc128_256(v111) ^ u128(0x8000000000000000, 0x8000000000000000), v17);
            v113 = v_truncsats32to16x4(v112);
            v114 = zext256_128(v8 ^ (((uint128_t)v113 << 64) | v113));
            v115 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v114, v114, 1, 1, 1, 1)), v33);
            v116 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v115, v115, 0, 2, 1, 3)), v47);
            if ((extract8_256(v_shuffle64x4(v116, v116, 0, 2, 1, 3), 224) & 1) != 0) {
                *(uint8_t *)(v16 - 72) = 0;
            }
            v117 = zext256_128(v8 ^ v_shuffle16x8(v112, v112, 0, 1, 2, 3, 4, 5, 4, 6));
            v118 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v117, v117, 1, 1, 1, 1)), v33);
            v119 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v118, v118, 0, 2, 1, 3)), v47);
            if ((extract8_256(v_shuffle64x4(v119, v119, 0, 2, 1, 3), 232) & 1) != 0) {
                *(uint8_t *)(v16 - 48) = 0;
            }
            v120 = v_sgt64x4(xor256(v111, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v23);
            v121 = concat256_128(v_truncsats32to16x8(v120), v33);
            v122 = concat256_128(v_truncsats32to16x8(xor256(v10, v_shuffle64x4(v121, v121, 0, 2, 1, 3))), v33);
            v123 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v122, v122, 0, 2, 1, 3)), v47);
            if ((extract8_256(v_shuffle64x4(v123, v123, 0, 2, 1, 3), 240) & 1) != 0) {
                *(uint8_t *)(v16 - 24) = 0;
            }
            v124 = concat256_128(v_truncsats32to16x8(xor256(v10, v_shuffle16x16(v120, v120, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14))), v33);
            v125 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v124, v124, 0, 2, 1, 3)), v47);
            if ((extract8_256(v_shuffle64x4(v125, v125, 0, 2, 1, 3), 248) & 1) != 0) {
                *(uint8_t *)v16 = 0;
            }
            v15 = v15 + 32;
            v16 = v16 + 768;
        } while (v12 != v15);
    }
    v126 = *(uint32_u *)&local_420[12];
    if (v126 == 0) {
        v127 = v7;
        v128 = 0;
    } else {
        v129 = *(ptr_u *)&local_420[16];
        v130 = *(ptr_u *)&g_147bc7ea8;
        *(ptr_u *)&local_468[8] = v129 + ((uint64_t)v126 << 3);
        v131 = NULL;
        do {
            v132 = *(ptr_u *)v129;
            v133 = (struct s_14552c0a0_35 *)sub_144f93d60(v132->f0x24_32, v132->f0x28_64, 63);
            if (v133 == NULL) goto continue_b97;
            if (v133->f0x1c_32 == 0) goto continue_b97;
            v134 = v132->f0x14_32;
            v135 = (struct s_14552c0a0_34 *)a3->f0x8_64;
            v136 = a3->f0x4_32;
            if (v136 != 0) {
                v137 = 0;
                while (*(uint32_u *)((void *)v135 + v137) != v134) {
                    v137 = v137 + 24;
                    if (((uint64_t)v136 << 3) + ((uint64_t)v136 << 4) == v137) goto L_b121;
                }
                v138 = (uint32_t)(v137 >> 3) * 0xaaaaaaab;
                if (v138 != -1) {
                    v139 = (uint64_t)v138 * 24;
                    v140 = (void *)v135 + v139;
                    v141 = *(uint16_u *)(v140 + 16);
                    if (v141 == 0) goto continue_b97;
                    v142 = *(ptr_u *)(v140 + 8);
                    v143 = v142;
                    do {
                        v144 = *(uint128_t *)v143;
                        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v3, v144) & v_fcmp_ole32x4(v144, v4)) & 7) == 0) {
                            local_438 = v144;
                            v145 = sub_141701e60(v130, 0x36548962, &local_438);
                            v135 = (struct s_14552c0a0_34 *)a3->f0x8_64;
                        } else {
                            v145 = 0;
                        }
                        *(uint8_t *)(v143 + 36) = v145;
                        v146 = (uint64_t)v135 + v139 + 4;
                        *(uint8_t *)v146 = *(uint8_t *)v146 | (uint8_t)v145;
                        v131 = (struct s_14552c0a0_35 *)(((uint64_t)v131 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v131 | (uint8_t)v145));
                        v143 = v143 + 48;
                    } while ((uint64_t)v143 != ((uint32_t)((uint64_t)v141 * 3) << 4) + (uint64_t)v142);
                    goto continue_b97;
                }
            }
        L_b121:
            if (v136 == a3->f0x0_32) {
                sub_1457b81a0(a3, (v136 > 1 ? v136 >> 1 : 1) + v136);
                v147 = a3->f0x4_32;
                v135 = (struct s_14552c0a0_34 *)a3->f0x8_64;
                v131 = v133;
            } else {
                v147 = v136;
            }
            a3->f0x4_32 = (uint32_t)v147 + 1;
            v148 = (void *)v135 + v147 * 24;
            if (v135 == NULL) {
                v149 = *(uint16_u *)(v148 + 18);
            } else {
                *(uint64_u *)(v148 + 8) = 0;
                *(uint32_u *)(v148 + 16) = 0;
                v149 = 0;
            }
            *(uint32_u *)v148 = v134;
            *(uint8_t *)(v148 + 4) = 1;
            *(ptr_u *)&local_468[16] = v133;
            v150 = v133->f0x1c_32;
            if (v150 <= v149) {
                v151 = v150;
                v152 = *(ptr_u *)&local_468[16];
            } else {
                v153 = v148 + 8;
                v154 = *(uint16_u *)(v148 + 16);
                *(uint64_u *)&local_468[24] = *(uint64_u *)v153;
                sub_144fc9930(local_468, 0);
                v155 = (void *)sub_144d9c140(16, ((int64_t)(int32_t)v150 << 4) + ((int64_t)(int32_t)v150 << 5));
                sub_144fd9d80(*(uint64_u *)local_468);
                v131 = *(ptr_u *)&local_468[24];
                memcpy(v155, v131, (uint64_t)((uint32_t)v154 << 4) * 3);
                sub_144fc9930(local_468, 0);
                if (v131 != NULL) {
                    sub_144d9c130(v131);
                }
                sub_144fd9d80(*(uint64_u *)local_468);
                v152 = *(ptr_u *)&local_468[16];
                *(uint16_u *)(v148 + 18) = v150;
                *(ptr_u *)v153 = v155;
                v151 = v152->f0x1c_32;
            }
            v131 = (struct s_14552c0a0_35 *)(((uint64_t)v131 & 0xffffffffffffff00) | 1);
            if (v151 == 0) goto continue_b97;
            v156 = (void *)v152->f0x20_64;
            v157 = v156;
            do {
                v158 = *(uint128_t *)(v157 + 16);
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v3, v158) & v_fcmp_ole32x4(v158, v4)) & 7) == 0) {
                    local_448 = v158;
                    v159 = sub_141701e60(v130, 0x36548962, &local_448);
                } else {
                    v159 = 0;
                }
                v160 = *(ptr_u *)(v148 + 8);
                v161 = v148 + 16;
                v162 = *(uint16_u *)v161;
                if (v162 != 0) {
                    v163 = v160;
                    v164 = (uint64_t)((uint32_t)v162 << 4) * 3;
                    do {
                        v165 = v_fsub32x4(v158, *(uint128_u *)v163);
                        v166 = v_shuffle32x4(v_fmul32x4(v165, v165), 0, 0, 1, 2, 7);
                        v167 = v_fadd32x4(v_shuffle32x4(v166, v166, 0, 2, 4, 6), v_shuffle32x4(v166, v166, 1, 3, 5, 7));
                        if (!(2.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v167, v167, 0, 2, 4, 6), v_shuffle32x4(v167, v167, 1, 3, 5, 7))))) goto continue_14552ca6a;
                        v168 = (uint32_t)(((uint64_t)v163 - (uint64_t)v160) >> 4) * 0xaaaaaaab;
                        if (v168 == -1) break;
                        v169 = v160 + (uint64_t)v168 * 48;
                        *(uint128_t *)v169 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v158, *(uint128_u *)v169));
                        v170 = v169 + 16;
                        *(float_u *)v170 = *(float_u *)v170 + *(float_u *)(v157 + 32);
                        goto continue_b84;
                    continue_14552ca6a:
                        v163 = v163 + 48;
                        v164 = v164 - 48;
                    } while (v164 != 0);
                }
                v171 = *(uint128_t *)(v157 + 32);
                v172 = *(uint32_u *)(v157 + 48);
                *(uint16_u *)v161 = v162 + 1;
                v173 = v160 + ((uint32_t)((uint64_t)v162 * 3) << 4);
                *(uint128_t *)v173 = v158;
                *(uint128_t *)(v173 + 16) = v171;
                *(uint32_u *)(v173 + 32) = v172;
                *(uint8_t *)(v173 + 36) = v159;
            continue_b84:
                v157 = v157 + 64;
            } while ((uint64_t)v157 != ((uint64_t)v151 << 6) + (uint64_t)v156);
        continue_b97:
            v129 = v129 + 8;
        } while ((uint64_t)v129 != *(uint64_u *)&local_468[8]);
        v127 = a3->f0x4_32;
        v6 = (struct s_14552c0a0_34 *)a3->f0x8_64;
        v128 = ((uint64_t)v131 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v131 & 1);
    }
    v174 = v127 * 24;
    v175 = (void *)v6 + v174;
    if ((uint32_t)v127 == 0) {
        v176 = 0;
    } else {
        v177 = (v127 << 3) + (v127 << 4);
        v178 = 0;
        for (;;) {
            v179 = (void *)v6 + v178;
            if (v179->f0x4_8 == 0) break;
            v178 = v178 + 24;
            if (v177 == v178) {
                v6 = (void *)v6 + v178;
                v176 = v127;
                goto L_b105;
            }
        }
        if (v177 - 24 != v178) {
            v180 = v174 - 24;
            do {
                v181 = (uint64_t)v6 + 42 + v178;
                v182 = (void *)(v181 - 14);
                if (*(uint8_t *)v182 == 0) goto continue_b137;
                v179->f0x4_8 = *(uint8_t *)v182;
                v179->f0x0_32 = *(uint32_u *)(v181 - 18);
                if (v179->f0x12_16 != 0) {
                    v183 = v179->f0x8_64;
                    *(uint64_u *)&local_468[8] = v180;
                    sub_144fc9930(local_468, 0);
                    if (v183 != 0) {
                        sub_144d9c130(v183);
                    }
                    sub_144fd9d80(*(uint64_u *)local_468);
                    v180 = *(uint64_u *)&local_468[8];
                }
                v184 = (void *)(v181 - 10);
                v179->f0x8_64 = *(uint64_u *)v184;
                v185 = (void *)(v181 - 2);
                v179->f0x10_32 = *(uint32_u *)v185;
                *(uint64_u *)v184 = 0;
                *(uint32_u *)v185 = 0;
                v179 = (void *)v179 + 24;
            continue_b137:
                v178 = v178 + 24;
            } while (v180 != v178);
            v6 = v179;
            v176 = a3->f0x4_32;
        } else {
            v6 = v179;
            v176 = v127;
        }
    }
L_b105:
    if (v6 != v175) {
        v186 = (struct s_14552c0a0_34 *)a3->f0x8_64;
        v187 = v176;
        v188 = (void *)v186 + v187 * 24;
        if (v188 != v175) {
            v189 = 0;
            do {
                v190 = v175 + v189;
                v191 = (uint64_t)&v6->f0x12_16 + v189;
                *(uint8_t *)(v191 - 14) = *(uint8_t *)(v190 + 4);
                *(uint32_u *)(v191 - 18) = *(uint32_u *)v190;
                if (*(uint16_u *)v191 != 0) {
                    sub_145507240(*(uint64_u *)(v191 - 10));
                }
                v192 = v190 + 8;
                *(uint64_u *)(v191 - 10) = *(uint64_u *)v192;
                v193 = v190 + 16;
                *(uint32_u *)(v191 - 2) = *(uint32_u *)v193;
                *(uint64_u *)v192 = 0;
                *(uint32_u *)v193 = 0;
                v189 = v189 + 24;
            } while ((uint64_t)v190 + 24 != (uint64_t)v188);
            v187 = a3->f0x4_32;
            v186 = (struct s_14552c0a0_34 *)a3->f0x8_64;
            v176 = v187;
        }
        v194 = ((int64_t)((uint64_t)v175 - (uint64_t)v6) >> 3) * -6148914691236517205;
        v195 = v194 & 0xffffffff;
        if (v195 != 0) {
            v196 = -((v195 << 3) + (v195 << 4));
            for (;;) {
                v197 = (uint64_t)v186 + v187 * 24 + 18 + v196;
                if (*(uint16_u *)v197 != 0) {
                    v198 = *(uint64_u *)(v197 - 10);
                    sub_144fc9930(local_468, 0);
                    if (v198 != 0) {
                        sub_144d9c130(v198);
                    }
                    sub_144fd9d80(*(uint64_u *)local_468);
                }
                if (v196 == -24) break;
                v196 = v196 + 24;
            }
            v176 = a3->f0x4_32;
        }
        v199 = v176 - (uint32_t)v194;
        a3->f0x4_32 = v199;
        v176 = v199;
    }
    *(uint32_u *)&local_420[12] = 0;
    v200 = *(uint64_u *)&local_420[16];
    if ((uint64_t)local_408 != v200 && v200 != 0) {
        sub_144d9c130(v200);
    }
    return (v128 & 0xffffffffffffff00) | ((uint8_t)v128 | (v176 != (uint32_t)v127));
}
