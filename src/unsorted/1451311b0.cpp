#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451311b0.h"
#include "unsorted/14003aff0.h"
#include "unsorted/140040120.h"
#include "unsorted/14017ec10.h"
#include "unsorted/140229490.h"
#include "unsorted/14052fa30.h"
#include "unsorted/14081c810.h"
#include "unsorted/144e35ec0.h"
#include "unsorted/144e4be50.h"
#include "unsorted/144e4bf10.h"
#include "unsorted/145098820.h"

void class_1466d1df0::vf13(struct s_145098860_1 *a2, struct s_1451311b0_2 *a3)
{
    int32_t v1;
    struct s_145131240_3 *v2;
    uint64_t v3;
    uint8_t local_158[152];

    *(uint64_u *)&local_158[96] = 8;
    *(uint64_u *)&local_158[144] = 8;
    sub_145132010(this, a2, ((struct s_145132010_2 *)(local_158)), 1);
    v1 = a3->f0x8_32;
    if (v1 != 0) {
        v2 = (struct s_145131240_3 *)a3->f0x0_64;
        v3 = (int64_t)v1 * 176;
        do {
            sub_145131240(this, ((struct s_145131240_1 *)(a2->f0x0_64)), ((struct s_145131240_2 *)(a2->f0x8_64)), v2, ((uint64_t)(local_158)));
            v2 = ((struct s_145131240_3 *)(((char *)((void *)v2)) + 176));
            v3 = v3 - 176;
        } while (v3 != 0);
    }
    return;
}

