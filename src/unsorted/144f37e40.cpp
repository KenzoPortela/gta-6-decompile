#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f37e40.h"
#include "unsorted/14003aff0.h"
#include "unsorted/14004c170.h"
#include "unsorted/1401083f0.h"
#include "unsorted/14017ec10.h"
#include "unsorted/14052fa30.h"
#include "unsorted/1406f0740.h"
#include "unsorted/144e35ec0.h"
#include "unsorted/144e4be50.h"
#include "unsorted/144f38920.h"
#include "unsorted/144f38960.h"

void class_1466d2390::vf13(struct s_144f37e40_1 *a2, struct s_144f37e40_2 *a3)
{
    int32_t v1;
    struct s_144f37eb0_3 *v2;
    uint64_t v3;

    v1 = a3->f0x8_32;
    if (v1 != 0) {
        v2 = (struct s_144f37eb0_3 *)a3->f0x0_64;
        v3 = (int64_t)v1 * 176;
        do {
            sub_144f37eb0(this, a2->f0x0_64, ((struct s_144f37eb0_2 *)(a2->f0x8_64)), v2, a2->f0x10_64 + 0xd8f0);
            v2 = ((struct s_144f37eb0_3 *)(((char *)((void *)v2)) + 176));
            v3 = v3 - 176;
        } while (v3 != 0);
    }
    return;
}

