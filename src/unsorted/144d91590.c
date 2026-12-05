#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d91590.h"
#include "unsorted/140004380.h"
#include "unsorted/140074d70.h"
#include "unsorted/14007a980.h"
#include "unsorted/1400fdd00.h"
#include "unsorted/14013ff80.h"
#include "unsorted/14052fa30.h"
#include "unsorted/14497ebd0.h"
#include "unsorted/144d92180.h"
#include "unsorted/144d921e0.h"
#include "unsorted/144d92250.h"

void sub_144d91590(struct s_144d91590_0 *a1)
{
    uint128_t xmm12;
    uint128_t xmm10;
    struct s_144d91590_32 *v1;
    uint32_t v2, v4, v5, v126, v130;
    void *v3, *v16, *v129;
    uint64_t v6, v7, v8, v15, v20, v21, v22, v26, v27, v28, v31, v41, v42, v44, v45, v52, v55, v56, v61,
        v75, v76, v77, v80, v81, v82, v85, v94, v95, v97, v98, v104, v107, v108, v113, v127, v128;
    int32_t v9;
    uint128_t v10, v18, v25, v30, v33, v35, v38, v46, v47, v51, v60, v79, v84, v88, v91, v99, v103, v112;
    v256_t v11, v12, v13, v14, v17, v19, v23, v24, v29, v32, v34, v36, v37, v39, v40, v43, v48, v49, v50,
        v53, v54, v57, v58, v59, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v78,
        v83, v86, v87, v89, v90, v92, v93, v96, v100, v101, v102, v105, v106, v109, v110, v111, v114,
        v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125;

    v1 = (struct s_144d91590_32 *)VCALL(&a1->f0x8_64, 0)(a1, 1, 48);
    a1->f0x248_64 = (uint64_t)v1;
    v1->f0x0_64 = (uint64_t)sub_140004380;
    v2 = a1->f0x3c_32;
    if (v2 - 2 < 2) {
        if (a1->f0x38_32 == 3) goto L_b6;
    } else if (v2 - 4 > 1) {
        if (v2 != 1) {
            if ((int32_t)a1->f0x38_32 > 0) goto L_b6;
        } else if (a1->f0x38_32 == 1) goto L_b6;
    } else if (a1->f0x38_32 == 4) goto L_b6;
    v3 = (void *)a1->f0x0_64;
    *(uint32_u *)(v3 + 40) = 10;
    VTCALL(v3, 0)(a1, sub_140004380);
L_b6:
    v4 = a1->f0x40_32;
    if (v4 == 4) {
        a1->f0x7c_32 = 4;
        v5 = a1->f0x3c_32;
        if (v5 == 4) {
            v6 = (uint64_t)sub_144d921e0;
            v1->f0x8_64 = v6;
            goto L_b94;
        }
        if (v5 != 5) goto L_144d91eb2;
        v7 = (uint64_t)sub_144d92250;
    } else {
        if (v4 != 2) {
            if (v4 != 1) {
                if (v4 != a1->f0x3c_32) goto L_144d91eb2;
                a1->f0x7c_32 = a1->f0x38_32;
                v8 = (uint64_t)sub_144d921e0;
                v1->f0x8_64 = v8;
                goto L_b94;
            }
            a1->f0x7c_32 = 1;
            if ((a1->f0x3c_32 | 2) != 3) goto L_144d91eb2;
            v1->f0x8_64 = (uint64_t)sub_144d91f50;
            v9 = a1->f0x38_32;
            if (v9 < 2) goto L_b94;
            v10 = v_eq32x4(xmm10, xmm10);
            v11 = concat256_128(__clobbered_ymm12h, xmm12);
            v12 = v_eq32x8(v11, v11);
            v13 = zext256_64((uint64_t)((int64_t)v9 - 2));
            v14 = v_shuffle64x4(v13, v13, 0, 0, 0, 0);
            v15 = 0;
            v16 = (void *)(a1->f0x120_64 + 144);
            do {
                v17 = v_shuffle64x4(zext256_64(v15), zext256_64(v15), 0, 0, 0, 0);
                v18 = trunc128_256(v14) ^ u128(0x8000000000000000, 0x8000000000000000);
                v19 = or256(v17, v256(0x3, 0x2, 0x1, 0x0));
                v20 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v19) ^ u128(0x8000000000000000, 0x8000000000000000), v18));
                v21 = v_truncsats32to16x4(v10 ^ (((uint128_t)v20 << 64) | v20));
                v22 = v_truncsats16to8x8(((uint128_t)v21 << 64) | v21);
                if (((uint8_t)v22 & 1) != 0) {
                    *(uint8_t *)v16 = 0;
                }
                if (((uint8_t)(v22 >> 8) & 1) != 0) {
                    *(uint8_t *)(v16 + 96) = 0;
                }
                v23 = xor256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v24 = v_sgt64x4(xor256(v19, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v23);
                v25 = extract32_256(v_shuffle16x16(v24, v24, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                v26 = v_truncsats32to16x4(v10 ^ v_shuffle32x4(v25, v25, 0, 0, 0, 0));
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v26 << 64) | v26) >> 16) & 1) != 0) {
                    *(uint8_t *)(v16 + 192) = 0;
                }
                v27 = v_truncsats32to16x4(extract128_256(v24, 128));
                v28 = v_truncsats32to16x4(v10 ^ (((uint128_t)v27 << 64) | v27));
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v28 << 64) | v28) >> 24) & 1) != 0) {
                    *(uint8_t *)(v16 + 288) = 0;
                }
                v29 = or256(v17, v256(0x7, 0x6, 0x5, 0x4));
                v30 = v_sgt64x2(trunc128_256(v29) ^ u128(0x8000000000000000, 0x8000000000000000), v18);
                v31 = v_truncsats32to16x4(v30);
                v32 = zext256_128(v10 ^ (((uint128_t)v31 << 64) | v31));
                v33 = v_truncsats32to16x8(v14);
                v34 = concat256_128(v33, v_truncsats32to16x8(v_shuffle64x4(v32, v32, 1, 1, 1, 1)));
                v35 = extract16_256(v_shuffle64x4(v34, v34, 0, 2, 1, 3), 128);
                if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v35, v35, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                    *(uint8_t *)(v16 + 384) = 0;
                }
                v36 = zext256_128(v10 ^ v_shuffle16x8(v30, v30, 0, 1, 2, 3, 4, 5, 4, 6));
                v37 = concat256_128(v33, v_truncsats32to16x8(v_shuffle64x4(v36, v36, 1, 1, 1, 1)));
                v38 = extract32_256(v_shuffle64x4(v37, v37, 0, 2, 1, 3), 128);
                if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v38, v38, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                    *(uint8_t *)(v16 + 480) = 0;
                }
                v39 = v_sgt64x4(xor256(v29, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v23);
                v40 = concat256_128(v_truncsats32to16x8(v39), v33);
                v41 = v_truncsats32to16x4(v10 ^ extract128_256(v_shuffle64x4(v40, v40, 0, 2, 1, 3), 128));
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v41 << 64) | v41) >> 48) & 1) != 0) {
                    *(uint8_t *)(v16 + 576) = 0;
                }
                v42 = v_truncsats32to16x4(v10 ^ extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128));
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v42 << 64) | v42) >> 56) & 1) != 0) {
                    *(uint8_t *)(v16 + 672) = 0;
                }
                v43 = or256(v17, v256(0xb, 0xa, 0x9, 0x8));
                v44 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v43) ^ u128(0x8000000000000000, 0x8000000000000000), v18));
                v45 = v_truncsats32to16x4(v10 ^ (((uint128_t)v44 << 64) | v44));
                v46 = ((uint128_t)v45 << 64) | v45;
                v47 = v_truncsats16to8x16(v14);
                v48 = concat256_128(v47, v_truncsats16to8x16(v_zext16to32x8(v46)));
                if ((extract8_256(v_shuffle64x4(v48, v48, 0, 2, 1, 3), 128) & 1) != 0) {
                    *(uint8_t *)(v16 + 768) = 0;
                }
                v49 = concat256_128(v47, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v46), zext256_128(v46), 1, 1, 1, 1)));
                if ((extract8_256(v_shuffle64x4(v49, v49, 0, 2, 1, 3), 136) & 1) != 0) {
                    *(uint8_t *)(v16 + 864) = 0;
                }
                v50 = v_sgt64x4(xor256(v43, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v23);
                v51 = extract32_256(v_shuffle16x16(v50, v50, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                v52 = v_truncsats32to16x4(v10 ^ v_shuffle32x4(v51, v51, 0, 0, 0, 0));
                v53 = zext256_128(((uint128_t)v52 << 64) | v52);
                v54 = concat256_128(v47, v_truncsats16to8x16(v_shuffle64x4(v53, v53, 1, 1, 1, 1)));
                if ((extract8_256(v_shuffle64x4(v54, v54, 0, 2, 1, 3), 144) & 1) != 0) {
                    *(uint8_t *)(v16 + 960) = 0;
                }
                v55 = v_truncsats32to16x4(extract128_256(v50, 128));
                v56 = v_truncsats32to16x4(v10 ^ (((uint128_t)v55 << 64) | v55));
                v57 = zext256_128(((uint128_t)v56 << 64) | v56);
                v58 = concat256_128(v47, v_truncsats16to8x16(v_shuffle64x4(v57, v57, 1, 1, 1, 1)));
                if ((extract8_256(v_shuffle64x4(v58, v58, 0, 2, 1, 3), 152) & 1) != 0) {
                    *(uint8_t *)(v16 + 1056) = 0;
                }
                v59 = or256(v17, v256(0xf, 0xe, 0xd, 0xc));
                v60 = v_sgt64x2(trunc128_256(v59) ^ u128(0x8000000000000000, 0x8000000000000000), v18);
                v61 = v_truncsats32to16x4(v60);
                v62 = zext256_128(v10 ^ (((uint128_t)v61 << 64) | v61));
                v63 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v62, v62, 1, 1, 1, 1)), v33);
                v64 = concat256_128(v47, v_truncsats16to8x16(v_shuffle64x4(v63, v63, 0, 2, 1, 3)));
                if ((extract8_256(v_shuffle64x4(v64, v64, 0, 2, 1, 3), 160) & 1) != 0) {
                    *(uint8_t *)(v16 + 1152) = 0;
                }
                v65 = zext256_128(v10 ^ v_shuffle16x8(v60, v60, 0, 1, 2, 3, 4, 5, 4, 6));
                v66 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v65, v65, 1, 1, 1, 1)), v33);
                v67 = concat256_128(v47, v_truncsats16to8x16(v_shuffle64x4(v66, v66, 0, 2, 1, 3)));
                if ((extract8_256(v_shuffle64x4(v67, v67, 0, 2, 1, 3), 168) & 1) != 0) {
                    *(uint8_t *)(v16 + 1248) = 0;
                }
                v68 = v_sgt64x4(xor256(v59, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v23);
                v69 = concat256_128(v_truncsats32to16x8(v68), v33);
                v70 = concat256_128(v_truncsats32to16x8(xor256(v12, v_shuffle64x4(v69, v69, 0, 2, 1, 3))), v33);
                v71 = concat256_128(v47, v_truncsats16to8x16(v_shuffle64x4(v70, v70, 0, 2, 1, 3)));
                if ((extract8_256(v_shuffle64x4(v71, v71, 0, 2, 1, 3), 176) & 1) != 0) {
                    *(uint8_t *)(v16 + 1344) = 0;
                }
                v72 = concat256_128(v_truncsats32to16x8(xor256(v12, v_shuffle16x16(v68, v68, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14))), v33);
                v73 = concat256_128(v47, v_truncsats16to8x16(v_shuffle64x4(v72, v72, 0, 2, 1, 3)));
                if ((extract8_256(v_shuffle64x4(v73, v73, 0, 2, 1, 3), 184) & 1) != 0) {
                    *(uint8_t *)(v16 + 1440) = 0;
                }
                v74 = or256(v17, v256(0x13, 0x12, 0x11, 0x10));
                v75 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v74) ^ u128(0x8000000000000000, 0x8000000000000000), v18));
                v76 = v_truncsats32to16x4(v10 ^ (((uint128_t)v75 << 64) | v75));
                v77 = v_truncsats16to8x8(((uint128_t)v76 << 64) | v76);
                if (((uint8_t)v77 & 1) != 0) {
                    *(uint8_t *)(v16 + 1536) = 0;
                }
                if (((uint8_t)(v77 >> 8) & 1) != 0) {
                    *(uint8_t *)(v16 + 1632) = 0;
                }
                v78 = v_sgt64x4(xor256(v74, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v23);
                v79 = extract32_256(v_shuffle16x16(v78, v78, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                v80 = v_truncsats32to16x4(v10 ^ v_shuffle32x4(v79, v79, 0, 0, 0, 0));
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v80 << 64) | v80) >> 16) & 1) != 0) {
                    *(uint8_t *)(v16 + 1728) = 0;
                }
                v81 = v_truncsats32to16x4(extract128_256(v78, 128));
                v82 = v_truncsats32to16x4(v10 ^ (((uint128_t)v81 << 64) | v81));
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v82 << 64) | v82) >> 24) & 1) != 0) {
                    *(uint8_t *)(v16 + 1824) = 0;
                }
                v83 = or256(v17, v256(0x17, 0x16, 0x15, 0x14));
                v84 = v_sgt64x2(trunc128_256(v83) ^ u128(0x8000000000000000, 0x8000000000000000), v18);
                v85 = v_truncsats32to16x4(v84);
                v86 = zext256_128(v10 ^ (((uint128_t)v85 << 64) | v85));
                v87 = concat256_128(v33, v_truncsats32to16x8(v_shuffle64x4(v86, v86, 1, 1, 1, 1)));
                v88 = extract16_256(v_shuffle64x4(v87, v87, 0, 2, 1, 3), 128);
                if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v88, v88, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                    *(uint8_t *)(v16 + 1920) = 0;
                }
                v89 = zext256_128(v10 ^ v_shuffle16x8(v84, v84, 0, 1, 2, 3, 4, 5, 4, 6));
                v90 = concat256_128(v33, v_truncsats32to16x8(v_shuffle64x4(v89, v89, 1, 1, 1, 1)));
                v91 = extract32_256(v_shuffle64x4(v90, v90, 0, 2, 1, 3), 128);
                if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v91, v91, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                    *(uint8_t *)(v16 + 2016) = 0;
                }
                v92 = v_sgt64x4(xor256(v83, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v23);
                v93 = concat256_128(v_truncsats32to16x8(v92), v33);
                v94 = v_truncsats32to16x4(v10 ^ extract128_256(v_shuffle64x4(v93, v93, 0, 2, 1, 3), 128));
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v94 << 64) | v94) >> 48) & 1) != 0) {
                    *(uint8_t *)(v16 + 2112) = 0;
                }
                v95 = v_truncsats32to16x4(v10 ^ extract128_256(v_shuffle16x16(v92, v92, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128));
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v95 << 64) | v95) >> 56) & 1) != 0) {
                    *(uint8_t *)(v16 + 2208) = 0;
                }
                v96 = or256(v17, *(v256_u *)&g_145fc3c80);
                v97 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v96) ^ u128(0x8000000000000000, 0x8000000000000000), v18));
                v98 = v_truncsats32to16x4(v10 ^ (((uint128_t)v97 << 64) | v97));
                v99 = ((uint128_t)v98 << 64) | v98;
                v100 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v99)), v47);
                if ((extract8_256(v_shuffle64x4(v100, v100, 0, 2, 1, 3), 192) & 1) != 0) {
                    *(uint8_t *)(v16 + 2304) = 0;
                }
                v101 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v99), zext256_128(v99), 1, 1, 1, 1)), v47);
                if ((extract8_256(v_shuffle64x4(v101, v101, 0, 2, 1, 3), 200) & 1) != 0) {
                    *(uint8_t *)(v16 + 2400) = 0;
                }
                v102 = v_sgt64x4(xor256(v96, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v23);
                v103 = extract32_256(v_shuffle16x16(v102, v102, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                v104 = v_truncsats32to16x4(v10 ^ v_shuffle32x4(v103, v103, 0, 0, 0, 0));
                v105 = zext256_128(((uint128_t)v104 << 64) | v104);
                v106 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v105, v105, 1, 1, 1, 1)), v47);
                if ((extract8_256(v_shuffle64x4(v106, v106, 0, 2, 1, 3), 208) & 1) != 0) {
                    *(uint8_t *)(v16 + 2496) = 0;
                }
                v107 = v_truncsats32to16x4(extract128_256(v102, 128));
                v108 = v_truncsats32to16x4(v10 ^ (((uint128_t)v107 << 64) | v107));
                v109 = zext256_128(((uint128_t)v108 << 64) | v108);
                v110 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v109, v109, 1, 1, 1, 1)), v47);
                if ((extract8_256(v_shuffle64x4(v110, v110, 0, 2, 1, 3), 216) & 1) != 0) {
                    *(uint8_t *)(v16 + 2592) = 0;
                }
                v111 = or256(v17, *(v256_u *)&g_145fc3c60);
                v112 = v_sgt64x2(trunc128_256(v111) ^ u128(0x8000000000000000, 0x8000000000000000), v18);
                v113 = v_truncsats32to16x4(v112);
                v114 = zext256_128(v10 ^ (((uint128_t)v113 << 64) | v113));
                v115 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v114, v114, 1, 1, 1, 1)), v33);
                v116 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v115, v115, 0, 2, 1, 3)), v47);
                if ((extract8_256(v_shuffle64x4(v116, v116, 0, 2, 1, 3), 224) & 1) != 0) {
                    *(uint8_t *)(v16 + 2688) = 0;
                }
                v117 = zext256_128(v10 ^ v_shuffle16x8(v112, v112, 0, 1, 2, 3, 4, 5, 4, 6));
                v118 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v117, v117, 1, 1, 1, 1)), v33);
                v119 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v118, v118, 0, 2, 1, 3)), v47);
                if ((extract8_256(v_shuffle64x4(v119, v119, 0, 2, 1, 3), 232) & 1) != 0) {
                    *(uint8_t *)(v16 + 2784) = 0;
                }
                v120 = v_sgt64x4(xor256(v111, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v23);
                v121 = concat256_128(v_truncsats32to16x8(v120), v33);
                v122 = concat256_128(v_truncsats32to16x8(xor256(v12, v_shuffle64x4(v121, v121, 0, 2, 1, 3))), v33);
                v123 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v122, v122, 0, 2, 1, 3)), v47);
                if ((extract8_256(v_shuffle64x4(v123, v123, 0, 2, 1, 3), 240) & 1) != 0) {
                    *(uint8_t *)(v16 + 2880) = 0;
                }
                v124 = concat256_128(v_truncsats32to16x8(xor256(v12, v_shuffle16x16(v120, v120, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14))), v33);
                v125 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v124, v124, 0, 2, 1, 3)), v47);
                if ((extract8_256(v_shuffle64x4(v125, v125, 0, 2, 1, 3), 248) & 1) != 0) {
                    *(uint8_t *)(v16 + 2976) = 0;
                }
                v15 = v15 + 32;
                v16 = v16 + 3072;
            } while (((uint32_t)(v9 + 30) & 0xffffffe0) != v15);
            goto L_b94;
        }
        a1->f0x7c_32 = 3;
        v126 = a1->f0x3c_32;
        if (v126 == 1) {
            v127 = (uint64_t)sub_144d92180;
            v1->f0x8_64 = v127;
            goto L_b94;
        }
        if (v126 == 2) {
            v128 = (uint64_t)sub_144d921e0;
            v1->f0x8_64 = v128;
            goto L_b94;
        }
        if (v126 != 3) goto L_144d91eb2;
        v7 = (uint64_t)sub_144d91f80;
    }
    v1->f0x8_64 = v7;
    sub_144d920a0(a1);
    goto L_b94;
