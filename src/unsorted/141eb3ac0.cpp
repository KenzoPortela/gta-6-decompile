#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141eb3ac0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140005030.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400637d0.h"
#include "unsorted/14006bd80.h"
#include "unsorted/140073530.h"
#include "unsorted/1400c6b50.h"
#include "unsorted/1400fd510.h"
#include "unsorted/14020c490.h"
#include "unsorted/14025f410.h"
#include "unsorted/140274950.h"
#include "unsorted/140321750.h"
#include "unsorted/14036afc0.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/14044cb70.h"
#include "unsorted/1404a5530.h"
#include "unsorted/1404ed900.h"
#include "unsorted/1406dd5e0.h"
#include "unsorted/140a725b0.h"
#include "unsorted/140a87450.h"
#include "unsorted/140a87d20.h"
#include "unsorted/140af8330.h"
#include "unsorted/140bb91d0.h"
#include "unsorted/140ca90e0.h"
#include "unsorted/140e1ff90.h"
#include "unsorted/140e28840.h"
#include "unsorted/140e4d0b0.h"
#include "unsorted/141125a10.h"
#include "unsorted/1412fce40.h"
#include "unsorted/14148d350.h"
#include "unsorted/141a53340.h"
#include "unsorted/141c87010.h"
#include "unsorted/141c872b0.h"
#include "unsorted/141eb3950.h"
#include "unsorted/142f23ca0.h"
#include "unsorted/1433bdb60.h"
#include "unsorted/143bde5a0.h"
#include "unsorted/1441ad820.h"
#include "unsorted/14439ad20.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144da3550.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e58980.h"
#include "unsorted/144f1b6c0.h"
#include "unsorted/144f91750.h"

