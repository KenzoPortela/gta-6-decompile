#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442f0bd0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007d30.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14003bd80.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400746e0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1401bcf70.h"
#include "unsorted/140295220.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/140b952b0.h"
#include "unsorted/140d61170.h"
#include "unsorted/140dcdec0.h"
#include "unsorted/1413f8920.h"
#include "unsorted/142bf2400.h"
#include "unsorted/142bf4660.h"
#include "unsorted/142bf46e0.h"
#include "unsorted/142bf7360.h"
#include "unsorted/143a402d0.h"
#include "unsorted/1442c1270.h"
#include "unsorted/1442c12d0.h"
#include "unsorted/1442c1320.h"
#include "unsorted/1442cc2c0.h"
#include "unsorted/1442d7cd0.h"
#include "unsorted/1442d9130.h"
#include "unsorted/1442f0ba0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f3fde0.h"
#include "unsorted/1452290f0.h"
#include "unsorted/145362750.h"

int8_t class_1465ca980::vf1(uint64_t a2, struct s_1442f0bd0_2 *a3, void *a4)
{
    struct s_1442f0bd0_32 *v1, *v63, *v87, *v120;
    struct s_1442f0bd0_35 *v2, *v88;
    struct s_1442f0bd0_36 *v3, *v90;
    uint32_t v4, v9, v82, v89, v91, v96, v101, v182;
    void *v5, *v10, *v13, *v15, *v17, *v76, *v92, *v97;
    uint64_t v6, v11, v57, v85, v93, v98, v102, v111, v114, v115, v116, v117, v170, v171, v172, v173,
        v213;
    struct s_1442f0bd0_34 *v7;
    struct s_1442f0bd0_33 *v8, *v95;
    struct s_1442f0bd0_37 *v12;
    uint128_t v14, v16, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v36, v37, v38, v39, v48, v49, v50, v51, v52, v53, v54, v55, v56, v60, v65, v66, v68, v70,
        v75, v77, v79, v81, v83, v84, v103, v104, v105, v106, v107, v109, v119, v121, v122, v123, v124,
        v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140,
        v141, v142, v144, v145, v152, v156, v157, v158, v159, v160, v161, v162, v169, v174, v175, v176,
        v177, v180, v181, v183, v184, v185, v186, v187, v188, v189, v192, v193, v194, v195, v196, v197,
        v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212, v214,
        v215, v216;
    uint8_t v35, v59, v73, v108, v112;
    float v40, v41, v42, v43, v44, v45, v46, v47, v58, v61, v62, v67, v69, v71, v72, v74, v80, v86, v100,
        v110, v113, v118, v143, v146, v147, v148, v149, v150, v151, v153, v154, v155, v163, v164, v165,
        v166, v178, v179;
    struct s_1442d8610_0 *v64;
    struct s_1442f0bd0_38 *v78;
    struct s_1442f0bd0_39 *v94, *v99;
    int32_t v167, v168;
    struct s_1452290f0_2 *v190;
    struct s_1413f8920_0 *v191;
    uint8_t local_2b8[16];
    uint8_t local_290[24];
    uint8_t local_278[12];
    uint8_t local_268[64];
    uint32_t local_224;
    uint8_t local_220[24];
    uint8_t local_208[96];
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];

    v1 = (struct s_1442f0bd0_32 *)a3->f0x40_64;
    if (v1 == NULL) {
        v2 = (struct s_1442f0bd0_35 *)a3->f0x38_64;
        if (v2 == NULL) {
            return 0;
        }
        v3 = (struct s_1442f0bd0_36 *)v2->f0x20_64;
        *(uint64_u *)&local_268[24] = a2;
        for (;;) {
            v4 = v3->f0xc_32;
            if (v4 != 0) {
                v5 = (void *)v3->f0x10_64;
                v6 = 0;
                do {
                    v7 = ((struct s_1442c1270_0 *)(*(ptr_u *)(((char *)(v5)) + v6)));
                    if (v7 != NULL) {
                        if ((uint8_t)VCALL(v7, 0)(v7, 0x29432610)   != 0) goto break_b20;
                    }
                    v6 = v6 + 8;
                } while ((uint64_t)v4 << 3 != v6);
            }
            v3 = (struct s_1442f0bd0_36 *)v3->f0x28_64;
            if (v3 == NULL) {
                return 0;
            }
        }
    } else {
        v8 = (struct s_1442f0bd0_33 *)v1->f0x20_64;
        *(uint64_u *)&local_268[24] = a2;
        for (;;) {
            v9 = v8->f0xc_32;
            if (v9 != 0) {
                v10 = (void *)v8->f0x10_64;
                v11 = 0;
                do {
                    v7 = ((struct s_1442c1270_0 *)(*(ptr_u *)(((char *)(v10)) + v11)));
                    if (v7 != NULL) {
                        if ((uint8_t)VCALL(v7, 0)(v7, 0x29432610)   != 0) goto break_b20;
                    }
                    v11 = v11 + 8;
                } while ((uint64_t)v9 << 3 != v11);
            }
            v8 = (struct s_1442f0bd0_33 *)v8->f0x28_64;
            if (v8 == NULL) {
                return 0;
            }
        }
    }
