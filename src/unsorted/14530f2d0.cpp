#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14530f2d0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400044d0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140066af0.h"
#include "unsorted/14007a980.h"
#include "unsorted/1400bffd0.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/1401fc5c0.h"
#include "unsorted/1403365c0.h"
#include "unsorted/14047ee80.h"
#include "unsorted/14059f4a0.h"
#include "unsorted/140901c60.h"
#include "unsorted/140c96050.h"
#include "unsorted/1414455f0.h"
#include "unsorted/142b808e0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144e9c050.h"
#include "unsorted/144ed8740.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1450bc1b0.h"
#include "unsorted/14521e1e0.h"
#include "unsorted/145315b90.h"
#include "unsorted/14551dd20.h"
#include "unsorted/145647140.h"

int32_t sub_14530f2d0(struct s_14530f2d0_0 *a1, struct s_14530f2d0_1 *a2, void *a3)
{
    struct s_14530f2d0_32 *v1;
    struct s_1405a6a00_0 *v2;
    void *v3, *v4, *v10, *v23, *v134;
    uint128_t v5, v12, v16, v19, v25, v28, v29, v30, v35, v36, v39, v42, v43, v44, v45, v46, v47, v48,
        v51, v56, v57, v58, v64, v65, v66, v67, v71, v72, v75, v76, v77, v78, v85, v86, v87, v88, v95,
        v101, v103, v106, v108, v109, v113, v117, v118, v119, v120, v121, v122, v123, v124, v130;
    struct s_14530f2d0_33 *v6;
    float v7, v53, v55, v59, v60, v61, v68, v69, v73, v74, v79, v80, v81, v83, v89, v90, v91, v93, v116,
        v125, v126, v131, v133, v137;
    uint32_t v8, v11, v20, v22, v37, v49, v50, v52, v99, v105, v112, v136;
    struct s_14530f2d0_34 *v9;
    uint64_t v13, v18, v21, v24, v27, v54, v62, v63, v70, v82, v84, v94, v96, v104, v107, v115, v127,
        v128;
    uint8_t v14, v31, v111;
    struct s_14530f2d0_36 *v15;
    struct s_14530f2d0_37 *v17;
    struct s_14530f2d0_38 *v26;
    struct s_1405a6d70_2 *v32;
    struct s_14530f2d0_45 *v33;
    struct s_14530f2d0_46 *v34;
    struct s_14530f2d0_39 *v38;
    struct s_14530f2d0_40 *v40;
    struct s_140923f60_0 *v41;
    bool v92, v98;
    struct s_14530f2d0_41 *v97;
    struct s_14530f2d0_42 *v100;
    struct s_14530f2d0_43 *v102;
    struct s_144e40a00_0 *v110;
    struct s_14530f2d0_44 *v114;
    struct s_1405a92b0_0 *v129;
    struct s_14530f2d0_48 *v132;
    struct s_14530f2d0_49 *v135;
    uint8_t local_2388[112];
    uint8_t local_2318[80];
    uint8_t local_22c8[32];
    uint8_t local_22a8[16];
    uint8_t local_2298[48];
    uint128_t local_2268;
    uint128_t local_2258;
    uint128_t local_2248;
    uint128_t local_2238;
    uint128_t local_2228;
    uint128_t local_2218;
    uint128_t local_2208;
    uint128_t local_21f8;
    uint128_t local_21e8;
    uint128_t local_21d8;
    uint128_t local_21c8;
    uint128_t local_21b8;
    uint128_t local_21a8;
    uint128_t local_2198;
    uint128_t local_2188;
    uint128_t local_2178;
    uint128_t local_1ff8;
    uint8_t local_1cf8[8];
    uint128_t local_1ce8;
    uint8_t local_18e8[16];

    __chkstk();
    a1->f0x160_8 = 0;
    v1 = (struct s_14530f2d0_32 *)sub_144dd79f0(a2->f0x9c_32);
    v2 = (struct s_1405a6a00_0 *)v1->f0x11e8_64;
    if (v2 == NULL) {
        return 0;
    }
    sub_1405a6a00(v2, ((struct s_1405a6a00_1 *)(local_1cf8)), 1);
    if (a1->f0xf4_8 != 0) {
        return 0;
    }
    v3 = ((char *)((void *)a1)) + 128;
    a1->f0x94_32 = 0;
    *(ptr_u *)&local_22c8[16] = v3;
    a1->f0xbc_64 = 0x7f7fffff;
    a1->f0xaf_16 = 0;
    a1->f0xb1_8 = 0;
    v4 = ((char *)((void *)a1)) + 48;
    *(uint128_t *)v4 = 0;
    a1->f0xa7_32 = 0;
    a1->f0x9f_64 = 0;
    sub_1450bc1b0(((struct s_140030be0_0 *)(v3)), 0);
    a1->f0x20_32 = 0x7f7fffff;
    ((uint64_t (*)(FD_ANYARGS))sub_145315b90)(a1->f0x0_64, ((char *)((void *)v2)) + 0x28b0,   &v5);
    if (0.1f >= as_f32((uint32_t)v5)) {
        return 0;
    }
    a1->f0x28_32 = v5;
    *(ptr_u *)&local_2318[24] = v2;
    v6 = (struct s_14530f2d0_33 *)a1->f0x0_64;
    v7 = *(float_u *)a3;
    v8 = v6->f0x9c_32;
    v9 = (struct s_14530f2d0_34 *)sub_144e63d10(v8);
    v10 = ((char *)((void *)a2)) + 112;
    v11 = *(uint32_u *)(v9->f0x928_64 + 40);
    local_21c8 = *(uint128_t *)v10;
    sub_144dc3790(&local_21c8, &local_2188);
    v12 = local_2188;
    v13 = sub_1405a69b0(v8);
    v14 = (uint8_t)v13 ^ 1;
    v15 = (struct s_14530f2d0_36 *)sub_144e63d10(v8);
    if (v15 == NULL) {
        v16 = 0;
    } else {
        v17 = (struct s_14530f2d0_37 *)v15->f0x860_64;
        if (v17 == NULL) {
            sub_144e40a00(v15, local_18e8);
            v16 = v_fsub32x4(*(uint128_t *)local_18e8, *(uint128_u *)(((char *)((void *)v15)) + 2096));
        } else if ((v17->f0x1d_8 & 2) != 0) {
            v18 = v15->f0x688_64;
            *(uint64_u *)local_2318 = 0xffffffff00000000;
            *(uint64_u *)local_18e8 = v18;
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v19);
            v20 = (uint32_t)(uint16_t)v19 | 0x10000;
            if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v15))->vf47(local_18e8, local_2318, v20) == 0) {
                sub_144e40a00(v15, local_18e8);
                v16 = v_fsub32x4(*(uint128_t *)local_18e8, *(uint128_u *)(((char *)((void *)v15)) + 2096));
            } else {
                sub_144e40a00(v15, local_18e8);
                local_21d8 = *(uint128_t *)(((char *)((void *)v6)) + 112);
                sub_144dc3790(&local_21d8, &local_2178);
                v21 = *(uint64_u *)local_2318;
                local_21e8 = local_2178;
                sub_14551dd20(v21, &local_1ff8, &local_21e8, v20);
                v16 = v_fsub32x4(*(uint128_t *)local_18e8, local_1ff8);
            }
        } else {
            sub_144e40a00(v15, local_18e8);
            v16 = v_fsub32x4(*(uint128_t *)local_18e8, *(uint128_u *)(((char *)((void *)v15)) + 2096));
        }
    }
    v22 = *(uint32_u *)&g_148767274;
    v23 = ((char *)((void *)v1)) + 560;
    v24 = ((int32_t (*)(FD_ANYARGS))sub_1405a7db0)(a2, local_18e8, &local_2178, v22, v22 << 1, (uint32_t)(v_fadd32x4(v12, v16) >> 64), v1->f0x440_8 ^ 1, v14, a1->f0x178_32,   &v25);
    v26 = ((struct s_14530f2d0_38 *)(*(ptr_u *)&local_2318[24]));
    v27 = (uint32_t)v24;
    if (v1->f0x440_8 == 0 && v1->f0x442_8 == 0) {
        if (v1->f0x443_8 == 1) {
            local_21f8 = *(uint128_t *)v10;
            sub_144dc3790(&local_21f8, &local_2198);
            v28 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v1)) + 800), local_2198);
            v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v25 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            if (16.0f > as_f32((uint32_t)v25)) goto L_b66;
        }
        if (v1->f0x441_8 == 1) {
            if (6.0f > v26->f0x2810_f32) {
                v25 = 0x40c00000;
                goto L_b66;
            }
            v25 = 0x40c00000;
        }
        v31 = 0;
        v32 = NULL;
        goto L_b13;
    }
