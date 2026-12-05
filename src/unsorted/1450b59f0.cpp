#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1450b59f0.h"
#include "unsorted/140006c10.h"
#include "unsorted/14000a040.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000dce0.h"
#include "unsorted/140019db0.h"
#include "unsorted/1400461f0.h"
#include "unsorted/1400c02e0.h"
#include "unsorted/1401f26d0.h"
#include "unsorted/140275110.h"
#include "unsorted/140468500.h"
#include "unsorted/14388d410.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144da42e0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144e3fa30.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144e6abc0.h"
#include "unsorted/144e72170.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144f4e890.h"
#include "unsorted/144fbd980.h"

void class_1465009c0::vf2(struct class_1462e6510 *a2)
{
    uint64_t rbx;
    uint8_t v1, v6, v10, v12, v13, v18, v46, v57, v62, v97;
    struct s_1450b59f0_35 *v2;
    void *v3, *v5, *v52, *v53;
    uint64_t v4, v7, v9, v11, v64;
    uint32_t v8, v14, v17, v23, v24, v63;
    struct s_1450b59f0_32 *v15;
    struct s_1450b59f0_34 *v16;
    struct s_1450b59f0_33 *v19;
    uint128_t v20, v21, v22, v32, v33, v34, v36, v37, v42, v43, v44, v45, v51, v54, v55, v56, v74, v75,
        v80, v85, v86, v87, v88, v91, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v122;
    float v25, v26, v27, v28, v29, v30, v35, v47, v48, v49, v50, v58, v59, v60, v61, v65, v66, v67, v68,
        v69, v70, v71, v72, v73, v76, v77, v78, v79, v81, v82, v83, v84, v89, v90, v92, v93, v94, v95,
        v96, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v123,
        v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139,
        v140, v141, v142, v143, v144;
    bool v31;
    int32_t v38, v39, v40, v41;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];

    v1 = this->f0x22b_8;
    if ((v1 & 0x40) != 0) {
        if (a2->f0x30_8 != 4) {
            return;
        }
        v2 = (struct s_1450b59f0_35 *)a2->f0x28_64;
        v3 = (void *)sub_144e3bfa0(a2);
        v4 = sub_144e8f430(v3, *(uint32_u *)&g_148fe0fd4);
        v5 = (void *)a2->f0x20_64;
        if (v5 == NULL) {
            v6 = 0;
        } else {
            v7 = sub_144e8f430(((char *)(v5)) + 16, *(uint32_u *)&g_14999f0e4);
            v6 = v7 != 0;
        }
        if (v6 != 0 || v4 != 0 || v2->f0x138_8 == 21) {
            if (((v4 == 0) & (v6 ^ 1)) == 0) {
                sub_1401f2cf0(this, a2); return;
            }
            VCALL(v2, 35)(v2);
            sub_1401f26d0(this, a2); return;
        }
    } else {
        if ((int8_t)a2->f0xec_8 < 0) {
            v8 = (rbx & 0xffffffffffffff00) | ((v1 & 0xbe) | (uint8_t)sub_144e23920(a2->f0x9c_32));
        } else {
            v8 = (rbx & 0xffffffffffffff00) | v1;
        }
        v9 = v8;
        v10 = (uint8_t)v8 & 0xfb;
        this->f0x22b_8 = v10;
        if (((uint8_t)v8 & 1) != 0) {
            v11 = (v9 & 0xffffffffffffff00) | (uint8_t)(v10 | ((uint8_t)sub_144e23920(a2->f0x9c_32) << 2));
        } else {
            v11 = (v9 & 0xffffffffffffff00) | v10;
        }
        v12 = (uint8_t)v11 & 0xfd;
        v13 = v12;
        this->f0x22b_8 = v12;
        v14 = a2->f0x9c_32;
        v15 = (struct s_1450b59f0_32 *)sub_144dd7540(v14);
        if (v15 != NULL) {
            v16 = (struct s_1450b59f0_34 *)v15->f0x898_64;
            if (((v16 != NULL) & (v15->f0x10_8 >> 5)) != 1) {
                v17 = v14;
            } else if ((uint8_t)sub_144e3fa30(v14) == 0 || (int8_t)v16->f0xec_8 > -1) {
                v17 = v14;
            } else {
                v18 = (uint8_t)v11 | 2;
                this->f0x22b_8 = v18;
                v17 = a2->f0x9c_32;
                v13 = v18;
            }
        } else {
            v17 = v14;
        }
        v19 = (struct s_1450b59f0_33 *)sub_144e726b0(v17);
        if ((v13 & 1) == 0) {
            if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | v19->f0xb0_8) != 0) {
                local_f8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                sub_144dc3790(&local_f8, local_d8);
                ((void (*)(FD_ANYARGS))sub_1401f26e0)(local_d8,   &v20);
                sub_144f4f180(((struct s_1401774e0_33 *)(v19)), ((struct s_140007210_32 *)(&local_118)));
                v21 = v_fmuladd32x4(*(uint128_t *)(((char *)((void *)v19)) + 160), u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v22 = v_shlv32x4(v_ftosi_rtz32x4(v_fcmp_uge32x4(v21, 0) & v_fmul32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v21))), 0x1800000010);
                v23 = (f32_to_i32_trunc(255.0f * v19->f0xa8_f32) & 0xff) | ((f32_to_i32_trunc(255.0f * v19->f0xac_f32) & 0xff) << 8) | ((uint32_t)v_shuffle32x4(v22, v22, 1, 1, 1, 1) | (uint32_t)v22);
                if (this->f0x30_32 != v23) {
                    this->f0x30_32 = v23;
                    sub_1450b6bd0(((struct class_1465006b0 *)(this)));
                }
                v24 = v19->f0x29c_32;
                v25 = (float)(int32_t)((v24 >> 16) & 0xff);
                v26 = v25 * 0.003921569f;
                v27 = (float)(int32_t)((v24 >> 8) & 0xff);
                v28 = (float)(int32_t)(v24 & 0xff);
                v29 = v27 * 0.003921569f;
                v30 = v28 * 0.003921569f;
                v31 = 0.0f >= v29;
                if (v31 || 0.0f >= v30 || 0.0f >= v26) {
                    if (0.0f >= v26) {
                        v32 = 0;
                    } else if (0.04045f >= v26) {
                        v32 = insert128(__clobbered_xmm3, as_u32(v25 * 0.000303527f), 0, 32);
                    } else if (!(1.0f >= v26)) {
                        v32 = 0x3f800000;
                    } else {
                        v32 = powf(f32_fma(v25, 0.003717127f, 0.052132703f), 2.4f);
                    }
                    if (v31) {
                        v33 = 0;
                    } else if (0.04045f >= v29) {
                        v33 = insert128(__clobbered_xmm3, as_u32(v27 * 0.000303527f), 0, 32);
                    } else if (!(1.0f >= v29)) {
                        v33 = 0x3f800000;
                    } else {
                        v33 = powf(f32_fma(v27, 0.003717127f, 0.052132703f), 2.4f);
                    }
                    v34 = v_shuffle32x4(v32, v33, 0, 4, 2, 3);
                    if (0.0f >= v30) {
                        v35 = 0.0f;
                    } else if (0.04045f >= v30) {
                        v35 = v28 * 0.000303527f;
                    } else if (1.0f >= v30) {
                        v35 = as_f32((uint32_t)as_u128(powf(f32_fma(v28, 0.003717127f, 0.052132703f), 2.4f)));
                    } else {
                        v35 = 1.0f;
                    }
                } else {
                    if (0.04045f >= v26) {
                        v36 = insert128(__clobbered_xmm3, as_u32(v25 * 0.000303527f), 0, 32);
                    } else if (!(1.0f >= v26)) {
                        v36 = 0x3f800000;
                    } else {
                        v36 = powf(f32_fma(v25, 0.003717127f, 0.052132703f), 2.4f);
                    }
                    if (0.04045f >= v29) {
                        v37 = insert128(__clobbered_xmm3, as_u32(v27 * 0.000303527f), 0, 32);
                    } else if (!(1.0f >= v29)) {
                        v37 = 0x3f800000;
                    } else {
                        v37 = powf(f32_fma(v27, 0.003717127f, 0.052132703f), 2.4f);
                    }
                    v34 = v_shuffle32x4(v36, v37, 0, 4, 2, 3);
                    if (0.04045f >= v30) {
                        v35 = v28 * 0.000303527f;
                    } else if (!(1.0f >= v30)) {
                        v35 = 1.0f;
                    } else {
                        v35 = as_f32((uint32_t)as_u128(powf(f32_fma(v28, 0.003717127f, 0.052132703f), 2.4f)));
                    }
                }
                v38 = f32_to_i32_trunc((float)(int32_t)(v24 >> 24) + 0.5f);
                v39 = f32_to_i32_trunc(f32_fma(v35, 255.0f, 0.5f));
                v40 = v38 > 254 ? 255 : v38;
                v41 = v39 < 255 ? v39 : 255;
                v42 = v_shlv32x4(v_smax32x4(v_smin32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v34, u128(0x437f0000437f0000, 0x437f0000437f0000), u128(0x3f0000003f000000, 0x3f0000003f000000))), u128(0xff000000ff, 0xff000000ff)), 0), 0x800000010);
                v43 = v_fmul32x4(v_sitof32x4(v_zext8to32x4((uint32_t)(v42 >> 32) | (~(v41 >> 31) & v41) | ((uint32_t)v42 | ((~(v40 >> 31) & v40) << 24)))), u128(0x3b8080813b808081, 0x3b8080813b808081));
                v44 = v_fcmp_une32x4((uint128_t)this->f0x34_64, v43);
                v45 = v_shuffle64x2(v43, v43, 1, 2);
                v46 = movemask64x2(v_shuffle32x4(v44, v44, 0, 0, 5, 5));
                if ((v46 & 1) == 0 && v46 >> 1 == 0) {
                    v47 = this->f0x3c_f32;
                    if (!f32_lessgreater(v47, as_f32((uint32_t)v45)) && !f32_unordered(v47, as_f32((uint32_t)v45))) goto L_1450b65ad;
                }
                this->f0x34_64 = v43;
                this->f0x3c_32 = v45;
                sub_1450b6bd0(((struct class_1465006b0 *)(this)));
            L_1450b65ad:
                v48 = as_f32((uint32_t)v20) * v19->f0x80_f32;
                v49 = this->f0x88_f32;
                if (v49 == v48) goto L_1450b5b00;
                this->f0x88_f32 = v48;
                sub_1450b6bd0(((struct class_1465006b0 *)(this)));
                goto L_1450b5b00;
            }
        }
        local_118 = 0xc0000000c0000000;
        if (this->f0x30_32 != 0) {
            this->f0x30_32 = 0;
            sub_1450b6bd0(((struct class_1465006b0 *)(this)));
        }
        v50 = this->f0x88_f32;
        if (f32_lessgreater(v50, 1.0f)) {
            this->f0x88_32 = 0x3f800000;
            sub_1450b6bd0(((struct class_1465006b0 *)(this)));
        } else if (f32_unordered(v50, 1.0f)) {
            this->f0x88_32 = 0x3f800000;
            sub_1450b6bd0(((struct class_1465006b0 *)(this)));
        }
    L_1450b5b00:
        sub_1450b6bc0(&local_118);
        v51 = local_118;
        v52 = ((char *)((void *)this)) + 32;
        if ((v_fcmp_une32x4(v51, *(uint128_u *)v52) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            *(uint128_u *)v52 = v51;
            sub_1450b6bd0(((struct class_1465006b0 *)(this)));
        }
        this->f0x1d4_32 = v19->f0xe4_32;
        v53 = (void *)sub_144e63d10(a2->f0x9c_32);
        if (v53 == NULL) {
            local_108 = 0;
            v54 = 0;
        } else {
            sub_144fbe900(v53, &local_108);
            v54 = local_108;
        }
        v55 = v_shuffle64x2(v54, v54, 1, 2);
        v56 = v_fcmp_une32x4((uint128_t)this->f0xb0_64, v54);
        v57 = movemask64x2(v_shuffle32x4(v56, v56, 0, 0, 5, 5));
        if ((v57 & 1) == 0 && v57 >> 1 == 0) {
            v58 = this->f0xb8_f32;
            if (!f32_lessgreater(v58, as_f32((uint32_t)v55)) && !f32_unordered(v58, as_f32((uint32_t)v55))) goto L_1450b5b9f;
        }
        this->f0xb0_64 = v54;
        this->f0xb8_32 = v55;
        sub_1450b6bd0(((struct class_1465006b0 *)(this)));
    L_1450b5b9f:
        v59 = this->f0x98_f32;
        if (0.0f > v59) {
            this->f0x98_32 = v19->f0xf8_32;
            sub_1450b6bd0(((struct class_1465006b0 *)(this)));
            v59 = this->f0x98_f32;
        }
        v60 = v19->f0xf8_f32;
        v61 = v60 - v59;
        if (!(0.01f > as_f32(as_u32(v61) & 0x7fffffff))) {
            v60 = f32_fma(1.0f - as_f32((uint32_t)as_u128(powf(0.1f, *(uint32_u *)&g_14abbef4c))), v61, v59);
        }
        if (v59 != v60) {
            this->f0x98_f32 = v60;
            sub_1450b6bd0(((struct class_1465006b0 *)(this)));
        }
        if ((~a2->f0xa4_32 & 0x7ffe) == 0) {
            v62 = 0;
        } else {
            v63 = a2->f0xa0_32;
            v64 = sub_144d9d7a0((uint16_t)v63, v63 >> 16);
            v62 = (uint8_t)v64 << 5;
        }
        this->f0x22b_8 = (this->f0x22b_8 & 0xdf) | v62;
        v65 = this->f0x9c_f32;
        v66 = (float)(int32_t)(uint32_t)(v62 >> 5);
        if (v65 != v66) {
            this->f0x9c_f32 = v66;
            sub_1450b6bd0(((struct class_1465006b0 *)(this)));
        }
        sub_1450b6d20(this, ((struct s_14388d410_33 *)(v19)));
        v67 = this->f0x90_f32;
        if (v67 != 1.0f) {
            this->f0x90_32 = 0x3f800000;
            sub_1450b6bd0(((struct class_1465006b0 *)(this)));
        }
        v68 = f32_fma(v19->f0x370_f32, v19->f0x374_f32, v19->f0x378_f32);
        if (v68 > 1.0f || 0.0f > v68) {
            v68 = as_f32((uint32_t)-(int32_t)!(v68 < 0.0f) & as_u32(f32_min_x86(1.0f, v68)));
        }
        v69 = this->f0x8c_f32;
        if (v69 != v68) {
            this->f0x8c_f32 = v68;
            sub_1450b6bd0(((struct class_1465006b0 *)(this)));
        }
        v70 = v19->f0x3a0_f32;
        v71 = this->f0x1b0_f32;
        if (v71 != v70) {
            this->f0x1b0_f32 = v70;
            sub_1450b6bd0(((struct class_1465006b0 *)(this)));
        }
        v72 = v19->f0x3a4_f32;
        v73 = this->f0x1b4_f32;
        if (v73 != v72) {
            this->f0x1b4_f32 = v72;
            sub_1450b6bd0(((struct class_1465006b0 *)(this)));
        }
        __unknown("unlifted vcvtps2ph",   v19->f0x3b0_32,   &v74);
        this->f0x1ba_16 = v74;
        sub_1450b6bd0(((struct class_1465006b0 *)(this)));
        __unknown("unlifted vcvtps2ph",   v19->f0x3b4_32,   &v75);
        this->f0x1b8_16 = v75;
        sub_1450b6bd0(((struct class_1465006b0 *)(this)));
        v76 = v19->f0x388_f32;
        v77 = this->f0x80_f32;
        if (v77 != v76) {
            this->f0x80_f32 = v76;
            sub_1450b6bd0(((struct class_1465006b0 *)(this)));
        }
        v78 = v19->f0x38c_f32;
        v79 = this->f0x84_f32;
        if (v79 != v78) {
            this->f0x84_f32 = v78;
            sub_1450b6bd0(((struct class_1465006b0 *)(this)));
        }
        v80 = sub_1450b6c40(((struct s_1450b6c40_0 *)(v19)));
        v81 = this->f0x74_f32;
        v82 = 1.0f - as_f32((uint32_t)v80);
        if (v81 != v82) {
            this->f0x74_f32 = v82;
            sub_1450b6bd0(((struct class_1465006b0 *)(this)));
        }
        v83 = v19->f0xc4_f32;
        v84 = this->f0x1a4_f32;
        if (v84 != v83) {
            this->f0x1a4_f32 = v83;
            sub_1450b6bd0(((struct class_1465006b0 *)(this)));
        }
        *(uint128_u *)(((char *)((void *)this)) + 452) = *(uint128_u *)(((char *)((void *)v19)) + 232);
        v85 = *(uint128_t *)(g_14a94bca0 + (int64_t)*(int32_u *)&g_14a210d10 * 1840);
        class_1462e6510__vf39((struct class_1462e6510 *)a2, &local_e8);
        v86 = v_fsub32x4(v85, local_e8);
        v87 = v_shuffle32x4(v_fmul32x4(v86, v86), 0, 0, 1, 2, 7);
        v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
        v89 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7)));
        v90 = as_f32(rsqrtss(as_u32(v89)));
        v91 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v89), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v90 * v90 * v89, -0.5f, 0.5f), v90, v90) * v89), 0, 32);
        this->f0x1c0_32 = v91;
        v92 = this->f0x94_f32;
        if ((this->f0x22b_8 & 1) != 0) {
            v93 = *(float_u *)&g_148fc01b8;
            v94 = *(float_u *)&g_148fc01bc;
        } else {
            v93 = *(float_u *)&g_148fc01b0;
            v94 = *(float_u *)&g_148fc01b4;
        }
        v95 = (as_f32((uint32_t)v91) - v93) / (v94 - v93);
        v96 = as_f32((uint32_t)v_select32x4(insert128(v91, (uint32_t)-(int32_t)(v95 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v95)), 0, 32)));
        if (v92 != v96) {
            this->f0x94_f32 = v96;
            sub_1450b6bd0(((struct class_1465006b0 *)(this)));
        }
        if (this->f0x194_32 != 0) {
            this->f0x194_32 = 0;
            sub_1450b6bd0(((struct class_1465006b0 *)(this)));
        }
        v97 = this->f0x22b_8;
        v98 = (uint128_t)as_u32((float)(int32_t)(uint32_t)this->f0x22a_8 * 0.003921569f);
        v99 = v_shuffle32x4(v98, v98, 0, 0, 0, 0);
        if ((v97 & 4) != 0) {
            v100 = u128(0xbf800000bf800000, 0xbf800000bf4ccccd);
            v101 = u128(0xbf800000bf800000, 0xbf800000bf800000);
            v102 = v_fneg32x4(v101);
            v103 = v_fmuladd32x4(v99, v100, v102);
            v104 = v_fmuladd32x4(v99, v101, v102);
        } else if ((v97 & 2) != 0) {
            v105 = u128(0xbf800000bf800000, 0xbf800000bf733333);
            v106 = u128(0xbf800000bf800000, 0xbf800000bf800000);
            v107 = v_fneg32x4(v106);
            v103 = v_fmuladd32x4(v99, v105, v107);
            v104 = v_fmuladd32x4(v99, v106, v107);
        } else {
            v103 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            v104 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        }
        v108 = this->f0x40_f32;
        if (f32_lessgreater(v108, as_f32((uint32_t)v103)) || f32_unordered(v108, as_f32((uint32_t)v103))) {
            this->f0x40_32 = v103;
            sub_1450b6bd0(((struct class_1465006b0 *)(this)));
        }
        v109 = this->f0x44_f32;
        v110 = as_f32((uint32_t)v_shuffle32x4(v103, v103, 1, 1, 3, 3));
        if (v109 != v110) {
            this->f0x44_f32 = v110;
            sub_1450b6bd0(((struct class_1465006b0 *)(this)));
        }
        v111 = this->f0x48_f32;
        v112 = as_f32((uint32_t)v_shuffle64x2(v103, v103, 1, 2));
        if (v111 != v112) {
            this->f0x48_f32 = v112;
            sub_1450b6bd0(((struct class_1465006b0 *)(this)));
        }
        v113 = this->f0x4c_f32;
        v114 = as_f32((uint32_t)v_shuffle32x4(v103, v103, 3, 3, 7, 7));
        if (v113 != v114) {
            this->f0x4c_f32 = v114;
            sub_1450b6bd0(((struct class_1465006b0 *)(this)));
        }
        v115 = this->f0x50_f32;
        if (f32_lessgreater(v115, as_f32((uint32_t)v104)) || f32_unordered(v115, as_f32((uint32_t)v104))) {
            this->f0x50_32 = v104;
            sub_1450b6bd0(((struct class_1465006b0 *)(this)));
        }
        v116 = this->f0x54_f32;
        v117 = as_f32((uint32_t)v_shuffle32x4(v104, v104, 1, 1, 3, 3));
        if (v116 != v117) {
            this->f0x54_f32 = v117;
            sub_1450b6bd0(((struct class_1465006b0 *)(this)));
        }
        v118 = this->f0x58_f32;
        v119 = as_f32((uint32_t)v_shuffle64x2(v104, v104, 1, 2));
        if (v118 != v119) {
            this->f0x58_f32 = v119;
            sub_1450b6bd0(((struct class_1465006b0 *)(this)));
        }
        v120 = this->f0x5c_f32;
        v121 = as_f32((uint32_t)v_shuffle32x4(v104, v104, 3, 3, 7, 7));
        if (v120 != v121) {
            this->f0x5c_f32 = v121;
            sub_1450b6bd0(((struct class_1465006b0 *)(this)));
        }
        if ((uint8_t)sub_144e6bf20() != 0) {
            v122 = u128(0x3dcccccd00000000, 0x3eb33333);
        } else {
            v122 = u128(0x3dcccccd3eb33333, 0x410000003eb33333);
        }
        v123 = this->f0x60_f32;
        if (f32_lessgreater(v123, as_f32((uint32_t)v122)) || f32_unordered(v123, as_f32((uint32_t)v122))) {
            this->f0x60_32 = v122;
            sub_1450b6bd0(((struct class_1465006b0 *)(this)));
        }
        v124 = this->f0x64_f32;
        v125 = as_f32((uint32_t)v_shuffle32x4(v122, v122, 1, 1, 3, 3));
        if (v124 != v125) {
            this->f0x64_f32 = v125;
            sub_1450b6bd0(((struct class_1465006b0 *)(this)));
        }
        v126 = this->f0x68_f32;
        v127 = as_f32((uint32_t)v_shuffle64x2(v122, v122, 1, 2));
        if (v126 != v127) {
            this->f0x68_f32 = v127;
            sub_1450b6bd0(((struct class_1465006b0 *)(this)));
        }
        v128 = this->f0x6c_f32;
        v129 = as_f32((uint32_t)v_shuffle32x4(v122, v122, 3, 3, 7, 7));
        if (v128 != v129) {
            this->f0x6c_f32 = v129;
            sub_1450b6bd0(((struct class_1465006b0 *)(this)));
        }
        v130 = this->f0x70_f32;
        v131 = *(float_u *)&g_146ba7c2c;
        if (v130 != v131) {
            this->f0x70_f32 = v131;
            sub_1450b6bd0(((struct class_1465006b0 *)(this)));
        }
        v132 = this->f0x78_f32;
        if (v132 != 0.093f) {
            this->f0x78_32 = 0x3dbe76c9;
            sub_1450b6bd0(((struct class_1465006b0 *)(this)));
        }
        v133 = this->f0x7c_f32;
        if (v133 != 0.0f) {
            this->f0x7c_32 = 0;
            sub_1450b6bd0(((struct class_1465006b0 *)(this)));
        }
        v134 = *(float_u *)&g_148f02a68;
        v135 = this->f0x180_f32;
        if (v135 != v134) {
            this->f0x180_f32 = v134;
            sub_1450b6bd0(((struct class_1465006b0 *)(this)));
        }
        v136 = this->f0x164_f32;
        if (v136 == 0.1f) {
            v137 = this->f0x168_f32;
            if (v137 == 0.0f) goto L_b89;
        }
        this->f0x164_64 = 0x3dcccccd;
        sub_1450b6bd0(((struct class_1465006b0 *)(this)));
    L_b89:
        v138 = this->f0x16c_f32;
        if (v138 == 0.1f) {
            v139 = this->f0x170_f32;
            if (v139 == 0.0f) goto L_b93;
        }
        this->f0x16c_64 = 0x3dcccccd;
        sub_1450b6bd0(((struct class_1465006b0 *)(this)));
    L_b93:
        v140 = this->f0x174_f32;
        if (v140 == 0.0f) {
            v141 = this->f0x178_f32;
            if (v141 == 0.0f) {
                v142 = this->f0x17c_f32;
                if (v142 == 0.0f) goto L_b99;
            }
        }
        this->f0x174_64 = 0;
        this->f0x17c_32 = 0;
        sub_1450b6bd0(((struct class_1465006b0 *)(this)));
    L_b99:
        v143 = this->f0xa8_f32;
        v144 = this->f0x1d8_f32;
        if (v143 != v144) {
            this->f0xa8_f32 = v144;
            sub_1450b6bd0(((struct class_1465006b0 *)(this)));
        }
    }
    return;
}

