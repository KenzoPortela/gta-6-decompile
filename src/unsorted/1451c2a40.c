#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451c2a40.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14000dce0.h"
#include "unsorted/140073030.h"
#include "unsorted/1402895e0.h"
#include "unsorted/1402ef680.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/14038b590.h"
#include "unsorted/14076d330.h"
#include "unsorted/144e24670.h"
#include "unsorted/144eb6c10.h"
#include "unsorted/144ed2800.h"
#include "unsorted/144ee6e90.h"
#include "unsorted/1451b46d0.h"
#include "unsorted/1451c3440.h"
#include "unsorted/145229b60.h"
#include "unsorted/1453b9a60.h"
#include "unsorted/145479a00.h"

uint128_t sub_1451c2a40(struct s_1451c2a40_0 *a1, void *a2, struct s_1451c2a40_2 *a3, uint8_t a4, uint8_t a5, uint8_t a6, uint8_t a7)
{
    uint128_t xmm4;
    uint8_t v1, v2, v21, v22, v23, v25, v38, v78, v79, v80, v81, v86, v87, v90, v93, v95, v96, v101;
    uint32_t v3, v4, v8, v11, v12, v14, v19, v24, v39, v47, v52, v56, v67, v70, v74, v91, v103;
    int32_t v5, v7, v10, v13, v16, v26, v34, v35, v36, v40, v41, v115, v116, v117, v119;
    uint128_t v6, v107, v108, v109, v110, v111, v112, v113, v114;
    uint64_t v9, v15, v17, v18, v27, v29, v42, v44, v48, v50, v53, v64, v65, v66, v71, v76, v104, v106;
    void *v20, *v30, *v43, *v45, *v46, *v49, *v51, *v58, *v59, *v77, *v89, *v105;
    struct s_1451c2a40_32 *v28;
    v256_t v31, v32, v33;
    struct s_1451c2a40_33 *v37;
    struct s_1451c2a40_35 *v54;
    uint16_t v55, v60, v61, v68, v73;
    bool v57, v75;
    struct s_1451c2a40_40 *v62;
    struct s_1451c2a40_37 *v63;
    struct s_1451c2a40_36 *v69;
    struct s_1451c2a40_38 *v72;
    float v82, v83, v85, v88, v92, v94, v97, v98, v99, v100, v102;
    struct s_1451c3440_0 *v84;
    int8_t v118, v120;
    uint8_t local_e5;
    uint32_t local_e4;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint32_t local_c4;
    uint32_t local_c0;
    uint8_t local_bc[52];
    uint128_t local_88;

    local_e5 = a4;
    *(ptr_u *)&local_bc[4] = a2;
    v1 = a5;
    v2 = a7;
    a1->f0x1614_8 = a6;
    v3 = a3->f0x11c_32;
    if (v3 == 0) {
        sub_14522a010(a3);
        v4 = a3->f0x11c_32;
    } else {
        v4 = v3;
    }
    a1->f0x1644_32 = v4;
    a1->f0x15fc_32 = 0;
    v5 = (uint32_t)sub_144eb6c10(a3);
    if (v5 == 0) {
        ((int32_t (*)(FD_ANYARGS))class_1463cd510__vf15)((struct class_1463cd510 *)a1, 0, v1, local_e5,   &v6);
        a1->f0x15f4_32 = 0;
    } else {
        v7 = a1->f0x15f0_32;
        local_e0 = (uint64_t)a1;
        if (v7 < 1) {
            local_e4 = 0;
        } else {
            v8 = a3->f0x0_32;
            local_e4 = 0;
            v9 = sub_145479a00(a1, v8, 0, 0);
            if ((uint32_t)v9 != -1) {
                v10 = v9 + (uint32_t)v5;
                v11 = v7 < v10 ? v7 : v10;
                v12 = v11 - 1;
                if ((uint32_t)v9 >= v11) {
                    v13 = v12;
                    v14 = v12;
                } else {
                    v15 = 0;
                    v13 = v12;
                    for (;;) {
                        v16 = v9 + v15;
                        v17 = (int32_t)v15;
                        v18 = (uint64_t)a1 + 16 + (int64_t)v16 * 160;
                        v19 = *(uint32_u *)(v18 + 88);
                        v20 = (void *)a3 + (v17 << 3);
                        if (*(uint32_u *)v20 != v19) break;
                        v21 = *(uint8_t *)(v18 + 157);
                        v22 = v21 << 4;
                        if ((uint16_t)v19 == 0xffff) {
                            v23 = 0;
                        } else {
                            v23 = *(uint8_t *)(v20 + 6);
                        }
                        v13 = (uint32_t)v13 == v12 ? ((uint8_t)((int8_t)(v22 == 240 ? (uint32_t)v21 : (uint32_t)v22) >> 4) == v23 ? v13 : v16) : v13;
                        v24 = (uint32_t)v15 + 1;
                        if ((uint32_t)v9 - v11 + v24 == 0) {
                            v14 = v12;
                            goto L_b11;
                        }
                        v15 = v24;
                    }
                    v14 = v16;
                    v13 = (uint32_t)v13 == v12 ? v16 : v13;
                }
            L_b11:
                v25 = local_e5;
                a1 = (struct s_1451c2a40_0 *)local_e0;
                a1->f0x15f8_32 = v9;
                a1->f0x15fc_32 = v14;
                if (v25 != 0) {
                    v26 = v13 - (uint32_t)v9;
                    if (v13 > (int32_t)v9) {
                        v27 = (int32_t)v9;
                        v28 = (void *)a1 + 104;
                        v29 = v13 - v27;
                        do {
                            v30 = (void *)v28 + ((v27 << 5) + (v27 << 7));
                            v31 = *(v256_u *)(v30 - 88);
                            v32 = *(v256_u *)(v30 - 56);
                            *(v256_u *)((void *)v28 - 40) = *(v256_u *)(v30 - 40);
                            *(v256_u *)((void *)v28 - 56) = v32;
                            *(v256_u *)((void *)v28 - 88) = v31;
                            *(uint64_u *)((void *)v28 - 8) = *(uint64_u *)(v30 - 8);
                            v28->f0x3f_64 = *(uint64_u *)(v30 + 63);
                            v33 = *(v256_u *)v30;
                            *(v256_u *)((void *)v28 + 32) = *(v256_u *)(v30 + 32);
                            *(v256_u *)v28 = v33;
                            v28 = (void *)v28 + 160;
                            v29 = v29 - 1;
                        } while (v29 != 0);
                    }
                    v34 = a1->f0x15f4_32 - (uint32_t)v9;
                    v35 = a1->f0x1684_32 - (uint32_t)v9;
                    a1->f0x15f4_32 = ~(v34 >> 31) & v34;
                    a1->f0x1684_32 = v35 < 0 ? -1 : v35;
                    v36 = a1->f0x16f4_32 - (uint32_t)v9;
                    a1->f0x16f4_32 = v36 < 0 ? -1 : v36;
                    local_e4 = ~(v26 >> 31) & v26;
                }
            }
        }
        class_1463cd510__vf15((struct class_1463cd510 *)a1, 0, v1, local_e5);
        v37 = *(ptr_u *)&local_bc[4];
        a1->f0x1617_8 = v2;
        if (v37 == NULL) {
            v38 = 0;
        } else {
            v39 = v37->f0x9c_32;
            if ((uint8_t)sub_144ee7290(v39) == 0) {
                v38 = 1;
            } else {
                v38 = (*(uint8_t *)(sub_144e24670(v39) + 18) & 1) == 0;
            }
        }
        v40 = local_e4;
        a1->f0x161b_8 = v38;
        a1->f0x15f0_32 = v40;
        if (v40 >= v5) {
            v41 = v40;
        } else {
            v42 = local_e4;
            v43 = *(ptr_u *)&g_14a9e88c0;
            v44 = (uint32_t)(v5 - 1);
            v45 = (void *)a3 + (v42 << 3);
            *(uint64_u *)&local_bc[36] = (uint32_t)v5 - v42;
            local_d8 = v44;
            *(uint64_u *)&local_bc[44] = v44 - v42;
            *(uint64_u *)&local_bc[12] = -v42;
            local_d0 = (uint64_t)a3;
            *(ptr_u *)&local_bc[28] = v45;
            v46 = (void *)a1 + v42 * 160 + 174;
            v47 = 0;
            v48 = 0;
            for (;;) {
                v49 = v46 - 158;
                local_c4 = v47;
                *(ptr_u *)&local_bc[20] = v49;
                sub_1453b9a60(v49);
                v50 = v48 << 3;
                v51 = v45 + v50;
                v52 = *(uint32_u *)v51;
                *(uint32_u *)local_bc = v52;
                v53 = (uint64_t)v52 & 0xffff;
                if (v53 != 0xffff) {
                    if ((uint32_t)v53 <= 4799) {
                        v54 = *(ptr_u *)(v43 + (v53 << 3) + 3120);
                        if (v54 != NULL) {
                            v55 = v54->f0x8_16;
                            v56 = v52 >> 16;
                            v57 = v54->f0x48_16 != 0;
                            if (v56 < v55) {
                                if (((v55 != 0) | v57) != 0) {
                                    v58 = (void *)v54->f0x0_64;
                                    if (v58 != NULL) {
                                        v59 = v58 + (uint64_t)v56 * 52;
                                        if (*(uint64_u *)&local_bc[44] == v48) {
                                            if (*(uint8_t *)(v59 + 44) != 2) {
                                                if (local_d8 == 0) goto L_1451c324f;
                                                v60 = *(uint16_u *)((void *)a3 + (local_d8 << 3) - 4);
                                                if ((int16_t)v60 < 0) goto L_1451c324f;
                                                v61 = *(uint16_u *)((void *)a3 + (local_d8 << 3) - 8);
                                                if (v61 > 4799) goto L_1451c324f;
                                                v62 = *(ptr_u *)(v43 + ((uint64_t)v61 << 3) + 3120);
                                                if (v62 == NULL || v62->f0x18_16 <= v60) goto L_1451c324f;
                                                v63 = (struct s_1451c2a40_37 *)(((int64_t)(int16_t)v60 << 5) + v62->f0x10_64);
                                                v64 = v55;
                                                v65 = 0;
                                            } else {
                                                v66 = local_d8;
                                                if (v66 == 0) {
                                                    v67 = 0xffffffff;
                                                } else {
                                                    v67 = *(uint32_u *)((void *)a3 + (v66 << 3) - 8);
                                                }
                                                v63 = (struct s_1451c2a40_37 *)sub_1451b67d0(v43, v67, v52);
                                                v65 = sub_1451b69f0(v43, v67, v52);
                                                v64 = __clobbered_r9;
                                            }
                                        } else {
                                            v68 = *(uint16_u *)(v51 + 4);
                                            if ((int16_t)v68 < 0) goto L_1451c324f;
                                            if ((uint16_t)v52 > 4799) {
                                                v63 = NULL;
                                            } else {
                                                v69 = *(ptr_u *)(v43 + ((uint64_t)(v52 & 0x1fff) << 3) + 3120);
                                                if (v69 == NULL) {
                                                    v63 = NULL;
                                                } else if (v69->f0x18_16 <= v68) {
                                                    v63 = NULL;
                                                } else {
                                                    v63 = (struct s_1451c2a40_37 *)(((int64_t)(int16_t)v68 << 5) + v69->f0x10_64);
                                                }
                                            }
                                            v70 = *(uint32_u *)(v51 + 8);
                                            v71 = (uint64_t)v70 & 0xffff;
                                            if (v71 == 0xffff) {
                                                v64 = v55;
                                                v65 = 0;
                                            } else if ((uint32_t)v71 > 4799) {
                                                v64 = v55;
                                                v65 = 0;
                                            } else {
                                                v72 = *(ptr_u *)(v43 + (v71 << 3) + 3120);
                                                if (v72 == NULL) {
                                                    v64 = v55;
                                                    v65 = 0;
                                                } else {
                                                    v73 = v72->f0x8_16;
                                                    v74 = v70 >> 16;
                                                    v75 = v72->f0x48_16 != 0;
                                                    if (v74 >= v73) {
                                                        v64 = v73;
                                                        v65 = 0;
                                                    } else if (((v73 != 0) | v75) == 0) {
                                                        v64 = v73;
                                                        v65 = 0;
                                                    } else {
                                                        v64 = v73;
                                                        v65 = (uint64_t)v74 * 52 + v72->f0x0_64;
                                                    }
                                                }
                                            }
                                        }
                                        if (v63 != NULL) {
                                            v76 = local_e0 + 5616;
                                            *(uint32_u *)v76 = *(uint32_u *)v76 + 1;
                                            *(uint32_u *)(v46 - 66) = 0x7f7fffff;
                                            *(uint128_t *)v49 = *(uint128_u *)v59;
                                            v77 = v59 + 12;
                                            v78 = (*(uint8_t *)v77 >> 3) & 2;
                                            v79 = (*(uint8_t *)v46 & 0xfd) | v78;
                                            *(uint8_t *)v46 = v79;
                                            v80 = (v79 & 0xfb) | ((*(uint8_t *)(v59 + 44) > 2) << 2);
                                            *(uint8_t *)v46 = v80;
                                            sub_1402ef680(&local_c0, *(uint8_t *)(v59 + 42));
                                            *(uint32_u *)(v46 - 6) = local_c0;
                                            v81 = v63->f0x14_32;
                                            if ((v81 & 0x20) != 0) {
                                                v82 = v63->f0x8_f32;
                                                v83 = 0.0f;
                                                v84 = *(ptr_u *)&local_bc[20];
                                                v85 = v82 * v83;
                                            } else {
                                                v86 = v63->f0x1a_8;
                                                v87 = v63->f0x1b_8;
                                                v84 = *(ptr_u *)&local_bc[20];
                                                if (v87 == 0) {
                                                    v82 = v63->f0x8_f32;
                                                    v85 = f32_fma(-0.5f, (float)(int32_t)(uint32_t)v86, 0.5f) * v82;
                                                } else if (v86 != 0) {
                                                    v82 = v63->f0x8_f32;
                                                    v85 = (v82 + v63->f0xc_f32) * 0.5f;
                                                } else {
                                                    v82 = v63->f0x8_f32;
                                                    v88 = f32_fma(-0.5f, (float)(int32_t)(uint32_t)v87, 0.5f);
                                                    v85 = v82 * v88;
                                                }
                                            }
                                            v89 = v46 - 38;
                                            *(float_u *)v89 = v85;
                                            *(float_u *)(v46 - 34) = v82;
                                            v90 = (v80 & 0xfe) | ((v81 >> 5) & 1);
                                            *(uint8_t *)v46 = v90;
                                            v91 = v63->f0x14_32;
                                            *(uint8_t *)v46 = (v90 & 0xf7) | ((uint8_t)(v91 >> 7) & 8);
                                            if ((v63->f0x14_8 & 0x20) != 0) {
                                                v92 = 0.5f * v63->f0x8_f32;
                                                *(float_u *)(v46 - 42) = v92;
                                                *(float_u *)(v46 - 46) = v92;
                                                v93 = v63->f0x1a_8;
                                            } else {
                                                v94 = v63->f0x8_f32;
                                                v95 = v63->f0x1b_8;
                                                v96 = v63->f0x1a_8;
                                                v93 = v96;
                                                if (v95 != 0) {
                                                    a3 = (struct s_1451c2a40_2 *)local_d0;
                                                    if (v96 != 0) {
                                                        *(float_u *)(v46 - 46) = f32_fma(0.5f, v63->f0xc_f32, v94 * (float)(int32_t)(uint32_t)v96);
                                                        *(float_u *)(v46 - 42) = f32_fma(0.5f, v63->f0xc_f32, (float)(int32_t)(uint32_t)v95 * v63->f0x8_f32);
                                                        goto L_b49;
                                                    }
                                                    v97 = (float)(int32_t)(uint32_t)v95 * 0.5f * v94;
                                                    *(float_u *)(v46 - 42) = v97;
                                                    *(float_u *)(v46 - 46) = v97;
                                                    v93 = 0;
                                                    goto L_b56;
                                                }
                                                v98 = (float)(int32_t)(uint32_t)v96 * 0.5f * v94;
                                                *(float_u *)(v46 - 42) = v98;
                                                *(float_u *)(v46 - 46) = v98;
                                            }
                                            a3 = (struct s_1451c2a40_2 *)local_d0;
                                            if (v93 == 0) goto L_b56;
                                        L_b49:
                                            if ((v63->f0x14_8 & 0x20) != 0) {
                                                v99 = 0.0f;
                                                v100 = v63->f0x8_f32;
                                            } else {
                                                v101 = v63->f0x1b_8;
                                                if (v101 == 0) {
                                                    v99 = 0.0f;
                                                    v100 = 0.0f;
                                                } else {
                                                    v102 = (float)(int32_t)(uint32_t)v101 * v63->f0x8_f32;
                                                    v99 = (v102 + v63->f0xc_f32) * 0.5f;
                                                    v100 = v102;
                                                }
                                            }
                                            *(float_u *)(v46 - 30) = f32_fma(v100, -0.5f, v99);
                                        L_b56:
                                            if (v63->f0x1b_8 == 0) {
                                                v103 = v93;
                                                if (local_c4 > v103) {
                                                    v85 = *(float_u *)(v46 - 198);
                                                    *(float_u *)v89 = v85;
                                                }
                                                v47 = v78 == 0 ? v103 : 0;
                                            } else {
                                                v47 = 0;
                                            }
                                            v45 = *(ptr_u *)&local_bc[28];
                                            if (*(uint64_u *)&local_bc[12] != v48 && (*(uint8_t *)v77 & 4) != 0) {
                                                v104 = *(uint64_u *)(v46 - 198);
                                                *(uint64_u *)v89 = v104;
                                                v82 = as_f32((uint32_t)(v104 >> 32));
                                                v85 = as_f32((uint32_t)v104);
                                            }
                                            v105 = v45 + v50;
                                            if (*(uint16_u *)v105 == 0xffff) {
                                                v106 = 0;
                                            } else {
                                                v106 = (v64 & 0xffffffffffffff00) | *(uint8_t *)(v105 + 6);
                                            }
                                            if (v65 != 0) {
                                                v107 = v_fsub32x4(*(uint128_u *)v65, *(uint128_u *)v59);
                                                v108 = v_shuffle32x4(v107, 0, 0, 1, 6, 3);
                                                v109 = v_shuffle32x4(v_fmul32x4(v108, v108), 0, 0, 1, 2, 7);
                                                v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
                                                xmm4 = rsqrtps(v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7)));
                                                v111 = v_fmul32x4(xmm4, v107);
                                                v112 = (uint128_t)as_u32(f32_fma(v82, (float)(int32_t)(int8_t)v106, v85));
                                                v113 = v_fmul32x4(v_shuffle32x4(v112, v112, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(xmm4), v108, u128(0x8000000080000000, 0x8000000080000000)), v111, 0, 0, 5, 4), v111, 2, 0, 4, 5));
                                                goto continue_b64;
                                            }
                                            if (*(uint64_u *)&local_bc[12] == v48) {
                                                v113 = 0;
                                                goto continue_b64;
                                            }
                                            v114 = *(uint64_u *)(v46 - 238);
                                            v113 = v_shuffle32x4(v114, v114, 0, 1, 4, 4);
                                            goto continue_b64;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            L_1451c324f:
                a1 = (struct s_1451c2a40_0 *)local_e0;
                break;
            continue_b64:
                a1 = (struct s_1451c2a40_0 *)local_e0;
                local_88 = v113;
                sub_1451c3440(v84, &local_88, local_bc, v106);
                v48 = v48 + 1;
                if (*(uint64_u *)&local_bc[36] == v48) break;
                v46 = v46 + 160;
            }
            v41 = a1->f0x15f0_32;
        }
        if (v41 < 2) {
            return sub_14038b5b0(a1);
        }
        v115 = (int16_t)a3->f0x118_16;
        v116 = v41 - 1;
        sub_144ed2800(a1, (uint16_t)(v115 < v116 ? v115 : v116));
        ((void (*)(FD_ANYARGS))class_1463cd510__vf22)((struct class_1463cd510 *)a1, *(uint64_u *)&local_bc[4], local_e4,   &v6);
        if (local_e5 == 0) {
            return v6;
        }
        v117 = a1->f0x1684_32;
        if (v117 != -1) {
            v118 = *(uint8_t *)((void *)a1 + (int64_t)v117 * 160 + 172);
            a1->f0x1680_8 = v118 > -1;
            a1->f0x1688_32 = v118;
        }
        v119 = a1->f0x16f4_32;
        if (v119 != -1) {
            v120 = *(uint8_t *)((void *)a1 + (int64_t)v119 * 160 + 172);
            a1->f0x16f0_8 = v120 > -1;
            a1->f0x16f8_32 = v120;
        }
    }
    return v6;
}