L_144d91eb2:
    v129 = (void *)a1->f0x0_64;
    *(uint32_u *)(v129 + 40) = 27;
    VTCALL(v129, 0)(a1);
L_b94:
    if (a1->f0x62_8 != 0) {
        v130 = 1;
    } else {
        v130 = a1->f0x7c_32;
    }
    a1->f0x80_32 = v130;
    return;
}

void sub_144d91f50(struct s_144d91f50_0 *a1, void *a2, uint32_t a3, void *a4, uint32_t a5)
{
    sub_1400fdd00(*(uint64_u *)a2, a3, a4, 0, a5, a1->f0x74_32);
    return;
}

void sub_144d91f80(struct s_144d91f80_0 *a1, struct s_144d91f80_1 *a2, uint64_t a3, void *a4, uint32_t a5)
{
    int32_t v1;
    uint32_t v2;
    struct s_144d91f80_32 *v3;
    uint64_t v4, v9, v10, v14, v16, v17, v18, v19;
    void *v5, *v6, *v7, *v8, *v11, *v12, *v13, *v15;

    v1 = a5;
    if (v1 < 1) {
        return;
    }
    v2 = a1->f0x74_32;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_144d91f80_32 *)a1->f0x248_64;
    v4 = a1->f0x188_64;
    v5 = (void *)v3->f0x10_64;
    v6 = (void *)v3->f0x18_64;
    v7 = (void *)v3->f0x20_64;
    v8 = (void *)v3->f0x28_64;
    v9 = (uint32_t)v1;
    for (;;) {
        v10 = (uint64_t)(uint32_t)a3 << 3;
        v11 = *(ptr_u *)(a2->f0x0_64 + v10);
        v12 = *(ptr_u *)(a2->f0x8_64 + v10);
        v13 = *(ptr_u *)(a2->f0x10_64 + v10);
        v14 = 0;
        v15 = *(ptr_u *)a4;
        do {
            v16 = *(uint8_t *)(v11 + v14);
            v17 = v14 + 1;
            v18 = (uint32_t)*(uint8_t *)(v13 + v14) << 2;
            v19 = (uint32_t)*(uint8_t *)(v12 + v14) << 2;
            *(uint8_t *)v15 = *(uint8_t *)(v4 + (*(int32_u *)(v5 + v18) + v16));
            *(uint8_t *)(v15 + 1) = *(uint8_t *)(v4 + (((int32_t)(*(uint32_u *)(v7 + v18) + *(uint32_u *)(v8 + v19)) >> 16) + v16));
            *(uint8_t *)(v15 + 2) = *(uint8_t *)(v4 + (*(int32_u *)(v6 + v19) + v16));
            v14 = v17;
            v15 = v15 + 3;
        } while (v2 != v14);
        if ((int32_t)v9 > 1) {
            a3 = (uint32_t)a3 + 1;
            v9 = (uint32_t)(v9 - 1);
            a4 = a4 + 8;
        } else {
            break;
        }
    }
    return;
}