void sub_1450b6bc0(void *a1)
{
    *(uint8_t *)a1 = *(uint8_t *)a1 | 1;
    return;
}

int8_t sub_1450b6bd0(struct s_1450b6bd0_0 *a1)
{
    uint8_t v1, v3, v4;
    struct s_1450b6bd0_32 *v2;

    v1 = a1->f0x18_8;
    if ((v1 & 2) != 0) {
        return v1;
    }
    v2 = (struct s_1450b6bd0_32 *)a1->f0x8_64;
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v2->f0x17_8 = v2->f0x17_8 | 0x80;
        v3 = a1->f0x18_8;
    }
    v4 = v3 | 2;
    a1->f0x18_8 = v4;
    return v4;
}

void *class_1462e6510__vf39(struct class_1462e6510 *self, void *a2)
{
    struct s_1450b6bf0_32 *v1;
    uint128_t local_18;

    v1 = (struct s_1450b6bf0_32 *)self->f0xf0_64;
    if (v1 == NULL || v1->f0xc_32 == 0) {
        local_18 = *(uint128_t *)(((char *)((void *)self)) + 112);
        sub_144dc3790(&local_18, a2);
    } else {
        *(uint128_t *)a2 = *(uint128_t *)v1;
    }
    return a2;
}

float sub_1450b6c40(struct s_1450b6c40_0 *a1)
{
    uint128_t v1;

    if (a1->f0xc9_8 != 1) {
        v1 = 0;
    } else {
        v1 = sub_1450b6ca0(a1->f0xe0_32, a1->f0xdc_32, a1->f0xd8_32, a1->f0xcc_32, a1->f0xd0_32, a1->f0xd4_32);
    }
    return as_f32((uint32_t)v1);
}

