#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143cf7a80.h"
#include "unsorted/140003340.h"
#include "unsorted/140007c20.h"
#include "unsorted/1400095a0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140031d50.h"
#include "unsorted/14005b720.h"
#include "unsorted/140066af0.h"
#include "unsorted/140086830.h"
#include "unsorted/1400955c0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14012c050.h"
#include "unsorted/1401936f0.h"
#include "unsorted/1401c0010.h"
#include "unsorted/1401f6780.h"
#include "unsorted/140238170.h"
#include "unsorted/14026db50.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/140441520.h"
#include "unsorted/14048ec90.h"
#include "unsorted/1406141f0.h"
#include "unsorted/141345e30.h"
#include "unsorted/14178fac0.h"
#include "unsorted/141a44110.h"
#include "unsorted/143cf00f0.h"
#include "unsorted/143cfdd80.h"
#include "unsorted/1447f1460.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e98ab0.h"
#include "unsorted/144e98ae0.h"
#include "unsorted/144e98af0.h"
#include "unsorted/144f51b50.h"
#include "unsorted/145162950.h"
#include "unsorted/145464ab0.h"

void sub_143cf7a80(struct s_143cf7a80_0 *a1, struct s_143cf7a80_1 *a2)
{
    struct s_143cf7a80_32 *rbx;
    struct s_143cf7a80_33 *v1;
    struct s_144e98ae0_0 *v2;
    struct s_143cf7a80_34 *v3;
    bool v4, v97, v155;
    void *v5, *v12, *v29, *v32, *v82, *v104, *v106, *v120, *v140;
    int32_t v6, v35, v39, v48, v49, v65, v68, v94, v95, v96, v112, v123, v126, v152, v153, v154;
    struct s_143cf7a80_32 *v7, *v11, *v34, *v45, *v55, *v61, *v67, *v79, *v80, *v108, *v125;
    struct s_143cf7a80_35 *v8;
    uint64_t v9, v13, v19, v20, v21, v36, v41, v47, v71, v113, v118, v119, v121, v128;
    struct s_143cf7a80_36 *v10, *v31;
    uint8_t v14, v15, v16, v17, v22, v56, v58, v59, v63, v99, v100, v101, v105, v107, v110, v111, v157,
        v158, v159;
    uint128_t v18, v23, v24, v25, v28, v33, v62, v66, v81, v87, v88, v89, v90, v91, v92, v93, v109, v124,
        v139, v145, v146, v147, v148, v149, v150, v151;
    struct s_143cf7a80_37 *v26;
    struct s_143cf7a80_38 *v27;
    struct s_143cf7a80_41 *v30;
    struct s_143cf7a80_44 *v37;
    uint32_t v38, v46, v52, v73, v74, v86, v115, v116, v130, v131, v144;
    float v40, v70, v75, v76, v77, v78, v83, v84, v85, v127, v132, v133, v134, v135, v141, v142, v143;
    struct s_143cf7a80_46 *v42;
    struct s_143cf7a80_48 *v43;
    uint16_t v44, v69;
    struct s_143cf7a80_49 *v50, *v64, *v122;
    int64_t v51, v53;
    struct s_143cf7a80_50 *v54;
    struct s_143cf7a80_51 *v57;
    struct s_143cf7a80_52 *v60;
    struct s_143cf7a80_65 *v72;
    struct s_143cf7a80_68 *v98;
    struct s_143cf7a80_70 *v102;
    struct s_143cf7a80_69 *v103;
    struct s_143cf7a80_55 *v114;
    struct s_143cf7a80_56 *v117;
    struct s_143cf7a80_57 *v129;
    struct s_143cf7a80_58 *v136, *v138;
    struct s_143cf7a80_59 *v137;
    struct s_143cf7a80_62 *v156;
    struct s_143cf7a80_64 *v160;
    struct s_143cf7a80_63 *v161;
    struct s_143cf7a80_71 *v162;
    uint8_t local_164[4];
    uint64_t local_160;
    uint8_t local_158[64];
    uint8_t local_118[48];

    v1 = (struct s_143cf7a80_33 *)sub_144e98af0(a1->f0x8_64);
    v2 = (struct s_144e98ae0_0 *)v1->f0x170_64;
    *(ptr_u *)&local_158[40] = v1;
    v3 = (struct s_143cf7a80_34 *)sub_144e98ae0(v2);
    v4 = v3 != NULL;
    if (!v4) {
        v5 = *(ptr_u *)&local_158[40];
        if ((uint8_t)VCALL(v5, 47)(v5)   == 0) {
            return;
        }
    }
    sub_145464ab0(a2);
    a2->f0x8_32 = 0;
    v6 = a2->f0xc_32;
    if (v6 < 1) {
        if (v6 == 0) {
            return;
        }
    } else {
        v7 = (struct s_143cf7a80_32 *)a2->f0x30_64;
        v8 = (struct s_143cf7a80_35 *)sub_145165400();
        a2->f0x38_64 = v7->f0x70_16 * v8->f0x14_32 + v8->f0x8_64;
    }
    v9 = a1->f0x8_64;
    v10 = *(ptr_u *)((void *)a2 + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32);
    if (v10 == NULL || (v10->f0x154_8 & 1) == 0) {
        v11 = NULL;
    } else {
        v11 = (struct s_143cf7a80_32 *)v10->f0x48_64;
    }
    v12 = (void *)(v9 & 0xfffffffffffffff0);
    v13 = VCALL(v10, 25)(v10, 0, 0);
    local_160 = (uint64_t)a1;
    *(ptr_u *)&local_158[32] = v12;
    if ((uint8_t)v13 == 0) {
        *(uint64_u *)local_118 = 0;
        v14 = 1;
        *(uint64_u *)&local_118[8] = 0xffffffff00000000;
        *(uint16_u *)&local_118[16] = 1;
        v15 = v10->f0x156_8;
        if (v15 == 3) {
            a1 = (struct s_143cf7a80_0 *)local_160;
        } else {
            v16 = v10->f0x18_8;
            if ((v16 & 0x20) == 0) {
                if (v15 != 1) {
                    if ((uint8_t)VCALL(v10, 97)(v10, local_118)   == 0) {
                        if (v10->f0x156_8 == 3) {
                            a1 = (struct s_143cf7a80_0 *)local_160;
                            goto L_b24;
                        }
                        v17 = v10->f0x18_8;
                        goto L_b19;
                    }
                }
                v14 = 0;
                a1 = (struct s_143cf7a80_0 *)local_160;
                goto L_b24;
            }
            v17 = v16;
        L_b19:
            if ((v17 & 0x20) != 0) {
                a1 = (struct s_143cf7a80_0 *)local_160;
            } else {
                v18 = *(uint128_u *)local_118;
                *(uint64_u *)&local_158[16] = *(uint64_u *)&local_118[16];
                *(uint128_t *)local_158 = v18;
                if ((uint8_t)sub_140441670(v10, 0xffffffff00000000, local_158) == 0) {
                    a1 = (struct s_143cf7a80_0 *)local_160;
                } else {
                    a1 = (struct s_143cf7a80_0 *)local_160;
                    if (v11->f0x30_8 != 1) {
                        v14 = ((v11->f0x31_8 & 0x40) | (v11->f0x36_8 & 2)) != 0;
                    }
                }
            }
        }
    L_b24:
        v19 = sub_141345e30(*(uint64_u *)&local_158[32], v10, v11, v14, (void *)a1 + 632);
        v20 = (uint32_t)v19;
        *(uint32_u *)local_164 = (v19 & 0xffffffffffffff00) | ((uint8_t)v19 | v14);
        if (v14 != 0 || (uint8_t)v19 == 0) goto L_b49;
    } else {
        v21 = sub_141345e30(v12, v10, v11, 0, (void *)a1 + 632);
        *(uint32_u *)local_164 = 0;
        if ((uint8_t)v21 == 0) {
            v20 = 0;
            goto L_b49;
        }
        v20 = 0;
    }
    v20 = (v20 & 0xffffffffffffff00) | 1;
    if (v11 == NULL) {
        *(uint32_u *)local_164 = 0;
    } else {
        v22 = v11->f0x30_8;
        if (v22 == 2) {
            a1->f0x4d0_8 = a1->f0x4d0_8 | 4;
            *(uint32_u *)local_164 = 0;
        } else if (v22 != 4) {
            *(uint32_u *)local_164 = 0;
        } else {
            sub_144e40a00(a1, local_158);
            v23 = *(uint128_t *)local_158;
            v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))) > 196.0f) {
                v26 = *(ptr_u *)&local_158[40];
                v27 = (struct s_143cf7a80_38 *)v26->f0x20_64;
                if (v27 == NULL) {
                    if ((v26->f0x1c_8 & 8) != 0) {
                        v26 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v26->f0x38_64 + 168) + 128);
                    }
                    if (v26->f0x156_8 != 2) {
                        v28 = 0x7f7fffff;
                    } else {
                        *(uint64_u *)local_158 = 0;
                        *(uint64_u *)&local_158[8] = 0xffffffff00000000;
                        *(uint16_u *)&local_158[16] = 1;
                        if ((v26->f0x18_8 & 0x20) != 0) {
                            v28 = 0x7f7fffff;
                        } else if ((uint8_t)VCALL(v26, 97)(v26, local_158)   == 0) {
                            v28 = 0x7f7fffff;
                        } else {
                            v29 = (void *)v26->f0x8_64;
                            v28 = VCALL(v29, 6)(v29);
                        }
                    }
                } else {
                    v28 = v27->f0x28_32;
                }
                v30 = (struct s_143cf7a80_41 *)v10->f0x20_64;
                if (v30 == NULL) {
                    if ((v10->f0x1c_8 & 8) == 0) {
                        v31 = v10;
                    } else {
                        v31 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v10->f0x38_64 + 168) + 128);
                    }
                    v32 = (void *)v31->f0x8_64;
                    v33 = VCALL(v32, 6)(v32);
                } else {
                    v33 = v30->f0x28_32;
                }
                if (as_f32((uint32_t)v33) > as_f32((uint32_t)v28) * 0.2f) {
                    a1->f0x4d0_8 = a1->f0x4d0_8 | 4;
                }
            }
            if ((uint8_t)sub_144f51b50(v11->f0x9c_32) == 0) {
                *(uint32_u *)local_164 = 0;
            } else {
                a1->f0x4d0_8 = a1->f0x4d0_8 | 4;
                *(uint32_u *)local_164 = 0;
            }
        }
    }