L_b66:
    v33 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    v31 = 1;
    if (v33 == NULL) {
        v32 = NULL;
    } else {
        v34 = (struct s_14530f2d0_46 *)sub_144dd7540(v33->f0x9c_32);
        if (v34 == NULL) {
            v32 = NULL;
        } else {
            v32 = (struct s_1405a6d70_2 *)v34->f0x898_64;
            if (((v32 == NULL) | ((v34->f0x10_8 & 0x20) == 0)) != 0) {
                v32 = NULL;
            } else {
                ((uint64_t (*)(FD_ANYARGS))sub_1405a6d70)(v23, v1, v32,   &v25);
            }
        }
    }
L_b13:
    if ((uint32_t)v24 == 0) {
        return 0;
    }
    v35 = *(uint128_t *)(((char *)((void *)v26)) + 0x27a0);
    v36 = v_shuffle32x4(v25, (uint128_t)v11, -1, -1, 4, -1);
    v37 = a2->f0x9c_32;
    *(uint128_t *)&local_2318[64] = v36;
    *(uint128_t *)&local_2318[48] = v_fsub32x4(v12, v36);
    v38 = (struct s_14530f2d0_39 *)sub_144d9f7c0(v37);
    if (v38 == NULL) {
        v39 = v12;
    } else {
        v40 = (struct s_14530f2d0_40 *)v38->f0x1640_64;
        if (v40 == NULL) {
            v39 = v12;
        } else if (v40->f0x52_8 != 0) {
            v39 = *(uint128_t *)&local_2318[48];
        } else {
            v39 = v12;
        }
    }
    v41 = (struct s_140923f60_0 *)v1->f0x13b0_64;
    v42 = v_fsub32x4(v35, v_fadd32x4(v39, *(uint128_u *)&local_2318[64]));
    v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v46 = rsqrtps(v45);
    v47 = v_fmul32x4(v_fmul32x4(v42, u128(0x4040000040400000, 0x4040000040400000)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46));
    if (v41 != NULL) {
        v48 = *(uint128_t *)&local_2318[48];
        v49 = (int16_t)v26->f0x28f8_16;
        local_21a8 = v47;
        local_21b8 = v48;
        if ((uint8_t)sub_140923f60(v41, &local_21b8, &local_21a8, ((uint64_t)(&local_2228)), v49, 0) != 0) {
            v47 = v_fsub32x4(local_2228, *(uint128_u *)&local_2318[48]);
        }
    }
    v50 = a1->f0x178_32;
    *(ptr_u *)&local_2318[24] = v23;
    *(float_u *)&local_2388[104] = v7 / as_f32((uint32_t)v5);
    v51 = sub_1405a6990(v50);
    if ((int32_t)v24 < 1) {
        v52 = *(uint32_u *)&local_1cf8[4];
        if (v52 == -1) {
            return 0;
        }
        v53 = a1->f0x20_f32;
        v54 = v52 + 1;
        v55 = 1.0f / as_f32((uint32_t)v5);
        if (v53 == 3.4028235e38f) {
            if (0.0f > *(float_u *)&local_2388[104] || v52 == 0) {
                return 0;
            }
            v56 = v_fsub32x4(local_1ce8, v12);
            v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
            v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
            v59 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7)));
            v60 = as_f32(rsqrtss(as_u32(v59)));
            v61 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v59) & as_u32(f32_fma(f32_fma(-0.5f, v60 * v60 * v59, 0.5f), v60, v60) * v59)) * v55;
            if (v61 > *(float_u *)&local_2388[104] || v52 == 1) {
                return 0;
            }
            v62 = 0x100000001;
            v63 = v54 - 2;
            do {
                v64 = *(uint128_t *)&local_2318[64];
                v65 = v_fadd32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)&local_1ce8)) + ((uint64_t)(uint32_t)v62 << 4)), v64), v_fsub32x4(v64, *(uint128_u *)(((char *)((void *)&local_1ce8)) + ((uint64_t)(uint32_t)(v62 - 1) << 4))));
                v66 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
                v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                v68 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7)));
                v69 = as_f32(rsqrtss(as_u32(v68)));
                v61 = f32_fma(v55, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v68) & as_u32(f32_fma(f32_fma(-0.5f, v69 * v69 * v68, 0.5f), v69, v69) * v68)), v61);
                if (v61 > *(float_u *)&local_2388[104]) {
                    return 0;
                }
                v62 = v62 + 1;
                v63 = v63 - 1;
            } while (v63 != 0);
            return 0;
        }
        v70 = (v27 & 0xffffffffffffff00) | 1;
        v71 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
        v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
        v73 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7)));
        v74 = as_f32(rsqrtss(as_u32(v73)));
        if (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v73) & as_u32(f32_fma(f32_fma(-0.5f, v74 * v74 * v73, 0.5f), v74, v74) * v73)) > 0.001f) {
            return v70;
        }
        if (0.0f > *(float_u *)&local_2388[104] || v52 == 0) {
            return 0;
        }
        v75 = v_fsub32x4(local_1ce8, v12);
        v76 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
        v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
        v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
        v79 = as_f32(rsqrtss((uint32_t)v78));
        v80 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v78)), 0, 32) & insert128(v78, as_u32(f32_fma(f32_fma(-0.5f, v79 * v79 * as_f32((uint32_t)v78), 0.5f), v79, v79) * as_f32((uint32_t)v78)), 0, 32)));
        if (v80 > 0.001f) {
            return v70;
        }
        v81 = v80 * v55;
        if (v81 > *(float_u *)&local_2388[104] || v52 == 1) {
            return 0;
        }
        v82 = 0x100000001;
        v83 = v81;
        v84 = v54 - 2;
        do {
            v85 = *(uint128_t *)&local_2318[64];
            v86 = v_fadd32x4(v_fsub32x4(v85, *(uint128_u *)(((char *)((void *)&local_1ce8)) + ((uint64_t)(uint32_t)(v82 - 1) << 4))), v_fsub32x4(*(uint128_t *)(((char *)((void *)&local_1ce8)) + ((uint64_t)(uint32_t)v82 << 4)), v85));
            v87 = v_shuffle32x4(v_fmul32x4(v86, v86), 0, 0, 1, 2, 7);
            v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
            v89 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7)));
            v90 = as_f32(rsqrtss(as_u32(v89)));
            v91 = as_f32(as_u32(f32_fma(f32_fma(-0.5f, v90 * v90 * v89, 0.5f), v90, v90) * v89) & (uint32_t)-(int32_t)(1.1754944e-38f <= v89));
            v92 = v91 > 0.001f;
            v70 = (v70 & 0xffffffffffffff00) | (uint8_t)v92;
            if (v92) {
                return v70;
            }
            v93 = f32_fma(v55, v91, v83);
            if (v93 > *(float_u *)&local_2388[104]) {
                return v70;
            }
            v82 = v82 + 1;
            v70 = 0;
            v83 = v93;
            v84 = v84 - 1;
        } while (v84 != 0);
        return 0;
    }
    *(ptr_u *)&local_2318[32] = a1;
    *(ptr_u *)&local_22c8[8] = v4;
    v94 = v27 << 3;
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v95);
    *(uint32_u *)&local_2388[108] = (uint32_t)(uint16_t)v95 | 0x10000;
    v96 = 0;
    do {
        v97 = ((struct s_1405a6d70_2 *)(*(ptr_u *)(local_2388 + v96 + 528)));
        v98 = v97 == NULL;
        if (v98) {
            *(uint128_t *)(local_2388 + (v96 << 1) + 912) = 0;
        } else {
            v99 = v97->f0x30_32;
            if (((uint32_t)28 >> (v99 & 0x1f)) & 1) {
                if ((uint8_t)v99 == 3) {
                    v100 = (struct s_14530f2d0_42 *)sub_144e63d10(v97->f0x9c_32);
                    if (v100 == NULL) {
                        v101 = 0;
                        *(uint128_t *)(local_2388 + (v96 << 1) + 912) = v101;
                    } else {
                        v102 = (struct s_14530f2d0_43 *)v100->f0x860_64;
                        if (v102 == NULL) {
                            sub_144e40a00(v100, local_2318);
                            v103 = v_fsub32x4(*(uint128_t *)local_2318, *(uint128_u *)(((char *)((void *)v100)) + 2096));
                            *(uint128_t *)(local_2388 + (v96 << 1) + 912) = v103;
                        } else if ((v102->f0x1d_8 & 2) != 0) {
                            v104 = v100->f0x688_64;
                            v105 = *(uint32_u *)&local_2388[108];
                            *(uint64_u *)local_22c8 = 0xffffffff00000000;
                            *(uint64_u *)local_2318 = v104;
                            if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v100))->vf47(local_2318, local_22c8, v105) == 0) {
                                sub_144e40a00(v100, local_2318);
                                v106 = v_fsub32x4(*(uint128_t *)local_2318, *(uint128_u *)(((char *)((void *)v100)) + 2096));
                                *(uint128_t *)(local_2388 + (v96 << 1) + 912) = v106;
                            } else {
                                sub_144e40a00(v100, local_2318);
                                local_2208 = *(uint128_t *)(((char *)((void *)v97)) + 112);
                                sub_144dc3790(&local_2208, local_22a8);
                                v107 = *(uint64_u *)local_22c8;
                                local_2218 = *(uint128_t *)local_22a8;
                                sub_14551dd20(v107, local_2298, &local_2218, *(uint32_u *)&local_2388[108]);
                                v108 = v_fsub32x4(*(uint128_t *)local_2318, *(uint128_u *)local_2298);
                                *(uint128_t *)(local_2388 + (v96 << 1) + 912) = v108;
                            }
                        } else {
                            sub_144e40a00(v100, local_2318);
                            v109 = v_fsub32x4(*(uint128_t *)local_2318, *(uint128_u *)(((char *)((void *)v100)) + 2096));
                            *(uint128_t *)(local_2388 + (v96 << 1) + 912) = v109;
                        }
                    }
                } else {
                    v110 = (struct s_144e40a00_0 *)sub_1450bb780(v97->f0x9c_32);
                    if (v110 == NULL) {
                        *(uint128_t *)(local_2388 + (v96 << 1) + 912) = 0;
                    } else {
                        sub_144e40a00(v110, local_2318);
                        *(uint128_t *)(local_2388 + (v96 << 1) + 912) = *(uint128_t *)local_2318;
                    }
                }
            } else {
                *(uint128_t *)(local_2388 + (v96 << 1) + 912) = 0;
            }
        }
        if (v98 || (((void *)v32 != v97) & v31) == 0) goto continue_b31;
        v111 = v97->f0x30_8;
        if (v111 == 2 && (((uint32_t)1 << (v111 & 0x1f)) & 0x1c) != 0) {
            sub_1405a6d70(((struct s_1405a6d70_0 *)(*(uint64_u *)&local_2318[24])), v1, v97);
        }
    continue_b31:
        v96 = v96 + 8;
    } while (v94 != v96);
    v112 = *(uint32_u *)&local_1cf8[4];
    if (v112 == -1) {
        return 0;
    }
    v113 = v_fadd32x4(v47, *(uint128_u *)&local_2318[48]);
    v114 = (struct s_14530f2d0_44 *)(uint64_t)(v112 + 1);
    *(uint32_u *)&local_2318[44] = v5;
    *(ptr_u *)&local_22c8[24] = v114;
    *(uint128_t *)&local_2298[32] = v113;
    *(float_u *)&local_2388[108] = 1.0f / as_f32((uint32_t)v5);
    v115 = 0;
    v116 = 0.0f;
    do {
        if (v115 < 2) {
            v117 = *(uint128_t *)&local_2318[48];
            if (v115 == 0) {
                v118 = *(uint128_t *)&local_2298[32];
                v114 = (struct s_14530f2d0_44 *)(((uint64_t)v114 & 0xffffffffffffff00) | 1);
            } else {
                v118 = v_fsub32x4(*(uint128_t *)(((char *)((void *)&local_1ce8)) + ((uint64_t)(uint32_t)(v115 + 0xffffffff) << 4)), *(uint128_u *)&local_2318[64]);
                v114 = NULL;
            }
        } else {
            v117 = v_fsub32x4(*(uint128_t *)(((char *)((void *)&local_1ce8)) + ((uint64_t)(uint32_t)(v115 + 0xfffffffe) << 4)), *(uint128_u *)&local_2318[64]);
            v118 = v_fsub32x4(*(uint128_t *)(((char *)((void *)&local_1ce8)) + ((uint64_t)(uint32_t)(v115 + 0xffffffff) << 4)), *(uint128_u *)&local_2318[64]);
            v114 = NULL;
        }
        v119 = v_fsub32x4(v118, v117);
        *(uint32_u *)&local_2318[24] = (uint32_t)(uint64_t)v114;
        v120 = v_shuffle32x4(v_fmul32x4(v119, v119), 0, 0, 1, 2, 7);
        v121 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7));
        v122 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
        v123 = rsqrtps(v122);
        v124 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v123, v123), v122), u128(0x3f0000003f000000, 0x3f0000003f000000)), v123, v123);
        v125 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v122)) & as_u32(as_f32((uint32_t)v124) * as_f32((uint32_t)v122)));
        v126 = f32_fma(v125, *(float_u *)&local_2388[108], v116);
        if (v125 > 0.001f) {
            v127 = 0;
            v128 = (uint64_t)local_18e8;
            do {
                v129 = ((struct s_1400016d0_33 *)(*(ptr_u *)(local_2388 + v127 + 528)));
                if (v129 == NULL) goto continue_14530facc;
                v130 = *(uint128_t *)(local_2388 + (v127 << 1) + 912);
                local_2238 = v118;
                local_2248 = v117;
                local_2268 = v130;
                if ((uint8_t)sub_145310110(((struct s_145310110_0 *)(v128)), v129, &local_2268, &local_2248, ((uint64_t)(&local_2238)), v116, v126, (uint32_t)v51, v11, ((uint64_t)(local_22a8)), ((uint64_t)(local_2318)), ((uint64_t)(local_2298))) == 0) goto continue_14530facc;
                v131 = *(float_u *)local_22a8;
                if (!(v131 >= 0.0f)) goto continue_14530facc;
                if (!(*(float_u *)(*(uint64_u *)&local_2318[32] + 32) > v131)) goto continue_14530facc;
                if (*(uint8_t *)&g_148767271 == 1) {
                    local_2258 = *(uint128_t *)local_2318;
                    if ((uint8_t)sub_1405a92b0(v129, &local_2258) == 0) goto continue_14530facc;
                }
                v132 = ((struct s_14530f2d0_48 *)(*(ptr_u *)&local_2318[32]));
                v133 = v131 * *(float_u *)&local_2318[44];
                *(uint32_u *)&local_2318[40] = v115 - 1;
                v134 = *(ptr_u *)&local_22c8[8];
                *(uint128_t *)&local_2298[16] = v_fmul32x4(v124, v119);
                v132->f0x20_f32 = v131;
                *(uint128_t *)v134 = *(uint128_t *)local_2318;
                v132->f0x24_f32 = v133;
                *(uint128_t *)(((char *)((void *)v132)) + 64) = v130;
                v132->f0x10_32 = *(uint32_u *)local_2298;
                sub_1450bc1b0(((struct s_140030be0_0 *)(*(uint64_u *)&local_22c8[16])), v129);
                v135 = ((struct s_142b84ff0_32 *)(*(ptr_u *)&local_2318[32]));
                v136 = *(uint32_u *)&local_2318[40];
                *(uint128_t *)(((char *)((void *)v135)) + 80) = *(uint128_t *)&local_2298[16];
                *(uint128_t *)(((char *)((void *)v135)) + 96) = v117;
                *(uint128_t *)(((char *)((void *)v135)) + 112) = v118;
                v135->f0x18_f32 = v116;
                v135->f0x1c_f32 = v126;
                v135->f0x14_32 = v136;
            continue_14530facc:
                v127 = v127 + 8;
                v128 = v128 + 128;
            } while (v94 != v127);
            v114 = ((struct s_1401fc5c0_126 *)(*(ptr_u *)&local_2318[32]));
            v137 = v114->f0x20_f32;
            if (v137 != 3.4028235e38f) {
                return ((uint64_t)&local_2268 & 0xffffffffffffff00) | 1;
            }
        }
        if (*(uint8_t *)&local_2318[24] == 0) {
            v116 = v126;
        }
        if (v116 > *(float_u *)&local_2388[104]) {
            return 0;
        }
        v115 = v115 + 1;
    } while (v115 != *(uint64_u *)&local_22c8[24]);
    return 0;
}

