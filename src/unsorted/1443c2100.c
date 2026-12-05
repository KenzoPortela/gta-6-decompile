#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443c2100.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140003c30.h"
#include "unsorted/140007d30.h"
#include "unsorted/14000dce0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140040870.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140118560.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140536990.h"
#include "unsorted/1406bd310.h"
#include "unsorted/14089e410.h"
#include "unsorted/140a173f0.h"
#include "unsorted/14101ceb0.h"
#include "unsorted/141415480.h"
#include "unsorted/142462d30.h"
#include "unsorted/142c2b7f0.h"
#include "unsorted/143401d60.h"
#include "unsorted/14340cae0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144eaa5a0.h"
#include "unsorted/144ebf810.h"
#include "unsorted/144eda820.h"
#include "unsorted/144edcff0.h"
#include "unsorted/144f11ef0.h"
#include "unsorted/144f39a00.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/145097680.h"
#include "unsorted/1450e1520.h"
#include "unsorted/1451cc4f0.h"
#include "unsorted/1451cc510.h"
#include "unsorted/1451d3090.h"
#include "unsorted/1451d3150.h"
#include "unsorted/14527f5c0.h"
#include "unsorted/14531ddb0.h"

int32_t sub_1443c2100(struct s_1443c2100_0 *a1, struct s_1443c2100_1 *a2)
{
    struct s_1443c2100_32 *v1;
    uint32_t v2, v3, v19, v21, v23, v24, v32, v36, v37, v44, v46, v47, v48, v50, v87, v93, v94, v96, v101,
        v102, v103, v104;
    struct s_1443c2100_33 *v4;
    struct s_1443c2100_34 *v5;
    uint64_t v6, v9, v13, v26, v45, v85, v126;
    void *v7, *v10, *v25, *v27, *v52, *v97;
    struct s_1443c2100_35 *v8;
    bool v11, v43;
    uint128_t v12, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70,
        v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v86, v88, v89, v95, v98,
        v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121,
        v122, v123, v124, v125;
    struct s_1443c2100_36 *v14;
    uint8_t v15, v20, v34, v39, v42, v51;
    struct s_1443c2100_37 *v16;
    struct s_1443c2100_38 *v17;
    struct s_1443c2100_39 *v18;
    struct s_1443c2100_40 *v22;
    struct s_1443c2100_41 *v28;
    struct s_1443c2100_42 *v29;
    struct s_1443c2100_43 *v30;
    struct s_1443c2100_44 *v31;
    struct s_1443c2100_46 *v33;
    struct s_1443c2100_48 *v35;
    struct s_1443c2100_49 *v38;
    struct s_1443c2100_50 *v40;
    struct s_1443c2100_51 *v41;
    int32_t v49;
    struct s_144ec0a70_0 *v53;
    struct s_1443c2100_53 *v90;
    struct s_1443c2100_54 *v91;
    struct s_1443c2100_55 *v92;
    struct s_1443c2100_56 *v99;
    struct s_1443c2100_57 *v100;
    struct s_1443c2100_60 *v105;
    uint8_t local_251;
    uint32_t local_250;
    uint32_t local_24c;
    uint8_t local_248[8];
    uint8_t local_240[8];
    uint64_t local_238;
    uint32_t local_22c;
    uint64_t local_228;
    uint64_t local_220;
    uint128_t local_218;
    uint128_t local_208;
    uint8_t local_1f8[64];
    uint8_t local_1b8[207];

    v1 = (struct s_1443c2100_32 *)sub_144f12500(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x214_32;
    v1->f0x214_32 = v2 & 0xfffffff7;
    if (((uint8_t)v2 & 0x10) != 0) {
        return 0;
    }
    v3 = a1->f0x9c_32;
    local_228 = (uint64_t)v1;
    v4 = (struct s_1443c2100_33 *)sub_14531ddb0(v3);
    v5 = (struct s_1443c2100_34 *)sub_1450e1520(v3);
    v6 = sub_144f3a1d0(v3);
    if (((v6 == 0) | ((v5 == NULL) | (v4 == NULL))) != 0) {
        return 0;
    }
    v7 = (void *)(v6 + 5136);
    v8 = (struct s_1443c2100_35 *)sub_144fa1860(v3);
    v9 = sub_144edcff0(v7, 0);
    v10 = (void *)v4->f0xe0_64;
    local_22c = v9;
    v11 = (uint32_t)v9 != 0;
    if (v10 != NULL) {
        if ((uint8_t)sub_1451cc4f0(v10, v11) == 0) {
            ((void (*)(FD_ANYARGS))sub_1451cc510)(v10, v11,   &v12);
            if (!(as_f32((uint32_t)v12) > 0.0f)) goto L_b7;
        }
        if ((uint8_t)sub_14340cae0(v10, v11) != 0) {
            return 0;
        }
    }
L_b7:
    v13 = sub_14527f5c0(a1, 0, 0, 0);
    v14 = (struct s_1443c2100_36 *)v5->f0x88_64;
    if ((uint8_t)v13 == 0) {
        if (v14 == NULL) {
            return 0;
        }
        v5 = NULL;
        v15 = 0;
    } else {
        if (v14 == NULL) {
            return 0;
        }
        v16 = (struct s_1443c2100_37 *)v14->f0x20_64;
        if (v16 == NULL) {
            v15 = 0;
        } else {
            v17 = (struct s_1443c2100_38 *)v16->f0x28_64;
            if (v17 == NULL) {
                v15 = 0;
            } else {
                v18 = (struct s_1443c2100_39 *)v17->f0x10_64;
                v19 = v18->f0x354_32;
                v20 = (int8_t)v18->f0x34a_8 > -1;
                if (((((uint8_t)v19 & 0x20) == 0) | v20) == 0) {
                    v15 = (v8->f0xe60_8 & 8) >> 3;
                } else {
                    v15 = ((uint8_t)v19 >> 5) & v20;
                }
            }
        }
    }
    v21 = v14->f0x18_32;
    if (v21 == 0x1ffff) {
        return 0;
    }
    v22 = *(ptr_u *)&g_14abbe2e8;
    v23 = v21 & 0x1ffff;
    v24 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2));
    if ((~v24 & v22->f0x30_32) != 0) {
        return 0;
    }
    if ((v24 & 0x7fe0000) != (v21 & 0xfffe0000)) {
        return 0;
    }
    v25 = (void *)v22->f0x0_64;
    if (v25 == NULL) {
        return 0;
    }
    v26 = v23 * v22->f0x8_32;
    local_251 = v13;
    v27 = v25 + v26;
    v28 = (struct s_1443c2100_41 *)sub_144eaa5a0(*(uint32_u *)(v27 + 156));
    if (v28 == NULL) {
        return 0;
    }
    v29 = (struct s_1443c2100_42 *)v28->f0x340_64;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)((void *)v29 + 64) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)((void *)v29 + 80) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return 0;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)((void *)v29 + 96) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return 0;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)((void *)v29 + 112) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return 0;
    }
    v30 = (struct s_1443c2100_43 *)v29->f0x20_64;
    if (v30 == NULL) {
        local_250 = 0;
    } else {
        local_250 = ((uint64_t)v30 & 0xffffffffffffff00) | (uint8_t)((v30->f0x99_8 & 7) == 4);
    }
    v31 = (struct s_1443c2100_44 *)v28->f0x28_64;
    local_220 = (uint64_t)v28;
    if (v31 == NULL) {
        local_238 = 0;
    } else {
        local_238 = v31->f0x28_64;
    }
    v32 = a1->f0x9c_32;
    v33 = *(ptr_u *)(sub_144d9f7c0(v32) + 7784);
    if (v33 == NULL) {
        v34 = 0;
    } else {
        v34 = v33->f0x10_8;
    }
    v35 = *(ptr_u *)(local_238 + 16);
    v36 = v35->f0x34c_32;
    *(ptr_u *)local_248 = v35;
    v37 = v35->f0x358_32;
    *(uint32_u *)local_240 = v36;
    local_24c = v37;
    v38 = (struct s_1443c2100_49 *)sub_144eda820(v32);
    if (v38 == NULL) {
        v39 = 0;
    } else {
        v39 = (v38->f0x13_8 & 0x10) >> 4;
    }
    v40 = *(ptr_u *)local_248;
    if (((v40->f0x357_8 >> 3) & v39) == 0) {
        if ((v39 | (v34 ^ 1)) != 0) {
            if (*(int8_t *)local_240 < 0) {
                if (((uint8_t)local_250 | v15) != 1 || a2->f0x21_8 == 0) {
                    return 0;
                }
            } else if (((uint8_t)local_250 | v15) != 1) {
                return 0;
            }
        }
    }
    v41 = (struct s_1443c2100_51 *)sub_145097680(v7, 0);
    if (v41 == NULL) {
        return 0;
    }
    if (a2->f0x15_8 != 1) {
        v42 = 0;
    } else {
        v42 = ((v40->f0x348_32 & 0x410) == 16) | v15;
    }
    if (a2->f0x16_8 == 0) {
        v43 = (local_24c >> 28) & 1;
        v44 = v41->f0xb8_32;
        *(uint32_u *)local_248 = 0x2000194;
        v45 = v43 ? 0x103d4927 : v44;
        v46 = v44;
    } else {
        v47 = v41->f0xb8_32;
        v48 = ~v40->f0x348_32 & 0x410;
        v45 = v48 != 0 ? ((local_24c >> 28) & 1 ? 0x103d4927 : v47) : 0x6c72b226;
        *(uint32_u *)local_248 = ((uint32_t)(v48 == 0) << 6) | 0x2000194;
        v46 = v47;
    }
    v49 = v41->f0xbc_32;
    *(ptr_u *)local_240 = v41;
    if ((uint32_t)v45 != v46) {
        v50 = (uint32_t)sub_141415480(v27, v45);
    } else {
        v50 = v41->f0xc0_32;
    }
    v51 = ~v42;
    if ((v51 & ((int32_t)v50 < 0)) != 0 || (v15 | (v49 > -1)) == 0) {
        return 0;
    }
    if ((v42 | ((int32_t)(v50 | v49) < 0)) == 0) {
        v52 = *(ptr_u *)(local_220 + 832);
        v53 = (struct s_144ec0a70_0 *)VCALL(v52, 21)(v52, v51);
        if (v53 == NULL) {
            v54 = 0;
            v55 = 0x3f800000;
            v56 = 0x3f80000000000000;
            v57 = u128(0x3f800000, 0x0);
            v53 = NULL;
        } else {
            sub_144ec0a70(v53, v50, local_1b8);
            sub_144ec0a70(v53, (uint32_t)v49, local_1f8);
            v58 = *(uint128_t *)local_1b8;
            v59 = *(uint128_t *)local_1f8;
            v60 = *(uint128_t *)&local_1f8[16];
            v61 = *(uint128_t *)&local_1f8[32];
            v62 = *(uint128_t *)&local_1b8[16];
            v63 = *(uint128_t *)&local_1b8[32];
            v64 = v_fsub32x4(*(uint128_t *)&local_1b8[48], *(uint128_u *)&local_1f8[48]);
            v65 = v_shuffle32x4(v_fmul32x4(v59, v58), 0, 0, 1, 2, 7);
            v66 = v_shuffle32x4(v_fmul32x4(v60, v58), 0, 0, 1, 2, 7);
            v67 = v_shuffle32x4(v_fmul32x4(v61, v58), 0, 0, 1, 2, 7);
            v68 = v_shuffle32x4(v_fmul32x4(v59, v62), 0, 0, 1, 2, 7);
            v69 = v_shuffle32x4(v_fmul32x4(v60, v62), 0, 0, 1, 2, 7);
            v70 = v_shuffle32x4(v_fmul32x4(v61, v62), 0, 0, 1, 2, 7);
            v71 = v_shuffle32x4(v_fmul32x4(v59, v63), 0, 0, 1, 2, 7);
            v72 = v_shuffle32x4(v_fmul32x4(v60, v63), 0, 0, 1, 2, 7);
            v73 = v_shuffle32x4(v_fmul32x4(v61, v63), 0, 0, 1, 2, 7);
            v74 = v_fadd32x4(v_shuffle32x4(v65, v66, 0, 2, 4, 6), v_shuffle32x4(v65, v66, 1, 3, 5, 7));
            v75 = v_fadd32x4(v_shuffle32x4(v67, v66, 0, 2, 4, 6), v_shuffle32x4(v67, v66, 1, 3, 5, 7));
            v76 = v_fadd32x4(v_shuffle32x4(v68, v69, 0, 2, 4, 6), v_shuffle32x4(v68, v69, 1, 3, 5, 7));
            v77 = v_shuffle32x4(v_fmul32x4(v59, v64), 0, 0, 1, 2, 7);
            v78 = v_shuffle32x4(v_fmul32x4(v60, v64), 0, 0, 1, 2, 7);
            v79 = v_shuffle32x4(v_fmul32x4(v64, v61), 0, 0, 1, 2, 7);
            v80 = v_fadd32x4(v_shuffle32x4(v71, v72, 0, 2, 4, 6), v_shuffle32x4(v71, v72, 1, 3, 5, 7));
            v81 = v_fadd32x4(v_shuffle32x4(v70, v69, 0, 2, 4, 6), v_shuffle32x4(v70, v69, 1, 3, 5, 7));
            v82 = v_fadd32x4(v_shuffle32x4(v73, v72, 0, 2, 4, 6), v_shuffle32x4(v73, v72, 1, 3, 5, 7));
            v83 = v_fadd32x4(v_shuffle32x4(v77, v78, 0, 2, 4, 6), v_shuffle32x4(v77, v78, 1, 3, 5, 7));
            v84 = v_fadd32x4(v_shuffle32x4(v79, v78, 0, 2, 4, 6), v_shuffle32x4(v79, v78, 1, 3, 5, 7));
            v54 = v_fadd32x4(v_shuffle32x4(v83, v84, 0, 2, 4, 6), v_shuffle32x4(v83, v84, 1, 3, 5, 7));
            v55 = v_fadd32x4(v_shuffle32x4(v74, v75, 0, 2, 4, 6), v_shuffle32x4(v74, v75, 1, 3, 5, 7));
            v56 = v_fadd32x4(v_shuffle32x4(v76, v81, 0, 2, 4, 6), v_shuffle32x4(v76, v81, 1, 3, 5, 7));
            v57 = v_fadd32x4(v_shuffle32x4(v80, v82, 0, 2, 4, 6), v_shuffle32x4(v80, v82, 1, 3, 5, 7));
        }
    } else {
        v54 = 0;
        v55 = 0x3f800000;
        v56 = 0x3f80000000000000;
        v57 = u128(0x3f800000, 0x0);
        v53 = NULL;
    }
    v85 = sub_1451d3150(v4, 9);
    v86 = a2->f0x18_64;
    v87 = a1->f0x9c_32;
    v88 = (uint8_t)v85;
    v89 = v_select32x4(v_fcmp_olt32x4(v86, 0), v_select32x4(v_shl32x4(v_shuffle8x16(v88, v88, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), 0x3e087fcc3d886595, 0x3eaaa64c3f000000), v86);
    v90 = (struct s_1443c2100_53 *)sub_144da6540(v87);
    if (v90 != NULL) {
        v91 = (struct s_1443c2100_54 *)v90->f0x1080_64;
        if (v91 != NULL) {
            v92 = (struct s_1443c2100_55 *)sub_144da6540(v87);
            if (v92 == NULL) {
                v93 = v91->f0xcc_32;
                if (v93 != 1) {
                    v94 = v93;
                    v95 = v89;
                    goto L_b74;
                }
            } else {
                v96 = v91->f0xcc_32;
                if (v96 != 1) {
                    v97 = (void *)v92->f0x10b8_64;
                    if (v97 == NULL || *(uint8_t *)(v97 + 3642) != 0) {
                        v94 = v96;
                        v95 = v89;
                        goto L_b74;
                    }
                    if (*(uint8_t *)(v97 + 3641) != 0) {
                        v95 = 0;
                    } else {
                        v95 = v89;
                    }
                    v94 = v96;
                    goto L_b74;
                }
            }
            v89 = v_shuffle32x4(0, v89, 0, 5, 2, 3);
            goto L_b77;
        L_b74:
            if (v94 == 2) {
                v98 = 0;
            } else {
                v98 = v_shuffle32x4(v89, v89, 1, 1, 3, 3);
            }
            v89 = v_shuffle32x4(v95, v98, 0, 4, 2, 3);
        }
    }
L_b77:
    v99 = (struct s_1443c2100_56 *)local_228;
    v100 = (struct s_1443c2100_57 *)sub_144f124c0(v99->f0x30_64, 0);
    v101 = ((v99->f0x214_32 << 6) & 0x40) | ((int16_t)v100->f0x308_16 > -1 ? 0x20001d4 : *(uint32_u *)local_248);
    v102 = a2->f0x14_8 == 0 ? v101 : v101 | 0x80000;
    sub_140a19030(local_1b8);
    if (local_251 == 0) {
        v103 = v102;
    } else {
        *(uint32_u *)&local_1b8[176] = *(uint32_u *)(*(uint64_u *)(local_238 + 16) + 736);
        v103 = v102 | 0x200000;
    }
    v104 = local_22c;
    v105 = *(ptr_u *)local_240;
    *(uint8_t *)&local_1b8[206] = v104 == 1;
    *(uint32_u *)&local_1b8[152] = v105->f0xb0_32;
    v106 = v_select32x4(v_fcmp_une32x4(v89, 0), v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v89), u128(0x447a0000447a0000, 0x447a0000447a0000));
    if (a2->f0x20_8 == 1) {
        sub_143401d60(local_1f8, v104 != 1);
        *(uint64_u *)&local_1f8[4] = v106;
        *(uint8_t *)&local_1f8[15] = *(uint8_t *)&local_1f8[15] & 0xfc;
        sub_1451d3090(v4, local_1f8);
    }
    *(ptr_u *)&local_1b8[144] = a1;
    local_208 = v54;
    sub_1406becb0(local_1b8, &local_208);
    v107 = v_shuffle32x4(v57, v_shuffle32x4(v55, v56, 0, 5, 2, 3), 4, 5, 2, 3);
    v108 = v_shuffle32x4(v_shuffle32x4(v55, v56, 4, 5, 2, 3), v57, 0, 5, 2, 3);
    v109 = v_shuffle32x4(v108, v108, 1, 2, 4, 4);
    v110 = v_fadd32x4(v_shuffle32x4(v107, v107, 2, 0, 5, 6), v_shuffle32x4(v107, v107, 1, 2, 4, 5));
    v111 = v_fadd32x4(v110, v_shuffle32x4(v107, v107, 0, 1, 6, 4));
    v112 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v107, v110), v111, 0, 1, 2, 7));
    v113 = (uint32_t)v_fcmp_olt32x4(0, v111);
    v114 = rsqrtps(v112);
    v115 = v_shuffle32x4(v_shuffle32x4(v56, v57, 4, 5, 2, 3), v55, 2, 0, 5, 4);
    v116 = v_fadd32x4(v115, v109);
    v117 = v_fsub32x4(v115, v109);
    v118 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v114, v114), v112), u128(0x3f0000003f000000, 0x3f0000003f000000)), v114, v114), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v119 = v_shuffle32x4(v116, v117, 4, 1, 2, 3);
    v120 = v_shuffle32x4(v116, v117, 0, 5, 2, 3);
    v121 = (uint32_t)v118;
    v122 = (uint32_t)v55;
    v123 = v_shuffle32x4(v122, v122, 0, 0, 0, 0);
    v124 = v_shuffle32x4(v56, v56, 1, 1, 5, 5);
    v125 = v_shuffle32x4(v57, v57, 2, 2, 6, 6);
    local_218 = v_select32x4(v_shuffle32x4(v113, v113, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v118, v118, 3, 3, 7, 7), v_shuffle32x4(v117, v112, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v123, v125) & v_fcmp_olt32x4(v124, v125), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v116, v117, 1, 0, 6, 6), v112, 0, 1, 6, 3), v_shuffle32x4(v118, v118, 2, 2, 6, 6)), v_select32x4(v_fcmp_olt32x4(v123, v124), v_fmul32x4(v_shuffle32x4(v118, v118, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v120, v120, 1, 2), v112, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v121, v121, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v119, v119, 0, 2, 5, 4), v112, 4, 1, 2, 3)))));
    sub_1424649b0(local_1b8, &local_218);
    *(uint32_u *)&local_1b8[196] = v103;
    *(uint16_u *)&local_1b8[204] = 0;
    *(uint64_u *)&local_1b8[164] = v106;
    *(uint32_u *)&local_1b8[188] = a2->f0x10_32;
    *(uint128_t *)&local_1b8[128] = *(uint128_t *)a2;
    sub_1451d3090(v4, local_1b8);
    v126 = local_228 + 532;
    *(uint8_t *)v126 = *(uint8_t *)v126 | 0x80;
    return ((uint64_t)v53 & 0xffffffffffffff00) | 1;
}