void sub_144f37eb0(struct class_1466d2390 *a1, uint64_t a2, struct s_144f37eb0_2 *a3, struct s_144f37eb0_3 *a4, uint64_t a5)
{
    void *v1, *v11, *v20, *v21, *v23, *v31, *v40, *v41, *v51, *v53, *v59, *v67, *v76, *v77, *v86, *v95,
        *v96;
    uint128_t v2, v3, v4, v5, v6, v12, v14, v15, v16, v18, v22, v32, v34, v35, v36, v38, v42, v52, v54,
        v55, v57, v60, v68, v70, v71, v72, v74, v78, v87, v89, v90, v91, v93, v97, v116, v121, v122, v123,
        v124, v125, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143,
        v144, v145, v146, v147;
    struct s_144e36e50_0 *v7;
    struct s_144f37eb0_32 *v8;
    struct s_144f37eb0_33 *v9;
    uint16_t v10, v30, v50, v66, v85;
    struct s_144f37eb0_34 *v13;
    uint32_t v17, v25, v26, v37, v43, v44, v61, v62, v73, v79, v80, v92, v98, v99, v102, v103, v104, v105,
        v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v117, v118, v119, v120;
    uint64_t v19, v24, v39, v45, v58, v75, v81, v94, v128;
    struct s_144f37eb0_35 *v27;
    struct s_144e4be50_0 *v28;
    struct s_144f37eb0_36 *v29;
    struct s_144f37eb0_37 *v33;
    struct s_144f37eb0_38 *v46;
    struct s_144e4be50_0 *v47;
    struct s_144f37eb0_39 *v48;
    struct s_144f37eb0_41 *v49;
    float v56;
    struct s_144f37eb0_42 *v63;
    struct s_144e4be50_0 *v64;
    struct s_144f37eb0_43 *v65;
    struct s_144f37eb0_44 *v69;
    struct s_144f37eb0_45 *v82;
    struct s_144e4be50_0 *v83;
    struct s_144f37eb0_46 *v84;
    struct s_144f37eb0_47 *v88;
    struct s_144f37eb0_48 *v100;
    struct s_144e4be50_0 *v101;
    uint8_t v126;
    struct s_144f38960_0 *v127;
    v256_t v129;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[32];
    uint128_t local_b8;
    uint8_t local_a8[48];

    v1 = (void *)a5;
    if (*(uint8_t *)(((char *)(v1)) + 33) == 1) {
        v2 = *(uint128_t *)v1;
    } else if (a1->f0x108_32 == 3) {
        v3 = a4->f0x9c_32;
        v2 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    } else {
        v4 = a4->f0x1c_32;
        v2 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    }
    v5 = a4->f0x9c_32;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = (struct s_144e36e50_0 *)a3->f0x98_64;
    v8 = (struct s_144f37eb0_32 *)a3->f0x88_64;
    *(uint64_u *)&local_d8[24] = a3->f0x90_64;
    v9 = (struct s_144f37eb0_33 *)sub_144e36e50(v7);
    v10 = a1->f0x18_16;
    if (v10 == 0) {
        v11 = (void *)a1->f0x28_64;
        if (v11 == NULL) {
            v12 = 0;
        } else {
            v12 = *(uint128_t *)v11;
        }
    } else {
        v13 = (struct s_144f37eb0_34 *)a1->f0x10_64;
        v12 = *(uint128_t *)(((char *)((void *)v13)) + ((uint64_t)(uint32_t)((uint64_t)v10 + 0xffffffff) << 5) + 16);
        if (v10 != 1) {
            v14 = v13->f0x20_32;
            v15 = *(uint128_t *)&v13->f0x20_32;
            v16 = *(uint128_t *)(((char *)((void *)v13)) + 48);
            if ((v_fcmp_uge32x4(v2, v_shuffle32x4(v14, v14, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v17 = *(uint128_t *)v13;
                v18 = v16;
                v16 = *(uint128_t *)(((char *)((void *)v13)) + 16);
            } else {
                v19 = (uint64_t)v10 - 1;
                v20 = ((char *)((void *)v13)) + 80;
                v17 = v15;
                for (;;) {
                    if (v19 == 1) goto L_b12;
                    v21 = ((char *)(v20)) - 16;
                    v22 = *(uint32_u *)v21;
                    v15 = *(uint128_t *)v21;
                    v18 = *(uint128_t *)v20;
                    if ((v_fcmp_uge32x4(v2, v_shuffle32x4(v22, v22, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v19 = v19 - 1;
                        v20 = ((char *)(v20)) + 32;
                        v17 = v15;
                        v16 = v18;
                    } else {
                        break;
                    }
                }
            }
            v12 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_fsub32x4(v2, v_shuffle32x4((uint128_t)v17, (uint128_t)v17, 0, 0, 0, 0))), v_fsub32x4(v18, v16), v16);
        }
    }
L_b12:
    v23 = ((char *)((void *)a4)) + 128;
    v24 = a2 + 944;
    if (v9 != NULL) {
        v25 = v9->f0x28_32;
        if (v25 != 0) {
            v26 = a1->f0x30_32;
            v27 = ((struct s_144f37eb0_35 *)(*(ptr_u *)(v9->f0x20_64 + ((uint64_t)(v26 % v25) << 3))));
            while (v27 != NULL) {
                if (v26 != v27->f0x0_32) goto continue_144f38039;
                v28 = (struct s_144e4be50_0 *)v27->f0x8_64;
                if (v28 == NULL) break;
                local_f8 = v2;
                local_108 = v12;
                sub_144e4be50(v28, local_a8, &local_108, &local_f8, ((uint64_t)(v23)), v24);
                goto L_144f3804e;
            continue_144f38039:
                v27 = (struct s_144f37eb0_35 *)v27->f0x10_64;
            }
        }
    }
    *(uint128_t *)local_a8 = v12;
L_144f3804e:
    v29 = (struct s_144f37eb0_36 *)sub_144e36e50(v7);
    v30 = a1->f0x58_16;
    if (v30 == 0) {
        v31 = (void *)a1->f0x68_64;
        if (v31 == NULL) {
            v32 = 0;
        } else {
            v32 = *(uint128_t *)v31;
        }
    } else {
        v33 = (struct s_144f37eb0_37 *)a1->f0x50_64;
        v32 = *(uint128_t *)(((char *)((void *)v33)) + ((uint64_t)(uint32_t)((uint64_t)v30 + 0xffffffff) << 5) + 16);
        if (v30 != 1) {
            v34 = v33->f0x20_32;
            v35 = *(uint128_t *)&v33->f0x20_32;
            v36 = *(uint128_t *)(((char *)((void *)v33)) + 48);
            if ((v_fcmp_uge32x4(v2, v_shuffle32x4(v34, v34, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v37 = *(uint128_t *)v33;
                v38 = v36;
                v36 = *(uint128_t *)(((char *)((void *)v33)) + 16);
            } else {
                v39 = (uint64_t)v30 - 1;
                v40 = ((char *)((void *)v33)) + 80;
                v37 = v35;
                for (;;) {
                    if (v39 == 1) goto L_b28;
                    v41 = ((char *)(v40)) - 16;
                    v42 = *(uint32_u *)v41;
                    v35 = *(uint128_t *)v41;
                    v38 = *(uint128_t *)v40;
                    if ((v_fcmp_uge32x4(v2, v_shuffle32x4(v42, v42, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v39 = v39 - 1;
                        v40 = ((char *)(v40)) + 32;
                        v37 = v35;
                        v36 = v38;
                    } else {
                        break;
                    }
                }
            }
            v32 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fsub32x4(v2, v_shuffle32x4((uint128_t)v37, (uint128_t)v37, 0, 0, 0, 0))), v_fsub32x4(v38, v36), v36);
            if (v29 != NULL) goto L_b29;
            goto L_b33;
        }
    }
L_b28:
    if (v29 != NULL) {
    L_b29:
        v43 = v29->f0x28_32;
        if (v43 != 0) {
            v44 = a1->f0x70_32;
            v45 = (uint64_t)(v44 % v43) << 3;
            v46 = (struct s_144f37eb0_38 *)v29->f0x20_64;
            for (;;) {
                v46 = ((struct s_144f37eb0_38 *)(*(ptr_u *)(((char *)((void *)v46)) + v45)));
                if (v46 == NULL) break;
                if (v44 != v46->f0x0_32) goto continue_144f38130;
                v47 = (struct s_144e4be50_0 *)v46->f0x8_64;
                if (v47 == NULL) break;
                local_f8 = v2;
                local_108 = v32;
                sub_144e4be50(v47, &local_b8, &local_108, &local_f8, ((uint64_t)(v23)), v24);
                goto L_144f38145;
            continue_144f38130:
                v45 = 16;
            }
        }
    }
L_b33:
    local_b8 = v32;
L_144f38145:
    v48 = (struct s_144f37eb0_39 *)sub_144e36e50(v7);
    v49 = ((struct s_1406f0e30_44 *)(*(ptr_u *)(v8->f0x2c8_64 + 40)));
    v50 = v49->f0x10_16;
    if (v50 == 0) {
        v51 = (void *)v49->f0x20_64;
        if (v51 == NULL) {
            v52 = 0;
        } else {
            v52 = *(uint128_t *)v51;
        }
    } else {
        v53 = (void *)v49->f0x8_64;
        v52 = *(uint128_t *)(((char *)(v53)) + ((uint64_t)(uint32_t)((uint64_t)v50 + 0xffffffff) << 5) + 16);
        if (v50 != 1) {
            v54 = *(uint128_t *)(((char *)(v53)) + 32);
            v55 = *(uint128_t *)(((char *)(v53)) + 48);
            if (as_f32((uint32_t)v54) > as_f32((uint32_t)v6)) {
                v56 = as_f32((uint32_t)*(uint128_t *)v53);
                v57 = v55;
                v55 = *(uint128_t *)(((char *)(v53)) + 16);
            } else {
                v58 = (uint64_t)v50 - 1;
                v56 = as_f32((uint32_t)v54);
                v59 = ((char *)(v53)) + 80;
                for (;;) {
                    if (v58 == 1) goto L_b44;
                    v54 = *(uint128_t *)(((char *)(v59)) - 16);
                    v57 = *(uint128_t *)v59;
                    if (!(as_f32((uint32_t)v54) > as_f32((uint32_t)v6))) {
                        v58 = v58 - 1;
                        v56 = as_f32((uint32_t)v54);
                        v59 = ((char *)(v59)) + 32;
                        v55 = v57;
                    } else {
                        break;
                    }
                }
            }
            v60 = (uint128_t)as_u32(as_f32((uint32_t)v6) - v56);
            v52 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v54, v54, 1, 1, 5, 5), v_shuffle32x4(v60, v60, 0, 0, 0, 0)), v_fsub32x4(v57, v55), v55);
            if (v48 != NULL) goto L_b45;
            goto L_b56;
        }
    }
L_b44:
    if (v48 != NULL) {
    L_b45:
        v61 = v48->f0x28_32;
        if (v61 != 0) {
            v62 = v49->f0x28_32;
            v63 = ((struct s_144f37eb0_42 *)(*(ptr_u *)(v48->f0x20_64 + ((uint64_t)(v62 % v61) << 3))));
            if (v63 != NULL) {
                while (v62 != v63->f0x0_32) {
                    v63 = (struct s_144f37eb0_42 *)v63->f0x10_64;
                    if (v63 == NULL) goto L_b56;
                }
                v64 = (struct s_144e4be50_0 *)v63->f0x8_64;
                if (v64 != NULL) {
                    local_f8 = v6;
                    local_108 = v52;
                    sub_144e4be50(v64, &local_e8, &local_108, &local_f8, ((uint64_t)(v23)), v24);
                    v52 = local_e8;
                }
            }
        }
    }
L_b56:
    v65 = (struct s_144f37eb0_43 *)sub_144e36e50(v7);
    v66 = a1->f0x98_16;
    if (v66 == 0) {
        v67 = (void *)a1->f0xa8_64;
        if (v67 == NULL) {
            v68 = 0;
        } else {
            v68 = *(uint128_t *)v67;
        }
    } else {
        v69 = (struct s_144f37eb0_44 *)a1->f0x90_64;
        v68 = *(uint128_t *)(((char *)((void *)v69)) + ((uint64_t)(uint32_t)((uint64_t)v66 + 0xffffffff) << 5) + 16);
        if (v66 != 1) {
            v70 = v69->f0x20_32;
            v71 = *(uint128_t *)&v69->f0x20_32;
            v72 = *(uint128_t *)(((char *)((void *)v69)) + 48);
            if ((v_fcmp_uge32x4(v2, v_shuffle32x4(v70, v70, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v73 = *(uint128_t *)v69;
                v74 = v72;
                v72 = *(uint128_t *)(((char *)((void *)v69)) + 16);
            } else {
                v75 = (uint64_t)v66 - 1;
                v76 = ((char *)((void *)v69)) + 80;
                v73 = v71;
                for (;;) {
                    if (v75 == 1) goto L_b66;
                    v77 = ((char *)(v76)) - 16;
                    v78 = *(uint32_u *)v77;
                    v71 = *(uint128_t *)v77;
                    v74 = *(uint128_t *)v76;
                    if ((v_fcmp_uge32x4(v2, v_shuffle32x4(v78, v78, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v75 = v75 - 1;
                        v76 = ((char *)(v76)) + 32;
                        v73 = v71;
                        v72 = v74;
                    } else {
                        break;
                    }
                }
            }
            v68 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v71, v71, 1, 1, 5, 5), v_fsub32x4(v2, v_shuffle32x4((uint128_t)v73, (uint128_t)v73, 0, 0, 0, 0))), v_fsub32x4(v74, v72), v72);
            if (v65 != NULL) goto L_b67;
            goto L_b71;
        }
    }
L_b66:
    if (v65 != NULL) {
    L_b67:
        v79 = v65->f0x28_32;
        if (v79 != 0) {
            v80 = a1->f0xb0_32;
            v81 = (uint64_t)(v80 % v79) << 3;
            v82 = (struct s_144f37eb0_45 *)v65->f0x20_64;
            for (;;) {
                v82 = ((struct s_144f37eb0_45 *)(*(ptr_u *)(((char *)((void *)v82)) + v81)));
                if (v82 == NULL) break;
                if (v80 != v82->f0x0_32) goto continue_144f383e2;
                v83 = (struct s_144e4be50_0 *)v82->f0x8_64;
                if (v83 == NULL) break;
                local_f8 = v2;
                local_108 = v68;
                sub_144e4be50(v83, &local_e8, &local_108, &local_f8, ((uint64_t)(v23)), v24);
                goto L_144f383ed;
            continue_144f383e2:
                v81 = 16;
            }
        }
    }
L_b71:
    local_e8 = v68;
L_144f383ed:
    v84 = (struct s_144f37eb0_46 *)sub_144e36e50(v7);
    v85 = a1->f0xd8_16;
    if (v85 == 0) {
        v86 = (void *)a1->f0xe8_64;
        if (v86 == NULL) {
            v87 = 0;
        } else {
            v87 = *(uint128_t *)v86;
        }
    } else {
        v88 = (struct s_144f37eb0_47 *)a1->f0xd0_64;
        v87 = *(uint128_t *)(((char *)((void *)v88)) + ((uint64_t)((uint32_t)v85 - 1) << 5) + 16);
        if (v85 != 1) {
            v89 = v88->f0x20_32;
            v90 = *(uint128_t *)&v88->f0x20_32;
            v91 = *(uint128_t *)(((char *)((void *)v88)) + 48);
            if ((v_fcmp_uge32x4(v2, v_shuffle32x4(v89, v89, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v92 = *(uint128_t *)v88;
                v93 = v91;
                v91 = *(uint128_t *)(((char *)((void *)v88)) + 16);
            } else {
                v94 = (uint64_t)v85 - 1;
                v95 = ((char *)((void *)v88)) + 80;
                v92 = v90;
                for (;;) {
                    if (v94 == 1) goto L_b81;
                    v96 = ((char *)(v95)) - 16;
                    v97 = *(uint32_u *)v96;
                    v90 = *(uint128_t *)v96;
                    v93 = *(uint128_t *)v95;
                    if ((v_fcmp_uge32x4(v2, v_shuffle32x4(v97, v97, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v94 = v94 - 1;
                        v95 = ((char *)(v95)) + 32;
                        v92 = v90;
                        v91 = v93;
                    } else {
                        break;
                    }
                }
            }
            v87 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v90, v90, 1, 1, 5, 5), v_fsub32x4(v2, v_shuffle32x4((uint128_t)v92, (uint128_t)v92, 0, 0, 0, 0))), v_fsub32x4(v93, v91), v91);
        }
    }
L_b81:
    if (v84 != NULL) {
        v98 = v84->f0x28_32;
        if (v98 != 0) {
            v99 = a1->f0xf0_32;
            v100 = ((struct s_144f37eb0_48 *)(*(ptr_u *)(v84->f0x20_64 + ((uint64_t)(v99 % v98) << 3))));
            while (v100 != NULL) {
                if (v99 != v100->f0x0_32) goto continue_144f384dc;
                v101 = (struct s_144e4be50_0 *)v100->f0x8_64;
                if (v101 == NULL) break;
                local_f8 = v2;
                local_108 = v87;
                sub_144e4be50(v101, local_d8, &local_108, &local_f8, ((uint64_t)(v23)), v24);
                goto L_144f384eb;
            continue_144f384dc:
                v100 = (struct s_144f37eb0_48 *)v100->f0x10_64;
            }
        }
    }
    *(uint128_t *)local_d8 = v87;
L_144f384eb:
    v102 = a4->f0x8c_32;
    v103 = a1->f0x34_32;
    if (a1->f0x10c_8 != 1) {
        v104 = v102 * 0x19660d;
        v105 = v103 * 0x19660d;
        v106 = v104 + 0x3c6ef35f + (v105 + 0x3f7097e5) * (v105 + 0x3c6ef35f);
        v107 = (v104 + 0xf60c97e5) * v106 + (uint64_t)v105 + 0x3c6ef35f;
        v108 = v107 * v106 + (uint64_t)v104 + 0xfffffffff60c97e5;
        v109 = (v108 >> 16) ^ v108;
        v110 = v108 * v107 + (uint64_t)v105 + 0x3f7097e5;
        v111 = (v110 >> 16) ^ v110;
        v112 = (v107 >> 16) ^ v107;
        v113 = v111 * v112 + ((v106 >> 16) ^ v106);
        v114 = v113 * v109 + v112;
        v115 = v114 * v113 + v109;
        v116 = v_fadd32x4(v_lshr32x4(insert128(insert128(insert128((uint128_t)v113, v114, 32, 32), v115, 64, 32), v115 * v114 + v111, 96, 32), 9) | u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
    } else {
        v117 = (uint32_t)(((uint64_t)v103 * 0x19660d00000000 + 0x3c6ef35f00000000) >> 32);
        v118 = (v102 + v117) * 0x19660d + 0x3c6ef35f;
        v119 = v118 * 0x19660d + v117;
        v120 = ((v119 >> 16) ^ v119) * 0x19660d + ((v118 >> 16) ^ v118);
        v121 = (uint128_t)as_u32(as_f32(((v120 >> 9) ^ (v120 >> 25)) | 0x3f800000) + -1.0f);
        v116 = v_shuffle32x4(v121, v121, 0, 0, 0, 0);
    }
    v122 = *(uint128_t *)local_a8;
    v123 = -(uint32_t)a1->f0x38_8;
    v124 = *(uint128_t *)(((char *)(v1)) + 16);
    v125 = v_fmul32x4(v_fmul32x4(v_fmul32x4(v52, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)), v124), v_fmuladd32x4(v_select32x4(v_shuffle32x4(v123, v123, 0, 0, 0, 0), v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v116), v116), v_fsub32x4(local_b8, v122), v122));
    if (*(uint8_t *)(((char *)(v1)) + 32) == 1) {
        v126 = a4->f0x7c_8;
        v127 = ((struct s_14004c170_33 *)(*(ptr_u *)&local_d8[24]));
        *(v256_u *)&local_a8[16] = zext256_128(v125);
        v128 = ((uint64_t)(sub_144f38920(v127, v126)));
        if (v128 == 0) {
            v129 = *(v256_u *)&local_a8[16];
            v130 = trunc128_256(v129);
            v131 = extract128_256(v129, 128);
        } else {
            v132 = trunc128_256(*(v256_u *)&local_a8[16]);
            v133 = v_fsub32x4(*(uint128_t *)(v128 + 64), *(uint128_u *)(v128 + 48));
            v134 = v_fmul32x4(v133, v132);
            v135 = v_shuffle32x4(v_fmul32x4(v133, v133), 0, 0, 1, 2, 7);
            v136 = v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7));
            v137 = v_shuffle32x4(v_fmul32x4(v134, v134), 0, 0, 1, 2, 7);
            v138 = v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7));
            v139 = v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7));
            v140 = v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7));
            v141 = rsqrtps(v139);
            v142 = rsqrtps(v140);
            v143 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v139) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v141, v141), v139), u128(0x3f0000003f000000, 0x3f0000003f000000)), v141, v141), v139);
            v144 = rcpps(v143);
            v130 = v_shuffle32x4(v132, v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v144, v143, u128(0xbf800000bf800000, 0xbf800000bf800000))), v144, v144), *(uint128_u *)(v128 + 32)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v140) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v142, v142), v140), u128(0x3f0000003f000000, 0x3f0000003f000000)), v142, v142), v140)), 0, 1, 2, 7);
            v131 = 0;
        }
    } else {
        v130 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v125, v125, 1, 1, 4, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), local_e8);
        if (a1->f0x10d_8 != 0) {
            __unknown("unlifted vcvtps2ph",   v_fmul32x4(v124, *(uint128_u *)local_d8),   0,   &v145);
            a4->f0x68_64 = v145;
            v131 = 0;
        } else {
            __unknown("unlifted vcvtph2ps mem=read",   a4,   &v146);
            v130 = v_fmuladd32x4(v_shuffle32x4(v146, v146, 3, 3, 7, 7), v_fmul32x4(v124, *(uint128_u *)local_d8), v130);
            v131 = 0;
        }
    }
    __unknown("unlifted vcvtps2ph",   v130,   v131,   &v147);
    a4->f0x58_64 = v147;
    return;
}