int8_t sub_145310110(struct s_145310110_0 *a1, struct s_145310110_1 *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint64_t a10, uint64_t a11, uint64_t a12)
{
    float v1, v2, v40, v41, v42, v43;
    void *v3, *v12, *v14, *v26, *v27;
    uint128_t v4, v5, v6, v7, v8, v10, v16, v17, v19, v20, v22, v24, v25, v29, v33, v34, v35, v36, v37,
        v38, v39;
    struct s_145310110_32 *v9;
    uint16_t v11, v23;
    struct s_145310110_33 *v13;
    struct s_145310110_34 *v15;
    int32_t v18;
    uint32_t v21, v30, v31, v32;
    uint8_t v28;
    uint8_t local_232[6];
    uint32_t local_22c;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint64_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[64];
    uint8_t local_118[56];

    v1 = as_f32(a7);
    v2 = as_f32(a6);
    v3 = (void *)a5;
    v4 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v5 = *(uint64_u *)a4;
    v6 = *(uint64_u *)v3;
    v7 = (uint128_t)as_u32(v1 - v2);
    v8 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0)), *(uint128_u *)a3, v6);
    local_188 = v4;
    sub_144dc3790(&local_188, &local_1d8);
    v9 = (struct s_145310110_32 *)sub_144ed8740(a2->f0x9c_32);
    if (v9 == NULL || v9->f0x54_32 == 0) {
        v10 = 0;
    } else {
        ((int16_t (*)(FD_ANYARGS))sub_145310650)(v9, local_118, 0,   &v9);
        v11 = *(uint16_u *)local_118;
        if (v11 > 2047) {
            v10 = 0;
        } else {
            v9 = (struct s_145310110_32 *)sub_1453105f0(v11);
            v10 = v9->f0x520_32;
        }
    }
    v12 = (void *)a12;
    v13 = (struct s_145310110_33 *)a11;
    v14 = (void *)a10;
    v15 = (struct s_145310110_34 *)a1->f0x70_64;
    v16 = v_shuffle32x4(v5, v5, 0, 1, 4, 4);
    v17 = v_shuffle32x4(v8, v6, 0, 1, 4, 4);
    if (v15 != NULL) {
        local_198 = v4;
        sub_144dc3790(&local_198, local_118);
        v18 = v15->f0x54_32;
        local_22c = 0xffffffff;
        *(uint128_t *)local_158 = 0;
        if (v18 < 1) {
            *(uint32_u *)v14 = 0xbf800000;
            v19 = 0xbf800000;
        } else {
            v20 = *(uint64_u *)local_118;
            *(uint32_u *)&local_232[2] = 0xffffffff;
            v21 = 0;
            v19 = 0xbf800000;
            v22 = 0;
            do {
                sub_145310610(a2->f0x9c_32, local_232, v21);
                v23 = *(uint16_u *)local_232;
                if (v23 > 2047) {
                    v9 = (struct s_145310110_32 *)(uint64_t)v23;
                } else {
                    v24 = *(uint128_t *)v3;
                    v25 = *(uint128_t *)a4;
                    v26 = *(ptr_u *)(*(uint64_u *)&g_14924f9a0 + 32);
                    local_1e8 = v17;
                    local_1f8 = v16;
                    v27 = ((char *)(v26)) + (uint64_t)v23 * 1696;
                    v28 = *(uint8_t *)(((char *)(v27)) + 656);
                    local_208 = v20;
                    local_228 = v24;
                    local_218 = v25;
                    v29 = ((float (*)(FD_ANYARGS))sub_145310670)(((char *)(v27)) + 64, v28, &local_208, v10, &local_1f8, &local_1e8, &local_218, &local_228, v2, v1, local_158, &local_22c,   &v9);
                    if (as_f32((uint32_t)v29) >= 0.0f) {
                        if (!(0.0f > as_f32((uint32_t)v19)) && !(as_f32((uint32_t)v19) > as_f32((uint32_t)v29))) goto continue_b14;
                        v22 = *(uint128_t *)local_158;
                        v30 = local_22c;
                        *(uint32_u *)&local_232[2] = v30;
                        v19 = v29;
                        v9 = (struct s_145310110_32 *)(uint64_t)v30;
                        goto continue_b14;
                    }
                }
            continue_b14:
                v31 = v21 + 1;
                v21 = v31;
            } while ((uint32_t)v18 != v21);
            *(uint32_u *)v14 = v19;
            if (as_f32((uint32_t)v19) >= 0.0f) {
                v9 = (struct s_145310110_32 *)a11;
                v32 = *(uint32_u *)&local_232[2];
                *(uint128_t *)v9 = v22;
                *(uint32_u *)v12 = v32;
                v19 = *(uint32_u *)v14;
            }
        }
        v13 = (struct s_145310110_33 *)a11;
    } else {
        sub_14521e210(a1, local_118);
        v33 = *(uint64_u *)local_118;
        v34 = *(uint64_u *)&local_118[16];
        v35 = *(uint64_u *)&local_118[32];
        v36 = *(uint64_u *)&local_118[48];
        *(uint128_t *)local_158 = v_shuffle32x4(v36, v36, 0, 1, 4, 4);
        *(uint128_t *)&local_158[16] = v_shuffle32x4(v35, v35, 0, 1, 4, 4);
        *(uint128_t *)&local_158[32] = v_shuffle32x4(v34, v34, 0, 1, 4, 4);
        *(uint128_t *)&local_158[48] = v_shuffle32x4(v33, v33, 0, 1, 4, 4);
        v37 = local_1d8;
        v38 = *(uint128_t *)v3;
        v39 = *(uint128_t *)a4;
        local_168 = v17;
        local_178 = v16;
        local_1a8 = v37;
        local_1c8 = v38;
        local_1b8 = v39;
        v19 = ((float (*)(FD_ANYARGS))sub_145310670)(local_158, 4, &local_1a8, v10, &local_178, &local_168, &local_1b8, &local_1c8, v2, v1, v13, v12,   &v9);
        *(uint32_u *)v14 = v19;
    }
    if (!(as_f32((uint32_t)v19) >= 0.0f)) {
        return 0;
    }
    v40 = a1->f0x60_f32;
    v41 = a1->f0x64_f32;
    v42 = as_f32(a8) + v13->f0x8_f32;
    if (v40 > v42 && v42 > v41) {
        return 1;
    }
    if (a2->f0x30_8 != 3) {
        return 0;
    }
    v43 = (v41 + v40) * 0.5f;
    if (!(v43 > v42)) {
        return 0;
    }
    if (!(v42 + as_f32(a9) > v43)) {
        return 0;
    }
    v9 = NULL;
    return 1;
}