break_b20:
    if (sub_140b961d0(v7->f0x20_32) == 0) {
        return 0;
    }
    if ((int32_t)v7->f0x24_32 < 0) {
        return 0;
    }
    v12 = (struct s_1442f0bd0_37 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a3->f0x20_64)), 0);
    v13 = ((char *)((void *)v7)) + 160;
    v14 = *(uint128_t *)v13;
    v15 = ((char *)((void *)v7)) + 144;
    v16 = *(uint128_t *)v15;
    v17 = ((char *)((void *)v7)) + 128;
    v18 = *(uint128_t *)v17;
    v19 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = rsqrtps(v21);
    v23 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v14);
    v24 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = rsqrtps(v26);
    v28 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v16);
    v29 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = rsqrtps(v31);
    v33 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v18);
    if (this->f0x11_8 != 1) {
        v34 = 0;
        v35 = 0;
    } else if ((uint8_t)sub_142bf7360(((struct s_140e77940_0 *)(((char *)((void *)v7)) + 32))) == 0) {
        v34 = 0;
        v35 = 0;
    } else {
        v34 = insert128(0x3c8efa35, as_u32(f32_fma(*(float_u *)&g_1491ad5e8, 0.017453292f, -1.5707964f)), 0, 32);
        v35 = 1;
    }
    v36 = v_shuffle32x4(v33, v33, 1, 1, 3, 3);
    v37 = v_shuffle64x2(v33, v33, 1, 2);
    v38 = cosf(v34);
    v39 = sinf(v34);
    v40 = 1.0f - as_f32((uint32_t)v38);
    v41 = as_f32((uint32_t)v33) * v40;
    v42 = as_f32((uint32_t)v37) * as_f32((uint32_t)v39);
    v43 = as_f32((uint32_t)v36) * v41;
    v44 = as_f32((uint32_t)v37) * v41;
    v45 = as_f32((uint32_t)v37) * (as_f32((uint32_t)v36) * v40);
    v46 = as_f32((uint32_t)v36) * as_f32((uint32_t)v39);
    v47 = as_f32((uint32_t)v33) * as_f32((uint32_t)v39);
    v48 = v_shuffle32x4(v_shuffle32x4(insert128(v33, as_u32(f32_fma(v40, as_f32((uint32_t)v33) * as_f32((uint32_t)v33), as_f32((uint32_t)v38))), 0, 32), insert128(v36, as_u32(v43 + v42), 0, 32), 0, 4, 2, 3), insert128(v37, as_u32(v44 - v46), 0, 32), 0, 1, 4, 3);
    v49 = v_shuffle32x4(v_shuffle32x4(insert128(v36, as_u32(v43 - v42), 0, 32), insert128(v36, as_u32(f32_fma(v40, as_f32((uint32_t)v36) * as_f32((uint32_t)v36), as_f32((uint32_t)v38))), 0, 32), 0, 4, 2, 3), insert128(v37, as_u32(v45 + v47), 0, 32), 0, 1, 4, 3);
    v50 = v_shuffle32x4(v_shuffle32x4(insert128(v37, as_u32(v44 + v46), 0, 32), insert128(v37, as_u32(v45 - v47), 0, 32), 0, 4, 2, 3), insert128(v37, as_u32(f32_fma(v40, as_f32((uint32_t)v37) * as_f32((uint32_t)v37), as_f32((uint32_t)v38))), 0, 32), 0, 1, 4, 3);
    v51 = (uint32_t)v33;
    *(uint128_t *)&local_268[32] = v_shuffle32x4(v28, v28, 2, 2, 6, 6);
    v52 = (uint32_t)v23;
    v53 = (uint32_t)v28;
    local_148 = *(uint128_t *)(((char *)((void *)v12)) + 112);
    sub_144dc3790(&local_148, local_268);
    if (v35 != 0) {
        v54 = (uint128_t)as_u32(*(float_u *)&g_1491ad5e8 * 0.017453292f);
    } else {
        v54 = 0x3fc90fdb;
    }
    v55 = v_fmuladd32x4(v50, v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_fmuladd32x4(v49, v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_fmul32x4(v48, v_shuffle32x4(v51, v51, 0, 0, 0, 0))));
    *(uint128_t *)&local_268[32] = v_fmuladd32x4(v50, *(uint128_t *)&local_268[32], v_fmuladd32x4(v49, v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_fmul32x4(v48, v_shuffle32x4(v53, v53, 0, 0, 0, 0))));
    *(uint128_t *)&local_208[80] = v_shuffle32x4(v23, v23, 2, 2, 6, 6);
    *(uint64_u *)&local_220[8] = 0x8000000080000000;
    *(uint64_u *)&local_220[16] = 0x8000000080000000;
    v56 = sinf(v54);
    if (this->f0x8_8 != 1) {
        v57 = sub_142bf46e0(((struct s_140e77940_0 *)(((char *)((void *)v7)) + 32)));
        v58 = *(float_u *)&local_268[8];
        v59 = (uint8_t)v57 ^ 1;
        local_158 = *(uint128_t *)local_268;
        ((void (*)(FD_ANYARGS))sub_1442c1270)(v7, &local_158, v59,   &v60);
        if (a4 == NULL) {
            v61 = as_f32((uint32_t)v60);
            v62 = as_f32((uint32_t)v60);
        } else if (this->f0x10_8 == 0) {
            v61 = as_f32((uint32_t)v60);
            v62 = as_f32((uint32_t)v60);
        } else if ((uint32_t)VCALL(a4, 2)(a4, &local_158, (uint32_t)((v57 & 0xffffffffffffff00) | v59))   != 2) {
            VCALL(a4, 2)(a4);
            v61 = as_f32((uint32_t)v60);
            v62 = as_f32((uint32_t)v60);
        } else {
            v63 = (struct s_1442f0bd0_32 *)a3->f0x40_64;
            if (v63 == NULL) {
                v61 = as_f32((uint32_t)v60);
                v62 = as_f32((uint32_t)v60);
            } else if ((uint8_t)VCALL(v63, 0)(v63, 0xa2e57123)   == 0) {
                v61 = as_f32((uint32_t)v60);
                v62 = as_f32((uint32_t)v60);
            } else {
                *(v256_u *)&local_208[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_208 = v256(0, 0, 0, 0);
                v64 = (struct s_1442d8610_0 *)sub_1442d8b30(((struct s_140054850_0 *)(local_208)), v63);
                sub_1442d9960(local_278, ((struct class_1462e6510 *)(v12)), ((struct s_140c7e5c0_0 *)(local_208)), v64, 0);
                sub_1442d9960(local_f8, ((struct class_1462e6510 *)(v12)), ((struct s_140c7e5c0_0 *)(local_208)), v64, 0x3f800000);
                v65 = cosf(v54);
                v66 = *(uint128_u *)local_f8;
                v67 = *(float_u *)&local_f8[8];
                local_178 = v_shuffle32x4(v_shuffle32x4(v65, v56, 0, 4, 2, 3), v65, 0, 1, 4, 4);
                local_168 = v_shuffle32x4(v66, v66, 1, 2, 1, 2);
                sub_1442f1bc0(&local_108, &local_168, &local_178);
                v68 = local_108;
                v69 = v67 - *(float_u *)&local_278[8];
                v70 = v_fmul32x4(v68, v68);
                v71 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7)));
                v72 = as_f32(rsqrtss(as_u32(v71)));
                v73 = (uint8_t)sub_140dcf180(v12->f0x9c_32);
                *(uint8_t *)&local_290[8] = v73;
                *(uint32_u *)local_290 = 0;
                if (v73 == 0) {
                    v74 = 0.0f;
                } else {
                    sub_145362750(local_220);
                    local_118 = *(uint128_t *)local_268;
                    *(uint128_u *)local_2b8 = 0;
                    if ((uint32_t)sub_144f413e0(&local_118, local_290, 1, 0, *(uint64_u *)local_2b8, *(uint64_u *)&local_2b8[8], 1, ((uint64_t)(local_220)), 0) != 0) {
                        *(float_u *)&local_268[8] = f32_max_x86(*(float_u *)local_290, v58);
                    }
                    v74 = v7->f0xdc_f32 * -2.0f;
                }
                local_138 = *(uint128_t *)local_268;
                v75 = *(uint128_t *)v13;
                v76 = ((char *)((void *)v7)) + 176;
                local_198 = *(uint128_t *)v76;
                local_188 = v75;
                sub_142bf30f0(&local_188, &local_198, &local_128, &local_138);
                local_1a8 = local_128;
                ((void (*)(FD_ANYARGS))sub_1442c1270)(v7, &local_1a8, 0,   &v77);
                v78 = (struct s_1442f0bd0_38 *)sub_140d61400(v12);
                if (v78 == NULL) {
                    v79 = 0x3f000000;
                } else {
                    v79 = v78->f0x28_32;
                }
                if (*(uint8_t *)&local_290[8] != 0) {
                    v80 = 0.5f;
                } else {
                    v80 = 1.0f;
                }
                v81 = v7->f0x38_32;
                v82 = v7->f0xdc_32;
                ((float (*)(FD_ANYARGS))sub_1442c12d0)(v81, v82, insert128(v79, as_u32(as_f32((uint32_t)v79) * v80), 0, 32), 0,   &v83);
                ((float (*)(FD_ANYARGS))sub_1442c12d0)(v81, v82, insert128(v83, as_u32(f32_max_x86(as_f32((uint32_t)v83), f32_max_x86(0.0f, v74 + as_f32((uint32_t)v77)) + v69 / as_f32((uint32_t)v56))), 0, 32), 0,   &v84);
                *(uint32_u *)local_220 = 0;
                local_224 = 0;
                v85 = sub_1442d8610(v64, ((struct s_140c7e5c0_0 *)(local_208)), ((struct class_1462e6510 *)(v12)), &local_224, 0x3f800000, ((uint64_t)(local_220)));
                v86 = v7->f0xdc_f32;
                *(uint8_t *)&local_268[48] = v85;
                v87 = (struct s_1442f0bd0_32 *)a3->f0x40_64;
                if (v87 == NULL) {
                    v88 = (struct s_1442f0bd0_35 *)a3->f0x38_64;
                    if (v88 == NULL) {
                        v89 = 0;
                    } else {
                        v90 = (struct s_1442f0bd0_36 *)v88->f0x20_64;
                        for (;;) {
                            v91 = v90->f0xc_32;
                            if (v91 == 0) goto continue_b78;
                            v92 = (void *)v90->f0x10_64;
                            v93 = 0;
                            do {
                                v94 = ((struct s_140295220_33 *)(*(ptr_u *)(((char *)(v92)) + v93)));
                                if (v94 == NULL) goto continue_b77;
                                if ((uint8_t)VCALL(v94, 0)(v94, 0x8d3c5cab)   != 0) {
                                    v89 = (uint8_t)sub_1442f1bf0(((void *)(v94->f0x20_64)), *(uint8_t *)&local_268[48]);
                                    goto break_b79;
                                }
                            continue_b77:
                                v93 = v93 + 8;
                            } while ((uint64_t)v91 << 3 != v93);
                        continue_b78:
                            v90 = (struct s_1442f0bd0_36 *)v90->f0x28_64;
                            if (v90 == NULL) {
                                v89 = 0;
                                break;
                            }
                        }
                    }
                } else {
                    v95 = (struct s_1442f0bd0_33 *)v87->f0x20_64;
                    for (;;) {
                        v96 = v95->f0xc_32;
                        if (v96 != 0) {
                            v97 = (void *)v95->f0x10_64;
                            v98 = 0;
                            do {
                                v99 = ((struct s_140295220_33 *)(*(ptr_u *)(((char *)(v97)) + v98)));
                                if (v99 == NULL) goto continue_b54;
                                if ((uint8_t)VCALL(v99, 0)(v99, 0x8d3c5cab)   != 0) {
                                    v89 = (uint8_t)sub_1442f1bf0(((void *)(v99->f0x20_64)), *(uint8_t *)&local_268[48]);
                                    goto break_b79;
                                }
                            continue_b54:
                                v98 = v98 + 8;
                            } while ((uint64_t)v96 << 3 != v98);
                        }
                        v95 = (struct s_1442f0bd0_33 *)v95->f0x28_64;
                        if (v95 == NULL) {
                            v89 = 0;
                            break;
                        }
                    }
                }
            break_b79:
                v100 = as_f32((uint32_t)(insert128(0xbf000000, as_u32(f32_fma(f32_fma(v72 * v72 * v71, -0.5f, 0.5f), v72, v72) * v71), 0, 32) & insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v71), 0, 32))) + as_f32((uint32_t)v84);
                v101 = (uint32_t)sub_1442c1320(v7->f0x38_32, v7->f0xdc_32, v84) & 1;
                v102 = sub_142bf46e0(((struct s_140e77940_0 *)(((char *)((void *)v7)) + 32)));
                v103 = *(uint128_t *)v76;
                v104 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v103, v103, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v105 = v_fmuladd32x4(v_shuffle64x2(v104, v104, 1, 3), 0x4200000042000000, v103);
                v106 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v_shuffle32x4(v105, (uint128_t)*(uint32_u *)local_290, 0, 1, 4, 3), v105), *(uint128_u *)v13), 0, 0, 1, 2, 7);
                v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
                v108 = (*(uint8_t *)&local_290[8] ^ 1) | (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7))) - as_f32((uint32_t)v84) > v86 * 0.5f);
                if (v89 != v101) {
                    if (v108 != 0) {
                        v109 = (uint128_t)as_u32(v86) ^ *(uint128_u *)&local_220[8];
                    } else {
                        v109 = (uint128_t)as_u32(v86);
                    }
                    v84 = insert128(v109, as_u32(as_f32((uint32_t)v109) + as_f32((uint32_t)v84)), 0, 32);
                    v100 = v100 + as_f32((uint32_t)v109);
                }
                v110 = v7->f0x38_f32;
                v111 = sub_1442cc2c0(v110, v7->f0xdc_32, v84);
                v112 = *(uint8_t *)&local_290[8] | ((v108 & ((uint8_t)v102 & ((int32_t)v111 > 5))) ^ 1);
                *(uint8_t *)&local_290[8] = v112;
                if (v112 == 0) {
                    v113 = v86 + v86;
                    v100 = v100 - v113;
                    v84 = insert128(v84, as_u32(as_f32((uint32_t)v84) - v113), 0, 32);
                }
                v114 = *(uint64_u *)&local_208[56];
                if (v114 != 0) {
                    sub_144d9c130(v114);
                }
                v115 = *(uint64_u *)&local_208[40];
                if (v115 != 0) {
                    sub_144d9c130(v115);
                }
                v116 = *(uint64_u *)&local_208[24];
                if (v116 != 0) {
                    sub_144d9c130(v116);
                }
                v117 = *(uint64_u *)&local_208[8];
                if (v117 != 0) {
                    sub_144d9c130(v117);
                }
                v61 = f32_min_x86(v110, v100);
                v62 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v110 < v100), (uint128_t)as_u32(v110 - v100 + as_f32((uint32_t)v84)), v84));
            }
        }
    } else {
        v118 = v7->f0x38_f32;
        ((float (*)(FD_ANYARGS))sub_1442c12d0)(v118, v7->f0xdc_32, v118 + this->f0xc_f32, 0,   &v119);
        if (a4 == NULL) {
            v61 = as_f32((uint32_t)v119);
            v62 = 0.0f;
        } else {
            v120 = (struct s_1442f0bd0_32 *)a3->f0x40_64;
            if (v120 == NULL) {
                v61 = as_f32((uint32_t)v119);
                v62 = 0.0f;
            } else if ((uint8_t)VCALL(v120, 0)(v120, 0xa2e57123, __noarg, 0)   == 0) {
                v61 = as_f32((uint32_t)v119);
                v62 = 0.0f;
            } else {
                *(v256_u *)&local_208[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_208 = v256(0, 0, 0, 0);
                sub_1442d9960(local_278, ((struct class_1462e6510 *)(v12)), ((struct s_140c7e5c0_0 *)(local_208)), ((struct class_14667eb80 *)(sub_1442d8b30(((struct s_140054850_0 *)(local_208)), v120))), 0x3f800000);
                if (v35 == 0) {
                    v121 = *(uint32_u *)&local_278[8];
                } else {
                    v122 = *(uint128_t *)v15;
                    v123 = *(uint128_t *)v17;
                    v124 = *(uint128_t *)(((char *)((void *)v7)) + 112);
                    v125 = *(uint32_u *)local_278;
                    *(uint128_t *)&local_268[48] = v124;
                    v126 = v_shuffle32x4(v_fmul32x4(v122, v122), 0, 0, 1, 2, 7);
                    v127 = v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7));
                    v128 = v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7));
                    v129 = rsqrtps(v128);
                    v130 = (uint64_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v129, v129), v128), u128(0x3f0000003f000000, 0x3f0000003f000000)), v129, v129), v122);
                    v131 = v_shuffle32x4(v_fmul32x4(v130, v130), 0, 0, 1, 2, 7);
                    v132 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
                    v133 = v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7));
                    v134 = rsqrtps(v133);
                    v135 = v_shuffle32x4(v_fmul32x4(v123, v123), 0, 0, 1, 2, 7);
                    v136 = v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7));
                    v137 = v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7));
                    v138 = rsqrtps(v137);
                    v139 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v138, v138), v137), u128(0x3f0000003f000000, 0x3f0000003f000000)), v138, v138), v123);
                    v140 = *(uint32_u *)&local_278[4];
                    v141 = *(uint32_u *)&local_278[8];
                    v142 = v_shuffle64x2(v139, v139, 1, 2);
                    v143 = 1.5707964f - as_f32((uint32_t)v54);
                    *(uint128_t *)&local_290[8] = v_shuffle32x4(v139, v139, 1, 1, 3, 3);
                    v144 = cosf(v143);
                    *(uint32_u *)&local_290[4] = (uint32_t)as_u128(sinf(v143));
                    v145 = *(uint128_t *)&local_290[8];
                    v146 = 1.0f - as_f32((uint32_t)v144);
                    v147 = as_f32((uint32_t)v139) * v146;
                    v148 = v147 * as_f32((uint32_t)v145);
                    v149 = *(float_u *)&local_290[4];
                    *(uint128_t *)&local_208[64] = insert128(v142, as_u32(f32_fma(v146, as_f32((uint32_t)v142) * as_f32((uint32_t)v142), as_f32((uint32_t)v144))), 0, 32);
                    v150 = v147 * as_f32((uint32_t)v142);
                    v151 = as_f32((uint32_t)v142) * v149;
                    v152 = *(uint128_t *)&local_290[8];
                    v153 = as_f32((uint32_t)v152) * v149;
                    v154 = as_f32((uint32_t)v139) * v149;
                    v155 = as_f32((uint32_t)v152) * v146 * as_f32((uint32_t)v142);
                    v156 = v_fmuladd32x4(0, v_shuffle32x4(v_shuffle32x4(insert128(v139, as_u32(v148 - v151), 0, 32), insert128(v145, as_u32(f32_fma(v146, as_f32((uint32_t)v145) * as_f32((uint32_t)v145), as_f32((uint32_t)v144))), 0, 32), 0, 4, 2, 3), insert128(v152, as_u32(v155 + v154), 0, 32), 0, 1, 4, 3), v_fmuladd32x4(0, v_shuffle32x4(v_shuffle32x4(insert128(v139, as_u32(f32_fma(v146, as_f32((uint32_t)v139) * as_f32((uint32_t)v139), as_f32((uint32_t)v144))), 0, 32), insert128(v142, as_u32(v151 + v148), 0, 32), 0, 4, 2, 3), insert128(v139, as_u32(v150 - v153), 0, 32), 0, 1, 4, 3), v_shuffle32x4(v_shuffle32x4(insert128(v139, as_u32(v150 + v153), 0, 32), insert128(v152, as_u32(v155 - v154), 0, 32), 0, 4, 2, 3), (uint128_t)*(uint32_u *)&local_208[64], 0, 1, 4, 3)));
                    v157 = v_fmul32x4(v156, v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v141, v141, 0, 0, 0, 0), u128(0x3f800000, 0x0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v133), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v134, v134), v133), u128(0x3f0000003f000000, 0x3f0000003f000000))), v134, v_fneg32x4(v134)), v130), u128(0x8000000080000000, 0x8000000080000000))), v_shuffle32x4(v140, v140, 0, 0, 0, 0), v_fmuladd32x4(v139, v_shuffle32x4(v125, v125, 0, 0, 0, 0), v_fneg32x4(v124))))), *(uint128_u *)&local_268[48]));
                    v158 = v_shuffle32x4(v157, 0, 0, 1, 2, 7);
                    v159 = v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7));
                    v160 = v_fmul32x4(v156, v_fadd32x4(v_shuffle32x4(v159, v159, 0, 2, 4, 6), v_shuffle32x4(v159, v159, 1, 3, 5, 7)));
                    v161 = v_shuffle32x4(v_fmul32x4(v160, v160), 0, 0, 1, 2, 7);
                    v162 = v_fadd32x4(v_shuffle32x4(v161, v161, 0, 2, 4, 6), v_shuffle32x4(v161, v161, 1, 3, 5, 7));
                    v163 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v162, v162, 0, 2, 4, 6), v_shuffle32x4(v162, v162, 1, 3, 5, 7)));
                    v164 = as_f32(rsqrtss(as_u32(v163)));
                    v121 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v163), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v164 * v164 * v163, -0.5f, 0.5f), v164, v164) * v163), 0, 32);
                }
                v165 = as_f32((uint32_t)v121) * 4.0f;
                v166 = v7->f0xdc_f32;
                v167 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v121, (uint32_t)-(int32_t)(v165 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v165);
                v168 = -v167;
                ((float (*)(FD_ANYARGS))sub_1442c12d0)(v7->f0x38_32, v166, insert128(u128(0xbf000000bf000000, 0xbf000000bf000000), as_u32(f32_fma(-v166, (float)(v168 < 0 ? v167 : v168), as_f32((uint32_t)v119))), 0, 32), 0,   &v169);
                v170 = *(uint64_u *)&local_208[56];
                if (v170 != 0) {
                    sub_144d9c130(v170);
                }
                v171 = *(uint64_u *)&local_208[40];
                if (v171 != 0) {
                    sub_144d9c130(v171);
                }
                v172 = *(uint64_u *)&local_208[24];
                if (v172 != 0) {
                    sub_144d9c130(v172);
                }
                v173 = *(uint64_u *)&local_208[8];
                if (v173 == 0) {
                    v61 = as_f32((uint32_t)v119);
                    v62 = as_f32((uint32_t)v169);
                } else {
                    sub_144d9c130(v173);
                    v61 = as_f32((uint32_t)v119);
                    v62 = as_f32((uint32_t)v169);
                }
            }
        }
    }
    v174 = v_fmuladd32x4(v50, *(uint128_u *)&local_208[80], v_fmuladd32x4(v_shuffle32x4(v23, v23, 1, 1, 5, 5), v49, v_fmul32x4(v48, v_shuffle32x4(v52, v52, 0, 0, 0, 0))));
    v175 = *(uint128_t *)&local_220[8];
    v176 = v175 ^ *(uint128_u *)&local_268[32];
    v177 = v55 ^ v175;
    v178 = 1.34f - as_f32((uint32_t)sub_1442f1c20(((struct class_146699e40 *)(class_1462e6510__vf21((struct class_1462e6510 *)v12)))));
    v179 = v62 + v178;
    v7->f0xe0_f32 = v179;
    if ((uint8_t)sub_144e2c670(0xe5d684a4) != 0) {
        v7->f0xe8_f32 = v179;
    }
    v180 = *(uint128_t *)v13;
    v181 = *(uint128_t *)(((char *)((void *)v7)) + 176);
    v182 = v7->f0x34_32;
    v183 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v181, v181, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v184 = v_shuffle32x4(v_fmul32x4(v180, v180), 0, 0, 1, 2, 7);
    v185 = v_fadd32x4(v_shuffle32x4(v184, v184, 0, 2, 4, 6), v_shuffle32x4(v184, v184, 1, 3, 5, 7));
    v186 = v_fadd32x4(v_shuffle32x4(v185, v185, 0, 2, 4, 6), v_shuffle32x4(v185, v185, 1, 3, 5, 7));
    v187 = rsqrtps(v186);
    v188 = (uint128_t)as_u32(v178 + v61);
    v189 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v187, v187), v186), u128(0x3f0000003f000000, 0x3f0000003f000000)), v187, v187), v_fmul32x4(v180, v_shuffle32x4(v188, v188, 0, 0, 0, 0)), v_fmuladd32x4(v_shuffle64x2(v183, v183, 1, 3), 0x4200000042000000, v181));
    v190 = (struct s_1452290f0_2 *)sub_140b961d0(v7->f0x20_32);
    v191 = ((struct s_1402da0c0_46 *)(*(ptr_u *)&local_268[24]));
    sub_1413f8920(v191, v190, v182);
    v192 = v_shuffle32x4(v174, v_shuffle32x4(v177, v176, 0, 5, 2, 3), 4, 5, 2, 3);
    v193 = v_shuffle32x4(v_shuffle32x4(v177, v176, 4, 5, 2, 3), v174, 0, 5, 2, 3);
    v194 = v_shuffle32x4(v193, v193, 1, 2, 4, 4);
    v195 = v_fadd32x4(v_shuffle32x4(v192, v192, 2, 0, 5, 6), v_shuffle32x4(v192, v192, 1, 2, 4, 5));
    v196 = v_fadd32x4(v195, v_shuffle32x4(v192, v192, 0, 1, 6, 4));
    v197 = (uint32_t)v_fcmp_olt32x4(0, v196);
    v198 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v192, v195), v196, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v199 = rsqrtps(v198);
    v200 = v_shuffle32x4(v_shuffle32x4(v176, v174, 4, 5, 2, 3), v177, 2, 0, 5, 4);
    v201 = v_fadd32x4(v200, v194);
    v202 = v_fsub32x4(v200, v194);
    v203 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v199, v199), v198), u128(0x3f0000003f000000, 0x3f0000003f000000)), v199, v199), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v204 = v_shuffle32x4(v201, v202, 4, 1, 2, 3);
    v205 = v_shuffle32x4(v201, v202, 0, 5, 2, 3);
    v206 = (uint32_t)v203;
    v207 = (uint32_t)v177;
    v208 = v_shuffle32x4(v207, v207, 0, 0, 0, 0);
    v209 = v_shuffle32x4(v176, v176, 1, 1, 5, 5);
    v210 = v_shuffle32x4(v174, v174, 2, 2, 6, 6);
    *(uint128_t *)local_208 = v_select32x4(v_shuffle32x4(v197, v197, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v203, v203, 3, 3, 7, 7), v_shuffle32x4(v202, v198, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v208, v210) & v_fcmp_olt32x4(v209, v210), v_fmul32x4(v_shuffle32x4(v203, v203, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v201, v202, 1, 0, 6, 6), v198, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v208, v209), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v205, v205, 1, 2), v198, 0, 5, 2, 3), v_shuffle32x4(v203, v203, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v206, v206, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v204, v204, 0, 2, 5, 4), v198, 4, 1, 2, 3)))));
    v211 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v212 = v_fround_rtz32x4(v_fmul32x4(v189, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v211), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v211, v211)));
    v213 = v_truncsats32to16x4(v_ftosi_rtz32x4(v212));
    *(uint128_t *)&local_208[16] = v_shuffle32x4(v_shuffle32x4(v189, v_fmuladd32x4(v_fneg32x4(v212), u128(0x4200000042000000, 0x4200000042000000), v189), 4, 5, 2, 3), ((uint128_t)v213 << 64) | v213, 0, 1, 2, 4);
    v214 = *(uint128_t *)&local_268[32];
    v215 = v_fmuladd32x4(v174, v174, v_fmuladd32x4(v55, v55, v_fmul32x4(v214, v214)));
    v216 = rsqrtps(v215);
    *(uint128_t *)&local_208[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v215) & v_fmul32x4(v215, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v215, v_fmul32x4(v216, v216)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v216, v216));
    sub_140382c60(((struct s_140380920_0 *)(v191)), local_208);
    return 1;
}

