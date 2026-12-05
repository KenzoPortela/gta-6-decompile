#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1450a3c20.h"
#include "unsorted/14003aff0.h"
#include "unsorted/14004c170.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400921b0.h"
#include "unsorted/14017ec10.h"
#include "unsorted/14047bc00.h"
#include "unsorted/14052fa30.h"
#include "unsorted/1408a7710.h"
#include "unsorted/140d7a280.h"
#include "unsorted/144de5260.h"
#include "unsorted/144e35ec0.h"
#include "unsorted/144e4be50.h"

void class_1466d22f0::vf13(struct s_1450a3c90_1 *a2, struct s_1450a3c20_2 *a3)
{
    int32_t v1;
    struct s_1450a3e60_2 *v2;
    uint64_t v3;
    uint8_t local_98[112];

    sub_1450a3c90(this, a2, ((struct s_140081150_36 *)(local_98)));
    v1 = a3->f0x8_32;
    if (v1 != 0) {
        v2 = (struct s_1450a3e60_2 *)a3->f0x0_64;
        v3 = (int64_t)v1 * 176;
        do {
            sub_1450a3e60(this, a2, v2, ((struct s_140081150_36 *)(local_98)));
            v2 = ((struct s_140d7a280_2 *)(((char *)((void *)v2)) + 176));
            v3 = v3 - 176;
        } while (v3 != 0);
    }
    return;
}