void *sub_1453105f0(uint16_t a1)
{
    return (void *)((uint64_t)a1 * 1696 + *(uint64_u *)(*(uint64_u *)&g_14924f9a0 + 32));
}

struct s_145310650_0 *sub_145310610(uint32_t a1, void *a2, uint32_t a3)
{
    struct s_145310650_0 *v1;

    v1 = (struct s_145310650_0 *)sub_144ed8740(a1);
    if (v1 == NULL) {
        *(uint16_u *)a2 = 0xffff;
        return v1;
    }
    return ((struct s_140337500_0 *)(sub_145310650(v1, a2, a3)));
}

int16_t sub_145310650(struct s_145310650_0 *a1, void *a2, uint32_t a3)
{
    uint16_t v1;

    if (a1->f0x54_32 <= a3) {
        *(uint16_u *)a2 = 0xffff;
        return 0xffff;
    }
    v1 = *(uint16_u *)(((char *)((void *)a1)) + ((uint64_t)a3 << 1) + 20);
    *(uint16_u *)a2 = v1;
    return v1;
}

float sub_145310670(void *a1, int32_t a2, void *a3, float a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9, uint32_t a10, uint64_t a11, uint64_t a12)
{
    void *v1, *v8, *v9, *v14, *v18;
    uint128_t v2, v3, v4, v5, v6, v7, v10;
    uint8_t v11;
    uint64_t v12, v13;
    float v15, v19, v20, v21;
    uint32_t v16, v17;
    uint32_t local_e0;
    uint8_t local_dc[4];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (void *)a5;
    v2 = *(uint128_t *)a8;
    v3 = *(uint128_t *)a7;
    v4 = *(uint128_t *)a6;
    if (a4 > 0.0f) {
        v5 = *(uint128_t *)a3;
        local_b8 = *(uint128_t *)v1;
        local_a8 = v5;
        local_c8 = v4;
        if ((uint8_t)sub_1414489b0(&local_a8, a4 + 0.05f, &local_b8, &local_c8, ((uint64_t)(&local_e0)), ((uint64_t)(local_dc))) == 0) {
            return -1.0f;
        }
    }
    local_98 = *(uint128_t *)v1;
    local_d8 = v4;
    if ((uint8_t)sub_1453108e0(&local_e0, local_dc, &local_98, &local_d8, ((uint64_t)(a1)), a2) == 0) {
        return -1.0f;
    }
    v6 = local_e0;
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = (void *)a12;
    v9 = (void *)a11;
    v10 = v_fmuladd32x4(v7, v_fsub32x4(v2, v3), v3);
    *(uint128_t *)v9 = v10;
    *(uint32_u *)v8 = 0xffffffff;
    if (a2 < 1) {
        v11 = 1;
    } else {
        v12 = (uint32_t)a2;
        v13 = 1;
        v14 = ((char *)(a1)) + 4;
        v15 = 1000.0f;
        v16 = 3;
        v17 = 0xffffffff;
        for (;;) {
            v18 = ((char *)(a1)) + (((uint32_t)v13 & 3) << 4);
            v19 = as_f32((uint32_t)sub_144e9caa0(v10, v_shuffle32x4(v10, v10, 1, 1, 3, 3), *(uint32_u *)(((char *)(v14)) - 4), *(uint32_u *)v14, *(uint32_u *)v18, *(uint32_u *)(((char *)(v18)) + 4)));
            v20 = f32_max_x86(as_f32(as_u32(v19) ^ 0x80000000), v19);
            if (v15 > v20) {
                *(uint32_u *)v8 = v16;
                v15 = v20;
                v17 = v16;
            }
            if (v13 != v12) {
                v13 = v13 + 1;
                v14 = ((char *)(v14)) + 16;
                v16 = v16 - 1;
            } else {
                break;
            }
        }
        v11 = v17 == -1;
    }
    if (v11 != 0) {
        return -1.0f;
    }
    if (!(as_f32((uint32_t)v7) >= 0.0f) || !(1.0f >= as_f32((uint32_t)v7))) {
        return -1.0f;
    }
    v21 = as_f32(a9);
    return f32_fma(as_f32((uint32_t)v7), as_f32(a10) - v21, v21);
}