float sub_1450b6ca0(float a1, float a2, float a3, float a4, uint32_t a5, uint32_t a6)
{
    float v1, v2, v3, v4;

    v1 = as_f32(a5);
    v2 = as_f32(a6);
    v3 = a2 + a1 + a3;
    if (v3 > 1.0f || 0.0f > v3) {
        v3 = as_f32((uint32_t)-(int32_t)!(v3 < 0.0f) & as_u32(f32_min_x86(1.0f, v3)));
    }
    v4 = 1.0f - v3;
    return f32_fma(v4, f32_fma(v4, a4, v2 * (v3 + v3)), v3 * v3 * v1);
}

void sub_1450b6d20(struct class_1465009c0 *a1, struct s_1450b6e40_1 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1450b6e40(a1, a2, 0, 0);
    sub_1450b6e40(a1, a2, 1, 1);
    sub_1450b6d70(a1); return;
}

void sub_1450b6d70(struct class_1465009c0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2;

    if (a1->f0xe4_f32 > 0.0f || a1->f0xe8_f32 > 0.0f) {
        v1 = (((uint32_t)(v_fcmp_olt32x4(0, (uint128_t)a1->f0xf4_32) | v_fcmp_olt32x4(0, (uint128_t)a1->f0xf8_32)) & 1) << 4) | 0x23;
    } else {
        if (a1->f0xec_f32 > 0.0f) {
            v2 = 2;
        } else {
            v2 = 0;
        }
        v3 = ((uint8_t)((uint32_t)v_fcmp_olt32x4(0, (uint128_t)a1->f0xf4_32) | (uint32_t)v_fcmp_olt32x4(0, (uint128_t)a1->f0xf8_32)) & 1) == 0 ? (uint32_t)v2 : (uint32_t)(v2 + 16);
        v1 = !(a1->f0xfc_f32 > 0.0f) ? v3 : v3 + 32;
    }
    if (a1->f0x18c_32 != v1) {
        a1->f0x18c_32 = v1;
        sub_1450b6bd0(((struct class_1465006b0 *)(a1))); return;
    }
    return;
}

