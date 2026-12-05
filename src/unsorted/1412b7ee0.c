#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412b7ee0.h"
#include "unsorted/140003340.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140095710.h"
#include "unsorted/1401134d0.h"
#include "unsorted/1401c0010.h"
#include "unsorted/14031a940.h"
#include "unsorted/140c1d3d0.h"
#include "unsorted/140d5ac00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/1453184d0.h"
#include "unsorted/145647140.h"

int8_t sub_1412b7ee0(void *a1, void *a2, struct s_1412b7ee0_2 *a3, void *a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t ymm11h;
    struct s_140d5ac00_2 *v1;
    uint16_t v2, v55, v68;
    uint64_t v3, v4, v5, v13, v14, v17, v18, v19, v22, v23, v24, v27, v35, v37, v38, v39, v42, v43, v44,
        v47, v54, v56, v60, v61, v65, v73, v80, v81, v83, v169;
    uint128_t v6, v11, v21, v26, v29, v41, v46, v71, v74, v75, v76, v77, v84, v85, v86, v87, v88, v89,
        v90, v91, v92, v93, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124,
        v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140,
        v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156,
        v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168;
    v256_t v7, v8, v9, v10, v12, v15, v16, v20, v25, v28, v30, v31, v32, v33, v34, v36, v40, v45, v48,
        v49, v50, v51, v52, v53, v58, v59;
    void *v57, *v64, *v70, *v72, *v94;
    struct s_1412b7ee0_32 *v62;
    struct s_1412b7ee0_33 *v63;
    float v66;
    uint32_t v67, v79, v170;
    struct s_1453184d0_2 *v69;
    struct s_1412b7ee0_35 *v78, *v82;
    uint8_t local_268[8];
    uint64_t local_260;
    uint128_t local_258;
    uint8_t local_248[128];
    uint8_t local_1c8[224];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = (struct s_140d5ac00_2 *)a3->f0xa0_64;
    *(ptr_u *)&local_1c8[192] = a4;
    v2 = a3->f0x9a_16;
    v3 = (uint64_t)v2 << 1;
    __chkstk();
    v4 = (uint64_t)local_268 - ((uint32_t)(v3 + 15) & 0xfffffff0);
    *(ptr_u *)&local_1c8[208] = a1;
    *(uint64_u *)&local_1c8[200] = v4;
    if (v1 == NULL) {
        if (v2 == 0) {
            *(uint32_u *)&local_1c8[220] = 0;
            return (uint8_t)*(uint32_u *)&local_1c8[220] & 1;
        }
        v5 = v4 + v3 - 2;
        v6 = v_eq32x4(xmm7, xmm7);
        v7 = concat256_128(ymm11h, xmm11);
        v8 = v_eq32x8(v7, v7);
        v9 = zext256_64((uint64_t)v2 - 1);
        v10 = v_shuffle64x4(v9, v9, 0, 0, 0, 0);
        v11 = trunc128_256(v10) ^ u128(0x8000000000000000, 0x8000000000000000);
        v12 = xor256(v10, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v13 = 0;
        v14 = 0;
        do {
            v15 = v_shuffle64x4(zext256_64(v13), zext256_64(v13), 0, 0, 0, 0);
            v16 = or256(v15, v256(0x3, 0x2, 0x1, 0x0));
            v17 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v16) ^ u128(0x8000000000000000, 0x8000000000000000), v11));
            v18 = v_truncsats32to16x4((((uint128_t)v17 << 64) | v17) ^ v6);
            v19 = v_truncsats16to8x8(((uint128_t)v18 << 64) | v18);
            if (((uint8_t)v19 & 1) != 0) {
                *(uint16_u *)(v5 + (v14 << 1)) = v2 + v14 - 1;
            }
            if (((uint8_t)(v19 >> 8) & 1) != 0) {
                *(uint16_u *)(v5 + (v14 << 1) - 2) = v2 + v14 - 2;
            }
            v20 = v_sgt64x4(xor256(v16, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12);
            v21 = extract32_256(v_shuffle16x16(v20, v20, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v22 = v_truncsats32to16x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0) ^ v6);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v22 << 64) | v22) >> 16) & 1) != 0) {
                *(uint16_u *)(v5 + (v14 << 1) - 4) = v2 + v14 - 3;
            }
            v23 = v_truncsats32to16x4(extract128_256(v20, 128));
            v24 = v_truncsats32to16x4((((uint128_t)v23 << 64) | v23) ^ v6);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v24 << 64) | v24) >> 24) & 1) != 0) {
                *(uint16_u *)(v5 + (v14 << 1) - 6) = v2 + v14 - 4;
            }
            v25 = or256(v15, v256(0x7, 0x6, 0x5, 0x4));
            v26 = v_sgt64x2(trunc128_256(v25) ^ u128(0x8000000000000000, 0x8000000000000000), v11);
            v27 = v_truncsats32to16x4(v26);
            v28 = zext256_128((((uint128_t)v27 << 64) | v27) ^ v6);
            v29 = v_truncsats32to16x8(v10);
            v30 = concat256_128(v29, v_truncsats32to16x8(v_shuffle64x4(v28, v28, 1, 1, 1, 1)));
            if (((uint8_t)v_truncsats16to8x8(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128)) & 1) != 0) {
                *(uint16_u *)(v5 + (v14 << 1) - 8) = v2 + v14 - 5;
            }
            v31 = zext256_128(v_shuffle16x8(v26, v26, 0, 1, 2, 3, 4, 5, 4, 6) ^ v6);
            v32 = concat256_128(v29, v_truncsats32to16x8(v_shuffle64x4(v31, v31, 1, 1, 1, 1)));
            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v32, v32, 0, 2, 1, 3), 128)) >> 8) & 1) != 0) {
                *(uint16_u *)(v5 + (v14 << 1) - 10) = v2 + v14 - 6;
            }
            v33 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v25, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12)), v29);
            v34 = concat256_128(v29, v_truncsats32to16x8(xor256(v_shuffle64x4(v33, v33, 0, 2, 1, 3), v8)));
            v35 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v34, v34, 0, 2, 1, 3), 128));
            if (((uint8_t)(v35 >> 16) & 1) != 0) {
                *(uint16_u *)(v5 + (v14 << 1) - 12) = v2 + v14 - 7;
            }
            if (((uint8_t)(v35 >> 24) & 1) != 0) {
                *(uint16_u *)(v5 + (v14 << 1) - 14) = v2 + v14 - 8;
            }
            v36 = or256(v15, v256(0xb, 0xa, 0x9, 0x8));
            v37 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v36) ^ u128(0x8000000000000000, 0x8000000000000000), v11));
            v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v6);
            v39 = v_truncsats16to8x8(((uint128_t)v38 << 64) | v38);
            if (((uint8_t)(v39 >> 32) & 1) != 0) {
                *(uint16_u *)(v5 + (v14 << 1) - 16) = v2 + v14 - 9;
            }
            if (((uint8_t)(v39 >> 40) & 1) != 0) {
                *(uint16_u *)(v5 + (v14 << 1) - 18) = v2 + v14 - 10;
            }
            v40 = v_sgt64x4(xor256(v36, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12);
            v41 = extract32_256(v_shuffle16x16(v40, v40, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v42 = v_truncsats32to16x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0) ^ v6);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v42 << 64) | v42) >> 48) & 1) != 0) {
                *(uint16_u *)(v5 + (v14 << 1) - 20) = v2 + v14 - 11;
            }
            v43 = v_truncsats32to16x4(extract128_256(v40, 128));
            v44 = v_truncsats32to16x4((((uint128_t)v43 << 64) | v43) ^ v6);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v44 << 64) | v44) >> 56) & 1) != 0) {
                *(uint16_u *)(v5 + (v14 << 1) - 22) = v2 + v14 - 12;
            }
            v45 = or256(v15, v256(0xf, 0xe, 0xd, 0xc));
            v46 = v_sgt64x2(trunc128_256(v45) ^ u128(0x8000000000000000, 0x8000000000000000), v11);
            v47 = v_truncsats32to16x4(v46);
            v48 = zext256_128((((uint128_t)v47 << 64) | v47) ^ v6);
            v49 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v48, v48, 1, 1, 1, 1)), v29);
            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v49, v49, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
                *(uint16_u *)(v5 + (v14 << 1) - 24) = v2 + v14 - 13;
            }
            v50 = zext256_128(v_shuffle16x8(v46, v46, 0, 1, 2, 3, 4, 5, 4, 6) ^ v6);
            v51 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v50, v50, 1, 1, 1, 1)), v29);
            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v51, v51, 0, 2, 1, 3), 128)) >> 40) & 1) != 0) {
                *(uint16_u *)(v5 + (v14 << 1) - 26) = v2 + v14 - 14;
            }
            v52 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v45, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12)), v29);
            v53 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v52, v52, 0, 2, 1, 3), v8)), v29);
            v54 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v53, v53, 0, 2, 1, 3), 128));
            if (((uint8_t)(v54 >> 48) & 1) != 0) {
                *(uint16_u *)(v5 + (v14 << 1) - 28) = v2 + v14 - 15;
            }
            if (((uint8_t)(v54 >> 56) & 1) != 0) {
                *(uint16_u *)(v5 + (v14 << 1) - 30) = v2 + v14 - 16;
            }
            v14 = v14 - 16;
            v13 = v13 + 16;
        } while (-(uint64_t)((uint32_t)((uint64_t)v2 + 15) & 0xfffffff0) != v14);
        v55 = v2;
    } else {
        *(uint32_u *)&local_1c8[8] = 0;
        *(uint8_t *)&local_1c8[12] = 0;
        *(uint64_u *)local_1c8 = v4;
        *(uint16_u *)&local_1c8[8] = v2;
        local_260 = (uint64_t)local_1c8;
        sub_140d5ac00(a1 + 1184, a2, v1, &local_260);
        v55 = *(uint16_u *)&local_1c8[10];
        if (*(uint8_t *)&local_1c8[12] == 1) {
            v56 = *(uint64_u *)local_1c8;
            if (v56 != 0) {
                sub_144d9c130(v56);
            }
        }
        a1 = *(ptr_u *)&local_1c8[208];
    }
    v57 = *(ptr_u *)&local_1c8[192];
    v58 = *(v256_u *)v57;
    v59 = *(v256_u *)(v57 + 32);
    *(v256_u *)&local_1c8[64] = *(v256_u *)(v57 + 64);
    *(v256_u *)&local_1c8[32] = v59;
    *(v256_u *)local_1c8 = v58;
    __chkstk();
    v60 = v4 - 256;
    if (v55 == 0) {
        *(uint32_u *)&local_1c8[220] = 0;
        return (uint8_t)*(uint32_u *)&local_1c8[220] & 1;
    }
    v61 = v55;
    v62 = (struct s_1412b7ee0_32 *)sub_144febb80(a1);
    v63 = *(ptr_u *)&local_1c8[208];
    v64 = *(ptr_u *)&local_1c8[200];
    *(uint32_u *)&local_1c8[220] = 0;
    *(uint64_u *)&local_1c8[184] = v61;
    v65 = 0;
    do {
        if ((v62->f0x1f_8 & 3) != 1) {
            v66 = as_f32(v62->f0x24_32);
        } else {
            v67 = v62->f0x20_32;
            v62->f0x24_32 = v67;
            v62->f0x1c_16 = 0xffff;
            v66 = as_f32(v67);
        }
        if (v66 == -3.4028235e38f) {
            return (uint8_t)*(uint32_u *)&local_1c8[220] & 1;
        }
        v68 = *(uint16_u *)(v64 + (v65 << 1));
        v69 = *(ptr_u *)(a3->f0x70_64 + ((uint64_t)v68 << 3));
        if (v69 == NULL) goto continue_b63;
        v70 = (void *)a3->f0x88_64;
        if (v70 != NULL) {
            v71 = *(uint128_u *)(v70 + ((uint32_t)v68 << 4));
            v72 = *(ptr_u *)(*(uint64_u *)&local_1c8[192] + 64);
            if (v72 != NULL) {
                v71 = v71 & *(uint128_u *)(v72 + 248);
            }
            if ((v_eq64x2(v71 & *(uint128_u *)((void *)v63 + 1136), 0) & u128(0x8000000000000000, 0x8000000000000000)) != 0 || (v63->f0x480_64 & (uint64_t)v71) != 0) goto continue_b63;
        }
        v73 = a3->f0x78_64 + ((uint32_t)v68 << 6);
        v74 = *(uint128_t *)v73;
        v75 = *(uint128_t *)(v73 + 16);
        v76 = *(uint128_t *)(v73 + 32);
        v77 = *(uint128_t *)(v73 + 48);
        v78 = *(ptr_u *)&local_1c8[64];
        if (v78 == NULL) {
            v79 = *(uint32_u *)&local_1c8[72];
            v80 = ((uint64_t)v79 & 0xffffffffffff0000) | 0xffff;
            v81 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v79 << 4);
            if (*(uint16_u *)(v81 + 8) == (uint16_t)(v79 >> 16)) {
                v82 = *(ptr_u *)v81;
                if (v82 != NULL && v82->f0x10_32 != 0) {
                    if (v68 != 0xfffe) {
                        v80 = sub_1401c0010(v82, v68);
                    } else {
                        v80 = ((uint64_t)v79 & 0xffffffffffff0000) | 0xfffe;
                    }
                }
            }
        } else {
            v80 = sub_1401c0010(v78, v68);
        }
        v83 = *(uint32_u *)&local_1c8[72];
        v84 = (uint32_t)v74;
        v85 = v_shuffle32x4(v84, v84, 0, 0, 0, 0);
        v86 = (uint32_t)v75;
        v87 = v_shuffle32x4(v86, v86, 0, 0, 0, 0);
        v88 = (uint32_t)v76;
        v89 = v_shuffle32x4(v88, v88, 0, 0, 0, 0);
        v90 = (uint32_t)v77;
        v91 = v_shuffle32x4(v90, v90, 0, 0, 0, 0);
        v92 = v_shuffle32x4(v74, v74, 1, 1, 5, 5);
        v93 = v_shuffle32x4(v77, v77, 1, 1, 5, 5);
        *(uint128_t *)&local_1c8[112] = v85;
        *(uint128_t *)&local_1c8[96] = v92;
        *(uint128_t *)&local_1c8[128] = v87;
        *(uint128_t *)&local_248[48] = v89;
        *(uint128_t *)&local_248[80] = v93;
        *(uint128_t *)&local_248[64] = v91;
        *(uint64_u *)&local_1c8[72] = ((uint64_t)(uint16_t)v80 << 32) | v83 | 0xffff000000000000;
        v94 = *(ptr_u *)&local_1c8[192];
        v95 = *(uint128_t *)v94;
        v96 = *(uint128_t *)(v94 + 16);
        v97 = *(uint128_t *)(v94 + 32);
        v98 = v_fmuladd32x4(v91, v95, *(uint128_u *)(v94 + 48));
        v99 = v_shuffle32x4(v75, v75, 1, 1, 5, 5);
        *(uint128_t *)&local_248[16] = v99;
        v100 = v_shuffle32x4(v76, v76, 1, 1, 5, 5);
        *(uint128_t *)&local_248[32] = v100;
        v101 = v_shuffle32x4(v74, v74, 2, 2, 6, 6);
        v102 = *(uint128_t *)&local_248[16];
        *(uint128_t *)&local_248[96] = v101;
        v103 = v_shuffle32x4(v75, v75, 2, 2, 6, 6);
        *(uint128_t *)&local_1c8[144] = v103;
        v104 = v_shuffle32x4(v76, v76, 2, 2, 6, 6);
        *(uint128_t *)local_1c8 = v_fmuladd32x4(v101, v97, v_fmuladd32x4(v92, v96, v_fmul32x4(v95, v85)));
        *(uint128_t *)&local_1c8[160] = v104;
        v105 = v_shuffle32x4(v77, v77, 2, 2, 6, 6);
        *(uint128_t *)&local_248[112] = v105;
        *(uint128_t *)&local_1c8[16] = v_fmuladd32x4(v103, v97, v_fmuladd32x4(v99, v96, v_fmul32x4(v95, v87)));
        *(uint128_t *)&local_1c8[32] = v_fmuladd32x4(v104, v97, v_fmuladd32x4(v100, v96, v_fmul32x4(v95, v89)));
        *(uint128_t *)&local_1c8[48] = v_fmuladd32x4(v105, v97, v_fmuladd32x4(v93, v96, v98));
        v106 = *(uint128_t *)a2;
        v107 = *(uint128_t *)(a2 + 48);
        v108 = v_shuffle32x4(v_fmul32x4(v74, v106), 0, 0, 1, 2, 7);
        v109 = v_shuffle32x4(v_fmul32x4(v75, v106), 0, 0, 1, 2, 7);
        v110 = v_shuffle32x4(v_fmul32x4(v76, v106), 0, 0, 1, 2, 7);
        v111 = v_fadd32x4(v_shuffle32x4(v110, v109, 0, 2, 4, 6), v_shuffle32x4(v110, v109, 1, 3, 5, 7));
        v112 = v_fadd32x4(v_shuffle32x4(v108, v109, 0, 2, 4, 6), v_shuffle32x4(v108, v109, 1, 3, 5, 7));
        v113 = *(uint128_t *)(a2 + 32);
        v114 = *(uint128_t *)(a2 + 16);
        *(uint128_t *)v60 = v_fadd32x4(v_shuffle32x4(v112, v111, 0, 2, 4, 6), v_shuffle32x4(v112, v111, 1, 3, 5, 7));
        v115 = v_shuffle32x4(v_fmul32x4(v74, v114), 0, 0, 1, 2, 7);
        v116 = v_shuffle32x4(v_fmul32x4(v75, v114), 0, 0, 1, 2, 7);
        v117 = v_shuffle32x4(v_fmul32x4(v76, v114), 0, 0, 1, 2, 7);
        v118 = v_fadd32x4(v_shuffle32x4(v117, v116, 0, 2, 4, 6), v_shuffle32x4(v117, v116, 1, 3, 5, 7));
        v119 = v_fadd32x4(v_shuffle32x4(v115, v116, 0, 2, 4, 6), v_shuffle32x4(v115, v116, 1, 3, 5, 7));
        v120 = v_shuffle32x4(v_fmul32x4(v113, v75), 0, 0, 1, 2, 7);
        *(uint128_t *)(v4 - 240) = v_fadd32x4(v_shuffle32x4(v119, v118, 0, 2, 4, 6), v_shuffle32x4(v119, v118, 1, 3, 5, 7));
        v121 = v_shuffle32x4(v_fmul32x4(v113, v74), 0, 0, 1, 2, 7);
        v122 = v_shuffle32x4(v_fmul32x4(v113, v76), 0, 0, 1, 2, 7);
        v123 = v_fadd32x4(v_shuffle32x4(v122, v120, 0, 2, 4, 6), v_shuffle32x4(v122, v120, 1, 3, 5, 7));
        v124 = v_fadd32x4(v_shuffle32x4(v121, v120, 0, 2, 4, 6), v_shuffle32x4(v121, v120, 1, 3, 5, 7));
        *(uint128_t *)(v4 - 224) = v_fadd32x4(v_shuffle32x4(v124, v123, 0, 2, 4, 6), v_shuffle32x4(v124, v123, 1, 3, 5, 7));
        v125 = v_fsub32x4(v107, v77);
        v126 = v_shuffle32x4(v_fmul32x4(v74, v125), 0, 0, 1, 2, 7);
        v127 = v_shuffle32x4(v_fmul32x4(v75, v125), 0, 0, 1, 2, 7);
        v128 = v_shuffle32x4(v_fmul32x4(v76, v125), 0, 0, 1, 2, 7);
        v129 = v_fadd32x4(v_shuffle32x4(v128, v127, 0, 2, 4, 6), v_shuffle32x4(v128, v127, 1, 3, 5, 7));
        v130 = v_fadd32x4(v_shuffle32x4(v126, v127, 0, 2, 4, 6), v_shuffle32x4(v126, v127, 1, 3, 5, 7));
        *(uint128_t *)(v4 - 208) = v_fadd32x4(v_shuffle32x4(v130, v129, 0, 2, 4, 6), v_shuffle32x4(v130, v129, 1, 3, 5, 7));
        v131 = *(uint128_t *)(a2 + 64);
        v132 = *(uint128_t *)(a2 + 80);
        v133 = *(uint128_t *)&local_248[32];
        v134 = *(uint128_t *)(a2 + 96);
        v135 = v_fmuladd32x4(v134, *(uint128_u *)&local_1c8[144], v_fmuladd32x4(v102, v132, v_fmul32x4(v131, *(uint128_u *)&local_1c8[128])));
        v136 = v_fmuladd32x4(v134, *(uint128_u *)&local_1c8[160], v_fmuladd32x4(v133, v132, v_fmul32x4(v131, v89)));
        v137 = v_fmuladd32x4(v105, v134, v_fmuladd32x4(v93, v132, v_fmuladd32x4(v91, v131, *(uint128_u *)(a2 + 112))));
        *(uint128_t *)(v4 - 192) = v_fmuladd32x4(v101, v134, v_fmuladd32x4(v132, *(uint128_u *)&local_1c8[96], v_fmul32x4(v131, *(uint128_u *)&local_1c8[112])));
        *(uint128_t *)(v4 - 176) = v135;
        *(uint128_t *)(v4 - 160) = v136;
        *(uint128_t *)(v4 - 144) = v137;
        v138 = *(uint128_t *)(a2 + 128);
        v139 = *(uint128_t *)(a2 + 160);
        v140 = *(uint128_t *)(a2 + 144);
        v141 = v_fsub32x4(*(uint128_t *)(a2 + 176), v77);
        v142 = v_shuffle32x4(v_fmul32x4(v74, v138), 0, 0, 1, 2, 7);
        v143 = v_shuffle32x4(v_fmul32x4(v75, v138), 0, 0, 1, 2, 7);
        v144 = v_shuffle32x4(v_fmul32x4(v76, v138), 0, 0, 1, 2, 7);
        v145 = v_shuffle32x4(v_fmul32x4(v140, v75), 0, 0, 1, 2, 7);
        v146 = v_fadd32x4(v_shuffle32x4(v144, v143, 0, 2, 4, 6), v_shuffle32x4(v144, v143, 1, 3, 5, 7));
        v147 = v_fadd32x4(v_shuffle32x4(v142, v143, 0, 2, 4, 6), v_shuffle32x4(v142, v143, 1, 3, 5, 7));
        v148 = v_shuffle32x4(v_fmul32x4(v76, v141), 0, 0, 1, 2, 7);
        v149 = v_shuffle32x4(v_fmul32x4(v140, v76), 0, 0, 1, 2, 7);
        v150 = v_fadd32x4(v_shuffle32x4(v149, v145, 0, 2, 4, 6), v_shuffle32x4(v149, v145, 1, 3, 5, 7));
        *(uint128_t *)(v4 - 128) = v_fadd32x4(v_shuffle32x4(v147, v146, 0, 2, 4, 6), v_shuffle32x4(v147, v146, 1, 3, 5, 7));
        v151 = v_shuffle32x4(v_fmul32x4(v140, v74), 0, 0, 1, 2, 7);
        v152 = v_fadd32x4(v_shuffle32x4(v151, v145, 0, 2, 4, 6), v_shuffle32x4(v151, v145, 1, 3, 5, 7));
        v153 = v_shuffle32x4(v_fmul32x4(v75, v139), 0, 0, 1, 2, 7);
        *(uint128_t *)(v4 - 112) = v_fadd32x4(v_shuffle32x4(v152, v150, 0, 2, 4, 6), v_shuffle32x4(v152, v150, 1, 3, 5, 7));
        v154 = v_shuffle32x4(v_fmul32x4(v74, v139), 0, 0, 1, 2, 7);
        v155 = v_shuffle32x4(v_fmul32x4(v76, v139), 0, 0, 1, 2, 7);
        v156 = v_fadd32x4(v_shuffle32x4(v155, v153, 0, 2, 4, 6), v_shuffle32x4(v155, v153, 1, 3, 5, 7));
        v157 = v_fadd32x4(v_shuffle32x4(v154, v153, 0, 2, 4, 6), v_shuffle32x4(v154, v153, 1, 3, 5, 7));
        v158 = v_shuffle32x4(v_fmul32x4(v75, v141), 0, 0, 1, 2, 7);
        v159 = v_fadd32x4(v_shuffle32x4(v148, v158, 0, 2, 4, 6), v_shuffle32x4(v148, v158, 1, 3, 5, 7));
        *(uint128_t *)(v4 - 96) = v_fadd32x4(v_shuffle32x4(v157, v156, 0, 2, 4, 6), v_shuffle32x4(v157, v156, 1, 3, 5, 7));
        v160 = v_shuffle32x4(v_fmul32x4(v74, v141), 0, 0, 1, 2, 7);
        v161 = v_fadd32x4(v_shuffle32x4(v160, v158, 0, 2, 4, 6), v_shuffle32x4(v160, v158, 1, 3, 5, 7));
        *(uint128_t *)(v4 - 80) = v_fadd32x4(v_shuffle32x4(v161, v159, 0, 2, 4, 6), v_shuffle32x4(v161, v159, 1, 3, 5, 7));
        v162 = *(uint128_t *)(a2 + 192);
        v163 = *(uint128_t *)(a2 + 208);
        v164 = *(uint128_t *)(a2 + 224);
        v165 = v_fmuladd32x4(v164, *(uint128_u *)&local_1c8[144], v_fmuladd32x4(v163, v102, v_fmul32x4(v162, *(uint128_u *)&local_1c8[128])));
        v166 = v_fmuladd32x4(v164, *(uint128_u *)&local_1c8[160], v_fmuladd32x4(v163, v133, v_fmul32x4(v162, *(uint128_u *)&local_248[48])));
        v167 = v_fmuladd32x4(v164, *(uint128_u *)&local_248[112], v_fmuladd32x4(v163, *(uint128_u *)&local_248[80], v_fmuladd32x4(*(uint128_t *)&local_248[64], v162, *(uint128_u *)(a2 + 240))));
        *(uint128_t *)(v4 - 64) = v_fmuladd32x4(v164, *(uint128_u *)&local_248[96], v_fmuladd32x4(v163, *(uint128_u *)&local_1c8[96], v_fmul32x4(v162, *(uint128_u *)&local_1c8[112])));
        *(uint128_t *)(v4 - 48) = v165;
        *(uint128_t *)(v4 - 32) = v166;
        *(uint128_t *)(v4 - 16) = v167;
        v168 = *(uint128_t *)((void *)v69 + 32);
        *(uint128_t *)local_248 = *(uint128_t *)((void *)v69 + 48);
        local_258 = v168;
        if ((uint8_t)sub_145319990(v60, &local_258, local_248) == 0) {
            v63 = *(ptr_u *)&local_1c8[208];
            v169 = sub_1453184d0(v63, v60, v69, local_1c8);
            v170 = *(uint32_u *)&local_1c8[220];
            *(uint32_u *)&local_1c8[220] = ((uint64_t)v170 & 0xffffffffffffff00) | ((uint8_t)v170 | (uint8_t)v169);
        } else {
            v63 = *(ptr_u *)&local_1c8[208];
        }
        v61 = *(uint64_u *)&local_1c8[184];
        v64 = *(ptr_u *)&local_1c8[200];
    continue_b63:
        v65 = v65 + 1;
    } while (v61 != v65);
    return (uint8_t)*(uint32_u *)&local_1c8[220] & 1;
}