uint128_t sub_1442f1bc0(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;

    v1 = *(uint128_t *)a3;
    v2 = *(uint64_u *)a2;
    v3 = (uint64_t)v1;
    v4 = v_fmul32x4(v_shuffle64x2(v2, v2, 0, 0), v_shuffle64x2(v3, v3, 0, 0));
    v5 = v_fmul32x4(v1, v1);
    v6 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))));
    v7 = v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v1);
    *(uint128_t *)a1 = v7;
    return v7;
}

int8_t sub_1442f1bf0(void *a1, uint8_t a2)
{
    uint8_t v1;
    uint64_t v2, v3;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = sub_142bf4660(((struct s_140e77940_0 *)(((char *)(a1)) + 32)));
        v3 = ((uint64_t)(sub_143a471f0((uint8_t)v2)));
        v1 = *(uint8_t *)(v3 + ((uint64_t)a2 << 2)) & 1;
    }
    return v1;
}

float sub_1442f1c20(struct s_1442f1c20_0 *a1)
{
    int32_t v1, v2, v10, v11, v19, v20, v28, v29, v38, v39;
    uint64_t v3, v4, v12, v21, v30, v53;
    uint128_t v5, v6, v7, v8, v9, v13, v14, v15, v16, v17, v18, v22, v23, v24, v25, v26, v27, v31, v32,
        v33, v34, v35, v36, v37, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v54,
        v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73;
    float v74, v75, v76, v77, v78, v79, v80;
    uint8_t local_1ac[228];

    sub_1400746e0(a1, 0xb35aba83, local_1ac);
    v1 = *(uint32_u *)local_1ac;
    v2 = a1->f0x1d0_32;
    v3 = (uint64_t)a1 + 416;
    v4 = *(uint64_u *)(v2 <= v1 ? v3 : a1->f0x18_64 + 48) + ((int64_t)(v1 - (v2 > v1 ? 0 : v2)) << 6);
    v5 = *(uint128_t *)(v4 + 32);
    v6 = *(uint128_t *)v4;
    *(uint128_t *)&local_1ac[148] = *(uint128_t *)(v4 + 16);
    v7 = *(uint32_u *)(v4 + 56);
    *(uint128_t *)&local_1ac[132] = v5;
    v8 = *(uint32_u *)(v4 + 52);
    *(uint128_t *)&local_1ac[164] = v6;
    *(uint128_t *)&local_1ac[212] = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = *(uint32_u *)(v4 + 48);
    *(uint128_t *)&local_1ac[196] = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    *(uint128_t *)&local_1ac[180] = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    sub_1400746e0(a1, 0xb13045dc, local_1ac);
    v10 = *(uint32_u *)local_1ac;
    v11 = a1->f0x1d0_32;
    v12 = *(uint64_u *)(v11 <= v10 ? v3 : a1->f0x18_64 + 48) + ((int64_t)(v10 - (v11 > v10 ? 0 : v11)) << 6);
    v13 = *(uint32_u *)(v12 + 56);
    v14 = *(uint32_u *)(v12 + 52);
    v15 = *(uint32_u *)(v12 + 48);
    v16 = *(uint128_t *)v12;
    v17 = *(uint128_t *)(v12 + 16);
    v18 = *(uint128_t *)(v12 + 32);
    *(uint128_t *)&local_1ac[116] = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    *(uint128_t *)&local_1ac[100] = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    *(uint128_t *)&local_1ac[68] = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    sub_1400746e0(a1, 0x295d8f8, local_1ac);
    v19 = *(uint32_u *)local_1ac;
    v20 = a1->f0x1d0_32;
    v21 = *(uint64_u *)(v20 <= v19 ? v3 : a1->f0x18_64 + 48) + ((int64_t)(v19 - (v20 > v19 ? 0 : v20)) << 6);
    v22 = *(uint32_u *)(v21 + 56);
    v23 = *(uint32_u *)(v21 + 52);
    v24 = *(uint32_u *)(v21 + 48);
    v25 = *(uint128_t *)v21;
    v26 = *(uint128_t *)(v21 + 16);
    v27 = *(uint128_t *)(v21 + 32);
    *(uint128_t *)&local_1ac[36] = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    *(uint128_t *)&local_1ac[20] = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    *(uint128_t *)&local_1ac[4] = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    sub_1400746e0(a1, 0xb409b89d, local_1ac);
    v28 = *(uint32_u *)local_1ac;
    v29 = a1->f0x1d0_32;
    v30 = *(uint64_u *)(v29 <= v28 ? v3 : a1->f0x18_64 + 48) + ((int64_t)(v28 - (v29 > v28 ? 0 : v29)) << 6);
    v31 = *(uint32_u *)(v30 + 56);
    v32 = *(uint32_u *)(v30 + 52);
    v33 = *(uint128_t *)v30;
    v34 = *(uint128_t *)(v30 + 16);
    v35 = *(uint128_t *)(v30 + 32);
    v36 = *(uint32_u *)(v30 + 48);
    *(uint128_t *)&local_1ac[84] = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
    *(uint128_t *)&local_1ac[52] = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
    sub_1400746e0(a1, 0x34c53e77, local_1ac);
    v37 = v_shuffle32x4(v16, v18, 0, 4, 1, 5);
    v38 = *(uint32_u *)local_1ac;
    v39 = a1->f0x1d0_32;
    v40 = v_shuffle32x4(v17, 0, 0, 4, 1, 5);
    v41 = v_shuffle32x4(v34, 0, 0, 4, 1, 5);
    v42 = v_shuffle32x4(v26, 0, 0, 4, 1, 5);
    v43 = v_shuffle32x4(v25, v27, 0, 4, 1, 5);
    v44 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v25, v27, 2, 6, 3, 7), v_shuffle32x4(v26, 0, 2, 6, 3, 7), 0, 4, 1, 5)), *(uint128_u *)&local_1ac[36], v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v43, v42, 2, 6, 3, 7), *(uint128_u *)&local_1ac[20], v_fmul32x4(v_shuffle32x4(v43, v42, 0, 4, 1, 5), *(uint128_u *)&local_1ac[4]))));
    v45 = v_shuffle32x4(v33, v35, 0, 4, 1, 5);
    v46 = *(uint128_t *)&local_1ac[132];
    v47 = *(uint128_t *)&local_1ac[148];
    v48 = *(uint128_t *)&local_1ac[164];
    v49 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v33, v35, 2, 6, 3, 7), v_shuffle32x4(v34, 0, 2, 6, 3, 7), 0, 4, 1, 5)), *(uint128_u *)&local_1ac[84], v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v45, v41, 2, 6, 3, 7), *(uint128_u *)&local_1ac[52], v_fmul32x4(v_shuffle32x4(v45, v41, 0, 4, 1, 5), v_shuffle32x4(v36, v36, 0, 0, 0, 0)))));
    v50 = v_shuffle32x4(v48, v46, 0, 4, 1, 5);
    v51 = v_shuffle32x4(v47, 0, 0, 4, 1, 5);
    v52 = v_fsub32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v16, v18, 2, 6, 3, 7), v_shuffle32x4(v17, 0, 2, 6, 3, 7), 0, 4, 1, 5)), *(uint128_u *)&local_1ac[116], v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v37, v40, 2, 6, 3, 7), *(uint128_u *)&local_1ac[100], v_fmul32x4(v_shuffle32x4(v37, v40, 0, 4, 1, 5), *(uint128_u *)&local_1ac[68])))), v44);
    v53 = *(uint64_u *)(v39 <= v38 ? v3 : a1->f0x18_64 + 48) + ((int64_t)(v38 - (v39 > v38 ? 0 : v39)) << 6);
    v54 = *(uint128_t *)(v53 + 32);
    v55 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
    v57 = v_fsub32x4(v44, v49);
    v58 = *(uint128_t *)v53;
    v59 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
    v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
    v61 = v_shuffle32x4(v58, v54, 0, 4, 1, 5);
    v62 = v_fsub32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v48, v46, 2, 6, 3, 7), v_shuffle32x4(v47, 0, 2, 6, 3, 7), 0, 4, 1, 5)), *(uint128_u *)&local_1ac[212], v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v50, v51, 2, 6, 3, 7), *(uint128_u *)&local_1ac[196], v_fmul32x4(v_shuffle32x4(v50, v51, 0, 4, 1, 5), *(uint128_u *)&local_1ac[180])))), v49);
    v63 = *(uint128_t *)(v53 + 16);
    v64 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
    v65 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
    v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
    v67 = v_shuffle32x4(v63, 0, 0, 4, 1, 5);
    v68 = *(uint32_u *)(v53 + 48);
    v69 = *(uint32_u *)(v53 + 52);
    v70 = *(uint32_u *)(v53 + 56);
    v71 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v58, v54, 2, 6, 3, 7), v_shuffle32x4(v63, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v61, v67, 2, 6, 3, 7), v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v61, v67, 0, 4, 1, 5), v_shuffle32x4(v68, v68, 0, 0, 0, 0)))));
    v72 = v_shuffle32x4(v_fmul32x4(v71, v71), 0, 0, 1, 2, 7);
    v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
    v74 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7)));
    v75 = as_f32(rsqrtss(as_u32(v74)));
    v76 = as_f32(rsqrtss((uint32_t)v64));
    v77 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7)));
    v78 = as_f32(rsqrtss(as_u32(v77)));
    v79 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7)));
    v80 = as_f32(rsqrtss(as_u32(v79)));
    return as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v64)), 0, 32) & insert128(v64, as_u32(f32_fma(f32_fma(-0.5f, v76 * v76 * as_f32((uint32_t)v64), 0.5f), v76, v76) * as_f32((uint32_t)v64)), 0, 32))) + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v74) & as_u32(f32_fma(f32_fma(-0.5f, v75 * v75 * v74, 0.5f), v75, v75) * v74)) + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v77) & as_u32(f32_fma(f32_fma(-0.5f, v78 * v78 * v77, 0.5f), v78, v78) * v77)) + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v79) & as_u32(f32_fma(f32_fma(-0.5f, v80 * v80 * v79, 0.5f), v80, v80) * v79));
}