void sub_144d920a0(struct s_144d920a0_0 *a1)
{
    struct s_144d920a0_32 *v1;
    uint64_t v2, v7;
    void *v3, *v4, *v5;
    int32_t v6, v8;
    uint32_t v9, v10;

    v1 = (struct s_144d920a0_32 *)a1->f0x248_64;
    v1->f0x10_64 = VCALL(&a1->f0x8_64, 0)(a1, 1, 1024);
    v1->f0x18_64 = VCALL(&a1->f0x8_64, 0)(a1, 1, 1024);
    v1->f0x20_64 = VCALL(&a1->f0x8_64, 0)(a1, 1, 1024);
    v2 = VCALL(&a1->f0x8_64, 0)(a1, 1, 1024);
    v1->f0x28_64 = v2;
    v3 = (void *)v1->f0x10_64;
    v4 = (void *)v1->f0x18_64;
    v5 = (void *)v1->f0x20_64;
    v6 = 0xff4d0b80;
    v7 = 0;
    v8 = 0xff1daf00;
    v9 = 0x5b6900;
    v10 = 0x2c8d00;
    do {
        *(uint32_u *)(v3 + v7) = v6 >> 16;
        *(uint32_u *)(v4 + v7) = v8 >> 16;
        *(uint32_u *)(v5 + v7) = v9;
        *(uint32_u *)(v2 + v7) = v10;
        v6 = v6 + 91881;
        v7 = v7 + 4;
        v8 = v8 + 116130;
        v9 = v9 - 0xb6d2;
        v10 = v10 - 0x581a;
    } while (v7 != 1024);
    return;
}