L_b49:
    sub_145464ab0(a2);
    v34 = (struct s_143cf7a80_32 *)a2->f0x30_64;
    *(uint32_u *)&local_158[48] = v20;
    if (v34 != NULL) {
        v11 = NULL;
        for (;;) {
            if ((uint8_t)v20 == 0) {
                v34->f0x8d_8 = v34->f0x8d_8 & 0xfd;
            } else {
                v35 = a2->f0x4_32;
                v36 = sub_1401c0010(*(uint64_u *)((void *)a2 + ((int64_t)v35 << 3) + 32), *(uint16_u *)((void *)v34 + ((uint64_t)(uint32_t)v35 << 1) + 40));
                v37 = *(ptr_u *)((void *)a2 + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32);
                if (v37 == NULL) {
                    rbx = NULL;
                } else {
                    v38 = v37->f0x10_32;
                    rbx = (struct s_143cf7a80_32 *)(uint64_t)(v38 + (v38 == 0));
                }
                v39 = a2->f0x0_32;
                sub_1401c0010(*(uint64_u *)((void *)a2 + ((int64_t)v39 << 3) + 32), *(uint16_u *)(a2->f0x30_64 + ((uint64_t)(uint32_t)v39 << 1) + 40));
                v40 = *(float_u *)&g_1492e1524;
                if (v40 != 0.0f) {
                    v41 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)(uint64_t)rbx << 4);
                    if (*(uint16_u *)(v41 + 8) == (uint16_t)((uint64_t)rbx >> 16)) {
                        v42 = *(ptr_u *)v41;
                        if (v42 != NULL) {
                            rbx = (struct s_143cf7a80_32 *)v42->f0xf8_64;
                            if ((uint16_t)v36 != 0xfffe) {
                                v43 = *(ptr_u *)(v42->f0x8_64 + 32);
                                if (v43->f0x10_8 == 6) {
                                    if (v43->f0x88_64 != 0) {
                                        v44 = (uint16_t)sub_1403dc2f0(v42, (uint16_t)v36);
                                        if (v44 == 0xffff) goto L_b65;
                                        rbx = (struct s_143cf7a80_32 *)((uint64_t)rbx & *(uint64_u *)(v43->f0x88_64 + ((uint32_t)v44 << 4)));
                                    }
                                }
                            }
                            if (((uint64_t)rbx >> 19) & 1) {
                                v45 = (struct s_143cf7a80_32 *)a2->f0x30_64;
                                v20 = *(uint32_u *)&local_158[48];
                                v45->f0x8d_8 = v45->f0x8d_8 & 0xfd;
                                goto L_b74;
                            }
                        }
                    }
                }
            L_b65:
                v46 = (uint32_t)(uint64_t)v11 + 1;
                v47 = a2->f0x30_64 + 140;
                *(uint16_u *)v47 = *(uint16_u *)v47 | 0x200;
                v48 = a2->f0x8_32;
                v49 = a2->f0xc_32;
                if (v48 >= v49) {
                    v20 = *(uint32_u *)&local_158[48];
                    v11 = (struct s_143cf7a80_32 *)(uint64_t)v46;
                    a1 = (struct s_143cf7a80_0 *)local_160;
                } else {
                    rbx = (struct s_143cf7a80_32 *)a2->f0x30_64;
                    v50 = (struct s_143cf7a80_49 *)a2->f0x38_64;
                    *(uint32_u *)&local_118[32] = v46;
                    v51 = v48;
                    v52 = v48 + 1;
                    do {
                        v53 = v51 + 1;
                        v50->f0xe4_64 = 0;
                        v50->f0xec_32 = 0;
                        a2->f0x8_32 = v52;
                        if (v53 < v49) {
                            v54 = (struct s_143cf7a80_50 *)sub_145165400();
                            v50 = (struct s_143cf7a80_49 *)(*(uint16_u *)((void *)rbx + (v51 << 1) + 114) * v54->f0x14_32 + v54->f0x8_64);
                            a2->f0x38_64 = (uint64_t)v50;
                        }
                        v51 = v53;
                        v52 = v52 + 1;
                    } while (v51 < v49);
                    v20 = *(uint32_u *)&local_158[48];
                    v11 = (struct s_143cf7a80_32 *)(uint64_t)*(uint32_u *)&local_118[32];
                    a1 = (struct s_143cf7a80_0 *)local_160;
                }
            }
        L_b74:
            v55 = (struct s_143cf7a80_32 *)a2->f0x30_64;
            if (v55 != NULL) {
                v34 = (struct s_143cf7a80_32 *)v55->f0x20_64;
                a2->f0x30_64 = (uint64_t)v34;
                if (v34 != NULL) {
                    a2->f0x8_32 = 0;
                    v56 = v34->f0x8b_8;
                    a2->f0xc_32 = v56;
                    if (v56 != 0) {
                        v57 = (struct s_143cf7a80_51 *)sub_145165400();
                        a2->f0x38_64 = v34->f0x70_16 * v57->f0x14_32 + v57->f0x8_64;
                        continue;
                    }
                    v34 = (struct s_143cf7a80_32 *)v34->f0x20_64;
                    if ((a2->f0x10_8 & 1) != 0) {
                        for (;;) {
                            if (v34 == NULL) break;
                            v58 = v34->f0x8b_8;
                            rbx = (struct s_143cf7a80_32 *)(((uint64_t)rbx & 0xffffffffffffff00) | v58);
                            if (v58 != 0 && v34->f0x4c_8 != 1) goto L_b86;
                            v34 = (struct s_143cf7a80_32 *)v34->f0x20_64;
                        }
                    }
                    for (;;) {
                        if (v34 == NULL) {
                            a2->f0x8_32 = v56;
                            a2->f0x30_64 = 0;
                            goto L_b88;
                        }
                        v59 = v34->f0x8b_8;
                        rbx = (struct s_143cf7a80_32 *)(((uint64_t)rbx & 0xffffffffffffff00) | v59);
                        if (v59 != 0) break;
                        v34 = (struct s_143cf7a80_32 *)v34->f0x20_64;
                    }
                L_b86:
                    v60 = (struct s_143cf7a80_52 *)sub_145165400();
                    a2->f0x38_64 = v34->f0x70_16 * v60->f0x14_32 + v60->f0x8_64;
                    a2->f0xc_32 = (uint8_t)(uint64_t)rbx;
                    a2->f0x30_64 = (uint64_t)v34;
                    continue;
                }
            }
        L_b88:
            if ((v4 | ((uint32_t)(uint64_t)v11 == 0)) != 0) break;
            if (a1->f0x278_8 != 1 || (a1->f0x29c_8 & 1) == 0) {
                return;
            }
            sub_145464ab0(a2);
            v61 = (struct s_143cf7a80_32 *)a2->f0x30_64;
            if (v61 == NULL) {
                return;
            }
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v62);
            *(uint128_t *)&local_118[32] = v62;
            v63 = 0;
            for (;;) {
                if ((v61->f0x8d_8 & 2) != 0) {
                    if (((((int32_t)a2->f0x8_32 >= (int32_t)a2->f0xc_32) | v63) & 1) == 0) {
                        do {
                            v64 = (struct s_143cf7a80_49 *)a2->f0x38_64;
                            v65 = a2->f0x0_32;
                            v66 = *(uint128_t *)((void *)v64 + 64);
                            if (v65 != 0) {
                                v66 = v66 ^ u128(0x8000000080000000, 0x8000000080000000);
                            }
                            v67 = (struct s_143cf7a80_32 *)a2->f0x30_64;
                            v68 = a2->f0x4_32;
                            if (lshr32(v67->f0x8c_32, (uint32_t)(v68 != 0)) & 1) {
                                v69 = 0xffff;
                            } else {
                                v69 = *(uint16_u *)((void *)v64 + ((int64_t)v68 << 1) + 240);
                            }
                            v70 = *(float_u *)((void *)v67 + ((int64_t)v65 << 2) + 48);
                            v71 = sub_1401c0010(*(uint64_u *)((void *)a2 + ((int64_t)v68 << 3) + 32), *(uint16_u *)((void *)v67 + ((uint64_t)(uint32_t)v68 << 1) + 40));
                            v72 = *(ptr_u *)((void *)a2 + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32);
                            if (v72 == NULL) {
                                v73 = 0;
                            } else {
                                v74 = v72->f0x10_32;
                                v73 = v74 + (v74 == 0);
                            }
                            v75 = *(float_u *)&g_1492e151c;
                            v76 = *(float_u *)&g_1492e1520;
                            v77 = *(float_u *)&g_1492e1514;
                            v78 = *(float_u *)&g_1492e1518;
                            v11 = (struct s_143cf7a80_32 *)sub_144e258f0(*(uint64_u *)&local_158[32]);
                            if (v75 > 0.0f || v76 > 0.0f) {
                                v79 = (struct s_143cf7a80_32 *)v11->f0x20_64;
                                if (v79 == NULL) {
                                    if ((v11->f0x1c_8 & 8) == 0) {
                                        v80 = v11;
                                    } else {
                                        v80 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v11->f0x38_64 + 168) + 128);
                                    }
                                    if (v80->f0x156_8 != 2) {
                                        v81 = 0x7f7fffff;
                                    } else {
                                        *(uint64_u *)local_158 = 0;
                                        *(uint64_u *)&local_158[8] = 0xffffffff00000000;
                                        *(uint16_u *)&local_158[16] = 1;
                                        if ((v80->f0x18_8 & 0x20) != 0) {
                                            v81 = 0x7f7fffff;
                                        } else if ((uint8_t)VCALL(v80, 97)(v80, local_158)   == 0) {
                                            v81 = 0x7f7fffff;
                                        } else {
                                            v82 = (void *)v80->f0x8_64;
                                            v81 = VCALL(v82, 6)(v82);
                                        }
                                    }
                                } else {
                                    v81 = v79->f0x28_32;
                                }
                                if (*(uint8_t *)local_164 != 0) {
                                    v83 = 3.4028235e38f;
                                } else {
                                    v83 = as_f32((uint32_t)VCALL(v10, 7)(v10, v73 | (((uint64_t)(uint16_t)v71 << 32) | ((uint64_t)v69 << 48)), 0, 1, 0));
                                }
                                v84 = v70 * v83;
                                if (v75 > 0.0f && v75 > v84) {
                                    v63 = 0;
                                    goto L_b206;
                                }
                                if (v76 > 0.0f) {
                                    if (as_f32((uint32_t)v81) / v84 > v76) {
                                        v63 = 0;
                                        goto L_b206;
                                    }
                                }
                            }
                            v85 = v78 * v78;
                            v63 = 1;
                            if (v77 > 0.0f || v85 > 0.0f) {
                                v86 = (uint32_t)(uint16_t)*(uint128_t *)&local_118[32] | 0x10000;
                                sub_14026db50(local_158, v11, v86);
                                sub_14026db50(local_118, v10, v86);
                                v87 = v_fsub32x4(*(uint128_t *)local_158, *(uint128_u *)local_118);
                                v88 = v_shuffle32x4(v_fmul32x4(v66, v87), 0, 0, 1, 2, 7);
                                v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
                                v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                                if (!(0.0f > as_f32((uint32_t)v90))) {
                                    v91 = 0;
                                } else {
                                    v92 = v_shuffle32x4(v_fmul32x4(v87, v87), 0, 0, 1, 2, 7);
                                    v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
                                    v91 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
                                }
                                if (!(0.0f >= v77)) {
                                    if (!(v77 > 0.0f)) goto L_b206;
                                    if (!(v77 > as_f32((uint32_t)(v90 ^ u128(0x8000000080000000, 0x8000000080000000))))) goto L_b206;
                                }
                                if (0.0f >= v85) {
                                    v63 = 0;
                                } else if (((uint8_t)(v_fcmp_olt32x4(0, (uint128_t)as_u32(v85)) & v_fcmp_olt32x4(v91, (uint128_t)as_u32(v85))) & 1) != 0) {
                                    v63 = 0;
                                }
                            }
                        L_b206:
                            v94 = a2->f0x8_32;
                            v95 = v94 + 1;
                            a2->f0x8_32 = v95;
                            v96 = a2->f0xc_32;
                            v97 = v95 >= v96;
                            if (!v97) {
                                v11 = (struct s_143cf7a80_32 *)a2->f0x30_64;
                                v98 = (struct s_143cf7a80_68 *)sub_145165400();
                                a2->f0x38_64 = *(uint16_u *)((void *)v11 + ((int64_t)v94 << 1) + 114) * v98->f0x14_32 + v98->f0x8_64;
                            }
                            v3 = (struct s_143cf7a80_34 *)(uint64_t)v94;
                        } while (!v97 && v63 == 0);
                        v61 = (struct s_143cf7a80_32 *)a2->f0x30_64;
                        if (v61 == NULL) {
                            rbx = (struct s_143cf7a80_32 *)(uint64_t)(uint32_t)v96;
                            goto L_b226;
                        }
                        rbx = (struct s_143cf7a80_32 *)(uint64_t)(uint32_t)v96;
                        v3 = (struct s_143cf7a80_34 *)(uint64_t)v94;
                    }
                }
                v61 = (struct s_143cf7a80_32 *)v61->f0x20_64;
                a2->f0x30_64 = (uint64_t)v61;
                if (v61 == NULL) goto L_b226;
                a2->f0x8_32 = 0;
                v99 = v61->f0x8b_8;
                a2->f0xc_32 = v99;
                if (v99 == 0) {
                    v61 = (struct s_143cf7a80_32 *)v61->f0x20_64;
                    if ((a2->f0x10_8 & 1) != 0) {
                        for (;;) {
                            if (v61 == NULL) break;
                            v100 = v61->f0x8b_8;
                            rbx = (struct s_143cf7a80_32 *)(((uint64_t)rbx & 0xffffffffffffff00) | v100);
                            if (v100 != 0 && v61->f0x4c_8 != 1) goto L_b222;
                            v61 = (struct s_143cf7a80_32 *)v61->f0x20_64;
                        }
                    }
                    for (;;) {
                        if (v61 == NULL) {
                            a2->f0x8_32 = v99;
                            a2->f0x30_64 = 0;
                            goto L_b226;
                        }
                        v101 = v61->f0x8b_8;
                        rbx = (struct s_143cf7a80_32 *)(((uint64_t)rbx & 0xffffffffffffff00) | v101);
                        if (v101 != 0) break;
                        v61 = (struct s_143cf7a80_32 *)v61->f0x20_64;
                    }
                L_b222:
                    v102 = (struct s_143cf7a80_70 *)sub_145165400();
                    a2->f0x38_64 = v61->f0x70_16 * v102->f0x14_32 + v102->f0x8_64;
                    a2->f0xc_32 = (uint8_t)(uint64_t)rbx;
                    a2->f0x30_64 = (uint64_t)v61;
                } else {
                    v103 = (struct s_143cf7a80_69 *)sub_145165400();
                    a2->f0x38_64 = v61->f0x70_16 * v103->f0x14_32 + v103->f0x8_64;
                }
                if ((v63 & 1) != 0) break;
            }
        L_b227:
            if ((uint8_t)sub_141a44110(a1) == 0) {
                return;
            }
            v3 = (struct s_143cf7a80_34 *)sub_144e98ab0(a1->f0x8_64);
            break;
        L_b226:
            if ((v63 & 1) != 0) goto L_b227;
            return;
        }
    }
    if (v3 == NULL) {
        return;
    }
    v104 = *(ptr_u *)(*(uint64_u *)&local_158[32] + 56);
    if (*(uint8_t *)(v104 + 342) != 1) {
        return;
    }
    if ((*(uint8_t *)(v104 + 29) & 2) != 0) {
        v105 = 1;
    } else {
        v105 = (*(uint8_t *)(*(uint64_u *)&local_158[40] + 29) & 2) >> 1;
    }
    if ((uint8_t)sub_140615870(v3, 0) == 0) {
        return;
    }
    v106 = (void *)a1 + (int32_t)sub_1447f4a10(v3->f0x78_64, 0);
    if ((*(uint8_t *)(v106 + 669) & 1) == 0) {
        return;
    }
    v107 = v105 | ((*(uint8_t *)(v106 + 648) & 1) == 0);
    if (v107 != 0) {
        return;
    }
    if ((uint8_t)*(uint32_u *)&local_158[48] != 1 || *(uint8_t *)&g_1492e14fc != 1) {
        return;
    }
    sub_145464ab0(a2);
    v108 = (struct s_143cf7a80_32 *)a2->f0x30_64;
    if (v108 == NULL) {
        return;
    }
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v109);
    *(uint128_t *)&local_158[48] = v109;
    v110 = 0;
    v111 = v107;
    for (;;) {
        if ((v108->f0x8d_8 & 2) != 0) {
            if (((((int32_t)a2->f0x8_32 >= (int32_t)a2->f0xc_32) | v110) & 1) == 0) {
                do {
                    v112 = a2->f0x0_32;
                    v113 = sub_1401c0010(*(uint64_u *)((void *)a2 + ((int64_t)v112 << 3) + 32), *(uint16_u *)(a2->f0x30_64 + ((uint64_t)(uint32_t)v112 << 1) + 40));
                    v114 = *(ptr_u *)((void *)a2 + ((int64_t)(int32_t)a2->f0x0_32 << 3) + 32);
                    if (v114 == NULL) {
                        v115 = 0;
                    } else {
                        v116 = v114->f0x10_32;
                        v115 = v116 + (v116 == 0);
                    }
                    v117 = *(ptr_u *)&g_14abbf348;
                    v118 = ((uint64_t)v117 & 0xffffffffffff0000) | 0xffff;
                    v119 = v117->f0x28_64 + ((uint32_t)(uint16_t)v115 << 4);
                    if (*(uint16_u *)(v119 + 8) == (uint16_t)(v115 >> 16)) {
                        v120 = *(ptr_u *)v119;
                        if (v120 != NULL) {
                            if ((uint16_t)v113 == 0xfffe) {
                                v118 = ((uint64_t)v117 & 0xffffffffffff0000) | 0xfffe;
                            } else {
                                v118 = (uint32_t)sub_1403dc2f0(v120, (uint16_t)v113);
                            }
                        }
                    }
                    v121 = sub_1447f2db0(v3, v118);
                    if ((uint32_t)v121 != 0) {
                        if ((uint8_t)sub_14048f6d0(v3->f0x12c_32, v3->f0x130_64, (uint32_t)v121) != 0) goto L_b146;
                    }
                    v122 = (struct s_143cf7a80_49 *)a2->f0x38_64;
                    v123 = a2->f0x0_32;
                    v124 = *(uint128_t *)((void *)v122 + 64);
                    if (v123 != 0) {
                        v124 = v124 ^ u128(0x8000000080000000, 0x8000000080000000);
                    }
                    v125 = (struct s_143cf7a80_32 *)a2->f0x30_64;
                    v126 = a2->f0x4_32;
                    if (lshr32(v125->f0x8c_32, (uint32_t)(v126 != 0)) & 1) {
                        v11 = (struct s_143cf7a80_32 *)(((uint64_t)v11 & 0xffffffffffff0000) | 0xffff);
                    } else {
                        v11 = (struct s_143cf7a80_32 *)(uint64_t)*(uint16_u *)((void *)v122 + ((int64_t)v126 << 1) + 240);
                    }
                    v127 = *(float_u *)((void *)v125 + ((int64_t)v123 << 2) + 48);
                    v128 = sub_1401c0010(*(uint64_u *)((void *)a2 + ((int64_t)v126 << 3) + 32), *(uint16_u *)((void *)v125 + ((uint64_t)(uint32_t)v126 << 1) + 40));
                    v129 = *(ptr_u *)((void *)a2 + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32);
                    if (v129 == NULL) {
                        v130 = 0;
                    } else {
                        v131 = v129->f0x10_32;
                        v130 = v131 + (v131 == 0);
                    }
                    v132 = *(float_u *)&g_1492e151c;
                    v133 = *(float_u *)&g_1492e1520;
                    v134 = *(float_u *)&g_1492e1514;
                    v135 = *(float_u *)&g_1492e1518;
                    v136 = (struct s_143cf7a80_58 *)sub_144e258f0(*(uint64_u *)&local_158[32]);
                    if (v132 > 0.0f || v133 > 0.0f) {
                        v137 = (struct s_143cf7a80_59 *)v136->f0x20_64;
                        if (v137 == NULL) {
                            if ((v136->f0x1c_8 & 8) == 0) {
                                v138 = v136;
                            } else {
                                v138 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v136->f0x38_64 + 168) + 128);
                            }
                            if (v138->f0x156_8 != 2) {
                                v139 = 0x7f7fffff;
                            } else {
                                *(uint64_u *)local_158 = 0;
                                *(uint64_u *)&local_158[8] = 0xffffffff00000000;
                                *(uint16_u *)&local_158[16] = 1;
                                if ((v138->f0x18_8 & 0x20) != 0) {
                                    v139 = 0x7f7fffff;
                                } else if ((uint8_t)VCALL(v138, 97)(v138, local_158)   == 0) {
                                    v139 = 0x7f7fffff;
                                } else {
                                    v140 = (void *)v138->f0x8_64;
                                    v139 = VCALL(v140, 6)(v140);
                                }
                            }
                        } else {
                            v139 = v137->f0x28_32;
                        }
                        if (*(uint8_t *)local_164 != 0) {
                            v141 = 3.4028235e38f;
                        } else {
                            v141 = as_f32((uint32_t)VCALL(v10, 7)(v10, v130 | (((uint64_t)(uint16_t)v128 << 32) | ((uint64_t)(uint16_t)(uint64_t)v11 << 48)), 0, 1, 0));
                        }
                        v142 = v127 * v141;
                        if (v132 > 0.0f && v132 > v142) {
                            v110 = 0;
                            goto L_b146;
                        }
                        if (v133 > 0.0f) {
                            if (as_f32((uint32_t)v139) / v142 > v133) {
                                v110 = 0;
                                goto L_b146;
                            }
                        }
                    }
                    v143 = v135 * v135;
                    v110 = 1;
                    if (v134 > 0.0f || v143 > 0.0f) {
                        v144 = (uint32_t)(uint16_t)*(uint128_t *)&local_158[48] | 0x10000;
                        sub_14026db50(local_158, v136, v144);
                        sub_14026db50(local_118, v10, v144);
                        v145 = v_fsub32x4(*(uint128_t *)local_158, *(uint128_u *)local_118);
                        v146 = v_shuffle32x4(v_fmul32x4(v124, v145), 0, 0, 1, 2, 7);
                        v147 = v_fadd32x4(v_shuffle32x4(v146, v146, 0, 2, 4, 6), v_shuffle32x4(v146, v146, 1, 3, 5, 7));
                        v148 = v_fadd32x4(v_shuffle32x4(v147, v147, 0, 2, 4, 6), v_shuffle32x4(v147, v147, 1, 3, 5, 7));
                        if (!(0.0f > as_f32((uint32_t)v148))) {
                            v149 = 0;
                        } else {
                            v150 = v_shuffle32x4(v_fmul32x4(v145, v145), 0, 0, 1, 2, 7);
                            v151 = v_fadd32x4(v_shuffle32x4(v150, v150, 0, 2, 4, 6), v_shuffle32x4(v150, v150, 1, 3, 5, 7));
                            v149 = v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7));
                        }
                        if (!(0.0f >= v134)) {
                            if (!(v134 > 0.0f)) goto L_b146;
                            if (!(v134 > as_f32((uint32_t)(v148 ^ u128(0x8000000080000000, 0x8000000080000000))))) goto L_b146;
                        }
                        if (0.0f >= v143) {
                            v110 = 0;
                        } else if (((uint8_t)(v_fcmp_olt32x4(0, (uint128_t)as_u32(v143)) & v_fcmp_olt32x4(v149, (uint128_t)as_u32(v143))) & 1) != 0) {
                            v110 = 0;
                        }
                    }
                L_b146:
                    v152 = a2->f0x8_32;
                    v153 = v152 + 1;
                    a2->f0x8_32 = v153;
                    v154 = a2->f0xc_32;
                    v155 = v153 >= v154;
                    if (!v155) {
                        v11 = (struct s_143cf7a80_32 *)a2->f0x30_64;
                        v156 = (struct s_143cf7a80_62 *)sub_145165400();
                        a2->f0x38_64 = *(uint16_u *)((void *)v11 + ((int64_t)v152 << 1) + 114) * v156->f0x14_32 + v156->f0x8_64;
                    }
                } while (!v155 && (v110 & 1) == 0);
                v108 = (struct s_143cf7a80_32 *)a2->f0x30_64;
                if (v108 == NULL) break;
                v111 = v154;
            }
        }
        v108 = (struct s_143cf7a80_32 *)v108->f0x20_64;
        a2->f0x30_64 = (uint64_t)v108;
        if (v108 == NULL) break;
        a2->f0x8_32 = 0;
        v157 = v108->f0x8b_8;
        a2->f0xc_32 = v157;
        if (v157 == 0) {
            v108 = (struct s_143cf7a80_32 *)v108->f0x20_64;
            if ((a2->f0x10_8 & 1) == 0) {
                for (;;) {
                    if (v108 == NULL) goto L_b229;
                    v158 = v108->f0x8b_8;
                    v111 = v158;
                    if (v158 != 0) break;
                    v108 = (struct s_143cf7a80_32 *)v108->f0x20_64;
                }
            } else {
                for (;;) {
                    if (v108 == NULL) goto L_b229;
                    v159 = v108->f0x8b_8;
                    v111 = v159;
                    if (v159 != 0 && v108->f0x4c_8 != 1) break;
                    v108 = (struct s_143cf7a80_32 *)v108->f0x20_64;
                }
            }
            v160 = (struct s_143cf7a80_64 *)sub_145165400();
            a2->f0x38_64 = v108->f0x70_16 * v160->f0x14_32 + v160->f0x8_64;
            a2->f0xc_32 = v111;
            a2->f0x30_64 = (uint64_t)v108;
        } else {
            v161 = (struct s_143cf7a80_63 *)sub_145165400();
            a2->f0x38_64 = v108->f0x70_16 * v161->f0x14_32 + v161->f0x8_64;
        }
        if ((v110 & 1) != 0) break;
    }
L_b230:
    v162 = (struct s_143cf7a80_71 *)local_160;
    if ((v110 & 1) == 0) {
        return;
    }
    if (*(uint8_t *)&g_1492e14fd == 1) {
        if ((uint8_t)sub_143cfdd80(v162, 0, 0) != 0) {
            return;
        }
    }
    sub_14178fac0(sub_144e98ab0(v162->f0x8_64), 0);
    return;
L_b229:
    a2->f0x8_32 = v157;
    a2->f0x30_64 = 0;
    goto L_b230;
}