int8_t sub_1453108e0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6)
{
    void *v1;
    int32_t v2;
    uint128_t v3, v5, v8, v9, v10, v11, v12, v13, v14;
    uint8_t v4;
    float v6, v15, v16, v17, v18;
    int64_t v7;

    v1 = (void *)a5;
    v2 = a6;
    v3 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)a3);
    *(uint32_u *)a1 = 0;
    *(uint32_u *)a2 = 0x3f800000;
    if (v2 < 1) {
        v4 = 1;
    } else {
        v5 = *(uint128_t *)(((char *)(v1)) + ((int64_t)v2 << 4) - 16);
        v6 = 1.0f;
        v7 = 1;
        v4 = 0;
        for (;;) {
            v8 = *(uint128_t *)v1;
            v9 = v_fsub32x4(v8, v5);
            v10 = (uint32_t)v9;
            v11 = v_shuffle32x4(v_shuffle32x4(v9, v9, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v10, v10, 0, 0, 0, 0), 0, 4, 1, 5);
            v12 = v_fmul32x4(v11, v3);
            v13 = v_fmul32x4(v_fsub32x4(v5, *(uint128_u *)a3), v11);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
            if (1e-6f > as_f32(as_u32(v15) & 0x7fffffff)) {
                if (0.0f > as_f32((uint32_t)v14)) {
                    return v4 & 1;
                }
            } else {
                v16 = as_f32((uint32_t)v14) / v15;
                if (!(0.0f > v15)) {
                    v17 = f32_min_x86(v6, v16);
                    *(float_u *)a2 = v17;
                    v18 = *(float_u *)a1;
                    v6 = v17;
                } else {
                    v18 = f32_max_x86(*(float_u *)a1, v16);
                    *(float_u *)a1 = v18;
                    v6 = *(float_u *)a2;
                }
                if (v18 > v6) {
                    return v4 & 1;
                }
                v5 = v8;
            }
            v4 = v7 >= v2;
            if ((uint64_t)v7 != (uint32_t)v2) {
                v1 = ((char *)(v1)) + 16;
                v7 = v7 + 1;
            } else {
                break;
            }
        }
    }
    return v4 & 1;
}