void sub_141eb3ac0(struct s_141eb3ac0_0 *a1, struct s_141eb3ac0_1 *a2, struct s_141eb3ac0_2 *a3, struct s_141eb3ac0_3 *a4, uint64_t a5)
{
    struct s_141eb3ac0_32 *v1;
    uint32_t v2, v4, v7, v19, v21, v23, v24, v25, v34, v37, v38, v81, v91, v92, v96, v98, v99, v100, v103,
        v105, v106, v109, v112;
    bool v3, v13, v86, v129, v138;
    uint128_t v5, v11, v20, v30, v31, v32, v33, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70,
        v71;
    uint64_t v6, v15, v16, v18, v27, v35, v73, v79, v83, v84, v85, v87, v101, v110, v113, v119, v120,
        v121, v122, v126, v127, v128, v130, v134, v135, v136, v137, v139;
    uint8_t v8, v117;
    struct s_141eb3ac0_33 *v9;
    struct s_141eb3ac0_34 *v10;
    struct s_141eb3ac0_35 *v12;
    float v14;
    struct s_141eb3ac0_36 *v17, *v94, *v95, *v108, *v123, *v124;
    struct s_141eb3ac0_38 *v22;
    void *v26, *v39, *v40, *v88, *v90, *v97, *v107, *v131, *v140;
    v256_t v28, v29, v74, v75, v77, v78, v80;
    struct s_141eb3ac0_37 *v36;
    uint16_t v72, v76;
    struct s_141eb3ac0_39 *v82;
    struct class_1463fc300 *v89, *v132;
    struct s_141eb3ac0_40 *v93;
    struct s_141eb3ac0_41 *v102;
    struct s_141eb3ac0_42 *v104;
    int32_t v111, v118;
    struct s_141eb3ac0_43 *v114;
    struct s_141eb3ac0_44 *v115;
    struct s_141eb3ac0_45 *v116;
    struct s_141eb3ac0_46 *v125;
    struct s_141eb3ac0_47 *v133;
    uint8_t local_198[16];
    uint16_t local_17a;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint8_t local_15c[4];
    uint8_t local_158[64];
    uint64_t local_110;
    uint8_t local_108[64];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = (struct s_141eb3ac0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a2->f0x9c_32;
    if (sub_144e58980(v2) != 0) {
        return;
    }
    v3 = a3 == NULL;
    if (!v3) {
        if ((v1->f0xc_8 & 2) != 0) {
            local_c8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            v4 = (uint32_t)sub_141125a10(a3, &local_c8, v2);
            if (v4 == 3) {
                v5 = 0x3e800000;
            } else {
                v5 = *(uint32_u *)(g_1461633a0 + ((uint64_t)(v4 == 2) << 2));
            }
            sub_142f23d90(a4, v5);
        }
    }
    v6 = sub_1404a56a0(v1->f0x8_32);
    v7 = v1->f0xc_32;
    local_17a = v6;
    v8 = (uint8_t)v7 & 1;
    if (v3 || a3->f0x10_32 != 373) {
        v9 = NULL;
    } else {
        v9 = (struct s_141eb3ac0_33 *)a3->f0x120_64;
    }
    v10 = (struct s_141eb3ac0_34 *)sub_144dc8c00(a2->f0x9c_32);
    if (v10 == NULL) {
        v11 = 0xbf800000;
    } else {
        v12 = (struct s_141eb3ac0_35 *)sub_143bdeba0(v10->f0x8_64, v10->f0x20_64);
        if (v12 == NULL) {
            v11 = 0xbf800000;
        } else {
            v11 = v12->f0x3c_32;
        }
    }
    v13 = v9 == NULL;
    if (!v13) {
        if (0.0f > as_f32((uint32_t)v11)) {
            v14 = v9->f0x28_f32;
            if (v14 >= 0.0f) {
                v11 = (uint128_t)as_u32(v14);
            }
        }
    }
    v15 = (uint64_t)((uint32_t)(v8 == 0) << 8) | 0x4008800;
    if (((uint8_t)v7 & 4) != 0) {
        a4->f0x1a_8 = 1;
        if (as_f32((uint32_t)v11) >= 0.0f) {
            v15 = ((uint32_t)v15 & 0x4008100) | (uint64_t)((v7 << 8) & 0x10000);
        }
    }
    v16 = v8 != 0 ? v15 : v15 | 0x140;
    sub_140e4d650(((struct s_1404f8150_0 *)(local_158)));
    v17 = (struct s_141eb3ac0_36 *)a1->f0x38_64;
    local_178 = (uint64_t)a2;
    if (v17 == NULL) {
        if (v13) {
            v18 = 0;
            v16 = v16 | 0x80;
            v19 = 0;
            v20 = 0;
        } else {
            v21 = v9->f0x24_32;
            if (v21 != 0x1ffff) {
                v22 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
                v23 = v21 & 0x1ffff;
                v24 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2));
                if ((v21 ^ v24) <= 0x1ffff && (v25 = v22->f0x30_32, (v24 & v25) == v25)) {
                    v26 = (void *)v22->f0x0_64;
                    if (v26 != NULL) {
                        sub_140a87760(((struct s_1404f8150_0 *)(local_108)), local_17a, v16, ((struct s_140090fb0_0 *)(((char *)(v26)) + v23 * v22->f0x8_32)));
                        v27 = (uint64_t)local_108;
                        v28 = *(v256_u *)v27;
                        v29 = *(v256_u *)(v27 + 32);
                        v30 = trunc128_256(v28);
                        v31 = extract128_256(v28, 128);
                        v32 = trunc128_256(v29);
                        v33 = extract128_256(v29, 128);
                        v18 = 0;
                        goto L_b50;
                    }
                }
            }
            v34 = v9->f0x20_32;
            v35 = (uint64_t)v34 & 0x1ffff;
            if (v35 == 0x1ffff) {
                v18 = 0;
            } else {
                v36 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v34 >> 17) & 0x1f) << 3))));
                if (v36 == NULL) {
                    v18 = 0;
                } else {
                    v37 = *(uint32_u *)(v36->f0x28_64 + (v35 << 2));
                    if (((v37 >> 17) & 0x3ff) != v34 >> 22) {
                        v18 = 0;
                    } else {
                        v38 = v36->f0x30_32;
                        if ((v37 & v38) != v38) {
                            v18 = 0;
                        } else {
                            v39 = (void *)v36->f0x0_64;
                            if (v39 == NULL) {
                                v18 = 0;
                            } else {
                                v40 = ((char *)(v39)) + (uint32_t)v35 * v36->f0x8_32;
                                v18 = *(uint8_t *)(((char *)(v40)) + 48) != 3 ? (uint64_t)v40 : 0;
                            }
                        }
                    }
                }
            }
            v41 = *(uint128_t *)(((char *)((void *)v9)) + 48);
            v42 = *(uint128_t *)(((char *)((void *)v9)) + 64);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v41, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v41, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v42, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v42, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0 && (v43 = *(uint128_t *)(((char *)((void *)v9)) + 80), (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v43, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v43, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0)) {
                v44 = *(uint128_t *)(((char *)((void *)v9)) + 96);
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v44, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v44, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0) {
                    v16 = v16 | 0x80;
                    v19 = 0;
                    v20 = 0;
                    goto L_b42;
                }
            }
            v20 = *(uint128_t *)(((char *)((void *)v9)) + 96);
            if (v18 != 0) {
                v45 = *(uint128_t *)(v18 + 112);
                v46 = *(uint128_t *)(v18 + 64);
                v47 = *(uint128_t *)(v18 + 80);
                v48 = *(uint128_t *)(v18 + 96);
                v49 = v_shuffle32x4(v48, v48, 1, 2, 4, 7);
                v50 = v_shuffle32x4(v48, v48, 2, 0, 5, 7);
                v51 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v45, v45, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v52 = v_fadd32x4(v20, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v51, v51, 1, 3)), 0x4200000042000000, v_fneg32x4(v45)));
                v53 = v_shuffle32x4(v46, v46, 1, 2, 4, 7);
                v54 = v_shuffle32x4(v47, v47, 2, 0, 5, 7);
                v55 = v_shuffle32x4(v46, v46, 2, 0, 5, 7);
                v56 = v_shuffle32x4(v47, v47, 1, 2, 4, 7);
                v57 = v_fmuladd32x4(v_fneg32x4(v56), v55, v_fmul32x4(v54, v53));
                v58 = v_fmuladd32x4(v_fneg32x4(v53), v50, v_fmul32x4(v49, v55));
                v59 = v_fmuladd32x4(v_fneg32x4(v49), v54, v_fmul32x4(v50, v56));
                v60 = v_shuffle32x4(v_fmul32x4(v57, v48), 0, 0, 1, 2, 7);
                v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                v63 = rcpps(v62);
                v64 = v_shuffle32x4(v58, 0, 0, 4, 1, 5);
                v65 = v_shuffle32x4(v59, v57, 0, 4, 1, 5);
                v66 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v62, v63, u128(0xbf800000bf800000, 0xbf800000bf800000))), v63, v63) & v_fcmp_une32x4(v62 ^ u128(0x8000000080000000, 0x8000000080000000), v62);
                v67 = v_fmul32x4(v66, v_shuffle32x4(v65, v64, 0, 4, 1, 5));
                v68 = v_fmul32x4(v66, v_shuffle32x4(v65, v64, 2, 6, 3, 7));
                v69 = v_fmul32x4(v66, v_shuffle32x4(v_shuffle32x4(v59, v57, 2, 6, 3, 7), v_shuffle32x4(v58, 0, 2, 6, 3, 7), 0, 4, 1, 5));
                v70 = (uint32_t)v42;
                v71 = (uint32_t)v52;
                v42 = v_fmuladd32x4(v69, v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_fmuladd32x4(v68, v_shuffle32x4(v42, v42, 1, 1, 5, 5), v_fmul32x4(v67, v_shuffle32x4(v70, v70, 0, 0, 0, 0))));
                v20 = v_fmuladd32x4(v69, v_shuffle32x4(v52, v52, 2, 2, 6, 6), v_fmuladd32x4(v68, v_shuffle32x4(v52, v52, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v67)));
            }
            v19 = (uint32_t)as_u128(atan2f(v42 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v42, v42, 1, 1, 3, 3)));
        }
    L_b42:
        if (v18 == 0) {
            v72 = local_17a;
            local_b8 = v20;
            sub_140a87d20(((struct s_1404f8150_0 *)(local_108)), v72, v16, &local_b8, v19);
            v73 = (uint64_t)local_108;
            v74 = *(v256_u *)v73;
            v75 = *(v256_u *)(v73 + 32);
            v30 = trunc128_256(v74);
            v31 = extract128_256(v74, 128);
            v32 = trunc128_256(v75);
            v33 = extract128_256(v75, 128);
            v18 = 0;
        } else {
            v76 = local_17a;
            local_a8 = v20;
            sub_14439ad20(((struct s_14439ad20_0 *)(local_108)), v76, v16, &local_a8, v19, v18);
            v77 = *(v256_u *)local_108;
            v78 = *(v256_u *)&local_108[32];
            v30 = trunc128_256(v77);
            v31 = extract128_256(v77, 128);
            v32 = trunc128_256(v78);
            v33 = extract128_256(v78, 128);
        }
    L_b50:
        *(v256_u *)local_158 = concat256_128(v31, v30);
        *(v256_u *)&local_158[32] = concat256_128(v33, v32);
        v79 = 0;
    } else {
        v80 = *(v256_u *)(((char *)((void *)v17)) + 80);
        *(v256_u *)local_158 = *(v256_u *)(((char *)((void *)v17)) + 48);
        *(v256_u *)&local_158[32] = v80;
        v81 = *(uint32_u *)&local_158[16];
        v79 = ((uint64_t)(sub_144f91750(v81)));
        v18 = ((uint64_t)(sub_1406dd810(v81, *(uint32_u *)&local_158[20])));
    }
    v82 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v83 = v82->f0x20_64;
    for (;;) {
        if ((uint32_t)v83 == 0x1fffe) break;
        v84 = (uint64_t)(uint32_t)v83 << 2;
        v85 = v82->f0x20_64;
        v86 = v83 == v85;
        v82->f0x20_64 = v86 ? (*(uint32_u *)(v82->f0x28_64 + v84) & 0x1ffff) | (v83 & 0xffffffff00000000) : v85;
        if (v83 == v85) {
            v82->f0x10_32 = v82->f0x10_32 + 1;
            v87 = v82->f0x28_64 + v84;
            *(uint32_u *)v87 = *(uint32_u *)v87 | v82->f0x30_32;
            v88 = (void *)v82->f0x0_64;
            if (v88 == NULL) break;
            v89 = ((struct class_1463fc300 *)(((char *)(v88)) + v82->f0x8_32 * (uint32_t)v83));
            if (v82->f0x18_64 != 0) {
                sub_14004c030(v82, v89);
            }
            sub_140a72ca0(v89, ((struct s_1404f8150_0 *)(local_158)));
            v90 = ((char *)((void *)v89)) + 2936;
            *(uint8_t *)v90 = *(uint8_t *)v90 | 0x20;
            if (0.0f > a4->f0x30_f32) {
                sub_142f23d90(a4, 0.5f);
            }
            v91 = v1->f0x10_32;
            local_168 = v79;
            sub_141c87010(((struct class_1463fa7c0 *)(v89)), v91);
            v92 = a4->f0x30_32;
            *(uint32_u *)(((char *)((void *)v89)) + 2760) = v92;
            *(uint32_u *)(((char *)((void *)v89)) + 2764) = v92;
            if (v18 != 0) {
                *(uint32_u *)(((char *)((void *)v89)) + 1716) = *(uint32_u *)&g_14abbef40 + 300;
            }
            v93 = (struct s_141eb3ac0_40 *)local_178;
            if (!v13) {
                if (as_f32((uint32_t)v11) >= 0.0f) {
                    if ((v1->f0xc_32 & 4) != 0) {
                        ((struct class_1463fc300 *)(v89))->vf134(v11, 0, 0);
                    }
                }
            }
            if (a1->f0x40_8 == 1 && (v1->f0xc_8 & 1) == 0) {
                a4->f0x1b_8 = 1;
                if (a1->f0x38_64 == 0) {
                    v94 = (struct s_141eb3ac0_36 *)sub_1441ad820(v93, ((struct s_1404f8150_0 *)(local_158)), v1->f0x10_32, a1->f0x20_32, 0, 0, 0);
                    v95 = (struct s_141eb3ac0_36 *)a1->f0x38_64;
                    if (v95 != v94) {
                        if (v94 != NULL) {
                            VCALL(v94, 1)(v94);
                            v95 = (struct s_141eb3ac0_36 *)a1->f0x38_64;
                        }
                        if (v95 != NULL) {
                            VCALL(v95, 2)(v95);
                        }
                        a1->f0x38_64 = (uint64_t)v94;
                    }
                    if (v94 == NULL) {
                        v93 = (struct s_141eb3ac0_40 *)local_178;
                        a4->f0x1b_8 = 0;
                        goto L_b110;
                    }
                }
                if (!v13) {
                    v96 = v9->f0x0_32;
                    local_170 = (uint64_t)a4;
                    v97 = (void *)v9->f0x8_64;
                    v98 = v96 << 4;
                    if (v98 == 0) {
                        v99 = 0;
                    } else {
                        v99 = 0;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v97)) + (uint64_t)(v99 >> 4) * 208 + (v99 & 0xf)))) break;
                            v100 = v99 + 1;
                            if (v98 == v100) {
                                v99 = v98;
                                break;
                            }
                            v99 = v100;
                        }
                    }
                    v101 = (uint64_t)(v99 >> 4) * 208 + (v99 & 0xf) * 12;
                    if (v101 != (uint64_t)(v96 & 0xfffffff) * 208) {
                        v102 = ((struct s_140005030_32 *)(((char *)(v97)) + (v101 + 16)));
                        do {
                            v103 = v102->f0x4_32;
                            if (v103 != 0x1ffff) {
                                v104 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                                v105 = v103 & 0x1ffff;
                                v106 = *(uint32_u *)(v104->f0x28_64 + ((uint64_t)v105 << 2));
                                if ((~v106 & v104->f0x30_32) == 0 && (v106 & 0x7fe0000) == (v103 & 0xfffe0000)) {
                                    v107 = (void *)v104->f0x0_64;
                                    if (v107 != NULL) {
                                        v108 = (struct s_141eb3ac0_36 *)a1->f0x38_64;
                                        sub_140e38800(v108->f0x90_32, v108->f0x94_32, ((struct s_1400016d0_33 *)(((char *)(v107)) + v105 * v104->f0x8_32)), v102->f0x0_32, a5);
                                    }
                                }
                            }
                            if (v99 == v98) {
                                v109 = v98;
                                goto continue_b98;
                            }
                            v109 = v99 + 1;
                            for (;;) {
                                if (v109 >= v98) {
                                    if (v109 == v98) break;
                                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v97)) + (uint64_t)(v109 >> 4) * 208 + (v109 & 0xf)))) goto continue_b98;
                                v109 = v109 + 1;
                            }
                            v109 = v98;
                        continue_b98:
                            v110 = (uint64_t)(v109 >> 4) * 208 + (uint64_t)v97 + (uint64_t)(v109 & 0xf) * 12;
                            v102 = (struct s_141eb3ac0_41 *)(v110 + 16);
                            v99 = v109;
                        } while (v110 != (uint64_t)(v9->f0x0_32 & 0xfffffff) * 208 + v9->f0x8_64);
                    }
                    v111 = v9->f0xe8_32;
                    a4 = (struct s_141eb3ac0_3 *)local_170;
                    if (v111 >= 0) {
                        v112 = v1->f0x10_32;
                        if (v112 != 0) {
                            v113 = sub_1404a56a0(v1->f0x8_32);
                            if ((uint16_t)v113 != 0) {
                                v114 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
                                v115 = (struct s_141eb3ac0_44 *)sub_144f1ba00(v114->f0xc_32, ((void *)(v114->f0x10_64)), (uint16_t)v113);
                                if (v115 != NULL) {
                                    v116 = (struct s_141eb3ac0_45 *)sub_140bb9320(((void *)(v115->f0x70_64)), v115->f0x78_16, v112);
                                    if (v116 != NULL) {
                                        v117 = v116->f0x1e0_8;
                                        if (v117 >= 2) {
                                            v118 = (uint32_t)v117 - 1;
                                            sub_140e3d1f0(((struct class_1465b2740 *)(a1->f0x38_64)), (uint32_t)(v111 < v118 ? v111 : v118));
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                v119 = *(uint64_u *)(a1->f0x38_64 + 144);
                sub_140073530(((struct class_14670d520 *)(local_108)), v119, v119 >> 32);
                v120 = sub_144da3550(*(uint64_u *)&local_108[8]);
                v121 = a5;
                if ((uint8_t)v120 != 0) {
                    sub_140caa110(((struct s_140014c20_0 *)(local_108)), a4->f0x30_32);
                }
                v122 = sub_140e26220(((struct class_1465b2740 *)(a1->f0x38_64)), v121);
                v93 = (struct s_141eb3ac0_40 *)local_178;
                if ((uint8_t)v122 == 0) {
                    a4->f0x1b_8 = 0;
                }
            }
        L_b110:
            v123 = (struct s_141eb3ac0_36 *)a1->f0x38_64;
            if (v123 != NULL) {
                local_110 = (uint64_t)v123;
                VCALL(v123, 1)(v123);
                sub_141c872b0(v89, &local_110);
                v124 = (struct s_141eb3ac0_36 *)a1->f0x38_64;
                if (v124 != NULL) {
                    VCALL(v124, 2)(v124);
                    a1->f0x38_64 = 0;
                }
            }
            if ((uint8_t)sub_14148d750(a1->f0x20_32) != 0) {
                sub_1412fce40(((char *)((void *)a1)) + 32, local_15c);
                sub_140e3afe0(((struct class_1463fa7c0 *)(v89)), local_15c);
            }
            if (!v13) {
                *(uint8_t *)v90 = (*(uint8_t *)v90 & 0x7f) | (v9->f0xec_8 << 7);
            }
            if ((uint8_t)sub_144da28f0(v93->f0x9c_32) != 0) {
                v125 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v126 = v125->f0x20_64;
                for (;;) {
                    if ((uint32_t)v126 == 0x1fffe) break;
                    v127 = (uint64_t)(uint32_t)v126 << 2;
                    v128 = v125->f0x20_64;
                    v129 = v126 == v128;
                    v125->f0x20_64 = v129 ? (*(uint32_u *)(v125->f0x28_64 + v127) & 0x1ffff) | (v126 & 0xffffffff00000000) : v128;
                    if (v126 == v128) {
                        v125->f0x10_32 = v125->f0x10_32 + 1;
                        v130 = v125->f0x28_64 + v127;
                        *(uint32_u *)v130 = *(uint32_u *)v130 | v125->f0x30_32;
                        v131 = (void *)v125->f0x0_64;
                        if (v131 == NULL) break;
                        v132 = ((struct class_1463fc300 *)(((char *)(v131)) + v125->f0x8_32 * (uint32_t)v126));
                        if (v125->f0x18_64 != 0) {
                            sub_14004c030(v125, v132);
                        }
                        ((struct class_146517f10 *)((struct class_146517f10 *)v132))->ctor(((struct s_1400016d0_33 *)(v89)));
                        *(uint8_t *)(((char *)((void *)v132)) + 881) = 1;
                        a4->f0x1a_8 = 1;
                        if ((v1->f0xc_8 & 4) != 0) goto L_b136;
                        *(uint8_t *)(((char *)((void *)v132)) + 882) = 1;
                        goto L_b136;
                    }
                    v126 = v129 ? v126 : v128;
                }
                __trap("bp");
            }
            if ((v1->f0xc_8 & 8) != 0) {
                v133 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v134 = local_168;
                v135 = v133->f0x20_64;
                for (;;) {
                    if ((uint32_t)v135 == 0x1fffe) break;
                    v136 = (uint64_t)(uint32_t)v135 << 2;
                    v137 = v133->f0x20_64;
                    v138 = v135 == v137;
                    v133->f0x20_64 = v138 ? (*(uint32_u *)(v133->f0x28_64 + v136) & 0x1ffff) | (v135 & 0xffffffff00000000) : v137;
                    if (v135 == v137) {
                        v133->f0x10_32 = v133->f0x10_32 + 1;
                        v139 = v133->f0x28_64 + v136;
                        *(uint32_u *)v139 = *(uint32_u *)v139 | v133->f0x30_32;
                        v140 = (void *)v133->f0x0_64;
                        if (v140 == NULL) break;
                        v132 = ((struct class_1463fc300 *)(((char *)(v140)) + v133->f0x8_32 * (uint32_t)v135));
                        if (v133->f0x18_64 != 0) {
                            sub_14004c030(v133, v132);
                        }
                        *(uint128_u *)local_198 = 0;
                        ((struct class_146519000 *)((struct class_146519000 *)v132))->ctor(v89, ((void *)(v134)), local_17a, *(uint64_u *)local_198, *(uint64_u *)&local_198[8]);
                        goto L_b136;
                    }
                    v135 = v138 ? v135 : v137;
                }
                __trap("bp");
            }
            v132 = v89;
        L_b136:
            a4->f0x10_64 = (uint64_t)v132;
            a4->f0x19_8 = 1;
            return;
        }
        v83 = v86 ? v83 : v85;
    }
    __trap("bp");
}
