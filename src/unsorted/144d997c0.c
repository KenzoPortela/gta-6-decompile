#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d997c0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400032b0.h"
#include "unsorted/140003300.h"
#include "unsorted/140004b40.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1402e3800.h"
#include "unsorted/140fd82c0.h"
#include "unsorted/14131a300.h"
#include "unsorted/1414b0d60.h"
#include "unsorted/141785ae0.h"
#include "unsorted/1439c6120.h"
#include "unsorted/1439dde90.h"
#include "unsorted/14488a340.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145647140.h"
#include "unsorted/1456a20c0.h"

int8_t sub_144d997c0(struct s_144d997c0_0 *a1)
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
    void *rdx;
    uint64_t v1, v2, v3, v8, v10, v12, v16, v24, v41, v43, v45, v46, v48, v50, v54, v57, v59, v62, v64,
        v66, v67, v70, v71, v75, v78, v79, v81, v83, v91, v92, v98, v100, v102, v103, v105, v107, v111,
        v114, v116, v119, v120, v121, v124, v125, v126, v128, v130;
    uint32_t v4, v5, v6, v11, v17, v23, v25, v27, v32, v34, v35, v36, v37, v49, v52, v53, v69, v73, v74,
        v90, v94, v95, v106, v109, v110;
    uint128_t v7, v15, v18, v19, v20, v21, v55, v76, v96, v112;
    float v9, v14, v22, v26, v29, v38, v60, v61, v82, v84, v85, v86, v87, v88, v117, v118, v122, v123,
        v127, v129, v132;
    void *v13, *v39, *v42, *v44, *v56, *v58, *v63, *v65, *v80, *v97, *v99, *v101, *v113, *v115;
    uint8_t v28, v30, v131;
    struct s_144d997c0_32 *v31;
    struct s_144d997c0_35 *v33;
    bool v40;
    struct s_144d997c0_41 *v47;
    struct s_144d997c0_42 *v51;
    struct s_144d997c0_36 *v68;
    struct s_144d997c0_43 *v72;
    struct s_144d997c0_37 *v77;
    struct s_144d997c0_33 *v89;
    struct s_144d997c0_40 *v93;
    struct s_144d997c0_38 *v104;
    struct s_144d997c0_39 *v108;
    uint8_t local_128[64];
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
    v1 = a1->f0x28_64;
    v2 = a1->f0x30_32;
    *(uint64_u *)&local_128[40] = v2;
    v3 = ((v2 << 2) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v4 = *(uint32_u *)&g_14a226be4;
    *(ptr_u *)&local_128[48] = (void *)local_128 - v3;
    *(uint64_u *)&local_128[56] = v1;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v6 = a1->f0x10_32;
        v7 = *(uint128_t *)((void *)a1 + 96);
        *(uint64_u *)&local_128[16] = v1 + 64;
        *(uint32_u *)&local_128[28] = v6;
        v8 = 0;
        v9 = 1.1754944e-38f;
        v10 = 0;
        v11 = 0;
        do {
            v12 = v8 * 656;
            v13 = (void *)g_14a226bf0 + v12;
            if (a1->f0x16_8 == 1) {
                v14 = *(float_u *)(*(uint64_u *)(g_14a226c00 + v12) + 116);
                if (!(v14 > 0.0f)) {
                    v14 = 0.5f * f32_max_x86(*(float_u *)(g_14a226ca0 + v12), *(float_u *)(g_14a226ca4 + v12));
                }
            } else {
                v14 = 0.5f * f32_max_x86(*(float_u *)(g_14a226ca0 + v12), *(float_u *)(g_14a226ca4 + v12));
            }
            v15 = *(uint128_t *)(g_14a226c60 + v12);
            v16 = v12 + (uint64_t)g_14a226cec;
            v17 = *(uint32_u *)v16;
            v18 = v_fsub32x4(v15, v7);
            v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = as_f32(rsqrtss((uint32_t)v21));
            if ((a1->f0x1c_32 >> (v17 & 0x1f)) & 1) {
                v23 = a1->f0x20_32;
                if (v23 == 0) {
                    v24 = v17;
                } else {
                    v25 = *(uint32_u *)(g_14a226cf0 + v12);
                    if (v25 == 0) goto L_b32;
                    if (!((v23 >> ((uint32_t)sub_140003300(v25) & 0x1f)) & 1)) {
                        rdx = (void *)__clobbered_rdx;
                        goto L_b32;
                    }
                    rdx = (void *)__clobbered_rdx;
                    v24 = v25;
                }
                v26 = *(float_u *)(g_14a226cc0 + v12);
                if (v26 != -1.0f) {
                    if (*(float_u *)(g_14a226cc4 + v12) >= v26 - *(float_u *)(g_14a226ccc + v12)) goto L_b32;
                }
                v27 = (v24 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)(g_14a226d70 + v12) != 0);
                v28 = *(uint32_u *)(g_14a226e4c + v12);
                if ((v28 & 0x20) != 0) {
                    rdx = (void *)(uint64_t)v27;
                } else {
                    rdx = (void *)(((uint64_t)rdx & 0xffffffffffffff00) | 1);
                }
                if ((uint8_t)(uint64_t)rdx != 0) {
                    v29 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v21)), 0, 32) & insert128(v21, as_u32(f32_fma(f32_fma(-0.5f, as_f32((uint32_t)v21) * (v22 * v22), 0.5f), v22, v22) * as_f32((uint32_t)v21)), 0, 32))) - v14;
                    if ((v28 & 1) != 0) {
                        v30 = 1;
                    } else {
                        v30 = v29 > *(float_u *)&local_128[28];
                    }
                    if (v30 == 0) {
                        v31 = *(ptr_u *)v13;
                        if (v31 != NULL) {
                            v32 = v31->f0x4_32;
                            rdx = (void *)((uint64_t)v32 & 0x1ffff);
                            if ((uint64_t)rdx == 0x1ffff) {
                                v31 = (struct s_144d997c0_32 *)(uint64_t)v32;
                            } else {
                                v33 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v32 >> 17) & 0x1f) << 3));
                                if (v33 == NULL) {
                                    v31 = (struct s_144d997c0_32 *)(uint64_t)v32;
                                } else {
                                    v34 = v32 >> 22;
                                    v35 = *(uint32_u *)(v33->f0x28_64 + ((uint64_t)rdx << 2));
                                    if (((v35 >> 17) & 0x3ff) != v34) {
                                        v31 = (struct s_144d997c0_32 *)(uint64_t)v34;
                                        rdx = (void *)(uint64_t)v35;
                                    } else {
                                        v36 = v33->f0x30_32;
                                        v37 = v35 & v36;
                                        if (v37 != v36 || v33->f0x0_64 == 0) {
                                            v31 = (struct s_144d997c0_32 *)(uint64_t)v36;
                                            rdx = (void *)(uint64_t)v37;
                                        } else {
                                            if (a1->f0x17_8 != 0) {
                                                rdx = (void *)(uint64_t)v37;
                                                goto L_b32;
                                            }
                                            v31 = (struct s_144d997c0_32 *)(uint64_t)v36;
                                            rdx = (void *)(uint64_t)v37;
                                        }
                                    }
                                }
                            }
                        }
                        if (*(uint64_u *)&local_128[40] == 0) {
                            return 1;
                        }
                        v38 = v29 * v29;
                        v39 = *(ptr_u *)&local_128[56];
                        v40 = v38 > v9;
                        if (!(v38 > v9)) {
                            if ((uint32_t)v10 >= *(uint32_u *)&local_128[40]) {
                                if (!(v9 > v38)) goto L_b32;
                                v41 = v11;
                                v42 = *(ptr_u *)&local_128[56];
                                v43 = v41 * 112;
                                *(uint64_u *)&local_128[32] = v41;
                                v44 = v42 + v43;
                                *(uint128_t *)v44 = v15;
                                *(uint128_t *)(v44 + 16) = *(uint128_t *)(g_14a226c80 + v12);
                                *(uint128_t *)(v44 + 32) = *(uint128_t *)(g_14a226c90 + v12);
                                v45 = v12 + (uint64_t)g_14a226ca0;
                                v46 = v12 + (uint64_t)g_14a226ca4;
                                *(float_u *)(v44 + 56) = 0.5f * f32_max_x86(*(float_u *)v45, *(float_u *)v46);
                                *(float_u *)(v44 + 60) = 0.5f * *(float_u *)(g_14a226cdc + v12) * *(float_u *)(g_14a226d2c + v12) * f32_max_x86(*(float_u *)v45, *(float_u *)v46);
                                v47 = *(ptr_u *)v13;
                                if (v47 == NULL) {
                                    v48 = 0;
                                } else {
                                    v49 = v47->f0x4_32;
                                    v50 = (uint64_t)v49 & 0x1ffff;
                                    if (v50 == 0x1ffff) {
                                        v48 = 0;
                                    } else {
                                        v51 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v49 >> 17) & 0x1f) << 3));
                                        if (v51 != NULL) {
                                            v52 = v51->f0x30_32;
                                            v53 = *(uint32_u *)(v51->f0x28_64 + (v50 << 2));
                                            v48 = (((v49 >> 22) ^ ((v53 >> 17) & 0x3ff)) | ((v53 & v52) ^ v52)) == 0 ? v51->f0x8_32 * (uint32_t)v50 + v51->f0x0_64 : 0;
                                        } else {
                                            v48 = 0;
                                        }
                                    }
                                }
                                v54 = v43 + *(uint64_u *)&local_128[56];
                                *(uint64_u *)(v54 + 48) = v48;
                                *(float_u *)(v54 + 64) = v38;
                                *(uint8_t *)(v54 + 72) = *(uint8_t *)v16;
                                *(uint32_u *)(v54 + 76) = *(uint32_u *)(g_14a226cf0 + v12);
                                v55 = sub_1456a20c0(v13);
                                v56 = *(ptr_u *)&local_128[48];
                                v57 = *(uint64_u *)&local_128[32];
                                *(uint32_u *)(v54 + 68) = v55;
                                *(uint8_t *)(v54 + 80) = 1;
                                *(uint32_u *)(v56 + (v57 << 2)) = v8;
                                v58 = *(ptr_u *)&local_128[16];
                                v59 = 0;
                                do {
                                    v60 = *(float_u *)v58;
                                    v61 = f32_max_x86(v60, v38);
                                    v11 = v60 > v38 ? (uint32_t)v59 : v11;
                                    v59 = v59 + 1;
                                    v58 = v58 + 112;
                                    v38 = v61;
                                } while (*(uint64_u *)&local_128[40] != v59);
                                v38 = v61;
                                rdx = (void *)__clobbered_rdx;
                            } else {
                                v62 = (uint32_t)v10;
                                v63 = *(ptr_u *)&local_128[56];
                                *(uint64_u *)&local_128[32] = v62;
                                v64 = v62 * 112;
                                v65 = v63 + v64;
                                *(uint128_t *)v65 = v15;
                                *(uint128_t *)(v65 + 16) = *(uint128_t *)(g_14a226c80 + v12);
                                *(uint128_t *)(v65 + 32) = *(uint128_t *)(g_14a226c90 + v12);
                                v66 = v12 + (uint64_t)g_14a226ca0;
                                v67 = v12 + (uint64_t)g_14a226ca4;
                                *(float_u *)(v65 + 56) = 0.5f * f32_max_x86(*(float_u *)v66, *(float_u *)v67);
                                *(float_u *)(v65 + 60) = 0.5f * *(float_u *)(g_14a226cdc + v12) * *(float_u *)(g_14a226d2c + v12) * f32_max_x86(*(float_u *)v66, *(float_u *)v67);
                                v68 = *(ptr_u *)v13;
                                if (v68 != NULL) {
                                    v69 = v68->f0x4_32;
                                    v70 = (uint64_t)v69 & 0x1ffff;
                                    if (v70 == 0x1ffff) {
                                        v71 = 0;
                                    } else {
                                        v72 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v69 >> 17) & 0x1f) << 3));
                                        if (v72 == NULL) {
                                            v71 = 0;
                                        } else {
                                            v73 = v72->f0x30_32;
                                            v74 = *(uint32_u *)(v72->f0x28_64 + (v70 << 2));
                                            v71 = (((v69 >> 22) ^ ((v74 >> 17) & 0x3ff)) | ((v74 & v73) ^ v73)) == 0 ? v72->f0x8_32 * (uint32_t)v70 + v72->f0x0_64 : 0;
                                        }
                                    }
                                } else {
                                    v71 = 0;
                                }
                                v75 = v64 + *(uint64_u *)&local_128[56];
                                *(uint64_u *)(v75 + 48) = v71;
                                *(float_u *)(v75 + 64) = v38;
                                *(uint64_u *)&local_128[8] = v75;
                                *(uint8_t *)(v75 + 72) = *(uint8_t *)v16;
                                *(uint32_u *)(v75 + 76) = *(uint32_u *)(g_14a226cf0 + v12);
                                v76 = sub_1456a20c0(v13);
                                v77 = *(ptr_u *)&local_128[8];
                                rdx = *(ptr_u *)&local_128[48];
                                v78 = *(uint64_u *)&local_128[32];
                                v77->f0x44_32 = v76;
                                v77->f0x50_8 = 1;
                                *(uint32_u *)(rdx + (v78 << 2)) = v8;
                                if (!v40) {
                                    v38 = v9;
                                }
                                v11 = v40 ? (uint32_t)v10 : v11;
                                v10 = (uint32_t)v10 + 1;
                            }
                        } else {
                            if ((uint32_t)v10 < *(uint32_u *)&local_128[40]) {
                                v79 = (uint32_t)v10;
                                v80 = v39 + v79 * 112;
                                *(uint128_t *)v80 = v15;
                                *(uint128_t *)(v80 + 16) = *(uint128_t *)(g_14a226c80 + v12);
                                *(uint128_t *)(v80 + 32) = *(uint128_t *)(g_14a226c90 + v12);
                                v81 = v12 + (uint64_t)g_14a226ca0;
                                v82 = *(float_u *)v81;
                                v83 = v12 + (uint64_t)g_14a226ca4;
                                v84 = *(float_u *)v83;
                                if (!(v82 > v84)) {
                                    v82 = v84;
                                }
                                *(float_u *)(v80 + 56) = 0.5f * v82;
                                v85 = *(float_u *)v81;
                                v86 = *(float_u *)v83;
                                v87 = *(float_u *)(g_14a226cdc + v12);
                                v88 = *(float_u *)(g_14a226d2c + v12);
                                if (!(v85 > v86)) {
                                    v85 = v86;
                                }
                                *(float_u *)(v80 + 60) = 0.5f * v87 * (v88 * v85);
                                v89 = *(ptr_u *)v13;
                                if (v89 != NULL) {
                                    v90 = v89->f0x4_32;
                                    v91 = (uint64_t)v90 & 0x1ffff;
                                    if (v91 == 0x1ffff) {
                                        v92 = 0;
                                    } else {
                                        v93 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v90 >> 17) & 0x1f) << 3));
                                        if (v93 == NULL) {
                                            v92 = 0;
                                        } else {
                                            v94 = v93->f0x30_32;
                                            v95 = *(uint32_u *)(v93->f0x28_64 + (v91 << 2));
                                            v92 = (((v90 >> 22) ^ ((v95 >> 17) & 0x3ff)) | ((v95 & v94) ^ v94)) == 0 ? v93->f0x8_32 * (uint32_t)v91 + v93->f0x0_64 : 0;
                                        }
                                    }
                                } else {
                                    v92 = 0;
                                }
                                *(uint64_u *)(v80 + 48) = v92;
                                *(float_u *)(v80 + 64) = v38;
                                *(uint8_t *)(v80 + 72) = *(uint8_t *)v16;
                                *(uint32_u *)(v80 + 76) = *(uint32_u *)(g_14a226cf0 + v12);
                                v96 = sub_1456a20c0(v13);
                                v97 = *(ptr_u *)&local_128[48];
                                *(uint32_u *)(v80 + 68) = v96;
                                *(uint8_t *)(v80 + 80) = 1;
                                *(uint32_u *)(v97 + (v79 << 2)) = v8;
                                v5 = v10 + 1;
                                v9 = v38;
                                rdx = (void *)__clobbered_rdx;
                                goto continue_b34;
                            }
                            if (!(v9 > v38)) goto L_b32;
                            v98 = v11;
                            v99 = *(ptr_u *)&local_128[56];
                            v100 = v98 * 112;
                            *(uint64_u *)&local_128[32] = v98;
                            v101 = v99 + v100;
                            *(uint128_t *)v101 = v15;
                            *(uint128_t *)(v101 + 16) = *(uint128_t *)(g_14a226c80 + v12);
                            *(uint128_t *)(v101 + 32) = *(uint128_t *)(g_14a226c90 + v12);
                            v102 = v12 + (uint64_t)g_14a226ca0;
                            v103 = v12 + (uint64_t)g_14a226ca4;
                            *(float_u *)(v101 + 56) = 0.5f * f32_max_x86(*(float_u *)v102, *(float_u *)v103);
                            *(float_u *)(v101 + 60) = 0.5f * *(float_u *)(g_14a226cdc + v12) * *(float_u *)(g_14a226d2c + v12) * f32_max_x86(*(float_u *)v102, *(float_u *)v103);
                            v104 = *(ptr_u *)v13;
                            if (v104 == NULL) {
                                v105 = 0;
                            } else {
                                v106 = v104->f0x4_32;
                                v107 = (uint64_t)v106 & 0x1ffff;
                                if (v107 == 0x1ffff) {
                                    v105 = 0;
                                } else {
                                    v108 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v106 >> 17) & 0x1f) << 3));
                                    if (v108 != NULL) {
                                        v109 = v108->f0x30_32;
                                        v110 = *(uint32_u *)(v108->f0x28_64 + (v107 << 2));
                                        v105 = (((v106 >> 22) ^ ((v110 >> 17) & 0x3ff)) | ((v110 & v109) ^ v109)) == 0 ? v108->f0x8_32 * (uint32_t)v107 + v108->f0x0_64 : 0;
                                    } else {
                                        v105 = 0;
                                    }
                                }
                            }
                            v111 = v100 + *(uint64_u *)&local_128[56];
                            *(uint64_u *)(v111 + 48) = v105;
                            *(float_u *)(v111 + 64) = v38;
                            *(uint8_t *)(v111 + 72) = *(uint8_t *)v16;
                            *(uint32_u *)(v111 + 76) = *(uint32_u *)(g_14a226cf0 + v12);
                            v112 = sub_1456a20c0(v13);
                            v113 = *(ptr_u *)&local_128[48];
                            v114 = *(uint64_u *)&local_128[32];
                            *(uint32_u *)(v111 + 68) = v112;
                            *(uint8_t *)(v111 + 80) = 1;
                            *(uint32_u *)(v113 + (v114 << 2)) = v8;
                            v115 = *(ptr_u *)&local_128[16];
                            v116 = 0;
                            do {
                                v117 = *(float_u *)v115;
                                v118 = f32_max_x86(v117, v38);
                                v11 = v117 > v38 ? (uint32_t)v116 : v11;
                                v116 = v116 + 1;
                                v115 = v115 + 112;
                                v38 = v118;
                            } while (*(uint64_u *)&local_128[40] != v116);
                            v38 = v118;
                            rdx = (void *)__clobbered_rdx;
                        }
                        v5 = v10;
                        v10 = v11;
                        v9 = v38;
                        goto continue_b34;
                    }
                }
            }
        L_b32:
            v5 = v10;
            v10 = v11;
        continue_b34:
            v3 = *(uint32_u *)&g_14a226be4;
            v8 = v8 + 1;
            v11 = v10;
            v10 = v5;
        } while (v8 < v3);
    }
    if (*(uint64_u *)&local_128[40] == 0) {
        return 0;
    }
    if (a1->f0x14_8 == 1) {
        if (v5 == 0) {
            return v5 != 0;
        }
        v3 = v5;
        v119 = 0;
        for (;;) {
            v120 = (uint64_t)*(uint32_u *)(*(uint64_u *)&local_128[48] + (v119 << 2)) * 656;
            if ((*(uint8_t *)(g_14a226cb7 + v120) & 0xfe) != 2) {
                v121 = v120 + (uint64_t)g_14a226e4c;
                *(uint8_t *)v121 = *(uint8_t *)v121 | 1;
            }
            v119 = v119 + 1;
            if (v3 == v119) break;
        }
    } else {
        if (a1->f0x15_8 != 1) {
            return v5 != 0;
        }
        sub_140004b40(&g_14a49c2d8);
        if (v5 == 0) {
            ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_14a49c2d8,   &v3);
            return v5 != 0;
        }
        v122 = a1->f0x18_f32;
        *(uint64_u *)&local_128[56] = *(uint64_u *)&local_128[56] + 80;
        v123 = v122 - v122;
        v124 = 0;
        for (;;) {
            v125 = (uint64_t)*(uint32_u *)(*(uint64_u *)&local_128[48] + (v124 << 2)) * 656;
            v126 = v125 + (uint64_t)g_14a226cc0;
            v127 = *(float_u *)v126;
            v128 = v125 + (uint64_t)g_14a226cc4;
            v129 = *(float_u *)v128;
            v130 = v125 + (uint64_t)g_14a226ccc;
            v131 = (uint32_t)v_fcmp_une32x4((uint128_t)as_u32(v127), 0xbf800000) & (uint32_t)v_fcmp_ole32x4((uint128_t)as_u32(v127 - *(float_u *)v130), (uint128_t)as_u32(v129));
            v132 = v127 - v122;
            if (((uint8_t)((uint32_t)v_fcmp_oeq32x4((uint128_t)as_u32(v127), 0xbf800000) | (uint32_t)v_fcmp_ugt32x4((uint128_t)as_u32(v132), (uint128_t)as_u32(v129))) & 1) == 0 || !(0.0f >= v127)) {
                if ((v131 & 1) != 0) {
                    *(uint8_t *)*(uint64_u *)&local_128[56] = 0;
                } else {
                    *(float_u *)v130 = v122;
                    if (v127 == -1.0f || !(v129 >= v132)) {
                        if (0.0f >= v127) {
                            *(float_u *)v126 = v122;
                            v132 = v123;
                        }
                        *(float_u *)v128 = v132;
                    }
                }
            } else if ((v131 & 1) != 0) {
                *(uint8_t *)*(uint64_u *)&local_128[56] = 0;
            } else {
                *(float_u *)v130 = v122;
                *(float_u *)v126 = v122;
                *(float_u *)v128 = v123;
            }
            *(uint64_u *)&local_128[56] = *(uint64_u *)&local_128[56] + 112;
            v124 = v124 + 1;
            if (v5 == v124) break;
        }
        ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_14a49c2d8,   &v3);
    }
    return v5 != 0;
}
