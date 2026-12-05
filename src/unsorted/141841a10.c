#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141841a10.h"
#include "unsorted/14003aff0.h"
#include "unsorted/14003ef50.h"
#include "unsorted/14004c170.h"
#include "unsorted/140058310.h"
#include "unsorted/1401083f0.h"
#include "unsorted/14017ec10.h"
#include "unsorted/14030c090.h"
#include "unsorted/14052fa30.h"
#include "unsorted/140a88080.h"
#include "unsorted/140f2ad50.h"
#include "unsorted/144e35ec0.h"
#include "unsorted/144e4bce0.h"
#include "unsorted/144e4be50.h"
#include "unsorted/144e98420.h"
#include "unsorted/145017c20.h"

void sub_141841a10(struct class_1463069d0 *a1, struct s_141841a10_1 *a2, struct s_141841a10_2 *a3, void *a4)
{
    uint128_t v1, v12, v13, v19, v20, v24, v25, v31, v32, v37, v38, v44, v45, v46, v55, v57, v58, v59,
        v61, v62, v66, v73, v74, v75, v81, v83, v84, v85, v87, v88, v92, v98, v99, v100, v101, v107, v108,
        v109, v110, v111, v112, v113, v114, v115, v116, v117, v121, v123, v124, v125, v127, v131, v138,
        v139, v140, v143, v144, v145, v146, v160, v166, v167, v168, v174, v175, v176, v177;
    struct s_141841a10_32 *v2;
    struct s_141841a10_33 *v3;
    uint32_t v4, v5, v6, v7, v8, v9, v10, v11, v15, v16, v17, v21, v22, v23, v27, v28, v29, v34, v35,
        v36, v39, v40, v41, v42, v60, v67, v68, v86, v93, v94, v126, v133, v134, v162, v163, v164, v165;
    uint64_t v14, v26, v49, v63, v71, v72, v89, v96, v97, v103, v104, v105, v128, v132, v137, v142, v148,
        v149, v151, v152, v155, v156, v157, v158, v161, v170;
    float v18, v30, v43, v47, v50, v77, v147, v171, v172;
    struct s_141841a10_34 *v33;
    struct s_144e36e50_0 *v48, *v76;
    struct s_141841a10_35 *v51;
    uint16_t v52, v79, v119;
    void *v53, *v54, *v64, *v65, *v80, *v90, *v91, *v120, *v129, *v130, *v173, *v178, *v179;
    struct s_141841a10_36 *v56;
    struct s_141841a10_37 *v69;
    struct s_144e4be50_0 *v70;
    struct s_141841a10_38 *v78;
    struct s_141841a10_39 *v82;
    struct s_144e4be50_0 *v95;
    struct s_144e4bce0_3 *v102;
    struct s_144e4bce0_3 *v106;
    struct s_141841a10_40 *v118;
    struct s_141841a10_41 *v122;
    struct s_141841a10_42 *v135;
    struct s_144e4be50_0 *v136;
    struct s_144e4bce0_3 *v141;
    struct s_144e4bce0_3 *v150;
    struct s_144e4bce0_3 *v153;
    struct s_144e4bce0_0 *v154;
    struct s_144e4bce0_3 *v159;
    struct s_144e4bce0_3 *v169;
    uint64_t local_298;
    uint64_t local_290;
    uint64_t local_288;
    uint8_t local_27c[4];
    uint128_t local_278;
    uint64_t local_260;
    uint8_t local_258[16];
    uint8_t local_248[16];
    uint8_t local_238[160];
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[16];
    uint128_t local_148;
    uint8_t local_138[16];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = *(uint128_t *)((void *)a3 + 16);
    v2 = (struct s_141841a10_32 *)a2->f0x0_64;
    v3 = (struct s_141841a10_33 *)a2->f0x8_64;
    if (a3->f0x1c_f32 > 1.0f && (int8_t)a3->f0x8a_8 > -1) {
        return;
    }
    local_290 = (uint64_t)a2;
    *(v256_u *)&local_238[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_238[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_238[64] = v256(0, 0, 0, 0);
    *(uint32_u *)local_238 = (uint32_t)sub_144e98420(v2);
    *(uint32_u *)&local_238[4] = (uint32_t)sub_14501ab80(v3);
    local_288 = (uint64_t)a4;
    v4 = a3->f0x8c_32;
    *(uint64_u *)&local_238[8] = v4;
    *(uint128_t *)&local_238[48] = v1;
    *(uint32_u *)&local_238[116] = 0;
    *(uint32_u *)&local_238[124] = a1->f0x260_32;
    v5 = a1->f0x264_32;
    *(uint8_t *)&local_238[130] = ((uint8_t)v5 >> 4) & 1;
    *(uint8_t *)&local_238[131] = ((uint8_t)v5 >> 5) & 1;
    *(uint8_t *)&local_238[132] = ((uint8_t)v5 >> 6) & 1;
    *(uint32_u *)&local_238[76] = a1->f0x250_32;
    *(uint8_t *)&local_238[133] = (uint8_t)v5 >> 7;
    *(uint32_u *)&local_238[104] = a1->f0x248_32;
    *(uint32_u *)&local_238[88] = a1->f0x25c_32;
    *(uint128_t *)&local_238[16] = *(uint128_t *)a4;
    *(uint128_t *)&local_238[32] = *(uint128_t *)(a4 + 16);
    *(uint64_u *)&local_238[92] = a1->f0x254_64;
    *(uint32_u *)&local_238[100] = a1->f0x24c_32;
    *(uint8_t *)&local_238[128] = a1->f0x268_8;
    *(uint8_t *)&local_238[129] = a1->f0x269_8;
    *(uint32_u *)&local_238[134] = (uint32_t)pshufb(v_lshrv32x4(v_shuffle32x4((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0), u128(0xc0000000b, 0xa00000009)), 0xc080400) & 0x1010101;
    *(uint8_t *)&local_238[138] = (uint8_t)(v5 >> 13) & 1;
    v6 = *(uint32_u *)&g_14abbef44 * 0x2c9277b5 + 0xac564b05;
    v7 = (lshr32(v6, (uint8_t)((uint8_t)(v6 >> 28) + 4)) ^ v6) * 0x108ef2d9;
    v8 = (uint32_t)(((v7 >> 22) ^ v7) + (uint64_t)((v4 >> 2) + (v4 << 6)) + 0xffffffff9e3779b9) ^ v4;
    if (((uint8_t)v5 & 4) != 0) {
        v9 = v8 * 0x19660d + 0x69a40ab5;
        v10 = v8 * 0x17385ca9 + 0x8e662e5f;
        v11 = ((v10 >> 16) ^ v10) * 0x19660d + ((v9 >> 16) ^ v9);
        v12 = (uint128_t)as_u32(as_f32(((v11 >> 9) ^ (v11 >> 25)) | 0x3f800000) + -1.0f);
        v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    } else {
        v14 = (uint64_t)a1->f0xb4_32 * 0x19660d00000000 + 0x3c6ef35f00000000;
        v15 = (uint32_t)(v4 + (v14 >> 32)) * 0x19660d + 0x3c6ef35f;
        v16 = v15 * 0x19660d + (uint32_t)(v14 >> 32);
        v17 = ((v16 >> 16) ^ v16) * 0x19660d + ((v15 >> 16) ^ v15);
        v18 = as_f32((uint32_t)v_fadd32x4((uint128_t)(((v17 >> 9) ^ (v17 >> 25)) | 0x3f800000), 0xbf800000));
        v19 = -(uint32_t)a1->f0xb8_8;
        v20 = (uint128_t)as_u32(1.0f - v18);
        v13 = v_select32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v18), (uint128_t)as_u32(v18), 0, 0, 0, 0));
    }
    if (((uint8_t)v5 & 8) != 0) {
        v21 = v8 * 0x19660d + 0x5d949fa1;
        v22 = v8 * 0x17385ca9 + 0x39d37ff7;
        v23 = ((v22 >> 16) ^ v22) * 0x19660d + ((v21 >> 16) ^ v21);
        v24 = (uint128_t)as_u32(as_f32(((v23 >> 9) ^ (v23 >> 25)) | 0x3f800000) + -1.0f);
        v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    } else {
        v26 = (uint64_t)a1->f0xf4_32 * 0x19660d00000000 + 0x3c6ef35f00000000;
        v27 = (uint32_t)(v4 + (v26 >> 32)) * 0x19660d + 0x3c6ef35f;
        v28 = v27 * 0x19660d + (uint32_t)(v26 >> 32);
        v29 = ((v28 >> 16) ^ v28) * 0x19660d + ((v27 >> 16) ^ v27);
        v30 = as_f32((uint32_t)v_fadd32x4((uint128_t)(((v29 >> 9) ^ (v29 >> 25)) | 0x3f800000), 0xbf800000));
        v31 = -(uint32_t)a1->f0xf8_8;
        v32 = (uint128_t)as_u32(1.0f - v30);
        v25 = v_select32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v30), (uint128_t)as_u32(v30), 0, 0, 0, 0));
    }
    v33 = (struct s_141841a10_34 *)local_290;
    if (((uint8_t)v5 & 2) != 0) {
        v34 = v8 * 0x19660d + 0x7399ef81;
        v35 = v8 * 0x17385ca9 + 0x2c5745b7;
        v36 = ((v35 >> 16) ^ v35) * 0x19660d + ((v34 >> 16) ^ v34);
        v37 = (uint128_t)as_u32(as_f32(((v36 >> 9) ^ (v36 >> 25)) | 0x3f800000) + -1.0f);
        v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
    } else {
        v39 = (uint32_t)(((uint64_t)a1->f0x34_32 * 0x19660d00000000 + 0x3c6ef35f00000000) >> 32);
        v40 = (v4 + v39) * 0x19660d + 0x3c6ef35f;
        v41 = v40 * 0x19660d + v39;
        v42 = ((v41 >> 16) ^ v41) * 0x19660d + ((v40 >> 16) ^ v40);
        v43 = as_f32((uint32_t)v_fadd32x4((uint128_t)(((v42 >> 9) ^ (v42 >> 25)) | 0x3f800000), 0xbf800000));
        v44 = -(uint32_t)a1->f0x38_8;
        v45 = (uint128_t)as_u32(1.0f - v43);
        v38 = v_select32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v43), (uint128_t)as_u32(v43), 0, 0, 0, 0));
    }
    v46 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v1, v1, 3, 3, 7, 7), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v47 = v2->f0x30c_f32;
    v48 = (struct s_144e36e50_0 *)v3->f0x98_64;
    v49 = v33->f0x0_64;
    local_278 = v38;
    v50 = v47 * v2->f0x36c_f32;
    local_290 = (uint64_t)v48;
    v51 = (struct s_141841a10_35 *)sub_144e36e50(v48);
    v52 = a1->f0x98_16;
    if (v52 == 0) {
        v53 = (void *)a1->f0xa8_64;
        v54 = (void *)local_288;
        if (v53 == NULL) {
            v55 = 0;
        } else {
            v55 = *(uint128_t *)v53;
        }
    } else {
        v56 = (struct s_141841a10_36 *)a1->f0x90_64;
        v54 = (void *)local_288;
        v55 = *(uint128_t *)((void *)v56 + ((uint64_t)(uint32_t)((uint64_t)v52 + 0xffffffff) << 5) + 16);
        if (v52 != 1) {
            v57 = v56->f0x20_32;
            v58 = *(uint128_t *)&v56->f0x20_32;
            v59 = *(uint128_t *)((void *)v56 + 48);
            if ((v_fcmp_uge32x4(v46, v_shuffle32x4(v57, v57, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v60 = *(uint128_t *)v56;
                v61 = v58;
                v62 = v59;
                v59 = *(uint128_t *)((void *)v56 + 16);
            } else {
                v63 = (uint64_t)v52 - 1;
                v64 = (void *)v56 + 80;
                for (;;) {
                    if (v63 == 1) goto L_b16;
                    v65 = v64 - 16;
                    v66 = *(uint32_u *)v65;
                    v61 = *(uint128_t *)v65;
                    v62 = *(uint128_t *)v64;
                    if ((v_fcmp_uge32x4(v46, v_shuffle32x4(v66, v66, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v63 = v63 - 1;
                        v64 = v64 + 32;
                        v58 = v61;
                        v59 = v62;
                    } else {
                        v60 = v58;
                        break;
                    }
                }
            }
            v55 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v61, v61, 1, 1, 5, 5), v_fsub32x4(v46, v_shuffle32x4((uint128_t)v60, (uint128_t)v60, 0, 0, 0, 0))), v_fsub32x4(v62, v59), v59);
        }
    }
L_b16:
    local_298 = (uint64_t)a3 + 128;
    local_260 = v49 + 944;
    if (v51 != NULL) {
        v67 = v51->f0x28_32;
        if (v67 != 0) {
            v68 = a1->f0xb0_32;
            v69 = *(ptr_u *)(v51->f0x20_64 + ((uint64_t)(v68 % v67) << 3));
            for (; v69 != NULL; v69 = v69->f0x10_64) {
                if (v68 != v69->f0x0_32) continue;
                v70 = (struct s_144e4be50_0 *)v69->f0x8_64;
                if (v70 == NULL) break;
                v71 = local_298;
                v72 = local_260;
                *(uint128_t *)local_248 = v46;
                *(uint128_t *)local_258 = v55;
                sub_144e4be50(v70, &local_178, local_258, local_248, v71, v72);
                v55 = local_178;
                v54 = (void *)local_288;
                goto L_b25;
            }
        }
    }
    local_178 = v55;
L_b25:
    v73 = (uint32_t)v55;
    v74 = v_shuffle32x4(v73, v73, 0, 0, 0, 0);
    *(uint128_t *)&local_238[144] = v25;
    v75 = v_fmuladd32x4(v13, v_fsub32x4(v_shuffle32x4(v55, v55, 1, 1, 5, 5), v74), v74);
    if ((v_fcmp_une32x4(v75, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v76 = (struct s_144e36e50_0 *)local_290;
        *(uint32_u *)local_27c = 0;
        v77 = 0.0f;
    } else {
        v78 = (struct s_141841a10_38 *)sub_144e36e50(local_290);
        v79 = a1->f0xd8_16;
        if (v79 == 0) {
            v80 = (void *)a1->f0xe8_64;
            if (v80 == NULL) {
                v81 = 0;
            } else {
                v81 = *(uint128_t *)v80;
            }
        } else {
            v82 = (struct s_141841a10_39 *)a1->f0xd0_64;
            v81 = *(uint128_t *)((void *)v82 + ((uint64_t)(uint32_t)((uint64_t)v79 + 0xffffffff) << 5) + 16);
            if (v79 != 1) {
                v83 = v82->f0x20_32;
                v84 = *(uint128_t *)&v82->f0x20_32;
                v85 = *(uint128_t *)((void *)v82 + 48);
                if ((v_fcmp_uge32x4(v46, v_shuffle32x4(v83, v83, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v86 = *(uint128_t *)v82;
                    v87 = v84;
                    v88 = v85;
                    v85 = *(uint128_t *)((void *)v82 + 16);
                } else {
                    v89 = (uint64_t)v79 - 1;
                    v90 = (void *)v82 + 80;
                    for (;;) {
                        if (v89 == 1) goto L_b35;
                        v91 = v90 - 16;
                        v92 = *(uint32_u *)v91;
                        v87 = *(uint128_t *)v91;
                        v88 = *(uint128_t *)v90;
                        if ((v_fcmp_uge32x4(v46, v_shuffle32x4(v92, v92, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            v89 = v89 - 1;
                            v90 = v90 + 32;
                            v84 = v87;
                            v85 = v88;
                        } else {
                            v86 = v84;
                            break;
                        }
                    }
                }
                v81 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v87, v87, 1, 1, 5, 5), v_fsub32x4(v46, v_shuffle32x4((uint128_t)v86, (uint128_t)v86, 0, 0, 0, 0))), v_fsub32x4(v88, v85), v85);
            }
        }
    L_b35:
        if (v78 != NULL) {
            v93 = v78->f0x28_32;
            if (v93 != 0) {
                v94 = a1->f0xf0_32;
                v78 = *(ptr_u *)(v78->f0x20_64 + ((uint64_t)(v94 % v93) << 3));
                for (; v78 != NULL; v78 = v78->f0x10_64) {
                    if (v94 != v78->f0x0_32) continue;
                    v95 = (struct s_144e4be50_0 *)v78->f0x8_64;
                    if (v95 != NULL) {
                        v96 = local_298;
                        v97 = local_260;
                        *(uint128_t *)local_248 = v46;
                        *(uint128_t *)local_258 = v81;
                        v78 = (struct s_141841a10_38 *)sub_144e4be50(v95, &local_198, local_258, local_248, v96, v97);
                        v81 = local_198;
                    }
                    break;
                }
            }
        }
        v98 = (uint32_t)v81;
        v99 = v_shuffle32x4(v98, v98, 0, 0, 0, 0);
        v100 = v_fmul32x4(v_fmuladd32x4(v25, v_fsub32x4(v_shuffle32x4(v81, v81, 1, 1, 5, 5), v99), v99), *(uint128_u *)(v54 + 32));
        v101 = v_fcmp_une32x4(v100, 0) & u128(0x8000000080000000, 0x8000000080000000);
        *(uint32_u *)local_27c = ((uint64_t)v78 & 0xffffffffffffff00) | (uint8_t)(v101 != 0);
        if (v101 == 0) {
            v77 = 0.0f;
        } else {
            if (((uint8_t)v5 & 1) == 0) {
                v102 = (struct s_144e4bce0_3 *)sub_144e36e50(local_290);
                v103 = local_260;
                v104 = local_298;
                local_f8 = v46;
                sub_144e4bce0((void *)a1 + 8, local_248, &local_f8, v102, v104, v103);
                v105 = v33->f0x0_64 + 944;
                v106 = (struct s_144e4bce0_3 *)sub_144e36e50(v3->f0x98_64);
                local_108 = v46;
                sub_144e4bce0((void *)a1 + 72, local_258, &local_108, v106, v104, v105);
                v107 = *(uint128_t *)local_248;
                v108 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)local_258, v107), local_278, v107);
                v54 = (void *)local_288;
            } else {
                __unknown("unlifted vcvtph2ps mem=read",   a3,   &v109);
                v110 = v_fmuladd32x4(v109, u128(0x3f72a76f3f72a76f, 0x3f72a76f3f72a76f), u128(0x3d55891a3d55891a, 0x3d55891a3d55891a));
                v111 = (v110 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
                v112 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(v110, 0), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v111, v_fmuladd32x4(v111, v_fmuladd32x4(v111, v_fmuladd32x4(v111, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v111), v_sitof32x4(v_add32x4(v_lshr32x4(v110, 23) & u128(0xff000000ff, 0xff000000ff), u128(0xffffff81ffffff81, 0xffffff81ffffff81)))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
                v113 = v_ftosi_rne32x4(v_fadd32x4(v112, u128(0xbf000000bf000000, 0xbf000000bf000000)));
                v114 = v_fsub32x4(v112, v_sitof32x4(v113));
                v108 = v_shuffle32x4(v_select32x4(v_fcmp_ole32x4(v109, u128(0x3d25aee63d25aee6, 0x3d25aee63d25aee6)), v_fmul32x4(v109, u128(0x3d9e83913d9e8391, 0x3d9e83913d9e8391)), v_fmul32x4(v_fmuladd32x4(v114, v_fmuladd32x4(v114, v_fmuladd32x4(v114, v_fmuladd32x4(v114, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v113, 23), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v109, 0, 1, 2, 7);
            }
            if ((v_fcmp_une32x4(v108, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v77 = 0.0f;
            } else {
                v115 = v_shuffle32x4(v81, v81, 2, 2, 6, 6);
                v116 = v_shuffle32x4(v55, v55, 2, 2, 6, 6);
                v117 = v_fmuladd32x4(v_fsub32x4(v_shuffle32x4(v81, v81, 3, 3, 7, 7), v115), *(uint128_u *)&local_238[144], v115);
                *(uint32_u *)&local_238[64] = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v108, u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
                *(float_u *)&local_238[68] = as_f32((uint32_t)v75) * v50;
                *(uint32_u *)&local_238[72] = v_fmuladd32x4(v13, v_fsub32x4(v_shuffle32x4(v55, v55, 3, 3, 7, 7), v116), v116);
                *(uint32_u *)&local_238[80] = v100;
                *(uint32_u *)&local_238[84] = v117;
                v77 = as_f32((uint32_t)v100);
            }
        }
        v76 = (struct s_144e36e50_0 *)v3->f0x98_64;
        v49 = v33->f0x0_64;
    }
    v118 = (struct s_141841a10_40 *)sub_144e36e50(v76);
    v119 = a1->f0x198_16;
    if (v119 == 0) {
        v120 = (void *)a1->f0x1a8_64;
        if (v120 == NULL) {
            v121 = 0;
        } else {
            v121 = *(uint128_t *)v120;
        }
    } else {
        v122 = (struct s_141841a10_41 *)a1->f0x190_64;
        v121 = *(uint128_t *)((void *)v122 + ((uint64_t)((uint32_t)v119 - 1) << 5) + 16);
        if (v119 != 1) {
            v123 = v122->f0x20_32;
            v124 = *(uint128_t *)&v122->f0x20_32;
            v125 = *(uint128_t *)((void *)v122 + 48);
            if ((v_fcmp_uge32x4(v46, v_shuffle32x4(v123, v123, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v126 = *(uint128_t *)v122;
                v127 = v125;
                v125 = *(uint128_t *)((void *)v122 + 16);
            } else {
                v128 = (uint64_t)v119 - 1;
                v129 = (void *)v122 + 80;
                v126 = v124;
                for (;;) {
                    if (v128 == 1) goto L_b59;
                    v130 = v129 - 16;
                    v131 = *(uint32_u *)v130;
                    v124 = *(uint128_t *)v130;
                    v127 = *(uint128_t *)v129;
                    if ((v_fcmp_uge32x4(v46, v_shuffle32x4(v131, v131, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v128 = v128 - 1;
                        v129 = v129 + 32;
                        v126 = v124;
                        v125 = v127;
                    } else {
                        break;
                    }
                }
            }
            v121 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v124, v124, 1, 1, 5, 5), v_fsub32x4(v46, v_shuffle32x4((uint128_t)v126, (uint128_t)v126, 0, 0, 0, 0))), v_fsub32x4(v127, v125), v125);
        }
    }
L_b59:
    v132 = v49 + 944;
    if (v118 != NULL) {
        v133 = v118->f0x28_32;
        if (v133 != 0) {
            v134 = a1->f0x1b0_32;
            v135 = *(ptr_u *)(v118->f0x20_64 + ((uint64_t)(v134 % v133) << 3));
            for (; v135 != NULL; v135 = v135->f0x10_64) {
                if (v134 != v135->f0x0_32) continue;
                v136 = (struct s_144e4be50_0 *)v135->f0x8_64;
                if (v136 == NULL) break;
                v137 = local_298;
                *(uint128_t *)local_248 = v46;
                *(uint128_t *)local_258 = v121;
                sub_144e4be50(v136, &local_198, local_258, local_248, v137, v132);
                v121 = local_198;
                goto L_b68;
            }
        }
    }
    local_198 = v121;
L_b68:
    v138 = (uint32_t)v121;
    v139 = v_shuffle32x4(v138, v138, 0, 0, 0, 0);
    v140 = v_fmuladd32x4(v_fsub32x4(v_shuffle32x4(v121, v121, 1, 1, 5, 5), v139), v13, v139);
    if ((v_fcmp_une32x4(0, v140) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        local_290 = (uint64_t)a3;
        local_288 = (uint64_t)v3;
        v141 = (struct s_144e4bce0_3 *)sub_144e36e50(v76);
        v142 = local_298;
        local_118 = v46;
        sub_144e4bce0((void *)a1 + 456, local_248, &local_118, v141, v142, v132);
        v143 = *(uint32_u *)local_248;
        v144 = v_shuffle32x4(v143, v143, 0, 0, 0, 0);
        v145 = (uint128_t)as_u32(*(float_u *)&local_248[4] - as_f32((uint32_t)v144));
        v146 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v145, v145, 0, 0, 0, 0), *(uint128_t *)&local_238[144], v144), *(uint128_u *)(v54 + 32));
        if ((v_fcmp_une32x4(v146, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v147 = 0.0f;
        } else {
            if ((a1->f0x265_8 & 1) != 0) {
                if (*(uint8_t *)local_27c != 0) {
                    local_278 = v_fmul32x4(v_sitof32x4(v_zext16to32x4((uint64_t)v_zext8to16x8(*(uint64_u *)&local_238[64]))), u128(0x3b8080813b808081, 0x3b8080813b808081));
                    goto L_b85;
                }
                v148 = local_288 + 152;
                v149 = v33->f0x0_64 + 944;
                v150 = (struct s_144e4bce0_3 *)sub_144e36e50(*(uint64_u *)v148);
                v151 = local_298;
                local_128 = v46;
                sub_144e4bce0((void *)a1 + 8, local_258, &local_128, v150, v151, v149);
                v152 = v33->f0x0_64 + 944;
                v153 = (struct s_144e4bce0_3 *)sub_144e36e50(*(uint64_u *)v148);
                v154 = (void *)a1 + 72;
                v155 = (uint64_t)local_138;
                v156 = (uint64_t)local_258;
            } else {
                v157 = local_288 + 152;
                v158 = v33->f0x0_64 + 944;
                v159 = (struct s_144e4bce0_3 *)sub_144e36e50(*(uint64_u *)v157);
                v151 = local_298;
                local_148 = v46;
                sub_144e4bce0((void *)a1 + 264, local_258, &local_148, v159, v151, v158);
                v152 = v33->f0x0_64 + 944;
                v153 = (struct s_144e4bce0_3 *)sub_144e36e50(*(uint64_u *)v157);
                v154 = (void *)a1 + 328;
                v155 = (uint64_t)local_158;
                v156 = (uint64_t)local_258;
            }
            *(uint128_t *)v155 = v46;
            sub_144e4bce0(v154, &local_188, v155, v153, v151, v152);
            v160 = *(uint128_t *)v156;
            local_278 = v_fmuladd32x4(v_fsub32x4(local_188, v160), local_278, v160);
        L_b85:
            if ((v_fcmp_une32x4(0, local_278) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v147 = 0.0f;
            } else {
                v161 = v33->f0x0_64 + 944;
                v162 = (uint32_t)(((uint64_t)a1->f0x34_32 * 0x19660d00000000 + 0x3c6ef35f00000000) >> 32);
                v163 = (*(uint32_u *)(local_290 + 140) + v162) * 0x19660d + 0x3c6ef35f;
                v164 = v163 * 0x19660d + v162;
                v165 = ((v164 >> 16) ^ v164) * 0x19660d + ((v163 >> 16) ^ v163);
                v166 = v_fadd32x4((uint128_t)(((v165 >> 9) ^ (v165 >> 25)) | 0x3f800000), 0xbf800000);
                v167 = -(uint32_t)a1->f0x38_8;
                v168 = (uint128_t)as_u32(1.0f - as_f32((uint32_t)v166));
                v169 = (struct s_144e4bce0_3 *)sub_144e36e50(*(uint64_u *)(local_288 + 152));
                v170 = local_298;
                local_168 = v46;
                sub_144e4bce0((void *)a1 + 520, local_258, &local_168, v169, v170, v161);
                v171 = *(float_u *)local_258;
                *(uint32_u *)&local_238[108] = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), local_278, u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
                *(float_u *)&local_238[112] = v50 * as_f32((uint32_t)v140);
                v172 = *(float_u *)&local_258[4];
                *(uint32_u *)&local_238[116] = v146;
                *(float_u *)&local_238[120] = f32_fma(as_f32((uint32_t)v_select32x4(v_shuffle32x4(v167, v167, 0, 0, 0, 0), v_shuffle32x4(v168, v168, 0, 0, 0, 0), v166)), v172 - v171, v171);
                v147 = as_f32((uint32_t)v146);
            }
        }
    } else {
        v147 = 0.0f;
    }
    if (v77 > 0.0f || v147 > 0.0f) {
        v173 = (void *)v33->f0x8_64;
        v174 = (uint128_t)as_u32(f32_max_x86(v77, v147));
        v175 = v_shuffle32x4(v174, v174, 0, 0, 0, 0);
        v176 = v_shuffle32x4(v1, v175, 0, 1, 2, 7);
        v177 = v_fsub32x4(v176, v175);
        v178 = v173 + 576;
        *(uint128_t *)v178 = v_fmin_x86_32x4(v177, *(uint128_u *)v178);
        v179 = v173 + 592;
        *(uint128_t *)v179 = v_fmax_x86_32x4(v_fadd32x4(v175, v176), *(uint128_u *)v179);
        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_146b16378 + 384))(*(uint64_u *)&g_14a92da40, local_238, v177);
    }
    return;
}