uint64_t sub_145131240(struct class_1466d1df0 *a1, struct s_145131240_1 *a2, struct s_145131240_2 *a3, struct s_145131240_3 *a4, uint64_t a5)
{
    struct s_145131240_32 *v1;
    uint128_t v2, v3, v4, v6, v7, v13, v15, v16, v17, v19, v23, v35, v37, v38, v50, v56, v58, v59, v60,
        v62, v66, v77, v79, v80, v81, v83, v87, v93, v94, v95, v102, v103, v104, v106, v110, v116, v123,
        v124, v125, v127, v131, v137, v138, v140, v141, v142, v158, v160, v161, v162, v164, v168, v178,
        v180, v181, v182, v183, v185;
    uint16_t v5, v11, v54, v75, v99, v120, v156;
    int32_t v8, v36, v42;
    struct s_144e36e50_0 *v9, *v51;
    struct s_145131240_35 *v10;
    void *v12, *v21, *v22, *v49, *v52, *v55, *v64, *v65, *v67, *v76, *v85, *v86, *v100, *v108, *v109,
        *v121, *v129, *v130, *v157, *v166, *v167;
    struct s_145131240_36 *v14;
    uint32_t v18, v24, v25, v30, v31, v32, v33, v34, v61, v69, v70, v82, v88, v89, v105, v111, v112, v126,
        v132, v133, v139, v143, v145, v146, v147, v148, v149, v151, v163, v169, v170, v174, v175, v176,
        v177;
    uint64_t v20, v28, v29, v40, v41, v43, v45, v63, v68, v73, v84, v92, v107, v115, v128, v136, v144,
        v150, v152, v153, v165, v173;
    struct s_145131240_41 *v26;
    struct s_144e4be50_0 *v27;
    float v39, v44, v46, v47, v48, v179;
    struct s_145131240_33 *v53;
    struct s_145131240_34 *v57;
    struct s_145131240_37 *v71;
    struct s_144e4be50_0 *v72;
    struct s_145131240_38 *v74;
    struct s_145131240_39 *v78;
    struct s_145131240_40 *v90;
    struct s_144e4be50_0 *v91;
    struct s_145131240_46 *v96;
    struct s_145131240_47 *v97;
    struct s_145131240_48 *v98;
    struct s_145131240_49 *v101;
    struct s_145131240_50 *v113;
    struct s_144e4be50_0 *v114;
    struct s_145131240_51 *v117;
    struct s_145131240_52 *v118;
    struct s_145131240_54 *v119;
    struct s_145131240_55 *v122;
    struct s_145131240_56 *v134;
    struct s_144e4be50_0 *v135;
    struct s_144e36e50_0 *v154;
    struct s_145131240_42 *v155;
    struct s_145131240_43 *v159;
    struct s_145131240_44 *v171;
    struct s_144e4be50_0 *v172;
    v256_t v184;
    struct s_145131240_45 *v186;
    uint8_t v187;
    uint64_t local_118;
    uint64_t local_110;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[64];
    uint128_t local_a8;

    v1 = (struct s_145131240_32 *)a5;
    if (v1->f0x127_8 == 1) {
        v2 = *(uint128_t *)(((char *)((void *)v1)) + 80);
    } else if (a1->f0x1a0_32 == 3) {
        v3 = a4->f0x9c_32;
        v2 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    } else {
        v4 = a4->f0x1c_32;
        v2 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    }
    v5 = a4->f0xac_16;
    v6 = a2->f0xc3c_32;
    local_118 = (uint64_t)a4 + 128;
    *(uint64_u *)&local_e8[32] = a2->f0x0_64;
    __unknown("unlifted vcvtps2ph",   u128(0x3f8000003f800000, 0x3f8000003f800000),   &v7);
    a4->f0xac_16 = v7;
    v8 = a1->f0x19c_32;
    if (v8 < 2) {
        v9 = (struct s_144e36e50_0 *)a3->f0x98_64;
        *(ptr_u *)&local_e8[16] = v9;
        v10 = (struct s_145131240_35 *)sub_144e36e50(v9);
        v11 = a1->f0x58_16;
        if (v11 == 0) {
            v12 = (void *)a1->f0x68_64;
            if (v12 == NULL) {
                v13 = 0;
            } else {
                v13 = *(uint128_t *)v12;
            }
        } else {
            v14 = (struct s_145131240_36 *)a1->f0x50_64;
            v13 = *(uint128_t *)(((char *)((void *)v14)) + ((uint64_t)(uint32_t)((uint64_t)v11 + 0xffffffff) << 5) + 16);
            if (v11 != 1) {
                v15 = v14->f0x20_32;
                v16 = *(uint128_t *)&v14->f0x20_32;
                v17 = *(uint128_t *)(((char *)((void *)v14)) + 48);
                if ((v_fcmp_uge32x4(v2, v_shuffle32x4(v15, v15, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v18 = *(uint128_t *)v14;
                    v19 = v17;
                    v17 = *(uint128_t *)(((char *)((void *)v14)) + 16);
                } else {
                    v20 = (uint64_t)v11 - 1;
                    v21 = ((char *)((void *)v14)) + 80;
                    v18 = v16;
                    for (;;) {
                        if (v20 == 1) goto L_b63;
                        v22 = ((char *)(v21)) - 16;
                        v23 = *(uint32_u *)v22;
                        v16 = *(uint128_t *)v22;
                        v19 = *(uint128_t *)v21;
                        if ((v_fcmp_uge32x4(v2, v_shuffle32x4(v23, v23, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            v20 = v20 - 1;
                            v21 = ((char *)(v21)) + 32;
                            v18 = v16;
                            v17 = v19;
                        } else {
                            break;
                        }
                    }
                }
                v13 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_fsub32x4(v2, v_shuffle32x4((uint128_t)v18, (uint128_t)v18, 0, 0, 0, 0))), v_fsub32x4(v19, v17), v17);
                if (v10 != NULL) goto L_b64;
                goto L_b69;
            }
        }
    L_b63:
        if (v10 != NULL) {
        L_b64:
            v24 = v10->f0x28_32;
            if (v24 != 0) {
                v25 = a1->f0x70_32;
                v26 = ((struct s_145131240_41 *)(*(ptr_u *)(v10->f0x20_64 + ((uint64_t)(v25 % v24) << 3))));
                while (v26 != NULL) {
                    if (v25 != v26->f0x0_32) goto continue_14513187a;
                    v27 = (struct s_144e4be50_0 *)v26->f0x8_64;
                    if (v27 == NULL) break;
                    v28 = local_118;
                    local_f8 = v2;
                    local_108 = v13;
                    sub_144e4be50(v27, local_e8, &local_108, &local_f8, v28, ((uint64_t)(((char *)((void *)a2)) + 944)));
                    v13 = *(uint128_t *)local_e8;
                    if (v1->f0x126_8 != 1) goto L_b70;
                    goto L_b94;
                continue_14513187a:
                    v26 = (struct s_145131240_41 *)v26->f0x10_64;
                }
            }
        }
    L_b69:
        if (v1->f0x126_8 != 1) goto L_b70;
    } else {
        v29 = a1->f0x74_32;
        v30 = a4->f0x8c_32;
        local_110 = (uint64_t)a4;
        *(ptr_u *)&local_e8[24] = a2;
        v31 = (uint32_t)((v29 * 0x19660d00000000 + 0x3c6ef35f00000000) >> 32);
        v32 = (v30 + v31) * 0x19660d + 0x3c6ef35f;
        v33 = v32 * 0x19660d + v31;
        v34 = ((v33 >> 16) ^ v33) * 0x19660d + ((v32 >> 16) ^ v32);
        v35 = v_fadd32x4((uint128_t)(((v34 >> 9) ^ (v34 >> 25)) | 0x3f800000), 0xbf800000);
        v36 = v8 - 1;
        v37 = -(uint32_t)a1->f0x78_8;
        v38 = (uint128_t)as_u32(1.0f - as_f32((uint32_t)v35));
        v39 = as_f32((uint32_t)v_select32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_shuffle32x4(v38, v38, 0, 0, 0, 0), v35));
        if (a1->f0x188_f32 >= v39) {
            v40 = 0;
        } else {
            v41 = 0xffffffffffffffff;
            while (1 - (int64_t)v8 + v41 != -1) {
                v40 = v41 + 1;
                if (*(float_u *)(((char *)((void *)a1)) + (v41 << 2) + 400) >= v39) goto L_b9;
                v41 = v40;
            }
            v40 = (uint32_t)v36;
        }
    L_b9:
        v42 = v40 + 1;
        v43 = (uint32_t)v40;
        v44 = *(float_u *)(((char *)((void *)a1)) + (v43 << 2) + 392);
        v45 = v42 < v36 ? v42 : v36;
        v46 = *(float_u *)(((char *)((void *)a1)) + (v45 << 2) + 392) - v44;
        if (!(v46 > 1e-6f)) {
            v46 = 1e-6f;
        }
        v47 = (v39 - v44) / v46;
        if (v47 > 1.0f) {
            v48 = 1.0f;
        } else {
            v48 = v47;
        }
        if (0.0f > v47) {
            v48 = 0.0f;
        }
        v49 = ((char *)((void *)a1)) + 72;
        v50 = v_shuffle32x4((uint128_t)as_u32(v48), (uint128_t)as_u32(v48), 0, 0, 0, 0);
        if (a1->f0x1d4_8 == 1) {
            v50 = v_fround_rne32x4(v50);
        }
        v51 = (struct s_144e36e50_0 *)a3->f0x98_64;
        v52 = ((char *)(v49)) + (v43 << 6);
        *(ptr_u *)&local_e8[16] = v51;
        v53 = (struct s_145131240_33 *)sub_144e36e50(v51);
        v54 = *(uint16_u *)(((char *)(v52)) + 16);
        if (v54 == 0) {
            v55 = *(ptr_u *)(((char *)(v52)) + 32);
            if (v55 == NULL) {
                v56 = 0;
                a4 = (struct s_145131240_3 *)local_110;
            } else {
                v56 = *(uint128_t *)v55;
                a4 = (struct s_145131240_3 *)local_110;
            }
        } else {
            v57 = ((struct s_14003aff0_32 *)(*(ptr_u *)(((char *)(v52)) + 8)));
            v56 = *(uint128_t *)(((char *)((void *)v57)) + ((uint64_t)(uint32_t)((uint64_t)v54 + 0xffffffff) << 5) + 16);
            if (v54 == 1) {
                a4 = (struct s_145131240_3 *)local_110;
            } else {
                v58 = v57->f0x20_32;
                v59 = *(uint128_t *)&v57->f0x20_32;
                v60 = *(uint128_t *)(((char *)((void *)v57)) + 48);
                if ((v_fcmp_uge32x4(v2, v_shuffle32x4(v58, v58, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v61 = *(uint128_t *)v57;
                    v62 = v60;
                    v60 = *(uint128_t *)(((char *)((void *)v57)) + 16);
                    a4 = (struct s_145131240_3 *)local_110;
                } else {
                    a4 = (struct s_145131240_3 *)local_110;
                    v63 = (uint64_t)v54 - 1;
                    v64 = ((char *)((void *)v57)) + 80;
                    v61 = v59;
                    for (;;) {
                        if (v63 == 1) goto L_b33;
                        v65 = ((char *)(v64)) - 16;
                        v66 = *(uint32_u *)v65;
                        v59 = *(uint128_t *)v65;
                        v62 = *(uint128_t *)v64;
                        if ((v_fcmp_uge32x4(v2, v_shuffle32x4(v66, v66, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            v63 = v63 - 1;
                            v64 = ((char *)(v64)) + 32;
                            v61 = v59;
                            v60 = v62;
                        } else {
                            break;
                        }
                    }
                }
                v56 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v59, v59, 1, 1, 5, 5), v_fsub32x4(v2, v_shuffle32x4((uint128_t)v61, (uint128_t)v61, 0, 0, 0, 0))), v_fsub32x4(v62, v60), v60);
            }
        }
    L_b33:
        v67 = ((char *)(v49)) + (v45 << 6);
        v68 = *(uint64_u *)&local_e8[24] + 944;
        if (v53 == NULL) {
            *(uint128_t *)local_e8 = v56;
        } else {
            v69 = v53->f0x28_32;
            if (v69 == 0) {
                *(uint128_t *)local_e8 = v56;
            } else {
                v70 = *(uint32_u *)(((char *)(v52)) + 40);
                v71 = ((struct s_145131240_37 *)(*(ptr_u *)(v53->f0x20_64 + ((uint64_t)(v70 % v69) << 3))));
                if (v71 == NULL) {
                    *(uint128_t *)local_e8 = v56;
                } else {
                    while (v70 != v71->f0x0_32) {
                        v71 = (struct s_145131240_37 *)v71->f0x10_64;
                        if (v71 == NULL) {
                            *(uint128_t *)local_e8 = v56;
                            goto L_145131679;
                        }
                    }
                    v72 = (struct s_144e4be50_0 *)v71->f0x8_64;
                    if (v72 == NULL) {
                        *(uint128_t *)local_e8 = v56;
                    } else {
                        v73 = local_118;
                        local_f8 = v2;
                        local_108 = v56;
                        sub_144e4be50(v72, local_e8, &local_108, &local_f8, v73, v68);
                    }
                }
            }
        }
    L_145131679:
        v74 = (struct s_145131240_38 *)sub_144e36e50(((struct s_14052fd70_32 *)(*(uint64_u *)&local_e8[16])));
        v75 = *(uint16_u *)(((char *)(v67)) + 16);
        if (v75 == 0) {
            v76 = *(ptr_u *)(((char *)(v67)) + 32);
            if (v76 == NULL) {
                v77 = 0;
            } else {
                v77 = *(uint128_t *)v76;
            }
        } else {
            v78 = ((struct s_14003aff0_32 *)(*(ptr_u *)(((char *)(v67)) + 8)));
            v77 = *(uint128_t *)(((char *)((void *)v78)) + ((uint64_t)(uint32_t)((uint64_t)v75 + 0xffffffff) << 5) + 16);
            if (v75 != 1) {
                v79 = v78->f0x20_32;
                v80 = *(uint128_t *)&v78->f0x20_32;
                v81 = *(uint128_t *)(((char *)((void *)v78)) + 48);
                if ((v_fcmp_uge32x4(v2, v_shuffle32x4(v79, v79, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v82 = *(uint128_t *)v78;
                    v83 = v81;
                    v81 = *(uint128_t *)(((char *)((void *)v78)) + 16);
                } else {
                    v84 = (uint64_t)v75 - 1;
                    v85 = ((char *)((void *)v78)) + 80;
                    v82 = v80;
                    for (;;) {
                        if (v84 == 1) goto L_b49;
                        v86 = ((char *)(v85)) - 16;
                        v87 = *(uint32_u *)v86;
                        v80 = *(uint128_t *)v86;
                        v83 = *(uint128_t *)v85;
                        if ((v_fcmp_uge32x4(v2, v_shuffle32x4(v87, v87, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            v84 = v84 - 1;
                            v85 = ((char *)(v85)) + 32;
                            v82 = v80;
                            v81 = v83;
                        } else {
                            break;
                        }
                    }
                }
                v77 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v80, v80, 1, 1, 5, 5), v_fsub32x4(v2, v_shuffle32x4((uint128_t)v82, (uint128_t)v82, 0, 0, 0, 0))), v_fsub32x4(v83, v81), v81);
                if (v74 != NULL) goto L_b50;
                goto L_b59;
            }
        }
    L_b49:
        if (v74 != NULL) {
        L_b50:
            v88 = v74->f0x28_32;
            if (v88 != 0) {
                v89 = *(uint32_u *)(((char *)(v67)) + 40);
                v90 = ((struct s_145131240_40 *)(*(ptr_u *)(v74->f0x20_64 + ((uint64_t)(v89 % v88) << 3))));
                if (v90 != NULL) {
                    while (v89 != v90->f0x0_32) {
                        v90 = (struct s_145131240_40 *)v90->f0x10_64;
                        if (v90 == NULL) goto L_b59;
                    }
                    v91 = (struct s_144e4be50_0 *)v90->f0x8_64;
                    if (v91 != NULL) {
                        v92 = local_118;
                        local_f8 = v2;
                        local_108 = v77;
                        sub_144e4be50(v91, &local_a8, &local_108, &local_f8, v92, v68);
                        v77 = local_a8;
                    }
                }
            }
        }
    L_b59:
        v93 = *(uint128_t *)local_e8;
        a2 = ((struct s_145131240_1 *)(*(ptr_u *)&local_e8[24]));
        v13 = v_fmuladd32x4(v_fsub32x4(v77, v93), v50, v93);
        if (v1->f0x126_8 != 1) goto L_b70;
    }
L_b94:
    v94 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    if (v1->f0x124_8 != 0) {
        v95 = *(uint128_t *)(((char *)((void *)v1)) + 16);
    } else {
        v96 = ((struct s_145131240_46 *)(*(ptr_u *)&local_e8[32]));
        v97 = (struct s_145131240_47 *)v96->f0x48_64;
        v98 = ((struct s_145131240_48 *)(*(ptr_u *)v96->f0x200_64));
        v99 = v98->f0x10_16;
        if (v99 == 0) {
            v100 = (void *)v98->f0x20_64;
            if (v100 == NULL) {
                v95 = 0;
            } else {
                v95 = *(uint128_t *)v100;
            }
        } else {
            v101 = (struct s_145131240_49 *)v98->f0x8_64;
            v95 = *(uint128_t *)(((char *)((void *)v101)) + ((uint64_t)(uint32_t)((uint64_t)v99 + 0xffffffff) << 5) + 16);
            if (v99 != 1) {
                v102 = v101->f0x20_32;
                v103 = *(uint128_t *)&v101->f0x20_32;
                v104 = *(uint128_t *)(((char *)((void *)v101)) + 48);
                if ((v_fcmp_uge32x4(v94, v_shuffle32x4(v102, v102, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v105 = *(uint128_t *)v101;
                    v106 = v104;
                    v104 = *(uint128_t *)(((char *)((void *)v101)) + 16);
                } else {
                    v107 = (uint64_t)v99 - 1;
                    v108 = ((char *)((void *)v101)) + 80;
                    v105 = v103;
                    for (;;) {
                        if (v107 == 1) goto L_b106;
                        v109 = ((char *)(v108)) - 16;
                        v110 = *(uint32_u *)v109;
                        v103 = *(uint128_t *)v109;
                        v106 = *(uint128_t *)v108;
                        if ((v_fcmp_uge32x4(v94, v_shuffle32x4(v110, v110, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            v107 = v107 - 1;
                            v108 = ((char *)(v108)) + 32;
                            v105 = v103;
                            v104 = v106;
                        } else {
                            break;
                        }
                    }
                }
                v95 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v103, v103, 1, 1, 5, 5), v_fsub32x4(v94, v_shuffle32x4((uint128_t)v105, (uint128_t)v105, 0, 0, 0, 0))), v_fsub32x4(v106, v104), v104);
            }
        }
    L_b106:
        if (v97 != NULL) {
            v111 = v97->f0x28_32;
            if (v111 != 0) {
                v112 = v98->f0x28_32;
                v113 = ((struct s_145131240_50 *)(*(ptr_u *)(v97->f0x20_64 + ((uint64_t)(v112 % v111) << 3))));
                while (v113 != NULL) {
                    if (v112 != v113->f0x0_32) goto continue_145131cc6;
                    v114 = (struct s_144e4be50_0 *)v113->f0x8_64;
                    if (v114 == NULL) break;
                    v115 = local_118;
                    local_f8 = v94;
                    local_108 = v95;
                    sub_144e4be50(v114, local_e8, &local_108, &local_f8, v115, ((uint64_t)(((char *)((void *)a2)) + 944)));
                    v95 = *(uint128_t *)local_e8;
                    break;
                continue_145131cc6:
                    v113 = (struct s_145131240_50 *)v113->f0x10_64;
                }
            }
        }
    }
    if (v1->f0x125_8 != 0) {
        v116 = *(uint128_t *)(((char *)((void *)v1)) + 32);
    } else {
        v117 = ((struct s_145131240_51 *)(*(ptr_u *)&local_e8[32]));
        v118 = (struct s_145131240_52 *)v117->f0x48_64;
        v119 = ((struct s_145131240_54 *)(*(ptr_u *)(v117->f0x200_64 + 8)));
        v120 = v119->f0x10_16;
        if (v120 == 0) {
            v121 = (void *)v119->f0x20_64;
            if (v121 == NULL) {
                v116 = 0;
            } else {
                v116 = *(uint128_t *)v121;
            }
        } else {
            v122 = (struct s_145131240_55 *)v119->f0x8_64;
            v116 = *(uint128_t *)(((char *)((void *)v122)) + ((uint64_t)(uint32_t)((uint64_t)v120 + 0xffffffff) << 5) + 16);
            if (v120 != 1) {
                v123 = v122->f0x20_32;
                v124 = *(uint128_t *)&v122->f0x20_32;
                v125 = *(uint128_t *)(((char *)((void *)v122)) + 48);
                if ((v_fcmp_uge32x4(v94, v_shuffle32x4(v123, v123, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v126 = *(uint128_t *)v122;
                    v127 = v125;
                    v125 = *(uint128_t *)(((char *)((void *)v122)) + 16);
                } else {
                    v128 = (uint64_t)v120 - 1;
                    v129 = ((char *)((void *)v122)) + 80;
                    v126 = v124;
                    for (;;) {
                        if (v128 == 1) goto L_b122;
                        v130 = ((char *)(v129)) - 16;
                        v131 = *(uint32_u *)v130;
                        v124 = *(uint128_t *)v130;
                        v127 = *(uint128_t *)v129;
                        if ((v_fcmp_uge32x4(v94, v_shuffle32x4(v131, v131, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            v128 = v128 - 1;
                            v129 = ((char *)(v129)) + 32;
                            v126 = v124;
                            v125 = v127;
                        } else {
                            break;
                        }
                    }
                }
                v116 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v124, v124, 1, 1, 5, 5), v_fsub32x4(v94, v_shuffle32x4((uint128_t)v126, (uint128_t)v126, 0, 0, 0, 0))), v_fsub32x4(v127, v125), v125);
            }
        }
    L_b122:
        if (v118 != NULL) {
            v132 = v118->f0x28_32;
            if (v132 != 0) {
                v133 = v119->f0x28_32;
                v134 = ((struct s_145131240_56 *)(*(ptr_u *)(v118->f0x20_64 + ((uint64_t)(v133 % v132) << 3))));
                while (v134 != NULL) {
                    if (v133 != v134->f0x0_32) goto continue_145131ddc;
                    v135 = (struct s_144e4be50_0 *)v134->f0x8_64;
                    if (v135 == NULL) break;
                    v136 = local_118;
                    local_f8 = v94;
                    local_108 = v116;
                    sub_144e4be50(v135, local_e8, &local_108, &local_f8, v136, ((uint64_t)(((char *)((void *)a2)) + 944)));
                    v116 = *(uint128_t *)local_e8;
                    break;
                continue_145131ddc:
                    v134 = (struct s_145131240_56 *)v134->f0x10_64;
                }
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)&local_e8[32] + 528) == 0) {
        v13 = v_fmul32x4(v95, v13);
    } else {
        v137 = v_fmuladd32x4(v_fsub32x4(v116, v95), *(uint128_u *)(((char *)((void *)v1)) + 64), v95);
        v13 = v_fmul32x4(v137, v13);
    }
L_b70:
    v138 = v_fmul32x4(v13, *(uint128_u *)v1);
    v139 = v1->f0x120_32;
    __unknown("unlifted vcvtph2ps",   v5,   &v140);
    v141 = v_shuffle32x4(v138, v138, 3, 3, 7, 7);
    v142 = v_shuffle32x4(v138, insert128(v141, as_u32(as_f32((uint32_t)v141) * as_f32((uint32_t)v140)), 0, 32), 0, 1, 2, 4);
    if (v139 != 0) {
        v143 = v1->f0x94_32;
        if (v143 == 0) {
            v144 = 0;
            v142 = v_fmul32x4(v142, *(uint128_u *)(((char *)((void *)v1)) + (v144 << 4) + 160));
        } else {
            v145 = a4->f0x8c_32;
            v146 = v145 * 0x17385ca9 + 0x2811e117;
            v147 = v145 * 0x19660d + 0xdfaec9b1;
            v148 = ((v147 >> 16) ^ v147) + ((v146 >> 16) ^ v146) * 0x19660d;
            v149 = ((v148 >> 16) ^ v148) % v139;
            v150 = 0;
            for (;;) {
                v151 = *(uint32_u *)(((char *)((void *)v1)) + (v150 << 2) + 104);
                if (v149 < v151) break;
                v150 = v150 + 1;
                if (v143 == v150) {
                    v152 = 0;
                    v142 = v_fmul32x4(v142, *(uint128_u *)(((char *)((void *)v1)) + (v152 << 4) + 160));
                    goto L_b71;
                }
                v149 = v149 - v151;
            }
            v153 = (uint32_t)v150;
            v142 = v_fmul32x4(v142, *(uint128_u *)(((char *)((void *)v1)) + (v153 << 4) + 160));
        }
    }
L_b71:
    v154 = ((struct s_14052fd70_32 *)(*(ptr_u *)&local_e8[16]));
    *(v256_u *)&local_e8[32] = zext256_128(v142);
    v155 = (struct s_145131240_42 *)sub_144e36e50(v154);
    v156 = a1->f0x18_16;
    if (v156 == 0) {
        v157 = (void *)a1->f0x28_64;
        if (v157 == NULL) {
            v158 = 0;
        } else {
            v158 = *(uint128_t *)v157;
        }
    } else {
        v159 = (struct s_145131240_43 *)a1->f0x10_64;
        v158 = *(uint128_t *)(((char *)((void *)v159)) + ((uint64_t)((uint32_t)v156 - 1) << 5) + 16);
        if (v156 != 1) {
            v160 = v159->f0x20_32;
            v161 = *(uint128_t *)&v159->f0x20_32;
            v162 = *(uint128_t *)(((char *)((void *)v159)) + 48);
            if ((v_fcmp_uge32x4(v2, v_shuffle32x4(v160, v160, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v163 = *(uint128_t *)v159;
                v164 = v162;
                v162 = *(uint128_t *)(((char *)((void *)v159)) + 16);
            } else {
                v165 = (uint64_t)v156 - 1;
                v166 = ((char *)((void *)v159)) + 80;
                v163 = v161;
                for (;;) {
                    if (v165 == 1) goto L_b81;
                    v167 = ((char *)(v166)) - 16;
                    v168 = *(uint32_u *)v167;
                    v161 = *(uint128_t *)v167;
                    v164 = *(uint128_t *)v166;
                    if ((v_fcmp_uge32x4(v2, v_shuffle32x4(v168, v168, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v165 = v165 - 1;
                        v166 = ((char *)(v166)) + 32;
                        v163 = v161;
                        v162 = v164;
                    } else {
                        break;
                    }
                }
            }
            v158 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v161, v161, 1, 1, 5, 5), v_fsub32x4(v2, v_shuffle32x4((uint128_t)v163, (uint128_t)v163, 0, 0, 0, 0))), v_fsub32x4(v164, v162), v162);
            if (v155 != NULL) goto L_b82;
            goto L_b87;
        }
    }
L_b81:
    if (v155 != NULL) {
    L_b82:
        v169 = v155->f0x28_32;
        if (v169 != 0) {
            v170 = a1->f0x30_32;
            v171 = ((struct s_145131240_44 *)(*(ptr_u *)(v155->f0x20_64 + ((uint64_t)(v170 % v169) << 3))));
            while (v171 != NULL) {
                if (v170 != v171->f0x0_32) goto continue_1451319c1;
                v172 = (struct s_144e4be50_0 *)v171->f0x8_64;
                if (v172 == NULL) break;
                v173 = local_118;
                local_f8 = v2;
                local_108 = v158;
                sub_144e4be50(v172, local_e8, &local_108, &local_f8, v173, ((uint64_t)(((char *)((void *)a2)) + 944)));
                v158 = *(uint128_t *)local_e8;
                break;
            continue_1451319c1:
                v171 = (struct s_145131240_44 *)v171->f0x10_64;
            }
        }
    }
L_b87:
    v174 = (uint32_t)(((uint64_t)a1->f0x34_32 * 0x19660d00000000 + 0x3c6ef35f00000000) >> 32);
    v175 = (a4->f0x8c_32 + v174) * 0x19660d + 0x3c6ef35f;
    v176 = v175 * 0x19660d + v174;
    v177 = ((v176 >> 16) ^ v176) * 0x19660d + ((v175 >> 16) ^ v175);
    v178 = -(uint32_t)a1->f0x38_8;
    v179 = as_f32((uint32_t)v_fadd32x4((uint128_t)(((v177 >> 9) ^ (v177 >> 25)) | 0x3f800000), 0xbf800000));
    v180 = (uint128_t)as_u32(1.0f - v179);
    v181 = (uint32_t)v158;
    v182 = v_shuffle32x4(v181, v181, 0, 0, 0, 0);
    v183 = v_fmul32x4(v_fmuladd32x4(v_select32x4(v_shuffle32x4(v178, v178, 0, 0, 0, 0), v_shuffle32x4(v180, v180, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v179), (uint128_t)as_u32(v179), 0, 0, 0, 0)), v_fsub32x4(v_shuffle32x4(v158, v158, 1, 1, 5, 5), v182), v182), *(uint128_u *)(((char *)((void *)v1)) + 48));
    v184 = *(v256_u *)&local_e8[32];
    __unknown("unlifted vcvtps2ph",   trunc128_256(v184),   extract128_256(v184, 128),   &v185);
    a4->f0x60_64 = v185;
    *(uint128_t *)a4 = v_shuffle32x4(v183, *(uint128_u *)a4, 4, 5, 6, 3);
    v186 = (struct s_145131240_45 *)a3->f0x90_64;
    if (v186->f0x411_8 == 1) {
        v187 = !(1.0f > as_f32((uint32_t)v_shuffle32x4(trunc128_256(v184), trunc128_256(v184), 3, 3, 7, 7))) + 1;
        a3->f0x270_8 = a3->f0x270_8 | v187;
        v186 = (struct s_145131240_45 *)(((uint64_t)v186 & 0xffffffffffffff00) | v187);
    }
    return (uint64_t)v186;
}

void sub_145132010(struct class_1466d1df0 *a1, struct s_145132010_1 *a2, struct s_145132010_2 *a3, uint8_t a4)
{
    uint64_t rbp;
    struct s_145132010_32 *v1, *v22;
    struct s_145132010_33 *v2;
    void *v3, *v5, *v16, *v26, *v42, *v49, *v51, *v63, *v64, *v66, *v73, *v75, *v87, *v88, *v90, *v96;
    uint32_t v4, v7, v8, v9, v10, v23, v27, v31, v32, v40, v43, v46, v60, v67, v68, v84, v91, v92;
    uint128_t v6, v11, v12, v13, v14, v15, v18, v19, v20, v21, v29, v30, v33, v34, v37, v56, v57, v58,
        v59, v61, v65, v80, v81, v82, v83, v85, v89, v97, v98;
    float v17;
    uint64_t v24, v25, v28, v50, v62, v70, v74, v86, v94;
    struct s_145132010_34 *v35;
    struct s_145132010_35 *v36, *v76;
    bool v38;
    struct s_145132010_36 *v39;
    struct s_145132010_37 *v41;
    struct s_145132010_45 *v44;
    struct s_145132010_46 *v45;
    struct s_145132010_47 *v47;
    uint16_t v48, v54, v72, v78;
    uint8_t v52;
    struct s_145132010_38 *v53;
    struct s_145132010_43 *v55;
    struct s_145132010_39 *v69;
    struct s_144e4bf10_0 *v71;
    struct s_145132010_40 *v77;
    struct s_145132010_44 *v79;
    struct s_145132010_41 *v93;
    struct s_144e4bf10_0 *v95;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_145132010_32 *)a2->f0x0_64;
    v2 = (struct s_145132010_33 *)a2->f0x8_64;
    v3 = ((char *)((void *)a3)) + 80;
    *(uint128_t *)v3 = 0;
    a3->f0x127_8 = 0;
    v4 = a1->f0x1a0_32;
    if (v4 == 2) {
        v5 = ((char *)((void *)v2)) + 616;
    } else {
        if (v4 != 1) goto L_145132068;
        v5 = ((char *)((void *)v1)) + 3132;
    }
    v6 = *(uint32_u *)v5;
    *(uint128_t *)v3 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    a3->f0x127_8 = 1;
L_145132068:
    v7 = v1->f0x2a0_32;
    v8 = v7 * 0x19660d + 0x3784c2bf;
    v9 = v7 * 0x17385ca9 + 0x270e9293;
    v10 = ((v9 >> 16) ^ v9) * 0x19660d + ((v8 >> 16) ^ v8);
    v11 = (uint128_t)as_u32(as_f32(((v10 >> 9) ^ (v10 >> 25)) | 0x3f800000) + -1.0f);
    v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)a3)) + 64) = v12;
    v13 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(v2->f0x78_32)), u128(0x3b8080813b808081, 0x3b8080813b808081));
    *(uint128_t *)a3 = v13;
    v14 = v1->f0x36c_32;
    v15 = v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)(a2->f0x0_64 + 768));
    v16 = ((char *)((void *)a3)) + 48;
    *(uint64_u *)v16 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)(v16)) + 8) = 0x3f8000003f800000;
    v17 = a1->f0x1bc_f32;
    if (!(v17 > 0.0f)) {
        v18 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    } else {
        v19 = v_shuffle32x4((uint128_t)as_u32(v17), (uint128_t)as_u32(v17), 0, 0, 0, 0);
        v20 = (uint128_t)as_u32(v1->f0x358_f32 + -1.0f);
        v18 = v_fmuladd32x4(v19, v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), *(uint128_u *)(((char *)((void *)v1)) + 768)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        *(uint128_t *)v16 = v_fmuladd32x4(v19, v_shuffle32x4(v20, v20, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    }
    v21 = v_fmul32x4(v_shuffle32x4(v18, v15, 0, 1, 2, 7), v13);
    *(uint128_t *)a3 = v21;
    v22 = (struct s_145132010_32 *)a2->f0x0_64;
    v23 = v22->f0x314_32;
    a3->f0x120_32 = 0;
    a3->f0x64_32 = 0;
    a3->f0x94_32 = 0;
    if (a1->f0x1bc_f32 > 0.0f && v23 != 0) {
        v24 = 0;
        v25 = (uint64_t)v23 << 3;
        for (;;) {
            v26 = ((char *)((void *)v22)) + (v24 << 3);
            v27 = *(uint32_u *)(((char *)(v26)) + 796);
            v28 = v24 + 1;
            a3->f0x120_32 = a3->f0x120_32 + v27;
            a3->f0x64_32 = v28;
            *(uint32_u *)(((char *)((void *)a3)) + (v24 << 2) + 104) = v27;
            v29 = v_zext8to32x4(*(uint32_u *)(((char *)(v26)) + 792));
            v30 = a1->f0x1bc_32;
            v31 = a3->f0x94_32;
            v32 = v31 + 1;
            a3->f0x94_32 = v32;
            *(uint128_t *)(((char *)((void *)a3)) + 160 + ((uint64_t)v31 << 4)) = v_fmuladd32x4(v_fmuladd32x4(u128(0x3b8080813b808081, 0x3b8080813b808081), v_sitof32x4(v29), u128(0xbf800000bf800000, 0xbf800000bf800000)), v_shuffle32x4(v30, v30, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            if (v25 == 8) {
                rbp = v32;
                break;
            }
            v24 = v28;
            v25 = v25 - 8;
        }
    }
    a3->f0x126_8 = 0;
    a3->f0x124_16 = 257;
    if (a1->f0x1d5_8 == 0) {
        if ((v1->f0x3e8_8 & 4) != 0) {
            v33 = v_fmul32x4(v_fmul32x4(v21, u128(0x3b8080813b808081, 0x3b8080813b808081)), v_sitof32x4(v_zext8to32x4(v1->f0x3e0_32)));
            *(uint128_t *)a3 = v33;
        } else if (a4 == 0) {
            a3->f0x124_16 = 0;
            a3->f0x126_8 = 1;
        } else {
            v34 = v1->f0xc3c_32;
            v35 = (struct s_145132010_34 *)v1->f0x0_64;
            v36 = (struct s_145132010_35 *)v35->f0x48_64;
            v37 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v38 = v36 == NULL;
            if (v38) {
                v39 = NULL;
            } else {
                v40 = v36->f0x28_32;
                if (v40 != 0) {
                    v41 = (struct s_145132010_37 *)v35->f0x200_64;
                    v42 = (void *)v36->f0x20_64;
                    v43 = *(uint32_u *)(v41->f0x0_64 + 40);
                    v44 = ((struct s_145132010_45 *)(*(ptr_u *)(((char *)(v42)) + ((uint64_t)(v43 % v40) << 3))));
                    if (v44 != NULL) {
                        for (;;) {
                            if (v43 == v44->f0x0_32) {
                                v45 = (struct s_145132010_46 *)v44->f0x8_64;
                                break;
                            }
                            v44 = (struct s_145132010_45 *)v44->f0x10_64;
                            if (v44 == NULL) {
                                v45 = NULL;
                                break;
                            }
                        }
                    } else {
                        v45 = NULL;
                    }
                    v46 = *(uint32_u *)(v41->f0x8_64 + 40);
                    v47 = ((struct s_145132010_47 *)(*(ptr_u *)(((char *)(v42)) + ((uint64_t)(v46 % v40) << 3))));
                    if (v47 != NULL) {
                        for (;;) {
                            if (v46 == v47->f0x0_32) {
                                v39 = (struct s_145132010_36 *)v47->f0x8_64;
                                break;
                            }
                            v47 = (struct s_145132010_47 *)v47->f0x10_64;
                            if (v47 == NULL) {
                                v39 = NULL;
                                break;
                            }
                        }
                    } else {
                        v39 = NULL;
                    }
                    if (v45 != NULL) {
                        v48 = v45->f0x8_16;
                        if (v48 != 0) {
                            v49 = (void *)v45->f0x0_64;
                            v50 = 0;
                            for (;;) {
                                v51 = ((char *)(v49)) + v50;
                                if (*(uint8_t *)(((char *)(v51)) + 37) == 1 || (uint8_t)(*(uint8_t *)(((char *)(v51)) + 36) - 2) < 3) {
                                    a3->f0x124_8 = 0;
                                    a3->f0x126_8 = 1;
                                    v52 = 0;
                                    goto L_b23;
                                }
                                v50 = v50 + 48;
                                if ((uint64_t)((uint32_t)v48 << 4) * 3 == v50) break;
                            }
                        }
                    }
                } else {
                    v39 = NULL;
                }
            }
            v53 = ((struct s_145132010_38 *)(*(ptr_u *)v35->f0x200_64));
            v54 = v53->f0x10_16;
            if (v54 != 0) {
                v55 = (struct s_145132010_43 *)v53->f0x8_64;
                v56 = *(uint128_t *)(((char *)((void *)v55)) + ((uint64_t)((uint32_t)v54 - 1) << 5) + 16);
                if (v54 != 1) {
                    v57 = v55->f0x20_32;
                    v58 = *(uint128_t *)&v55->f0x20_32;
                    v59 = *(uint128_t *)(((char *)((void *)v55)) + 48);
                    if ((v_fcmp_uge32x4(v37, v_shuffle32x4(v57, v57, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v60 = *(uint128_t *)v55;
                        v61 = v59;
                        v59 = *(uint128_t *)(((char *)((void *)v55)) + 16);
                    } else {
                        v62 = (uint64_t)v54 - 1;
                        v63 = ((char *)((void *)v55)) + 80;
                        v60 = v58;
                        for (;;) {
                            if (v62 == 1) goto L_b15;
                            v64 = ((char *)(v63)) - 16;
                            v65 = *(uint32_u *)v64;
                            v58 = *(uint128_t *)v64;
                            v61 = *(uint128_t *)v63;
                            if ((v_fcmp_uge32x4(v37, v_shuffle32x4(v65, v65, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                            v62 = v62 - 1;
                            v63 = ((char *)(v63)) + 32;
                            v60 = v58;
                            v59 = v61;
                        }
                    }
                    v56 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v58, v58, 1, 1, 5, 5), v_fsub32x4(v37, v_shuffle32x4((uint128_t)v60, (uint128_t)v60, 0, 0, 0, 0))), v_fsub32x4(v61, v59), v59);
                }
            } else {
                v66 = (void *)v53->f0x20_64;
                if (v66 == NULL) {
                    v56 = 0;
                } else {
                    v56 = *(uint128_t *)v66;
                }
            }
        L_b15:
            if (v38) {
                local_98 = v56;
                *(uint128_t *)(((char *)((void *)a3)) + 16) = local_98;
                v52 = 1;
            } else {
                v67 = v36->f0x28_32;
                if (v67 == 0) {
                    local_98 = v56;
                    *(uint128_t *)(((char *)((void *)a3)) + 16) = local_98;
                    v52 = 1;
                } else {
                    v68 = v53->f0x28_32;
                    v69 = ((struct s_145132010_39 *)(*(ptr_u *)(v36->f0x20_64 + ((uint64_t)(v68 % v67) << 3))));
                    if (v69 == NULL) {
                        local_98 = v56;
                        *(uint128_t *)(((char *)((void *)a3)) + 16) = local_98;
                        v52 = 1;
                    } else {
                        v70 = a2->f0x0_64 + 944;
                        while (v68 != v69->f0x0_32) {
                            v69 = (struct s_145132010_39 *)v69->f0x10_64;
                            if (v69 == NULL) {
                                local_98 = v56;
                                *(uint128_t *)(((char *)((void *)a3)) + 16) = local_98;
                                v52 = 1;
                                goto L_b23;
                            }
                        }
                        v71 = (struct s_144e4bf10_0 *)v69->f0x8_64;
                        if (v71 == NULL) {
                            local_98 = v56;
                            *(uint128_t *)(((char *)((void *)a3)) + 16) = local_98;
                            v52 = 1;
                        } else {
                            local_78 = v37;
                            local_88 = v56;
                            sub_144e4bf10(v71, &local_98, &local_88, &local_78, v70);
                            *(uint128_t *)(((char *)((void *)a3)) + 16) = local_98;
                            v52 = 1;
                        }
                    }
                }
            }
        L_b23:
            if (v39 != NULL) {
                v72 = v39->f0x8_16;
                if (v72 != 0) {
                    v73 = (void *)v39->f0x0_64;
                    v74 = 0;
                    do {
                        v75 = ((char *)(v73)) + v74;
                        if (*(uint8_t *)(((char *)(v75)) + 37) == 1 || (uint8_t)(*(uint8_t *)(((char *)(v75)) + 36) - 2) < 3) {
                            a3->f0x125_16 = 256;
                            goto L_b39;
                        }
                        v74 = v74 + 48;
                    } while ((uint64_t)((uint32_t)v72 << 4) * 3 != v74);
                }
            }
            v76 = (struct s_145132010_35 *)v35->f0x48_64;
            v77 = ((struct s_145132010_40 *)(*(ptr_u *)(v35->f0x200_64 + 8)));
            v78 = v77->f0x10_16;
            if (v78 != 0) {
                v79 = (struct s_145132010_44 *)v77->f0x8_64;
                v80 = *(uint128_t *)(((char *)((void *)v79)) + ((uint64_t)((uint32_t)v78 - 1) << 5) + 16);
                if (v78 != 1) {
                    v81 = v79->f0x20_32;
                    v82 = *(uint128_t *)&v79->f0x20_32;
                    v83 = *(uint128_t *)(((char *)((void *)v79)) + 48);
                    if ((v_fcmp_uge32x4(v37, v_shuffle32x4(v81, v81, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v84 = *(uint128_t *)v79;
                        v85 = v83;
                        v83 = *(uint128_t *)(((char *)((void *)v79)) + 16);
                    } else {
                        v86 = (uint64_t)v78 - 1;
                        v87 = ((char *)((void *)v79)) + 80;
                        v84 = v82;
                        for (;;) {
                            if (v86 == 1) goto L_b27;
                            v88 = ((char *)(v87)) - 16;
                            v89 = *(uint32_u *)v88;
                            v82 = *(uint128_t *)v88;
                            v85 = *(uint128_t *)v87;
                            if ((v_fcmp_uge32x4(v37, v_shuffle32x4(v89, v89, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                            v86 = v86 - 1;
                            v87 = ((char *)(v87)) + 32;
                            v84 = v82;
                            v83 = v85;
                        }
                    }
                    v80 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v82, v82, 1, 1, 5, 5), v_fsub32x4(v37, v_shuffle32x4((uint128_t)v84, (uint128_t)v84, 0, 0, 0, 0))), v_fsub32x4(v85, v83), v83);
                }
            } else {
                v90 = (void *)v77->f0x20_64;
                if (v90 == NULL) {
                    v80 = 0;
                } else {
                    v80 = *(uint128_t *)v90;
                }
            }
        L_b27:
            if (v76 == NULL) {
                local_98 = v80;
            } else {
                v91 = v76->f0x28_32;
                if (v91 == 0) {
                    local_98 = v80;
                } else {
                    v92 = v77->f0x28_32;
                    v93 = ((struct s_145132010_41 *)(*(ptr_u *)(v76->f0x20_64 + ((uint64_t)(v92 % v91) << 3))));
                    if (v93 == NULL) {
                        local_98 = v80;
                    } else {
                        v94 = a2->f0x0_64 + 944;
                        while (v92 != v93->f0x0_32) {
                            v93 = (struct s_145132010_41 *)v93->f0x10_64;
                            if (v93 == NULL) {
                                local_98 = v80;
                                goto L_14513230e;
                            }
                        }
                        v95 = (struct s_144e4bf10_0 *)v93->f0x8_64;
                        if (v95 == NULL) {
                            local_98 = v80;
                        } else {
                            local_78 = v37;
                            local_88 = v80;
                            sub_144e4bf10(v95, &local_98, &local_88, &local_78, v94);
                        }
                    }
                }
            }
        L_14513230e:
            v96 = ((char *)((void *)a3)) + 32;
            *(uint128_t *)v96 = local_98;
            if (v52 != 0) {
                v97 = *(uint128_t *)(((char *)((void *)a3)) + 16);
                if (v35->f0x210_8 != 0) {
                    v97 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)v96, v97), v12, v97);
                }
                v98 = v_fmul32x4(v97, v21);
                *(uint128_t *)a3 = v98;
            }
        }
    }
L_b39:
    if (*(uint8_t *)(v2->f0x90_64 + 1041) != 1) {
        v2->f0x270_8 = v2->f0x270_8 | 1;
    }
    return;
}