uint64_t sub_1450a3c90(struct class_1466d22f0 *a1, struct s_1450a3c90_1 *a2, struct s_1450a3c90_2 *a3)
{
    uint128_t v1, v2, v3, v17, v18, v19, v20;
    void *v4, *v5, *v6, *v10, *v12;
    uint32_t v7;
    struct s_1450a3c90_32 *v8, *v16;
    struct s_144e36710_0 *v9;
    v256_t v11, v15;
    uint8_t v13, v21;
    uint64_t v14;
    uint8_t local_98[64];
    uint8_t local_58[64];

    v1 = a1->f0x110_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = rcpps(v2);
    *(uint128_t *)(((char *)((void *)a3)) + 80) = v2;
    *(uint128_t *)(((char *)((void *)a3)) + 96) = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v3, v2, u128(0xbf800000bf800000, 0xbf800000bf800000))), v3, v3);
    *(uint64_u *)a3 = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a3)) + 8) = 0;
    v4 = ((char *)((void *)a3)) + 16;
    *(uint64_u *)v4 = 0x3f80000000000000;
    *(uint64_u *)(((char *)(v4)) + 8) = 0;
    v5 = ((char *)((void *)a3)) + 32;
    *(uint64_u *)v5 = 0;
    *(uint64_u *)(((char *)(v5)) + 8) = 0x3f800000;
    a3->f0x40_8 = 0;
    v6 = ((char *)((void *)a3)) + 48;
    *(uint128_t *)v6 = 0;
    v7 = a1->f0x10c_32;
    if (v7 == 2) {
        v8 = (struct s_1450a3c90_32 *)a2->f0x0_64;
        v9 = (struct s_144e36710_0 *)a2->f0x8_64;
        v10 = ((char *)((void *)v8)) + 528;
        v11 = *(v256_u *)v10;
        v12 = ((char *)((void *)v8)) + 560;
        *(v256_u *)&local_98[32] = *(v256_u *)v12;
        *(v256_u *)local_98 = v11;
        v13 = v8->f0x388_8;
        if ((v13 & 7) != 0) {
            if ((v13 & 1) != 0) {
                *(uint128_t *)local_98 = *(uint128_u *)v10 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            if ((v13 & 2) != 0) {
                *(uint128_t *)&local_98[16] = *(uint128_u *)(((char *)((void *)v8)) + 544) ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            if ((v13 & 4) != 0) {
                *(uint128_t *)&local_98[32] = *(uint128_u *)v12 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
        }
        v14 = sub_144e36710(v9, local_58, local_98);
        v15 = *(v256_u *)local_58;
        *(v256_u *)v5 = *(v256_u *)&local_58[32];
        *(v256_u *)a3 = v15;
    } else {
        if (v7 != 1) {
            return v7;
        }
        v16 = (struct s_1450a3c90_32 *)a2->f0x0_64;
        v17 = *(uint128_t *)(((char *)((void *)v16)) + 528);
        v18 = *(uint128_t *)(((char *)((void *)v16)) + 544);
        v19 = *(uint128_t *)(((char *)((void *)v16)) + 560);
        v20 = *(uint128_t *)(((char *)((void *)v16)) + 576);
        v21 = v16->f0x388_8;
        if ((v21 & 5) != 0) {
            if ((v21 & 1) != 0) {
                v17 = v17 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            if ((v21 & 2) != 0) {
                v18 = v18 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            if ((v21 & 4) != 0) {
                v19 = v19 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
        } else if ((v21 & 2) != 0) {
            v18 = v18 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        *(uint128_t *)a3 = v17;
        *(uint128_t *)v4 = v18;
        *(uint128_t *)v5 = v19;
        *(uint128_t *)v6 = v20;
        v14 = ((uint64_t)v16 & 0xffffffffffffff00) | v21;
    }
    a3->f0x40_8 = 1;
    return v14;
}

void sub_1450a3e60(struct class_1466d22f0 *a1, struct s_1450a3e60_1 *a2, struct s_1450a3e60_2 *a3, struct s_1450a3e60_3 *a4)
{
    struct s_1450a3e60_32 *v1;
    uint128_t v2, v3, v4, v5, v8, v12, v14, v15, v16, v18, v22, v31, v33, v34, v35, v37, v41, v46, v52,
        v53, v54, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72,
        v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91,
        v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v110,
        v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127,
        v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143,
        v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159,
        v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v176,
        v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192,
        v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208,
        v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220, v221, v222, v223, v224,
        v225, v226, v227, v228, v229, v230, v231, v232, v233;
    uint64_t v6, v19, v38;
    struct s_144e36e50_0 *v7;
    struct s_1450a3e60_33 *v9;
    uint16_t v10, v29;
    void *v11, *v20, *v21, *v23, *v30, *v39, *v40, *v175;
    struct s_1450a3e60_34 *v13;
    uint32_t v17, v24, v25, v36, v42, v43, v47, v48, v49, v50;
    struct s_1450a3e60_35 *v26;
    struct s_144e4be50_0 *v27;
    struct s_1450a3e60_36 *v28;
    struct s_1450a3e60_37 *v32;
    struct s_1450a3e60_38 *v44;
    struct s_144e4be50_0 *v45;
    float v51;
    uint8_t v55, v108, v111;
    bool v109;
    uint128_t local_168;
    uint8_t local_158[32];
    uint8_t local_138[64];
    uint128_t local_f8;

    v1 = (struct s_1450a3e60_32 *)a2->f0x8_64;
    v2 = a3->f0x1c_32;
    v3 = *(uint128_t *)(((char *)((void *)a2)) + 32);
    v4 = a3->f0xa0_32;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = a2->f0x0_64 + 944;
    v7 = (struct s_144e36e50_0 *)v1->f0x98_64;
    v8 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v9 = (struct s_1450a3e60_33 *)sub_144e36e50(v7);
    v10 = a1->f0x98_16;
    if (v10 == 0) {
        v11 = (void *)a1->f0xa8_64;
        if (v11 == NULL) {
            v12 = 0;
        } else {
            v12 = *(uint128_t *)v11;
        }
    } else {
        v13 = (struct s_1450a3e60_34 *)a1->f0x90_64;
        v12 = *(uint128_t *)(((char *)((void *)v13)) + ((uint64_t)(uint32_t)((uint64_t)v10 + 0xffffffff) << 5) + 16);
        if (v10 != 1) {
            v14 = v13->f0x20_32;
            v15 = *(uint128_t *)&v13->f0x20_32;
            v16 = *(uint128_t *)(((char *)((void *)v13)) + 48);
            if ((v_fcmp_uge32x4(v8, v_shuffle32x4(v14, v14, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v17 = *(uint128_t *)v13;
                v18 = v16;
                v16 = *(uint128_t *)(((char *)((void *)v13)) + 16);
            } else {
                v19 = (uint64_t)v10 - 1;
                v20 = ((char *)((void *)v13)) + 80;
                v17 = v15;
                for (;;) {
                    if (v19 == 1) goto L_b9;
                    v21 = ((char *)(v20)) - 16;
                    v22 = *(uint32_u *)v21;
                    v15 = *(uint128_t *)v21;
                    v18 = *(uint128_t *)v20;
                    if ((v_fcmp_uge32x4(v8, v_shuffle32x4(v22, v22, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v19 = v19 - 1;
                        v20 = ((char *)(v20)) + 32;
                        v17 = v15;
                        v16 = v18;
                    } else {
                        break;
                    }
                }
            }
            v12 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_fsub32x4(v8, v_shuffle32x4((uint128_t)v17, (uint128_t)v17, 0, 0, 0, 0))), v_fsub32x4(v18, v16), v16);
        }
    }
L_b9:
    v23 = ((char *)((void *)a3)) + 128;
    if (v9 != NULL) {
        v24 = v9->f0x28_32;
        if (v24 != 0) {
            v25 = a1->f0xb0_32;
            v26 = ((struct s_1450a3e60_35 *)(*(ptr_u *)(v9->f0x20_64 + ((uint64_t)(v25 % v24) << 3))));
            while (v26 != NULL) {
                if (v25 != v26->f0x0_32) goto continue_1450a4009;
                v27 = (struct s_144e4be50_0 *)v26->f0x8_64;
                if (v27 == NULL) break;
                *(uint128_t *)local_158 = v8;
                local_168 = v12;
                sub_144e4be50(v27, local_138, &local_168, local_158, ((uint64_t)(v23)), v6);
                goto L_1450a401b;
            continue_1450a4009:
                v26 = (struct s_1450a3e60_35 *)v26->f0x10_64;
            }
        }
    }
    *(uint128_t *)local_138 = v12;
L_1450a401b:
    v28 = (struct s_1450a3e60_36 *)sub_144e36e50(v7);
    v29 = a1->f0xd8_16;
    if (v29 == 0) {
        v30 = (void *)a1->f0xe8_64;
        if (v30 == NULL) {
            v31 = 0;
        } else {
            v31 = *(uint128_t *)v30;
        }
    } else {
        v32 = (struct s_1450a3e60_37 *)a1->f0xd0_64;
        v31 = *(uint128_t *)(((char *)((void *)v32)) + ((uint64_t)((uint32_t)v29 - 1) << 5) + 16);
        if (v29 != 1) {
            v33 = v32->f0x20_32;
            v34 = *(uint128_t *)&v32->f0x20_32;
            v35 = *(uint128_t *)(((char *)((void *)v32)) + 48);
            if ((v_fcmp_uge32x4(v8, v_shuffle32x4(v33, v33, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v36 = *(uint128_t *)v32;
                v37 = v35;
                v35 = *(uint128_t *)(((char *)((void *)v32)) + 16);
            } else {
                v38 = (uint64_t)v29 - 1;
                v39 = ((char *)((void *)v32)) + 80;
                v36 = v34;
                for (;;) {
                    if (v38 == 1) goto L_b25;
                    v40 = ((char *)(v39)) - 16;
                    v41 = *(uint32_u *)v40;
                    v34 = *(uint128_t *)v40;
                    v37 = *(uint128_t *)v39;
                    if ((v_fcmp_uge32x4(v8, v_shuffle32x4(v41, v41, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v38 = v38 - 1;
                        v39 = ((char *)(v39)) + 32;
                        v36 = v34;
                        v35 = v37;
                    } else {
                        break;
                    }
                }
            }
            v31 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fsub32x4(v8, v_shuffle32x4((uint128_t)v36, (uint128_t)v36, 0, 0, 0, 0))), v_fsub32x4(v37, v35), v35);
            if (v28 != NULL) goto L_b26;
            goto L_b35;
        }
    }
L_b25:
    if (v28 != NULL) {
    L_b26:
        v42 = v28->f0x28_32;
        if (v42 != 0) {
            v43 = a1->f0xf0_32;
            v44 = ((struct s_1450a3e60_38 *)(*(ptr_u *)(v28->f0x20_64 + ((uint64_t)(v43 % v42) << 3))));
            if (v44 != NULL) {
                while (v43 != v44->f0x0_32) {
                    v44 = (struct s_1450a3e60_38 *)v44->f0x10_64;
                    if (v44 == NULL) goto L_b35;
                }
                v45 = (struct s_144e4be50_0 *)v44->f0x8_64;
                if (v45 != NULL) {
                    *(uint128_t *)local_158 = v8;
                    local_168 = v31;
                    sub_144e4be50(v45, &local_f8, &local_168, local_158, ((uint64_t)(v23)), v6);
                    v31 = local_f8;
                }
            }
        }
    }
L_b35:
    v46 = *(uint128_t *)(((char *)((void *)a4)) + 80);
    v47 = (uint32_t)(((uint64_t)a1->f0xb4_32 * 0x19660d00000000 + 0x3c6ef35f00000000) >> 32);
    v48 = (a3->f0x8c_32 + v47) * 0x19660d + 0x3c6ef35f;
    v49 = v48 * 0x19660d + v47;
    v50 = ((v49 >> 16) ^ v49) * 0x19660d + ((v48 >> 16) ^ v48);
    v51 = as_f32((uint32_t)v_fadd32x4((uint128_t)(((v50 >> 9) ^ (v50 >> 25)) | 0x3f800000), 0xbf800000));
    v52 = -(uint32_t)a1->f0xb8_8;
    v53 = (uint128_t)as_u32(1.0f - v51);
    __unknown("unlifted vcvtph2ps mem=read",   sub_1450a4d60(v1, ((struct s_14047bc20_34 *)(a3))),   &v54);
    v55 = *(uint8_t *)(v1->f0x90_64 + 1041);
    v56 = v_shuffle32x4(v54, v54, 3, 3, 7, 7);
    v57 = v_select32x4(v_fcmp_olt32x4(v56, v46), v_fmul32x4(v56, *(uint128_u *)(((char *)((void *)a4)) + 96)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v58 = *(uint128_t *)local_138;
    v59 = v_fmul32x4(v_fmuladd32x4(v_select32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v51), (uint128_t)as_u32(v51), 0, 0, 0, 0)), v_fsub32x4(v31, v58), v58), u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
    if (v55 != 0 && v55 != 2) {
        if (a4->f0x40_8 == 1) {
            v60 = *(uint128_t *)a4;
            v61 = *(uint128_t *)(((char *)((void *)a4)) + 16);
            v62 = *(uint128_t *)(((char *)((void *)a4)) + 32);
        } else if (a1->f0x10c_32 == 3) {
            __unknown("unlifted vcvtph2ps mem=read",   a3,   &v62);
            v63 = v_shuffle32x4(v_fmul32x4(v62, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
            v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(u128(0x3f7fffac3f7fffac, 0x3f7fffac3f7fffac), v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v65 = u128(0x3f80000000000000, 0x3f80000000000000);
            } else {
                v65 = u128(0x3f8000003f800000, 0x0);
            }
            v66 = v_shuffle32x4(v62, v62, 2, 0, 5, 7);
            v67 = v_shuffle32x4(v62, v62, 1, 2, 4, 7);
            v68 = v_fmuladd32x4(v_fneg32x4(v67), v_shuffle32x4(v65, v65, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v65, v65, 1, 2, 4, 7), v66));
            v69 = v_shuffle32x4(v_fmul32x4(v68, v68), 0, 0, 1, 2, 7);
            v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
            v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
            v72 = rsqrtps(v71);
            v60 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v72, v72), v71), u128(0x3f0000003f000000, 0x3f0000003f000000)), v72, v72), v68);
            v73 = v_shuffle32x4(v60, v60, 2, 0, 5, 7);
            v74 = v_shuffle32x4(v60, v60, 1, 2, 4, 7);
            v75 = v_fmuladd32x4(v_fneg32x4(v74), v66, v_fmul32x4(v67, v73));
            v76 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
            v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
            v78 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
            v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
            v80 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
            v81 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
            v82 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
            v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
            v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
            v85 = rsqrtps(v84);
            v86 = rsqrtps(v81);
            v87 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v85, v85), v84), u128(0x3f0000003f000000, 0x3f0000003f000000)), v85, v85), v60);
            v61 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v86, v86), v81), u128(0x3f0000003f000000, 0x3f0000003f000000)), v86, v86), v75);
            v88 = rsqrtps(v80);
            v89 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v88, v88), v80), u128(0x3f0000003f000000, 0x3f0000003f000000)), v88, v88), v62);
            v90 = v_shuffle32x4(v_fmul32x4(v89, v61), 0, 0, 1, 2, 7);
            v91 = v_shuffle32x4(v_fmul32x4(v89, v87), 0, 0, 1, 2, 7);
            v92 = v_shuffle32x4(v_fmul32x4(v87, v61), 0, 0, 1, 2, 7);
            v93 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
            v94 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
            v95 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
            if (((v_fcmp_ugt32x4(v_fmax_x86_32x4(v_fadd32x4(v84, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v81, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v80, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) | v_fcmp_ugt32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v61 = v75;
            } else {
                v96 = v_shuffle32x4(v75, v75, 2, 0, 5, 7);
                v97 = v_shuffle32x4(v75, v75, 1, 2, 4, 7);
                v98 = v_fmuladd32x4(v_fneg32x4(v97), v73, v_fmul32x4(v74, v96));
                v99 = v_fmuladd32x4(v_fneg32x4(v96), v_shuffle32x4(v98, v98, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v98, v98, 2, 0, 5, 7), v97));
                v100 = v_shuffle32x4(v_fmul32x4(v98, v98), 0, 0, 1, 2, 7);
                v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
                v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
                v103 = rsqrtps(v102);
                v104 = v_shuffle32x4(v_fmul32x4(v99, v99), 0, 0, 1, 2, 7);
                v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
                v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
                v107 = rsqrtps(v106);
                v60 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v107, v107), v106), u128(0x3f0000003f000000, 0x3f0000003f000000)), v107, v107), v99);
                v62 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v103, v103), v102), u128(0x3f0000003f000000, 0x3f0000003f000000)), v103, v103), v98);
            }
        } else {
            v108 = a1->f0x114_8;
            v109 = v108 == 0;
            if (!v109) {
                v59 = v_fmul32x4(v_fmul32x4(v_fmul32x4(v5, v3), v59), v57);
            }
            __unknown("unlifted vcvtph2ps mem=read",   a3,   &v110);
            v111 = a1->f0x115_8;
            v112 = rcpps(u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb));
            v113 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v112), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb), u128(0x3f8000003f800000, 0x3f8000003f800000)), v112, v112);
            if ((v108 & 1) != 0) {
                v114 = *(uint128_t *)&a3->f0x30_32;
            } else {
                v114 = v110;
            }
            if (v111 == 0) {
                v114 = v110;
            }
            v115 = v_fmuladd32x4(v_fneg32x4(v_fround_rtz32x4(v_fmul32x4(v113, v59))), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb), v59);
            v116 = v_fadd32x4(v114, v114);
            v117 = v_shuffle32x4(v114, v114, 3, 3, 7, 7);
            v118 = v_shuffle32x4(v114, v114, 1, 2, 4, 7);
            v119 = v_shuffle32x4(v114, v114, 2, 0, 5, 7);
            v120 = v_shuffle32x4(v116, v116, 1, 2, 4, 7);
            v121 = v_shuffle32x4(v116, v116, 2, 0, 5, 7);
            v122 = v_fmuladd32x4(v119, v116, v_fmul32x4(v120, v117));
            v123 = v_fmuladd32x4(v_fneg32x4(v117), v121, v_fmul32x4(v118, v116));
            v124 = v_fmuladd32x4(v_fneg32x4(v121), v119, v_fneg32x4(v_fmuladd32x4(v118, v120, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v125 = v_shuffle32x4(v124, v_shuffle32x4(v122, v123, 0, 5, 2, 3), 4, 5, 2, 3);
            v126 = v_shuffle32x4(v123, v_shuffle32x4(v124, v122, 0, 5, 2, 3), 4, 5, 2, 3);
            v127 = v_shuffle32x4(v122, v_shuffle32x4(v123, v124, 0, 5, 2, 3), 4, 5, 2, 3);
            if (v111 == 1) {
                v128 = (uint32_t)v115;
                *(uint128_t *)&local_138[32] = v126;
                *(uint64_u *)&local_158[16] = 0x3f0000003f000000;
                *(uint64_u *)&local_158[24] = 0x3f0000003f000000;
                v129 = (uint128_t)as_u32(as_f32((uint32_t)v115) * 0.63661975f);
                v130 = v_shuffle32x4(v129, v129, 0, 0, 0, 0);
                v131 = v_ftosi_rtz32x4(v_fadd32x4(v130, (v130 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v132 = v_sitof32x4(v131);
                v133 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v132, v_fmuladd32x4(v132, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v128, v128, 0, 0, 0, 0)));
                v134 = v_fmul32x4(v133, v133);
                v135 = v_fmuladd32x4(v_fmul32x4(v134, v133), v_fmuladd32x4(v134, v_fmuladd32x4(v134, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v133);
                v136 = v_fmuladd32x4(v134, v_fmuladd32x4(v134, v_fmuladd32x4(v134, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v137 = v131 & u128(0x100000001, 0x100000001);
                *(uint64_u *)&local_138[16] = 0x100000001;
                *(uint64_u *)&local_138[24] = 0x100000001;
                v138 = v_select32x4(v_eq32x4(v137, 0), v135, v136);
                v139 = v_select32x4(v_sub32x4(0, v137), v135, v136);
                v140 = v_eq32x4(v131 & u128(0x200000002, 0x200000002), 0);
                v141 = v_select32x4(v140, v138, v138 ^ u128(0x8000000080000000, 0x8000000080000000));
                v142 = v_select32x4(v_eq32x4(v_sub32x4(v131, v_eq32x4(v140, v140)) & u128(0x200000002, 0x200000002), 0), v139, v139 ^ u128(0x8000000080000000, 0x8000000080000000));
                v143 = v_fmuladd32x4(v_fneg32x4(v127), v141, v_fmul32x4(v142, v125));
                v144 = v_shuffle32x4(v115, v115, 1, 1, 5, 5);
                *(uint128_t *)&local_138[48] = v_fmuladd32x4(v125, v141, v_fmul32x4(v142, v127));
                v145 = *(uint128_t *)&local_138[16];
                v146 = v_fmul32x4(v144, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
                v147 = v_ftosi_rtz32x4(v_fadd32x4((v146 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_158[16], v146));
                v148 = v_sitof32x4(v147);
                v149 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v148, v_fmuladd32x4(v148, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v144));
                v150 = v_fmul32x4(v149, v149);
                v151 = v_fmuladd32x4(v_fmul32x4(v150, v149), v_fmuladd32x4(v150, v_fmuladd32x4(v150, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v149);
                v152 = v147 & v145;
                v153 = v_fmuladd32x4(v150, v_fmuladd32x4(v150, v_fmuladd32x4(v150, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v154 = v_select32x4(v_eq32x4(v152, 0), v151, v153);
                v155 = v_select32x4(v_sub32x4(0, v152), v151, v153);
                v156 = v_select32x4(v_eq32x4(v147 & u128(0x200000002, 0x200000002), 0), v154, v154 ^ u128(0x8000000080000000, 0x8000000080000000));
                v157 = v_eq32x4(v154, v154);
                v158 = v_select32x4(v_eq32x4(v_sub32x4(v147, v157) & u128(0x200000002, 0x200000002), 0), v155, v155 ^ u128(0x8000000080000000, 0x8000000080000000));
                v159 = *(uint128_t *)&local_138[32];
                v160 = v_fmuladd32x4(v_fneg32x4(v143), v156, v_fmul32x4(v158, v159));
                v161 = v_shuffle32x4(v115, v115, 2, 2, 6, 6);
                v162 = v_fmul32x4(v161, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
                v163 = v_ftosi_rtz32x4(v_fadd32x4(v162, (v162 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_158[16]));
                v164 = v_sitof32x4(v163);
                v165 = v_fmuladd32x4(v164, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v164, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v161));
                v166 = v_fmul32x4(v165, v165);
                v167 = v_fmuladd32x4(v_fmul32x4(v166, v165), v_fmuladd32x4(v166, v_fmuladd32x4(v166, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v165);
                v168 = v_fmuladd32x4(v166, v_fmuladd32x4(v166, v_fmuladd32x4(v166, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v169 = v163 & v145;
                v170 = *(uint128_t *)&local_138[48];
                v171 = v_select32x4(v_eq32x4(v169, 0), v167, v168);
                v172 = v_select32x4(v_sub32x4(0, v169), v167, v168);
                v173 = v_select32x4(v_eq32x4(v_sub32x4(v163, v157) & u128(0x200000002, 0x200000002), 0), v172, v172 ^ u128(0x8000000080000000, 0x8000000080000000));
                v174 = v_select32x4(v_eq32x4(v163 & u128(0x200000002, 0x200000002), 0), v171, v171 ^ u128(0x8000000080000000, 0x8000000080000000));
                v60 = v_fmuladd32x4(v170, v174, v_fmul32x4(v160, v173));
                v61 = v_fmuladd32x4(v_fneg32x4(v174), v160, v_fmul32x4(v170, v173));
                v62 = v_fmuladd32x4(v159, v156, v_fmul32x4(v158, v143));
            } else {
                if (!v109) {
                    v175 = ((char *)((void *)a3)) + 64;
                    v176 = v_fadd32x4(v_shuffle32x4(v115, 0, 0, 1, 2, 7), *(uint128_u *)v175);
                    v115 = v_fmuladd32x4(v_fround_rtz32x4(v_fmul32x4(v176, v113)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v176);
                    *(uint128_t *)v175 = v115;
                }
                v177 = v_shuffle32x4(v115, 0, 0, 1, 2, 7);
                v178 = v_fmul32x4(v177, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
                v179 = (v178 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                v180 = v_ftosi_rtz32x4(v_fadd32x4(v178, v179));
                v181 = v_sitof32x4(v180);
                v182 = v_fmuladd32x4(v181, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v181, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v177));
                v183 = v_fmul32x4(v182, v182);
                v184 = v_fmuladd32x4(v_fmul32x4(v183, v182), v_fmuladd32x4(v183, v_fmuladd32x4(v183, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v182);
                v185 = v180 & u128(0x100000001, 0x100000001);
                v186 = v_fmuladd32x4(v183, v_fmuladd32x4(v183, v_fmuladd32x4(v183, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v187 = v_select32x4(v_eq32x4(v185, 0), v184, v186);
                v188 = v_select32x4(v_sub32x4(0, v185), v184, v186);
                v189 = v_select32x4(v_eq32x4(v180 & u128(0x200000002, 0x200000002), 0), v187, v187 ^ u128(0x8000000080000000, 0x8000000080000000));
                v190 = v_select32x4(v_eq32x4(v_sub32x4(v180, v_eq32x4(v179, v179)) & u128(0x200000002, 0x200000002), 0), v188, v188 ^ u128(0x8000000080000000, 0x8000000080000000));
                v191 = v189 ^ u128(0x8000000080000000, 0x8000000080000000);
                v192 = v_shuffle32x4(v190, v189, 2, 6, 3, 7);
                v193 = v_shuffle32x4(v_shuffle32x4(v191, v190, 2, 6, 3, 7), 0, 0, 1, 2, 7);
                v194 = (uint32_t)v189;
                v195 = v_shuffle32x4(v194, v194, 0, 0, 0, 0);
                v196 = (uint32_t)v190;
                v197 = v_shuffle32x4(v196, v196, 0, 0, 0, 0);
                v198 = v_fmul32x4(v192, v_shuffle32x4(v190, v191, 1, 1, 5, 4));
                v199 = v_fmul32x4(v_shuffle32x4(v189, v190, 1, 1, 5, 4), v192);
                v200 = v_fmuladd32x4(v193, v197, v_fmul32x4(v199, v195));
                v201 = v_fmuladd32x4(v_fneg32x4(v195), v193, v_fmul32x4(v199, v197));
                v202 = (uint32_t)v198;
                v203 = (uint32_t)v200;
                v204 = (uint32_t)v201;
                v60 = v_fmuladd32x4(v125, v_shuffle32x4(v198, v198, 2, 2, 6, 6), v_fmuladd32x4(v127, v_shuffle32x4(v198, v198, 1, 1, 5, 5), v_fmul32x4(v126, v_shuffle32x4(v202, v202, 0, 0, 0, 0))));
                v61 = v_fmuladd32x4(v125, v_shuffle32x4(v200, v200, 2, 2, 6, 6), v_fmuladd32x4(v127, v_shuffle32x4(v200, v200, 1, 1, 5, 5), v_fmul32x4(v126, v_shuffle32x4(v203, v203, 0, 0, 0, 0))));
                v62 = v_fmuladd32x4(v125, v_shuffle32x4(v201, v201, 2, 2, 6, 6), v_fmuladd32x4(v127, v_shuffle32x4(v201, v201, 1, 1, 5, 5), v_fmul32x4(v126, v_shuffle32x4(v204, v204, 0, 0, 0, 0))));
            }
        }
        if (((uint32_t)a3->f0x8a_16 & 0x210) != 0) {
            return;
        }
        v205 = v_shuffle32x4(v62, v_shuffle32x4(v60, v61, 0, 5, 2, 3), 4, 5, 2, 3);
        v206 = v_shuffle32x4(v_shuffle32x4(v60, v61, 4, 5, 2, 3), v62, 0, 5, 2, 3);
        v207 = v_shuffle32x4(v206, v206, 1, 2, 4, 4);
        v208 = v_fadd32x4(v_shuffle32x4(v205, v205, 2, 0, 5, 6), v_shuffle32x4(v205, v205, 1, 2, 4, 5));
        v209 = v_fadd32x4(v208, v_shuffle32x4(v205, v205, 0, 1, 6, 4));
        v210 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v205, v208), v209, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v211 = rsqrtps(v210);
        v212 = v_shuffle32x4(v61, v61, 1, 1, 5, 5);
        v213 = v_shuffle32x4(v62, v62, 2, 2, 6, 6);
        v214 = v_shuffle32x4(v_shuffle32x4(v61, v62, 4, 5, 2, 3), v60, 2, 0, 5, 4);
        v215 = (uint32_t)v60;
        v216 = v_shuffle32x4(v215, v215, 0, 0, 0, 0);
        v217 = v_fadd32x4(v207, v214);
        v218 = v_fsub32x4(v214, v207);
        v219 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v211, v211), v210), u128(0x3f0000003f000000, 0x3f0000003f000000)), v211, v211));
        v220 = v_shuffle32x4(v217, v218, 4, 1, 2, 3);
        v221 = v_shuffle32x4(v217, v218, 0, 5, 2, 3);
        v222 = (uint32_t)v219;
        v223 = (uint32_t)v_fcmp_olt32x4(0, v209);
        v224 = v_select32x4(v_shuffle32x4(v223, v223, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v219, v219, 3, 3, 7, 7), v_shuffle32x4(v218, v210, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v216, v213) & v_fcmp_olt32x4(v212, v213), v_fmul32x4(v_shuffle32x4(v219, v219, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v217, v218, 1, 0, 6, 6), v210, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v216, v212), v_fmul32x4(v_shuffle32x4(v219, v219, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v221, v221, 1, 2), v210, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v220, v220, 0, 2, 5, 4), v210, 4, 1, 2, 3), v_shuffle32x4(v222, v222, 0, 0, 0, 0)))));
        v225 = v_fmul32x4(v224, v224);
        v226 = v_fadd32x4(v_shuffle32x4(v225, v225, 0, 2, 4, 6), v_shuffle32x4(v225, v225, 1, 3, 5, 7));
        v227 = v_fadd32x4(v_shuffle32x4(v226, v226, 0, 2, 4, 6), v_shuffle32x4(v226, v226, 1, 3, 5, 7));
        v228 = rsqrtps(v227);
        v229 = v_fmul32x4(v224, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v228, v228), v227), u128(0x3f0000003f000000, 0x3f0000003f000000)), v228, v228));
    } else if (a1->f0x114_8 != 1) {
        v229 = v_shuffle32x4(v59, *(uint128_u *)&a3->f0x30_32, 0, 5, 6, 7);
    } else {
        v230 = a3->f0x30_32;
        v231 = (uint32_t)v59;
        v232 = v_fmuladd32x4(v_shuffle32x4(v231, v231, 0, 0, 0, 0), v_fmul32x4(v_fmul32x4(v5, v3), v57), v_shuffle32x4(v230, v230, 0, 0, 0, 0));
        v233 = rcpps(u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb));
        v229 = v_shuffle32x4(v_fmuladd32x4(u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v233), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb), u128(0x3f8000003f800000, 0x3f8000003f800000)), v233, v233), v232)), v232), *(uint128_u *)&a3->f0x30_32, 0, 5, 6, 7);
    }
    *(uint128_t *)&a3->f0x30_32 = v229;
    return;
}

void *sub_1450a4d60(void *a1, struct s_1450a4d60_1 *a2)
{
    uint64_t local_18;

    if (a2->f0x78_16 != 0xffff) {
        sub_144de53c0(((struct s_14001b020_1 *)(&local_18)), ((char *)(a1)) + 912);
        a2 = (struct s_1450a4d60_1 *)((uint64_t)a2->f0x78_16 * 176 + local_18);
    }
    return (void *)a2;
}
