#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b87540.h"
#include "unsorted/140001000.h"
#include "unsorted/140019da0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140049600.h"
#include "unsorted/14006d100.h"
#include "unsorted/14006e940.h"
#include "unsorted/140077e40.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/140428a80.h"
#include "unsorted/1404e32c0.h"
#include "unsorted/140bccd00.h"
#include "unsorted/140e9e6b0.h"
#include "unsorted/1418cd720.h"
#include "unsorted/141c58180.h"
#include "unsorted/141c581a0.h"
#include "unsorted/141d5d3e0.h"
#include "unsorted/141f87210.h"
#include "unsorted/143d2e530.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144f64030.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/1450563d0.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1451adff0.h"
#include "unsorted/1452c83d0.h"
#include "unsorted/1452f6e80.h"
#include "unsorted/1452f70d0.h"
#include "unsorted/145302dc0.h"
#include "unsorted/14583c460.h"
#include "unsorted/145a61780.h"
#include "unsorted/145ed9980.h"
#include "unsorted/145ef4390.h"

int8_t sub_142b87540(struct s_142b87540_0 *a1, struct s_142b87540_1 *a2, struct class_146334660 *a3, struct s_142b87540_3 *a4)
{
    uint128_t xmm10;
    struct s_142b87540_32 *v1;
    uint32_t v2, v6, v7, v10, v11, v14, v24, v38, v42, v46, v52, v53, v55, v57, v58, v61, v67, v68, v69,
        v74, v120, v133, v138, v140;
    void *v3, *v15, *v16, *v43, *v44, *v49, *v59, *v64, *v73, *v80, *v89, *v105, *v118, *v121, *v122,
        *v126, *v131;
    uint64_t v4, v8, v26, v34, v36, v45, v50, v51, v54, v60, v65, v66, v71, v72, v76, v77, v78, v79, v82,
        v83, v84, v85, v86, v87, v88, v91, v92, v95, v99, v100, v101, v119, v132, v135, v146;
    struct s_142b87540_35 *v5;
    struct s_142b87540_40 *v9;
    struct s_142b87540_36 *v12;
    uint128_t v13, v19, v22, v25, v27, v28, v29, v35, v96, v98, v102, v104, v106, v107, v108, v109, v110,
        v111, v112, v113, v115, v130, v134;
    float v17, v40, v90, v97, v103, v114, v116, v117, v141;
    uint8_t v18, v20, v93, v129, v139;
    struct s_142b87540_34 *v21, *v23;
    struct s_142b87540_43 *v30;
    struct s_142b87540_45 *v31;
    uint16_t v32, v33;
    struct s_142b87540_37 *v37;
    struct s_142b87540_42 *v39, *v62;
    struct s_142b87540_38 *v41;
    struct s_142b87540_39 *v47;
    int32_t v48, v63;
    struct s_142b87540_41 *v56;
    struct s_142b87540_46 *v70;
    struct s_142b87540_47 *v75;
    struct s_142b87540_49 *v81;
    struct s_142b87540_50 *v94;
    v256_t v123, v124, v125, v127, v128;
    struct class_146334660 *v136;
    struct s_142b87540_57 *v137;
    struct s_1450cb0e0_0 *v142;
    struct s_1450cb0e0_0 *v143;
    struct s_1450cb0e0_0 *v144;
    struct s_1450cb0e0_0 *v145;
    struct s_142b87540_58 *v147, *v148;
    uint8_t local_ee0[8];
    uint64_t local_ed8;
    uint64_t local_ed0;
    uint8_t local_ec8[8];
    uint64_t local_ec0;
    uint8_t local_eb8[8];
    uint32_t local_eb0;
    uint8_t local_eac[36];
    uint8_t local_e88[24];
    uint128_t local_e68;
    uint128_t local_e58;
    uint8_t local_e48[32];
    uint8_t local_e28[80];
    uint8_t local_dd8[28];
    uint8_t local_db8[176];
    uint8_t local_a20[120];
    uint8_t local_9a8[80];
    uint8_t local_958[64];
    uint8_t local_530[80];
    uint8_t local_4b8[400];
    uint8_t local_328[572];

    v1 = (struct s_142b87540_32 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1->f0x30_8 != 2) {
        return 0;
    }
    if ((uint8_t)sub_1404e36f0(*(uint32_u *)(a1->f0x20_64 + 16), 64) != 0) {
        return 0;
    }
    v2 = a2->f0x1c_32;
    v3 = (void *)a2 + (uint64_t)(v2 - 1) * 120;
    if (v2 != 0) {
        if (*(uint8_t *)(v3 + 144) != 1) {
            v4 = 0;
        } else {
            v5 = *(ptr_u *)(v3 + 88);
            v6 = *(uint32_u *)((v5 != NULL ? (uint64_t)v5 : (uint64_t)&g_14a9b1b90) + 6164);
            if (((uint8_t)v6 & 0x40) != 0) {
                return 0;
            }
            v4 = ((uint64_t)v6 & 0xffffffffffffff00) | ((uint8_t)v6 >> 7);
        }
        v7 = *(uint32_u *)(v3 + 48);
        v8 = (uint64_t)v7 & 0x1ffff;
        if (v8 != 0x1ffff) {
            v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
            if (v9 == NULL) {
                local_ed0 = 0;
            } else {
                v10 = v9->f0x30_32;
                v11 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
                local_ed0 = (((v7 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v9->f0x8_32 * (uint32_t)v8 + v9->f0x0_64 : 0;
            }
        } else {
            local_ed0 = 0;
        }
    } else {
        v4 = 0;
        local_ed0 = 0;
    }
    v12 = (struct s_142b87540_36 *)sub_1450572a0(v1->f0x9c_32);
    if (v12 == NULL) {
        v13 = 0;
    } else {
        v14 = v12->f0xc4_32;
        if (v14 == 0) {
            v13 = 0;
        } else {
            *(ptr_u *)local_ec8 = a1;
            v15 = (void *)v12->f0xc8_64;
            *(ptr_u *)local_ee0 = v1;
            v16 = v15;
            v17 = 0.0f;
            v18 = 0;
            do {
                v19 = sub_143d2e530(*(uint32_u *)v16, *(uint32_u *)(v16 + 4));
                v17 = as_f32((uint32_t)v19) + v17;
                v20 = v18 + 1;
                v16 = v16 + 20;
                v18 = v20;
            } while ((uint64_t)v16 != (uint64_t)v15 + (uint64_t)v14 * 20);
            v1 = *(ptr_u *)local_ee0;
            v13 = insert128(v19, as_u32(v17 / (float)(int32_t)(uint32_t)v20), 0, 32);
            a1 = *(ptr_u *)local_ec8;
        }
    }
    local_ec0 = (uint64_t)a3;
    if (v2 == 0) {
        sub_141f87210(local_e88);
        v21 = (struct s_142b87540_34 *)(uint64_t)v2;
        v22 = 0;
    } else {
        v23 = *(ptr_u *)(v3 + 88);
        v21 = (struct s_142b87540_34 *)(v23 == NULL ? (uint64_t)&g_14a9b1b90 : ((*(uint8_t *)(v3 + 144) & 1) != 0 ? (uint64_t)v23 : (uint64_t)&g_14a9b1b90));
        if ((uint8_t)sub_1452c83d0(v21->f0x15f0_8) == 0) {
            v22 = 0;
        } else if (v21->f0x15e8_8 != 2) {
            v22 = 0;
        } else if (v21->f0x15e8_8 == 2) {
            v24 = v21->f0x30_32;
            v25 = *(uint128_t *)((void *)v21 + 16);
            v26 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v24 << 4);
            if (*(uint16_u *)(v26 + 8) != (uint16_t)(v24 >> 16)) {
                xmm10 = 0x3f800000;
                v27 = 0;
                v28 = 0x3f80000000000000;
                v29 = u128(0x3f800000, 0x0);
            } else {
                v30 = *(ptr_u *)v26;
                if (v30 == NULL) {
                    xmm10 = 0x3f800000;
                    v27 = 0;
                    v28 = 0x3f80000000000000;
                    v29 = u128(0x3f800000, 0x0);
                } else {
                    v31 = *(ptr_u *)(v30->f0x8_64 + 32);
                    if (v31 == NULL) {
                        xmm10 = 0x3f800000;
                        v27 = 0;
                        v28 = 0x3f80000000000000;
                        v29 = u128(0x3f800000, 0x0);
                    } else if (v31->f0x10_8 != 6) {
                        xmm10 = 0x3f800000;
                        v27 = 0;
                        v28 = 0x3f80000000000000;
                        v29 = u128(0x3f800000, 0x0);
                    } else {
                        v32 = v21->f0x34_16;
                        if (v32 == 0xfffe) {
                            xmm10 = 0x3f800000;
                            v27 = 0;
                            v28 = 0x3f80000000000000;
                            v29 = u128(0x3f800000, 0x0);
                        } else {
                            v33 = (uint16_t)sub_1403dc2f0(v30, v32);
                            if (v33 == 0xffff || v33 >= v31->f0x9a_16) {
                                xmm10 = 0x3f800000;
                                v27 = 0;
                                v28 = 0x3f80000000000000;
                                v29 = u128(0x3f800000, 0x0);
                            } else {
                                v34 = v31->f0x78_64 + ((uint32_t)v33 << 6);
                                xmm10 = *(uint128_t *)v34;
                                v27 = *(uint128_t *)(v34 + 48);
                                v28 = *(uint128_t *)(v34 + 16);
                                v29 = *(uint128_t *)(v34 + 32);
                            }
                        }
                    }
                }
            }
            v35 = (uint32_t)v25;
            v22 = v_fmuladd32x4(v29, v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fmuladd32x4(v28, v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmuladd32x4(xmm10, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v27)));
        } else {
            v22 = 0;
        }
        *(uint64_u *)&local_e88[16] = *(uint64_u *)(v3 + 72);
        *(uint128_t *)local_e88 = *(uint128_u *)(v3 + 56);
    }
    v36 = sub_1452f70d0(*(uint32_u *)local_e88, *(uint32_u *)&local_e88[4], 0, 0);
    v37 = (struct s_142b87540_37 *)v1->f0x20_64;
    v38 = ((uint64_t)v21 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v36 == 4);
    if (v37 == NULL) {
        v39 = NULL;
        v40 = 1.0f;
    } else {
        v41 = *(ptr_u *)&g_14a922f30;
        if (v41 == NULL) {
            v39 = NULL;
            v40 = 1.0f;
        } else {
            v37 = (struct s_142b87540_37 *)v37->f0x60_64;
            if (v37 == NULL) {
                v39 = NULL;
                v40 = 1.0f;
            } else {
                if (v41->f0x20_8 != 1 || v41->f0x21_8 == 1) {
                    v42 = v41->f0x14_32;
                    if (v42 == 0) {
                        v40 = 1.0f;
                        v39 = NULL;
                        goto L_b76;
                    }
                    v43 = (void *)v41->f0x18_64;
                    v44 = *(ptr_u *)&g_14ab83ec0;
                    v45 = 0;
                    for (;;) {
                        v46 = *(uint32_u *)(v43 + v45);
                        v47 = v44 + v46;
                        if (*(uint64_u *)((v46 != 0 ? (uint64_t)v47 : (uint64_t)v46) + 32) == (uint64_t)v37) break;
                        v45 = v45 + 4;
                        if ((uint64_t)v42 << 2 == v45) {
                            v39 = NULL;
                            v40 = 1.0f;
                            goto L_b76;
                        }
                    }
                } else {
                    v48 = v41->f0x14_32 - 1;
                    if (v48 < 0) {
                        v39 = NULL;
                        v40 = 1.0f;
                        goto L_b76;
                    }
                    v49 = (void *)v41->f0x18_64;
                    v44 = *(ptr_u *)&g_14ab83ec0;
                    v50 = 0;
                    v51 = (uint32_t)v48;
                    for (;;) {
                        v52 = (uint32_t)(v50 + v51) >> 1;
                        v53 = *(uint32_u *)(v49 + ((uint64_t)v52 << 2));
                        v47 = v44 + v53;
                        v54 = *(uint64_u *)((v53 != 0 ? (uint64_t)v47 : (uint64_t)v53) + 32);
                        if (v54 == (uint64_t)v37) break;
                        if (v54 > (uint64_t)v37) {
                            v51 = v52 - 1;
                        } else {
                            v50 = v52 + 1;
                        }
                        if ((int32_t)v50 > (int32_t)v51) {
                            v39 = NULL;
                            v40 = 1.0f;
                            goto L_b76;
                        }
                    }
                }
                if (v47 == NULL) {
                    v40 = 1.0f;
                    v39 = NULL;
                } else if (v47->f0x19_8 != 1) {
                    v40 = 1.0f;
                    v39 = NULL;
                } else {
                    v37 = (struct s_142b87540_37 *)v47->f0x10_64;
                    v40 = v37->f0x14c_f32;
                    v55 = v37->f0x148_32;
                    sub_140019da0(v55, local_958);
                    if (*(uint32_u *)local_958 == 0) {
                        v39 = NULL;
                        v38 = v38;
                    } else {
                        sub_140019da0(v55, local_eac);
                        v56 = *(ptr_u *)&g_149e4e818;
                        v38 = v38;
                        if (v56 == NULL) {
                            v39 = NULL;
                        } else {
                            v57 = *(uint32_u *)local_eac;
                            if (v57 == 0) {
                                v37 = (struct s_142b87540_37 *)(uint64_t)v57;
                                v39 = NULL;
                            } else {
                                if (v56->f0x20_8 != 1 || v56->f0x21_8 == 1) {
                                    v58 = v56->f0x14_32;
                                    if (v58 == 0) {
                                        v37 = (struct s_142b87540_37 *)(uint64_t)v57;
                                        v39 = NULL;
                                        goto L_b76;
                                    }
                                    v59 = (void *)v56->f0x18_64;
                                    v60 = 0;
                                    for (;;) {
                                        v61 = *(uint32_u *)(v59 + v60);
                                        v62 = v44 + v61;
                                        if (*(uint32_u *)((v61 != 0 ? (uint64_t)v62 : (uint64_t)v61) + 32) == v57) break;
                                        v60 = v60 + 4;
                                        if ((uint64_t)v58 << 2 == v60) {
                                            v39 = NULL;
                                            v37 = (struct s_142b87540_37 *)(uint64_t)v57;
                                            goto L_b76;
                                        }
                                    }
                                } else {
                                    v63 = v56->f0x14_32 - 1;
                                    if (v63 < 0) {
                                        v39 = NULL;
                                        v37 = (struct s_142b87540_37 *)(uint64_t)v57;
                                        goto L_b76;
                                    }
                                    v64 = (void *)v56->f0x18_64;
                                    v65 = 0;
                                    v66 = (uint32_t)v63;
                                    for (;;) {
                                        v67 = (uint32_t)(v65 + v66) >> 1;
                                        v68 = *(uint32_u *)(v64 + ((uint64_t)v67 << 2));
                                        v62 = v44 + v68;
                                        v69 = *(uint32_u *)((v68 != 0 ? (uint64_t)v62 : (uint64_t)v68) + 32);
                                        if (v69 == v57) break;
                                        if (v69 > v57) {
                                            v66 = v67 - 1;
                                        } else {
                                            v65 = v67 + 1;
                                        }
                                        if ((int32_t)v65 > (int32_t)v66) {
                                            v39 = NULL;
                                            v37 = (struct s_142b87540_37 *)(uint64_t)v57;
                                            goto L_b76;
                                        }
                                    }
                                }
                                if (v62 == NULL) {
                                    v37 = (struct s_142b87540_37 *)(uint64_t)v57;
                                    v39 = NULL;
                                } else {
                                    v39 = v62->f0x19_8 != 0 ? v62 : NULL;
                                    v37 = (struct s_142b87540_37 *)(uint64_t)v57;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_b76:
    if (a4 != NULL) {
        v70 = (struct s_142b87540_46 *)a4->f0x10_64;
        v37 = (struct s_142b87540_37 *)sub_14583c460(v70->f0x18_16);
        if ((uint32_t)(uint64_t)v37 == 0) {
            return 1;
        }
        v71 = v70->f0x10_64;
        local_ed8 = (uint64_t)a4;
        *(uint8_t *)local_ec8 = v38;
        v72 = sub_145ed9980(v71, 0);
        v73 = (void *)sub_144d9c140(8, 8);
        *(uint64_u *)v73 = v72;
        *(uint64_u *)local_ee0 = (uint32_t)(uint64_t)v37;
        *(uint64_u *)&local_eac[4] = v4;
        if ((uint32_t)(uint64_t)v37 == 1) {
            v74 = 1;
        } else {
            v75 = (struct s_142b87540_47 *)local_ed8;
            v76 = 1;
            v77 = 1;
            v78 = 8;
            do {
                v79 = sub_145ed9980(*(uint64_u *)(v75->f0x10_64 + 16), (uint32_t)v76);
                if (v76 == (uint32_t)v77) {
                    v77 = ((uint32_t)v77 < 2 ? 1 : (uint32_t)v77 >> 1) + (uint32_t)v77;
                    v80 = (void *)sub_144d9c140(8, v77 << 3);
                    *(ptr_u *)local_eb8 = v80;
                    memcpy(v80, v73, v78);
                    sub_144d9c130(v73);
                    v73 = *(ptr_u *)local_eb8;
                    v75 = (struct s_142b87540_47 *)local_ed8;
                }
                *(uint64_u *)(v73 + v78) = v79;
                v76 = v76 + 1;
                v78 = v78 + 8;
            } while (*(uint64_u *)local_ee0 != v76);
            v74 = *(uint64_u *)local_ee0;
        }
    } else {
        if (v39 == NULL) {
            return 1;
        }
        v81 = (struct s_142b87540_49 *)v39->f0x10_64;
        v37 = (struct s_142b87540_37 *)sub_14583c460(v81->f0x18_16);
        if ((uint32_t)(uint64_t)v37 == 0) {
            return 1;
        }
        v82 = v81->f0x10_64;
        v83 = (uint32_t)(uint64_t)v37;
        *(uint8_t *)local_ec8 = v38;
        *(uint64_u *)&local_eac[4] = v4;
        v84 = sub_145ed9980(v82, 0);
        v73 = (void *)sub_144d9c140(8, 8);
        *(uint64_u *)v73 = v84;
        if ((uint32_t)(uint64_t)v37 == 1) {
            v74 = 1;
        } else {
            local_ed8 = v83;
            v85 = 1;
            v86 = 1;
            v87 = 8;
            do {
                v88 = sub_145ed9980(*(uint64_u *)(v39->f0x10_64 + 16), (uint32_t)v85);
                if (v85 == (uint32_t)v86) {
                    v86 = ((uint32_t)v86 < 2 ? 1 : (uint32_t)v86 >> 1) + (uint32_t)v86;
                    v89 = (void *)sub_144d9c140(8, v86 << 3);
                    *(ptr_u *)local_ee0 = v89;
                    memcpy(v89, v73, v87);
                    sub_144d9c130(v73);
                    v73 = *(ptr_u *)local_ee0;
                    v83 = local_ed8;
                }
                *(uint64_u *)(v73 + v87) = v88;
                v85 = v85 + 1;
                v87 = v87 + 8;
            } while (v83 != v85);
            v74 = v83;
        }
    }
    v90 = as_f32((uint32_t)v13) * 1.6666666f;
    v91 = v74;
    *(ptr_u *)&local_eac[28] = local_530;
    local_ed8 = (uint64_t)local_4b8;
    *(ptr_u *)&local_eac[20] = local_a20;
    *(ptr_u *)&local_eac[12] = local_9a8;
    *(float_u *)local_eb8 = v40 * as_f32((uint32_t)v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v90 < 0.0f), 0, 32), u128(0x3f3333333f333333, 0x3f3333333f333333), insert128(0x3e99999a, as_u32(f32_fma(f32_min_x86(1.0f, v90), 0.3f, 0.7f)), 0, 32)));
    local_eb0 = as_u32(1.0f / (float)(int32_t)v74);
    v92 = 0;
    v93 = 0;
    for (;;) {
        v94 = *(ptr_u *)(v73 + (v92 << 3));
        if (v94->f0x0_32 != -1) {
            v95 = *(uint64_u *)&g_146df5b88;
            v96 = v94->f0x20_64;
            v97 = v94->f0x28_f32;
            v98 = *(uint128_t *)((void *)v94 + 16);
            v99 = (uint64_t)(uint32_t)v95 * 0x5cdcfaa7 + (v95 >> 32);
            v100 = (uint64_t)(uint32_t)v99 * 0x5cdcfaa7 + (v99 >> 32);
            v101 = (uint64_t)(uint32_t)v100 * 0x5cdcfaa7 + (v100 >> 32);
            v102 = v_fmuladd32x4(v_sitof32x4(v_zext16to32x4((uint64_t)insert128((uint128_t)(uint32_t)v99, (uint16_t)v100, 16, 16) & 0x7fff7fff7fff7fff)), v_fmul32x4(v_fsub32x4((uint128_t)v94->f0x30_64, v96), u128(0x3800010038000100, 0x3800010038000100)), v96);
            v103 = v94->f0x38_f32;
            *(uint64_u *)&g_146df5b88 = v101;
            xmm10 = v_shuffle32x4(v_shuffle32x4(xmm10, v102, 4, 5, 2, 3), (uint128_t)as_u32(f32_fma((float)(int32_t)((uint32_t)v101 & 0x7fff), (v103 - v97) * 3.051851e-5f, v97)), 0, 1, 4, 3);
            v104 = v_fadd32x4(xmm10, v98);
            if (v94->f0x4_8 != 1 || *(uint64_u *)(local_ec0 + 8) == 0 || *(uint64_u *)(local_ec0 + 16) == 0) {
                if (v94->f0x5_8 == 1) {
                    v105 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(sub_144e25990(v1->f0x9c_32) + 24) + 424) + 40) + 48);
                    v106 = *(uint128_t *)(v105 + 48);
                    v98 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(v105 + 32), v106), v104, v106);
                }
            } else {
                sub_1452f6e80(local_ec0, local_958);
                v107 = (uint32_t)v104;
                v98 = v_fmuladd32x4(v_shuffle32x4(v104, v104, 2, 2, 6, 6), *(uint128_u *)&local_958[32], v_fmuladd32x4(v_shuffle32x4(v104, v104, 1, 1, 5, 5), *(uint128_u *)&local_958[16], v_fmuladd32x4(*(uint128_t *)local_958, v_shuffle32x4(v107, v107, 0, 0, 0, 0), *(uint128_u *)&local_958[48])));
            }
            v108 = *(uint128_t *)((void *)v1 + 112);
            v109 = (uint32_t)v98;
            *(uint8_t *)local_ee0 = (uint8_t)(v1->f0xfa_8 - 5) < 2;
            v110 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v108, v108, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v111 = v_fsub32x4(v98, v22);
            v112 = v_shuffle32x4(v_fmul32x4(v111, v111), 0, 0, 1, 2, 7);
            v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
            v114 = (float)(int32_t)v94->f0x40_32;
            v115 = v_fmuladd32x4(v_shuffle32x4(v98, v98, 2, 2, 6, 6), *(uint128_u *)((void *)v1 + 96), v_fmuladd32x4(v_shuffle32x4(v98, v98, 1, 1, 5, 5), *(uint128_u *)((void *)v1 + 80), v_fmuladd32x4(v_shuffle32x4(v109, v109, 0, 0, 0, 0), *(uint128_u *)((void *)v1 + 64), v_fmuladd32x4(v_shuffle64x2(v110, v110, 1, 3), 0x4200000042000000, v108))));
            *(uint32_u *)&local_4b8[368] = 0;
            *(uint128_u *)&local_4b8[376] = 0;
            *(ptr_u *)&local_4b8[392] = local_328;
            *(uint32_u *)&local_4b8[384] = 6;
            *(uint64_u *)&local_328[48] = 128;
            *(uint32_u *)&local_328[568] = 0;
            v116 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7)));
            v117 = as_f32(rsqrtss(as_u32(v116)));
            sub_1451ae520(local_e48);
            if (*(uint8_t *)(*(uint64_u *)local_e48 + 30) != 3) {
                memcpy(local_958, local_e48, 1264);
                v118 = (void *)local_ed8;
                v119 = (uint64_t)local_958;
            } else {
                v120 = *(uint32_u *)&local_e28[4];
                *(v256_u *)local_958 = *(v256_u *)local_e48;
                *(uint64_u *)&local_958[32] = 256;
                if (v120 != 0) {
                    if (v120 >= 257) {
                        *(uint32_u *)&local_958[32] = v120;
                    }
                    memcpy(&local_958[40], &local_e28[8], (uint64_t)v120 << 2);
                    *(uint32_u *)&local_958[36] = v120;
                }
                v121 = *(ptr_u *)&local_eac[20];
                v122 = *(ptr_u *)&local_eac[12];
                v123 = *(v256_u *)v121;
                v124 = *(v256_u *)(v121 + 32);
                v125 = *(v256_u *)(v121 + 64);
                v126 = *(ptr_u *)&local_eac[28];
                *(v256_u *)(v126 + 77) = *(v256_u *)(v121 + 77);
                *(v256_u *)(v126 + 64) = v125;
                *(v256_u *)(v126 + 32) = v124;
                *(v256_u *)v126 = v123;
                v127 = *(v256_u *)v122;
                v128 = *(v256_u *)(v122 + 32);
                v118 = (void *)local_ed8;
                *(v256_u *)(v118 + 48) = *(v256_u *)(v122 + 48);
                *(v256_u *)(v118 + 32) = v128;
                *(v256_u *)v118 = v127;
                v119 = (uint64_t)local_958;
            }
            v129 = *(uint8_t *)local_ee0;
            *(ptr_u *)local_958 = v118;
            v130 = *(uint32_u *)(g_146165ed8 + ((uint64_t)v129 << 2));
            v131 = (void *)sub_144febb80(v119);
            local_e68 = v_fsub32x4(v115, v_shuffle32x4(v130, v130, -1, -1, 4, -1));
            local_e58 = v115;
            sub_1451ae4b0(v131, &local_e58, &local_e68);
            *(uint64_u *)&local_4b8[376] = 0;
            sub_144f65500(*(uint64_u *)local_958, 0, 0, 0);
            *(uint64_u *)(*(uint64_u *)local_958 + 16) = 0;
            *(uint64_u *)&local_530[72] = 4;
            sub_144f64030(v119, 0, 0);
            v132 = sub_1400d0610(v119, 0);
            v133 = v94->f0x0_32;
            *(uint8_t *)local_ee0 = (uint8_t)v132 ^ 1;
            *(uint32_u *)local_e48 = v133;
            *(uint128_t *)&local_e48[16] = v115;
            *(uint128_u *)&local_e28[12] = 0;
            *(uint128_t *)local_e28 = 0;
            *(uint64_u *)&local_e28[28] = 0x3f8000003f800000;
            *(uint32_u *)&local_e28[36] = 0;
            *(uint64_u *)&local_e28[40] = 0xbf800000bf800000;
            *(uint64_u *)&local_e28[48] = 0x100000000;
            *(uint64_u *)&local_e28[64] = 0;
            *(uint64_u *)&local_e28[72] = 0x3f800000;
            *(uint32_u *)&local_dd8[16] = 0;
            *(uint128_t *)local_dd8 = 0;
            *(uint64_u *)&local_dd8[20] = 0xffffffff;
            ((uint64_t (*)(FD_ANYARGS))sub_141c58180)(local_db8,   &v134);
            *(uint32_u *)&local_db8[24] = 0xfffcffff;
            *(uint32_u *)&local_db8[32] = 0;
            *(uint128_u *)&local_db8[36] = v_eq32x4(v134, v134);
            *(v256_u *)&local_db8[108] = v256(0, 0, 0, 0);
            *(v256_u *)&local_db8[88] = v256(0, 0, 0, 0);
            *(v256_u *)&local_db8[56] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_db8[52] = 8;
            *(uint64_u *)&local_db8[124] = 0x3f8000003f800000;
            *(uint32_u *)&local_db8[132] = 0x3f800000;
            *(uint64_u *)&local_db8[144] = 0;
            *(uint8_t *)&local_db8[152] = 255;
            *(uint128_u *)&local_db8[154] = 0;
            *(uint32_u *)&local_db8[172] = 0xffffffff;
            sub_145302dc0(local_e28, v1);
            sub_145302dc0(&local_e28[8], local_ed0);
            *(uint8_t *)&local_e28[54] = *(uint8_t *)local_ee0;
            v135 = sub_1404e36f0(*(uint32_u *)(a1->f0x20_64 + 16), 32);
            *(uint8_t *)&local_db8[161] = (uint8_t)v135 | *(uint8_t *)&local_eac[4];
            sub_145302dc0(local_dd8, v1);
            v136 = (struct class_146334660 *)local_ec0;
            v137 = (struct s_142b87540_57 *)v136->f0x8_64;
            if (v137 == NULL || v136->f0x10_64 == 0) {
                v138 = 0xd418625e;
            } else {
                v138 = v137->f0x4_32;
            }
            *(uint32_u *)&local_dd8[12] = v138;
            v139 = *(uint8_t *)local_ec8;
            v140 = local_eb0;
            v141 = *(float_u *)local_eb8;
            *(uint32_u *)&local_e28[24] = f32_to_i32_trunc(v114 * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v116) & as_u32(f32_fma(f32_fma(v116 * (v117 * v117), -0.5f, 0.5f), v117, v117) * v116)));
            *(uint8_t *)&local_db8[165] = v139;
            *(float_u *)&local_e28[28] = v141 * v94->f0x44_f32;
            *(uint32_u *)&local_e28[32] = v140;
            *(uint8_t *)&local_db8[168] = 1;
            sub_141c581a0(local_e48, 0, 4);
            *(uint64_u *)&local_db8[52] = 8;
            v142 = *(ptr_u *)local_dd8;
            if (v142 != NULL) {
                sub_1450cb0e0(v142, local_dd8);
            }
            *(uint64_u *)local_dd8 = 0;
            v143 = *(ptr_u *)&local_e28[16];
            if (v143 != NULL) {
                sub_1450cb0e0(v143, &local_e28[16]);
            }
            *(uint64_u *)&local_e28[16] = 0;
            v144 = *(ptr_u *)&local_e28[8];
            if (v144 != NULL) {
                sub_1450cb0e0(v144, &local_e28[8]);
            }
            *(uint64_u *)&local_e28[8] = 0;
            v145 = *(ptr_u *)local_e28;
            if (v145 != NULL) {
                sub_1450cb0e0(v145, local_e28);
            }
            *(uint64_u *)&local_328[48] = 128;
            *(uint32_u *)&local_4b8[388] = 0;
            v146 = *(uint64_u *)&local_4b8[392];
            if ((uint64_t)local_328 != v146 && v146 != 0) {
                sub_144d9c130(v146);
            }
            *(uint32_u *)&local_4b8[384] = 6;
            *(uint64_u *)&local_4b8[392] = 0;
            sub_144f67c80(local_958);
            v92 = v92 + 1;
            if (v92 == v91) {
                sub_144d9c130(v73);
                break;
            }
            v93 = 1;
        } else {
            v92 = v92 + 1;
            if (v91 == v92) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v73,   &v37);
                if ((v93 & 1) != 0) break;
                return 1;
            }
        }
    }
    sub_145ef4390(a1);
    v147 = (struct s_142b87540_58 *)local_ed0;
    if (v147 == NULL) {
        v148 = NULL;
    } else {
        v148 = v147->f0x30_8 == 3 ? v147 : NULL;
    }
    *(ptr_u *)local_958 = v1;
    *(ptr_u *)&local_958[8] = v148;
    sub_145a61780(local_958);
    ((void (*)(FD_ANYARGS))sub_141d5d3e0)(v1,   &v37);
    return 1;
}