void sub_1450b6e40(struct class_1465009c0 *a1, struct s_1450b6e40_1 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v6;
    void *v2, *v3, *v7, *v9, *v12, *v14, *v29, *v32, *v38, *v41, *v44, *v47, *v50, *v56, *v59, *v62;
    float v4, v5, v8, v10, v11, v13, v15, v22, v24, v25, v26, v27, v28, v30, v31, v33, v34, v35, v36,
        v37, v39, v40, v42, v43, v45, v46, v48, v49, v51, v52, v53, v54, v55, v57, v58, v60, v61, v63,
        v64, v65, v66;
    int32_t v16, v17, v18, v19;
    uint128_t v20, v21, v23;

    v1 = (uint64_t)a3 * 184;
    v2 = ((char *)((void *)a1)) + ((uint64_t)a4 << 4);
    v3 = ((char *)(v2)) + 228;
    v4 = *(float_u *)v3;
    v5 = *(float_u *)(((char *)((void *)a2)) + v1 + 340);
    if (v4 != v5) {
        *(float_u *)v3 = v5;
        sub_1450b6bd0(((struct class_1465006b0 *)(a1)));
    }
    v6 = (uint64_t)a2 + 296 + v1;
    v7 = (void *)(v6 + 48);
    v8 = *(float_u *)v7;
    v9 = ((char *)(v2)) + 232;
    v10 = *(float_u *)v9;
    if (v10 != v8) {
        *(float_u *)v9 = v8;
        sub_1450b6bd0(((struct class_1465006b0 *)(a1)));
    }
    v11 = *(float_u *)(v6 + 52);
    v12 = ((char *)(v2)) + 236;
    v13 = *(float_u *)v12;
    if (v13 != v11) {
        *(float_u *)v12 = v11;
        sub_1450b6bd0(((struct class_1465006b0 *)(a1)));
    }
    v14 = ((char *)(v2)) + 196;
    v15 = *(float_u *)v14;
    v16 = f32_to_i32_trunc(f32_fma(*(float_u *)(v6 + 40), 255.0f, 0.5f));
    v17 = v16 > 254 ? 255 : v16;
    v18 = f32_to_i32_trunc(f32_fma(255.0f, *(float_u *)(v6 + 28), 0.5f));
    v19 = v18 < 255 ? v18 : 255;
    v20 = v_shlv32x4(v_smax32x4(v_smin32x4(v_ftosi_rtz32x4(v_fmuladd32x4((uint128_t)*(uint64_u *)(v6 + 32), u128(0x437f0000437f0000, 0x437f0000437f0000), u128(0x3f0000003f000000, 0x3f0000003f000000))), u128(0xff000000ff, 0xff000000ff)), 0), 0x1000000008);
    v21 = v_fmul32x4(v_sitof32x4(v_zext8to32x4((uint32_t)v20 | ((uint32_t)(v20 >> 32) | (((~(v17 >> 31) & v17) << 24) | (~(v19 >> 31) & v19))))), u128(0x3b8080813b808081, 0x3b8080813b808081));
    v22 = (float)(int32_t)(uint32_t)*(uint8_t *)(v6 + 104);
    v23 = v_shuffle64x2(v21, v21, 1, 2);
    if (!f32_lessgreater(v15, as_f32((uint32_t)v21)) && !f32_unordered(v15, as_f32((uint32_t)v21))) {
        v24 = *(float_u *)(((char *)(v2)) + 200);
        v25 = as_f32((uint32_t)v_shuffle32x4(v21, v21, 1, 1, 3, 3));
        if (v24 == v25) {
            v26 = *(float_u *)(((char *)(v2)) + 204);
            if (!f32_lessgreater(v26, as_f32((uint32_t)v23)) && !f32_unordered(v26, as_f32((uint32_t)v23))) {
                v27 = *(float_u *)(((char *)(v2)) + 208);
                if (v27 == v22) goto L_b14;
            }
        }
    }
    *(uint64_u *)v14 = v21;
    *(uint32_u *)(((char *)(v2)) + 204) = v23;
    *(float_u *)(((char *)(v2)) + 208) = v22;
    sub_1450b6bd0(((struct class_1465006b0 *)(a1)));
L_b14:
    v28 = *(float_u *)(v6 + 108);
    v29 = ((char *)(v2)) + 324;
    v30 = *(float_u *)v29;
    if (v30 != v28) {
        *(float_u *)v29 = v28;
        sub_1450b6bd0(((struct class_1465006b0 *)(a1)));
    }
    v31 = *(float_u *)(v6 + 112);
    v32 = ((char *)(v2)) + 328;
    v33 = *(float_u *)v32;
    if (v33 != v31) {
        *(float_u *)v32 = v31;
        sub_1450b6bd0(((struct class_1465006b0 *)(a1)));
    }
    v34 = (*(float_u *)v7 - *(float_u *)(v6 + 120)) * *(float_u *)(v6 + 124);
    if (v34 > 1.0f) {
        v35 = 1.0f;
    } else {
        v35 = v34;
    }
    if (0.0f > v34) {
        v35 = 0.0f;
    }
    v36 = *(float_u *)(v6 + 128);
    v37 = f32_fma(v35, *(float_u *)(v6 + 132) - v36, v36);
    v38 = ((char *)(v2)) + 332;
    v39 = *(float_u *)v38;
    if (v39 != v37) {
        *(float_u *)v38 = v37;
        sub_1450b6bd0(((struct class_1465006b0 *)(a1)));
    }
    v40 = *(float_u *)(v6 + 116);
    v41 = ((char *)(v2)) + 336;
    v42 = *(float_u *)v41;
    if (v42 != v40) {
        *(float_u *)v41 = v40;
        sub_1450b6bd0(((struct class_1465006b0 *)(a1)));
    }
    v43 = *(float_u *)(v6 + 160);
    v44 = ((char *)(v2)) + 260;
    v45 = *(float_u *)v44;
    if (v45 != v43) {
        *(float_u *)v44 = v43;
        sub_1450b6bd0(((struct class_1465006b0 *)(a1)));
    }
    v46 = *(float_u *)(v6 + 164);
    v47 = ((char *)(v2)) + 264;
    v48 = *(float_u *)v47;
    if (v48 != v46) {
        *(float_u *)v47 = v46;
        sub_1450b6bd0(((struct class_1465006b0 *)(a1)));
    }
    v49 = *(float_u *)(v6 + 168);
    v50 = ((char *)(v2)) + 268;
    v51 = *(float_u *)v50;
    if (v51 != v49) {
        *(float_u *)v50 = v49;
        sub_1450b6bd0(((struct class_1465006b0 *)(a1)));
    }
    v52 = (*(float_u *)v7 - *(float_u *)(v6 + 136)) * *(float_u *)(v6 + 140);
    if (v52 > 1.0f) {
        v53 = 1.0f;
    } else {
        v53 = v52;
    }
    if (0.0f > v52) {
        v53 = 0.0f;
    }
    v54 = *(float_u *)(v6 + 144);
    v55 = f32_fma(v53, *(float_u *)(v6 + 148) - v54, v54);
    v56 = ((char *)(v2)) + 272;
    v57 = *(float_u *)v56;
    if (v57 != v55) {
        *(float_u *)v56 = v55;
        sub_1450b6bd0(((struct class_1465006b0 *)(a1)));
    }
    v58 = *(float_u *)(v6 + 156);
    v59 = ((char *)(v2)) + 292;
    v60 = *(float_u *)v59;
    if (v60 != v58) {
        *(float_u *)v59 = v58;
        sub_1450b6bd0(((struct class_1465006b0 *)(a1)));
    }
    v61 = *(float_u *)(v6 + 152);
    v62 = ((char *)(v2)) + 296;
    v63 = *(float_u *)v62;
    if (v63 != v61) {
        *(float_u *)v62 = v61;
        sub_1450b6bd0(((struct class_1465006b0 *)(a1)));
    }
    if (a2->f0x123_8 != 1) {
        return;
    }
    v64 = *(float_u *)v3;
    if (v64 != 0.0f) {
        *(uint32_u *)v3 = 0;
        sub_1450b6bd0(((struct class_1465006b0 *)(a1)));
    }
    v65 = *(float_u *)v9;
    if (v65 != 0.0f) {
        *(uint32_u *)v9 = 0;
        sub_1450b6bd0(((struct class_1465006b0 *)(a1)));
    }
    v66 = *(float_u *)v12;
    if (v66 != 0.0f) {
        *(uint32_u *)v12 = 0;
        sub_1450b6bd0(((struct class_1465006b0 *)(a1))); return;
    }
    return;
}
