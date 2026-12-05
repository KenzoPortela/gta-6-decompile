#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437ebe40.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140004380.h"
#include "unsorted/140005d90.h"
#include "unsorted/140007210.h"
#include "unsorted/140007d30.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1400177a0.h"
#include "unsorted/14001a900.h"
#include "unsorted/14001b330.h"
#include "unsorted/14001c8c0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140031d50.h"
#include "unsorted/140038650.h"
#include "unsorted/140049600.h"
#include "unsorted/14006e840.h"
#include "unsorted/1400746e0.h"
#include "unsorted/140077e40.h"
#include "unsorted/1400befc0.h"
#include "unsorted/1401f1940.h"
#include "unsorted/1402e5390.h"
#include "unsorted/14033c250.h"
#include "unsorted/140371ae0.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/14038d530.h"
#include "unsorted/1404f9e40.h"
#include "unsorted/140536b40.h"
#include "unsorted/1409d3ae0.h"
#include "unsorted/140c6b030.h"
#include "unsorted/1413b3f10.h"
#include "unsorted/141a025b0.h"
#include "unsorted/14205b7b0.h"
#include "unsorted/142075e70.h"
#include "unsorted/142363360.h"
#include "unsorted/142b98300.h"
#include "unsorted/143ae5d50.h"
#include "unsorted/1447ac370.h"
#include "unsorted/144d9fa40.h"
#include "unsorted/144da5ae0.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e34670.h"
#include "unsorted/144e46cc0.h"
#include "unsorted/144e525d0.h"
#include "unsorted/144e62910.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144e9e090.h"
#include "unsorted/144eaa5c0.h"
#include "unsorted/144ece9d0.h"
#include "unsorted/144edc1d0.h"
#include "unsorted/144f399e0.h"
#include "unsorted/145000840.h"
#include "unsorted/1451289e0.h"
#include "unsorted/145242b90.h"
#include "unsorted/145383290.h"
#include "unsorted/1453c0060.h"
#include "unsorted/1454dcdb0.h"
#include "unsorted/1455c4a40.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"
#include "unsorted/145cc08d0.h"

int8_t sub_1437ebe40(struct s_1437ebe40_0 *a1)
{
    void *v1, *v5, *v7, *v10;
    struct s_1437ebe40_33 *v2, *v4;
    bool v3, v17, v22;
    uint128_t v6, v8, v9, v12;
    uint8_t v11, v14, v18;
    uint32_t v13, v20, v21;
    struct s_1437ebe40_34 *v15;
    uint64_t v16, v23, v26;
    struct s_1437ebe40_38 *v19;
    struct s_1437ebe40_39 *v24;
    struct s_1437ebe40_40 *v25;
    uint32_t local_8c;
    uint8_t local_88[32];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_1437ebe40_33 *)sub_144e258f0(v1);
    v3 = v2 == NULL;
    if (v3 || v2->f0x170_64 == 0) {
        v4 = *(ptr_u *)(v1 + 56);
    } else {
        v4 = v2;
    }
    v5 = (void *)a1 + 32;
    v6 = *(uint128_t *)v5;
    v7 = (void *)a1 + 48;
    v8 = *(uint128_t *)v7;
    sub_1437ec120(a1, v4);
    v9 = *(uint128_t *)v5;
    v10 = v1 + 48;
    v11 = *(uint8_t *)v10;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v6, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), v9) & v_fcmp_ole32x4(v9, v_fadd32x4(v6, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0) {
        v12 = *(uint128_t *)v7;
        v13 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v8, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), v12) & v_fcmp_ole32x4(v12, v_fadd32x4(v8, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))));
        v14 = ~(uint8_t)v13;
        if ((v14 & 7) == 0) {
            v15 = (struct s_1437ebe40_34 *)(((uint64_t)v13 & 0xffffffffffffff00) | v14);
            goto L_b22;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v16 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4241;
    v17 = *(uint8_t *)v16 != 0;
    if (!v17) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint8_t *)v16 = 1;
    }
    VCALL(v1, 52)(v1,   &v15);
    v18 = *(uint8_t *)v10;
    if (v18 == 2) {
        v15 = (struct s_1437ebe40_34 *)sub_145000840(*(uint32_u *)(v1 + 156));
    } else {
        if (v18 != 4) goto L_b18;
        v15 = (struct s_1437ebe40_34 *)sub_144e62910(*(uint32_u *)(v1 + 156));
        if (v15 == NULL) goto L_b18;
        v15 = (struct s_1437ebe40_34 *)sub_142075e70(v15->f0x8_64);
    }
    if ((uint8_t)(uint64_t)v15 != 0) {
        v19 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v18 << 3));
        v20 = (uint32_t)(((uint64_t)v1 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
        v21 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2));
        *(ptr_u *)local_88 = &local_8c;
        *(ptr_u *)&local_88[8] = (void *)sub_1437ecc80;
        *(ptr_u *)&local_88[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_88[24] = (void *)sub_140004380;
        local_8c = (((uint32_t)v18 & 0x1f) << 17) | v20 | ((v21 << 5) & 0xffc00000);
        ((void * (*)(FD_ANYARGS))sub_1402e5b80)(4, local_88,   &v15);
    }
L_b18:
    if (!v17) {
        v15 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        if (v15->f0x8_8 == 0) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(  &v15);
        }
        *(uint8_t *)v16 = 0;
    }
L_b22:
    v22 = v11 != 4;
    if (!v22) {
        v15 = (struct s_1437ebe40_34 *)(((uint64_t)v15 & 0xffffffffffffff00) | 1);
        if (*(uint16_u *)(v1 + 192) == 14) {
            return (uint64_t)v15;
        }
    }
    if (v4 != NULL) {
        if (v4->f0x156_8 == 1) {
            return ((uint64_t)v15 & 0xffffffffffffff00) | 1;
        }
    }
    v23 = sub_144f399e0(*(uint32_u *)(v1 + 156));
    if ((uint8_t)v23 != 0) {
        v15 = (struct s_1437ebe40_34 *)((v23 & 0xffffffffffffff00) | 1);
        if (v22 || *(uint16_u *)(v1 + 192) != 15) {
            return (uint64_t)v15;
        }
    }
    if (!v3) {
        v24 = (struct s_1437ebe40_39 *)v2->f0x170_64;
        if (v24 != NULL) {
            v25 = (struct s_1437ebe40_40 *)v24->f0x450_64;
            for (; v25 != NULL; v25 = v25->f0x438_64) {
                if (*(uint8_t *)(v25->f0x100_64 + 342) == 1) {
                    return ((uint64_t)v25 & 0xffffffffffffff00) | 1;
                }
            }
        }
    }
    v26 = sub_144e8f2f0(v1, &g_1492513d0);
    if ((uint8_t)v26 != 0) {
        return (v26 & 0xffffffffffffff00) | 1;
    }
    a1->f0x14_8 = 0;
    return 0;
}

uint128_t sub_1437ec120(struct s_1437ec120_0 *a1, struct s_1437ec120_1 *a2)
{
    struct s_1437ec120_32 *v1, *v98;
    void *v2, *v18, *v19, *v20, *v22, *v23, *v26, *v30, *v38, *v44, *v49, *v50, *v55, *v56, *v83, *v103,
        *v110, *v133, *v135;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v24, v25, v27, v28, v34, v35,
        v36, v37, v39, v40, v63, v64, v65, v66, v67, v68, v75, v76, v77, v78, v79, v80, v81, v82, v84,
        v85, v86, v87, v88, v89, v91, v92, v93, v94, v95, v96, v97, v111, v112, v122, v123, v125, v126,
        v127, v128, v129, v130, v131, v132, v134, v136;
    uint32_t v16, v29, v42, v48, v52, v59, v60;
    struct s_1437ec120_33 *v17;
    v256_t v21, v33;
    uint64_t v31, v45, v46, v47, v51, v57, v58, v61, v62, v72, v74, v99, v101, v102, v114, v115, v117,
        v119;
    struct s_1437ec120_34 *v32;
    struct s_1437ec120_36 *v41, *v90, *v118, *v124;
    struct s_1437ec120_38 *v43;
    struct s_1437ec120_39 *v53;
    int32_t v54, v69, v71, v73;
    struct s_1437ec120_40 *v70;
    struct s_1437ec120_35 *v100;
    uint8_t v104, v105, v106, v107, v108, v109;
    bool v113;
    struct s_1437ec120_41 *v116;
    struct s_1437ec120_42 *v120;
    struct s_1437ec120_43 *v121;
    uint8_t local_468[256];
    uint8_t local_368[512];
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[32];
    uint8_t local_128[16];
    uint8_t local_118[80];

    v1 = (struct s_1437ec120_32 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (void *)sub_144eaa5c0(v1->f0x9c_32);
    if (v2 != NULL) {
        sub_1455c4a40(v2, local_118);
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)local_118, *(uint128_u *)&local_118[16])) & 7) == 0) {
            *(uint128_t *)((void *)a1 + 32) = *(uint128_t *)local_118;
            *(uint128_t *)((void *)a1 + 48) = *(uint128_t *)&local_118[16];
            v3 = *(uint128_t *)((void *)a1 + 48);
            v4 = *(uint128_t *)((void *)a1 + 32);
            v5 = v_fsub32x4(v3, v4);
            v6 = u128(0x3f0000003f000000, 0x3f0000003f000000);
            v7 = 0;
            v8 = u128(0x80000000800000, 0x80000000800000);
            v9 = v_fadd32x4(v3, v4);
            v10 = v_fmul32x4(v5, v6);
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), v7, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = rsqrtps(v13);
            v15 = v_shuffle32x4(v_fmul32x4(v9, v6), v_fcmp_ole32x4(v8, v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v6), v_fmul32x4(v_fmul32x4(v14, v14), v13), v6), v14, v14), v13), 0, 1, 2, 7);
            *(uint128_t *)((void *)a1 + 64) = v15;
            return v15;
        }
    }
    a1->f0x16_8 = 0;
    v16 = v1->f0x9c_32;
    v17 = (struct s_1437ec120_33 *)sub_144e525d0(v16);
    if (v17 != NULL) {
        if ((uint8_t)sub_144ece9d0(v16) != 0) {
            v18 = (void *)a1 + 32;
            v19 = (void *)a1 + 48;
            *(ptr_u *)&local_118[72] = v18;
            *(uint64_u *)v18 = 0x7f7fffff7f7fffff;
            *(uint64_u *)(v18 + 8) = 0x7f7fffff7f7fffff;
            *(uint64_u *)v19 = 0xff7fffffff7fffff;
            *(uint64_u *)(v19 + 8) = 0xff7fffffff7fffff;
            if (a2 != NULL) {
                if (a2->f0x10_32 != 0) {
                    v20 = (void *)a2 + 80;
                    v21 = *(v256_u *)v20;
                    v22 = (void *)a2 + 96;
                    *(v256_u *)&local_118[16] = *(v256_u *)v22;
                    *(v256_u *)local_118 = v21;
                    v23 = (void *)a2 + 128;
                    v24 = *(uint128_t *)v23;
                    v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    *(uint128_t *)&local_118[48] = v_fmuladd32x4(v_shuffle64x2(v25, v25, 1, 3), 0x4200000042000000, v24);
                    sub_145383290(a2, local_118, local_128, local_148, 0);
                    v26 = *(ptr_u *)&local_118[72];
                    v27 = *(uint128_t *)local_128;
                    v28 = *(uint128_t *)local_148;
                    v4 = v_fmin_x86_32x4(v28, v_fmin_x86_32x4(v27, *(uint128_u *)v26));
                    v3 = v_fmax_x86_32x4(v28, v_fmax_x86_32x4(v27, *(uint128_u *)v19));
                    *(uint128_t *)v26 = v4;
                    *(uint128_t *)v19 = v3;
                    v29 = v17->f0x1c_32;
                    if (v29 == 0) {
                        v5 = v_fsub32x4(v3, v4);
                        v6 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                        v7 = 0;
                        v8 = u128(0x80000000800000, 0x80000000800000);
                        v9 = v_fadd32x4(v3, v4);
                        v10 = v_fmul32x4(v5, v6);
                        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), v7, 0, 1, 2, 7);
                        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                        v14 = rsqrtps(v13);
                        v15 = v_shuffle32x4(v_fmul32x4(v9, v6), v_fcmp_ole32x4(v8, v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v6), v_fmul32x4(v_fmul32x4(v14, v14), v13), v6), v14, v14), v13), 0, 1, 2, 7);
                        *(uint128_t *)((void *)a1 + 64) = v15;
                        return v15;
                    }
                    v30 = (void *)v17->f0x20_64;
                    v31 = 0;
                    do {
                        v32 = *(ptr_u *)*(uint64_u *)(v30 + v31);
                        if (v32 == NULL || v32->f0x8_64 == 0) goto continue_b14;
                        v33 = *(v256_u *)v20;
                        *(v256_u *)&local_118[16] = *(v256_u *)v22;
                        *(v256_u *)local_118 = v33;
                        v34 = *(uint128_t *)v23;
                        v35 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v34, v34, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        *(uint128_t *)&local_118[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v35, v35, 1, 3), v34);
                        v36 = *(uint128_t *)((void *)v32 + 128);
                        v37 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v36, v36, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v37, v37, 1, 3), v36), 0)) & 7) == 0) {
                            *(uint64_u *)local_118 = 0x3f800000;
                            *(uint64_u *)&local_118[8] = 0;
                            *(uint64_u *)&local_118[16] = 0x3f80000000000000;
                            *(uint64_u *)&local_118[24] = 0;
                            *(uint64_u *)&local_118[32] = 0;
                            *(uint64_u *)&local_118[40] = 0x3f800000;
                            *(uint128_t *)&local_118[48] = 0;
                        }
                        sub_145383290(v32, local_118, &local_168, &local_158, 0);
                        v38 = *(ptr_u *)&local_118[72];
                        v39 = local_168;
                        v40 = local_158;
                        v4 = v_fmin_x86_32x4(v40, v_fmin_x86_32x4(v39, *(uint128_u *)v38));
                        v3 = v_fmax_x86_32x4(v40, v_fmax_x86_32x4(v39, *(uint128_u *)v19));
                        *(uint128_t *)v38 = v4;
                        *(uint128_t *)v19 = v3;
                    continue_b14:
                        v31 = v31 + 8;
                    } while ((uint64_t)v29 << 3 != v31);
                    v5 = v_fsub32x4(v3, v4);
                    v6 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                    v7 = 0;
                    v8 = u128(0x80000000800000, 0x80000000800000);
                    v9 = v_fadd32x4(v3, v4);
                    v10 = v_fmul32x4(v5, v6);
                    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), v7, 0, 1, 2, 7);
                    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                    v14 = rsqrtps(v13);
                    v15 = v_shuffle32x4(v_fmul32x4(v9, v6), v_fcmp_ole32x4(v8, v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v6), v_fmul32x4(v_fmul32x4(v14, v14), v13), v6), v14, v14), v13), 0, 1, 2, 7);
                    *(uint128_t *)((void *)a1 + 64) = v15;
                    return v15;
                }
            }
            *(uint64_u *)&local_118[64] = VCALL(v1, 21)(v1, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff));
            v41 = (struct s_1437ec120_36 *)v1->f0x20_64;
            *(uint128_t *)*(uint64_u *)&local_118[72] = *(uint128_t *)((void *)v41 + 48);
            *(uint128_t *)v19 = *(uint128_t *)((void *)v41 + 64);
            __chkstk();
            *(ptr_u *)&local_118[8] = local_368;
            *(uint64_u *)local_118 = 64;
            __chkstk();
            *(ptr_u *)&local_128[8] = local_468;
            *(uint64_u *)local_128 = 64;
            sub_141a025b0(*(uint64_u *)(sub_144e34680(v1->f0x9c_32) + 16), local_118, local_128);
            v42 = *(uint32_u *)&local_118[4];
            if (v42 != 0) {
                v43 = *(ptr_u *)&g_149a631e8;
                if (v43 != NULL) {
                    v44 = *(ptr_u *)&local_118[8];
                    v45 = *(uint64_u *)&local_128[8];
                    *(uint64_u *)&local_148[24] = *(uint64_u *)&local_118[64] + 416;
                    *(uint64_u *)&local_148[16] = v45;
                    v46 = 0;
                    do {
                        if (v43 != NULL) {
                            v47 = *(uint64_u *)(v44 + (v46 << 3));
                            if (v47 == 0) goto continue_b39;
                            if (v43->f0x20_8 != 1 || v43->f0x21_8 == 1) {
                                v48 = v43->f0x14_32;
                                if (v48 == 0) goto continue_b39;
                                v49 = (void *)v43->f0x18_64;
                                v50 = *(ptr_u *)&g_14ab83ec0;
                                v51 = 0;
                                for (;;) {
                                    v52 = *(uint32_u *)(v49 + v51);
                                    v53 = v50 + v52;
                                    if (*(uint64_u *)((v52 != 0 ? (uint64_t)v53 : (uint64_t)v52) + 32) == v47) break;
                                    v51 = v51 + 4;
                                    if ((uint64_t)v48 << 2 == v51) goto continue_b39;
                                }
                            } else {
                                v54 = v43->f0x14_32 - 1;
                                if (v54 < 0) goto continue_b39;
                                v55 = (void *)v43->f0x18_64;
                                v56 = *(ptr_u *)&g_14ab83ec0;
                                v57 = 0;
                                v58 = (uint32_t)v54;
                                for (;;) {
                                    v59 = (uint32_t)(v57 + v58) >> 1;
                                    v60 = *(uint32_u *)(v55 + ((uint64_t)v59 << 2));
                                    v53 = v56 + v60;
                                    v61 = *(uint64_u *)((v60 != 0 ? (uint64_t)v53 : (uint64_t)v60) + 32);
                                    if (v61 == v47) break;
                                    if (v61 > v47) {
                                        v58 = v59 - 1;
                                    } else {
                                        v57 = v59 + 1;
                                    }
                                    if ((int32_t)v57 > (int32_t)v58) goto continue_b39;
                                }
                            }
                            if (v53 == NULL || v53->f0x19_8 != 1) goto continue_b39;
                            v62 = sub_144e9e090(v53->f0x10_64);
                            v63 = *(uint128_t *)v62;
                            v64 = *(uint128_t *)(v62 + 16);
                            if ((uint8_t)sub_1400746e0(*(uint64_u *)&local_118[64], *(uint32_u *)(*(uint64_u *)&local_148[16] + (v46 << 2)), local_148) == 0) {
                                v65 = 0x3f800000;
                                v66 = 0;
                                v67 = 0x3f80000000000000;
                                v68 = u128(0x3f800000, 0x0);
                            } else {
                                v69 = *(uint32_u *)local_148;
                                v70 = *(ptr_u *)&local_118[64];
                                v71 = v70->f0x1d0_32;
                                if (v69 >= v71) {
                                    v72 = *(uint64_u *)&local_148[24];
                                    v73 = v69 - v71;
                                } else {
                                    v72 = v70->f0x18_64 + 48;
                                    v73 = v69;
                                }
                                v74 = *(uint64_u *)v72 + ((int64_t)v73 << 6);
                                v75 = *(uint128_t *)(v74 + 16);
                                v76 = *(uint128_t *)v74;
                                v77 = *(uint128_t *)(v74 + 32);
                                v78 = *(uint32_u *)(v74 + 56);
                                v79 = v_shuffle32x4(v76, v77, 0, 4, 1, 5);
                                v80 = v_shuffle32x4(v75, 0, 0, 4, 1, 5);
                                v68 = v_shuffle32x4(v_shuffle32x4(v76, v77, 2, 6, 3, 7), v_shuffle32x4(v75, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                                v65 = v_shuffle32x4(v79, v80, 0, 4, 1, 5);
                                v67 = v_shuffle32x4(v79, v80, 2, 6, 3, 7);
                                v81 = *(uint32_u *)(v74 + 48);
                                v82 = *(uint32_u *)(v74 + 52);
                                v66 = v_fmuladd32x4(v_fneg32x4(v68), v_shuffle32x4(v78, v78, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v67, v_shuffle32x4(v82, v82, 0, 0, 0, 0), v_fmul32x4(v65, v_shuffle32x4(v81, v81, 0, 0, 0, 0)))));
                            }
                            v83 = *(ptr_u *)&local_118[72];
                            v43 = *(ptr_u *)&g_149a631e8;
                            v84 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v64, v63));
                            v85 = (uint32_t)v84;
                            v86 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v64, v63));
                            v87 = v_fmuladd32x4(v68, v_shuffle32x4(v84, v84, 2, 2, 6, 6), v_fmuladd32x4(v67, v_shuffle32x4(v84, v84, 1, 1, 5, 5), v_fmuladd32x4(v65, v_shuffle32x4(v85, v85, 0, 0, 0, 0), v66)));
                            v88 = (uint32_t)v86;
                            v89 = v_fmuladd32x4(v68 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v86, v86, 2, 2, 6, 6), v_fmuladd32x4(v67 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v86, v86, 1, 1, 5, 5), v_fmul32x4(v65 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v88, v88, 0, 0, 0, 0))));
                            *(uint128_t *)v83 = v_fmin_x86_32x4(v_fsub32x4(v87, v89), *(uint128_u *)v83);
                            *(uint128_t *)v19 = v_fmax_x86_32x4(v_fadd32x4(v87, v89), *(uint128_u *)v19);
                        }
                    continue_b39:
                        v46 = v46 + 1;
                    } while (v46 != v42);
                }
            }
            a1->f0x16_8 = 1;
            v3 = *(uint128_t *)((void *)a1 + 48);
            v4 = *(uint128_t *)((void *)a1 + 32);
            v5 = v_fsub32x4(v3, v4);
            v6 = u128(0x3f0000003f000000, 0x3f0000003f000000);
            v7 = 0;
            v8 = u128(0x80000000800000, 0x80000000800000);
            v9 = v_fadd32x4(v3, v4);
            v10 = v_fmul32x4(v5, v6);
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), v7, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = rsqrtps(v13);
            v15 = v_shuffle32x4(v_fmul32x4(v9, v6), v_fcmp_ole32x4(v8, v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v6), v_fmul32x4(v_fmul32x4(v14, v14), v13), v6), v14, v14), v13), 0, 1, 2, 7);
            *(uint128_t *)((void *)a1 + 64) = v15;
            return v15;
        }
    }
    if ((a1->f0x10_8 & 2) != 0) {
        v90 = (struct s_1437ec120_36 *)v1->f0x20_64;
        v91 = v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), *(uint128_u *)((void *)v90 + 48));
        v92 = v_fadd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)((void *)v90 + 64));
        *(uint128_t *)((void *)a1 + 32) = v91;
        *(uint128_t *)((void *)a1 + 48) = v92;
        v93 = v_fmul32x4(v_fsub32x4(v92, v91), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v94 = v_shuffle32x4(v_fmul32x4(v93, v93), 0, 0, 1, 2, 7);
        v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
        v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
        v97 = rsqrtps(v96);
        v15 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v92, v91), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v96) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v97, v97), v96), u128(0x3f0000003f000000, 0x3f0000003f000000)), v97, v97), v96), 0, 1, 2, 7);
        *(uint128_t *)((void *)a1 + 64) = v15;
        return v15;
    }
    if ((uint8_t)sub_144e8f2f0(v1, &g_1492513d0) != 0) {
        v98 = v1;
        for (;;) {
            v98 = (struct s_1437ec120_32 *)v98->f0x80_64;
            if (v98 == NULL) break;
            if ((uint8_t)sub_144e8f2f0(v98, &g_1492513d0) == 0) {
                VCALL(v98, 70)(v98, local_118);
                *(uint128_t *)((void *)a1 + 32) = *(uint128_t *)local_118;
                *(uint128_t *)((void *)a1 + 48) = *(uint128_t *)&local_118[16];
                VCALL(v98, 69)(v98, local_118);
                v15 = *(uint128_t *)local_118;
                *(uint128_t *)((void *)a1 + 64) = v15;
                return v15;
            }
        }
    }
    if (v1->f0x30_8 != 4) {
        v99 = __clobbered_rdx;
    } else {
        if (v1->f0xc0_16 == 14) {
            v100 = (struct s_1437ec120_35 *)sub_1453c0100(v1->f0x9c_32);
            if (v100 != NULL) {
                sub_145242c30(v100->f0x18_64, (void *)a1 + 32);
                return sub_145242b90(v100->f0x18_64, (void *)a1 + 64);
            }
        }
        if ((int8_t)v1->f0x101_8 < 0) {
            v99 = __clobbered_rdx;
        } else {
            v101 = sub_144d9fa40(v1->f0x9c_32);
            if (v101 == 0) {
                v99 = __clobbered_rdx;
            } else {
                v102 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d80 << 1) * 3;
                v103 = (void *)(v101 + v102);
                v104 = *(uint8_t *)(v103 + 24);
                if (v104 != 30) {
                    v99 = (__clobbered_rdx & 0xffffffffffffff00) | v104;
                } else {
                    v105 = *(uint8_t *)(v103 + 25);
                    if (v105 != 30) {
                        v99 = (v102 & 0xffffffffffffff00) | v105;
                    } else {
                        v106 = *(uint8_t *)(v103 + 26);
                        if (v106 != 30) {
                            v99 = (v102 & 0xffffffffffffff00) | v106;
                        } else {
                            v107 = *(uint8_t *)(v103 + 27);
                            if (v107 != 30) {
                                v99 = (v102 & 0xffffffffffffff00) | v107;
                            } else {
                                v108 = *(uint8_t *)(v103 + 28);
                                if (v108 != 30) {
                                    v99 = (v102 & 0xffffffffffffff00) | v108;
                                } else {
                                    v109 = *(uint8_t *)(v103 + 29);
                                    v99 = (v102 & 0xffffffffffffff00) | v109;
                                    if (v109 == 30) goto L_b73;
                                }
                            }
                        }
                    }
                }
                v110 = *(ptr_u *)(v101 + ((uint64_t)(uint8_t)v99 << 3) + 160);
                if (v110 != NULL) {
                    v111 = *(uint128_t *)(v110 + 400);
                    v112 = *(uint128_t *)(v110 + 416);
                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v111, v112)) & 7) == 0) goto L_b80;
                }
            }
        }
    }
L_b73:
    v113 = a2 == NULL;
    if (!v113) {
        if ((uint8_t)VCALL(a2, 22)(a2)   != 0) {
            v114 = ((int8_t (*)(FD_ANYARGS))sub_1437ecd40)(a1, a2, v1,   &v15);
            if ((uint8_t)v114 != 0) {
                return v15;
            }
            v115 = ((int8_t (*)(FD_ANYARGS))sub_1451289e0)(a1, a2,   &v15);
            if ((uint8_t)v115 != 0) {
                return v15;
            }
            v116 = (struct s_1437ec120_41 *)a2->f0x170_64;
            if (v116 == NULL || v116->f0x460_64 == 0) goto L_b86;
            sub_145cc08d0(v116, local_118, local_128);
            v111 = *(uint128_t *)local_118;
            v112 = *(uint128_t *)local_128;
            goto L_b80;
        }
        v99 = __clobbered_rdx;
    }
    v117 = ((int32_t (*)(FD_ANYARGS))sub_1409d3e70)(0x794530c7, (v99 & 0xffffffffffffff00) | 1,   &v15);
    if ((uint8_t)v117 != 0) {
        v118 = (struct s_1437ec120_36 *)v1->f0x20_64;
        if (v118 != NULL && v118->f0x60_64 == 0x8d06f37491cef0e8) {
            v119 = ((int8_t (*)(FD_ANYARGS))sub_1437ed330)(v1, (void *)a1 + 32, (void *)a1 + 64,   &v15);
            if ((uint8_t)v119 != 0) {
                return v15;
            }
        }
    }
    if (!v113) {
    L_b86:
        if ((a1->f0x10_8 & 1) == 0) {
            v120 = (struct s_1437ec120_42 *)a2->f0x8_64;
            if (v120 == NULL) {
                return v15;
            }
            v121 = (struct s_1437ec120_43 *)v120->f0x20_64;
            if (v121 == NULL) {
                return v15;
            }
            v122 = *(uint128_t *)((void *)v121 + 32);
            *(uint128_t *)((void *)a1 + 32) = *(uint128_t *)((void *)v121 + 48);
            *(uint128_t *)((void *)a1 + 48) = v122;
            v15 = v_shuffle32x4(*(uint128_t *)((void *)v121 + 64), (uint128_t)v121->f0x14_32, 0, 1, 2, 4);
            *(uint128_t *)((void *)a1 + 64) = v15;
            return v15;
        }
    }
    v123 = *(uint128_t *)((void *)v1 + 80);
    v15 = v_fadd32x4(v_shuffle32x4(v123, v_shuffle32x4(v123, *(uint128_u *)((void *)v1 + 96), 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000));
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v15, u128(0x3f8000003f800000, 0x3f8000003f800000))) & 7) == 0) {
        return v15;
    }
    v124 = (struct s_1437ec120_36 *)v1->f0x20_64;
    v125 = *(uint128_t *)((void *)v124 + 48);
    v126 = *(uint128_t *)((void *)v124 + 64);
    *(uint128_t *)((void *)a1 + 32) = v_fmul32x4(v125, v15);
    *(uint128_t *)((void *)a1 + 48) = v_fmul32x4(v126, v15);
    v127 = v_fmul32x4(v_fsub32x4(v126, v125), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v128 = v_shuffle32x4(v_fmul32x4(v127, v127), 0, 0, 1, 2, 7);
    v129 = v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7));
    v130 = v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
    v131 = rsqrtps(v130);
    v132 = (uint32_t)v15;
    v15 = v_shuffle32x4(v_fmul32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v130) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v131, v131), v130), u128(0x3f0000003f000000, 0x3f0000003f000000)), v131, v131), v130), v_fmax_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v132, v132, 0, 0, 0, 0), v_shuffle32x4(v15, v15, 1, 1, 5, 5)), v_shuffle32x4(v15, v15, 2, 2, 6, 6))), *(uint128_u *)((void *)a1 + 64), 4, 5, 6, 3);
    *(uint128_t *)((void *)a1 + 64) = v15;
    return v15;
L_b80:
    v133 = (void *)a1 + 32;
    v134 = v_fmin_x86_32x4(v111, *(uint128_u *)v133);
    *(uint128_t *)v133 = v134;
    v135 = (void *)a1 + 48;
    v136 = v_fmax_x86_32x4(v112, *(uint128_u *)v135);
    *(uint128_t *)v135 = v136;
    v5 = v_fsub32x4(v136, v134);
    v6 = u128(0x3f0000003f000000, 0x3f0000003f000000);
    v7 = 0;
    v8 = u128(0x80000000800000, 0x80000000800000);
    v9 = v_fadd32x4(v136, v134);
    v10 = v_fmul32x4(v5, v6);
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), v7, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    v15 = v_shuffle32x4(v_fmul32x4(v9, v6), v_fcmp_ole32x4(v8, v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v6), v_fmul32x4(v_fmul32x4(v14, v14), v13), v6), v14, v14), v13), 0, 1, 2, 7);
    *(uint128_t *)((void *)a1 + 64) = v15;
    return v15;
}

void sub_1437ecc80(void *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1437ecc80_32 *v3;
    void *v6, *v7;
    uint8_t v8;
    struct s_1437ecc80_33 *v9;
    struct s_143ae5d50_0 *v10;

    v1 = *(uint32_u *)a1;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = v6 + (uint32_t)v2 * v3->f0x8_32;
    v8 = *(uint8_t *)(v7 + 48);
    if (v8 == 2) {
        v9 = (struct s_1437ecc80_33 *)sub_1454dcdb0(*(uint32_u *)(v7 + 156));
        if (v9 != NULL) {
            sub_14205b7b0(v9->f0x8_64); return;
        }
    } else if (v8 == 4) {
        v10 = (struct s_143ae5d50_0 *)sub_14033dc90(*(uint32_u *)(v7 + 156));
        if (v10 != NULL) {
            sub_143ae5d50(v10); return;
        }
    }
    return;
}

int8_t sub_1437ecd40(void *a1, struct s_1437ecd40_1 *a2, struct s_1437ecd40_2 *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    void *v1, *v9, *v15, *v18, *v25, *v29, *v37, *v58, *v59, *v62, *v63, *v67, *v68;
    struct s_1437ecd40_32 *v2;
    uint64_t v3, v11, v12, v14, v22, v23, v24;
    uint8_t v4, v6;
    struct s_1437ecd40_33 *v5;
    struct s_1437ecd40_34 *v7;
    uint32_t v8, v10, v13, v17, v19, v20, v21, v26, v28, v60, v69;
    struct s_1437ecd40_35 *v16;
    struct s_1437ecd40_36 *v27;
    uint128_t v30, v31, v32, v33, v34, v35, v36, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v64, v65, v70, v71, v72, v73, v74;
    struct s_1437ecd40_38 *v61;
    struct s_1437ecd40_40 *v66;
    uint8_t local_178[32];
    uint8_t local_158[16];
    uint128_t local_148;
    uint8_t local_138[44];
    uint8_t local_100[88];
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
    local_58 = xmm11;
    local_68 = xmm10;
    local_78 = xmm9;
    local_88 = xmm8;
    local_98 = xmm7;
    local_a8 = xmm6;
    if ((uint8_t)sub_144edc1d0(a3->f0x9c_32) == 0) {
        return 0;
    }
    v1 = (void *)VCALL(a3, 36)(a3);
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(ptr_u *)(v1 + 128);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x40_64;
    *(uint64_u *)&local_100[16] = v3;
    if (v3 == 0 || a2->f0x1a8_64 == 0) {
        return 0;
    }
    v4 = *(uint8_t *)(v1 + *(uint8_t *)&g_14a95df40 + 192);
    if (v4 == 255) {
        return 0;
    }
    v5 = *(ptr_u *)(v1 + ((uint64_t)v4 << 3) + 16);
    if (v5 == NULL) {
        return 0;
    }
    *(ptr_u *)&local_100[80] = a1;
    *(uint64_u *)(a1 + 32) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(a1 + 40) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(a1 + 48) = 0xff7fffffff7fffff;
    *(uint64_u *)(a1 + 56) = 0xff7fffffff7fffff;
    if (v5->f0x9c_32 == 0) {
        v6 = a3->f0x30_8;
        v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3));
        v8 = (uint32_t)(((uint64_t)a3 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        ((uint64_t (*)(FD_ANYARGS))sub_1404f9e40)(v1, (((uint32_t)v6 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000), v7, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), u128(0xff7fffffff7fffff, 0xff7fffffff7fffff));
    }
    v9 = (void *)v5 + 192;
    sub_142ba2480(local_100, v9);
    sub_142ba2480(local_138, v9);
    v10 = v5->f0x9c_32;
    sub_142363360(*(uint64_u *)local_138);
    *(ptr_u *)&local_100[48] = a3;
    *(ptr_u *)&local_100[56] = a2;
    if (v10 == 0) {
        v11 = 0;
        v12 = (uint64_t)local_178;
    } else {
        __chkstk();
        v11 = (uint64_t)local_178 - ((((uint64_t)v10 << 3) + 15) & 0xfffffffffffffff0);
        v12 = v11;
    }
    *(uint32_u *)&local_158[4] = 0;
    *(uint64_u *)&local_158[8] = v11;
    *(uint32_u *)local_158 = v10;
    *(ptr_u *)&local_100[24] = v5;
    sub_1447b2b90(v5, local_158, 0);
    v13 = *(uint32_u *)&local_158[4];
    *(uint64_u *)&local_100[32] = v13;
    if (v13 != 0) {
        *(uint64_u *)&local_100[40] = *(uint64_u *)&local_158[8];
        v14 = 0;
        do {
            v15 = *(ptr_u *)&local_100[40];
            *(uint64_u *)&local_100[72] = v14;
            v16 = *(ptr_u *)(v15 + (v14 << 3));
            v17 = v16->f0x8_32;
            v18 = (void *)v16->f0x10_64;
            *(ptr_u *)&local_100[8] = v16;
            v19 = v17 << 4;
            if (v19 == 0) {
                v20 = 0;
            } else {
                v20 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v18 + (uint64_t)(v20 >> 4) * 1296 + (v20 & 0xf)))) break;
                    v21 = v20 + 1;
                    if (v19 == v21) {
                        v20 = v19;
                        break;
                    }
                    v20 = v21;
                }
            }
            v22 = (uint64_t)(v17 & 0xfffffff) * 1296;
            *(uint64_u *)&local_100[64] = v22;
            v23 = (uint64_t)(v20 >> 4) * 1296 + (v20 & 0xf) * 80;
            if (v23 == v22) goto continue_b32;
            *(uint64_u *)&local_100[64] = *(uint64_u *)&local_100[64] + 16;
            v24 = v23 + 16;
            do {
                v25 = v18 + v24;
                v26 = *(uint32_u *)v25;
                class_146681060__ctor((struct class_146681060 *)local_178);
                v27 = *(ptr_u *)&local_100[8];
                v28 = v27->f0x8_32;
                v29 = (void *)v27->f0x10_64;
                *(ptr_u *)(v12 - 16) = local_178;
                if ((uint8_t)sub_1447b22b0(v28, v29, v26, &local_148, __unset(stack_28)) != 0) {
                    v30 = *(uint128_t *)&local_178[16];
                    v31 = local_148;
                    v32 = v_fadd32x4(v31, v30);
                    v33 = v_fsub32x4(v31, v30);
                    sub_1437ed4c0(*(uint64_u *)&local_100[16], v25 + 16, local_138, *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_100[24] + 160) + *(uint64_u *)&local_100[72] * 40 + 16));
                    v34 = *(uint128_t *)local_138;
                    v35 = *(uint32_u *)&local_138[12];
                    v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
                    v37 = *(ptr_u *)&local_100[80];
                    v38 = v_fadd32x4(v34, v34);
                    v39 = v_shuffle32x4(v34, v34, 1, 2, 4, 7);
                    v40 = v_shuffle32x4(v34, v34, 2, 0, 5, 7);
                    v41 = v_shuffle32x4(v38, v38, 1, 2, 4, 7);
                    v42 = v_shuffle32x4(v38, v38, 2, 0, 5, 7);
                    v43 = v_fmuladd32x4(v40, v38, v_fmul32x4(v41, v36));
                    v44 = v_fmuladd32x4(v_fneg32x4(v36), v42, v_fmul32x4(v39, v38));
                    v45 = v_fmuladd32x4(v_fneg32x4(v42), v40, v_fneg32x4(v_fmuladd32x4(v39, v41, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                    v46 = *(uint32_u *)&local_138[32];
                    v47 = v_fmul32x4(v_shuffle32x4(v44, v_shuffle32x4(v45, v43, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v46, v46, 0, 0, 0, 0));
                    v48 = *(uint32_u *)&local_138[36];
                    v49 = v_fmul32x4(v_shuffle32x4(v43, v_shuffle32x4(v44, v45, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v48, v48, 0, 0, 0, 0));
                    v50 = *(uint32_u *)&local_138[40];
                    v51 = v_fmul32x4(v_shuffle32x4(v45, v_shuffle32x4(v43, v44, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v50, v50, 0, 0, 0, 0));
                    v52 = v_fmul32x4(v_fadd32x4(v32, v33), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v53 = (uint32_t)v52;
                    v54 = v_fmuladd32x4(v51, v_shuffle32x4(v52, v52, 2, 2, 6, 6), v_fmuladd32x4(v49, v_shuffle32x4(v52, v52, 1, 1, 5, 5), v_fmuladd32x4(v47, v_shuffle32x4(v53, v53, 0, 0, 0, 0), *(uint128_u *)&local_138[16])));
                    v55 = v_fmul32x4(v_fsub32x4(v32, v33), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v56 = (uint32_t)v55;
                    v57 = v_fmuladd32x4(v51 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v55, v55, 2, 2, 6, 6), v_fmuladd32x4(v49 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v55, v55, 1, 1, 5, 5), v_fmul32x4(v47 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v56, v56, 0, 0, 0, 0))));
                    v58 = v37 + 32;
                    *(uint128_t *)v58 = v_fmin_x86_32x4(v_fsub32x4(v54, v57), *(uint128_u *)v58);
                    v59 = v37 + 48;
                    *(uint128_t *)v59 = v_fmax_x86_32x4(v_fadd32x4(v57, v54), *(uint128_u *)v59);
                }
                if (v20 == v19) {
                    v60 = v19;
                    goto continue_b31;
                }
                v60 = v20 + 1;
                for (;;) {
                    if (v60 >= v19) {
                        if (v60 == v19) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v18 + (uint64_t)(v60 >> 4) * 1296 + (v60 & 0xf)))) goto continue_b31;
                    v60 = v60 + 1;
                }
                v60 = v19;
            continue_b31:
                v24 = (uint64_t)(v60 >> 4) * 1296 + (v60 & 0xf) * 80 + 16;
                v20 = v60;
            } while (v24 != *(uint64_u *)&local_100[64]);
        continue_b32:
            v14 = *(uint64_u *)&local_100[72] + 1;
        } while (v14 < *(uint64_u *)&local_100[32]);
    }
    sub_142363360(*(uint64_u *)local_100);
    v61 = *(ptr_u *)&local_100[80];
    if ((v61->f0x10_8 & 1) != 0) {
        v62 = *(ptr_u *)(*(uint64_u *)&local_100[48] + 32);
        v63 = (void *)v61 + 32;
        v64 = v_fmin_x86_32x4(*(uint128_t *)(v62 + 48), *(uint128_u *)v63);
        *(uint128_t *)v63 = v64;
        v65 = v_fmax_x86_32x4(*(uint128_t *)(v62 + 64), *(uint128_u *)((void *)v61 + 48));
        *(uint128_t *)((void *)v61 + 48) = v65;
    } else {
        v66 = *(ptr_u *)(*(uint64_u *)&local_100[56] + 8);
        if (v66 == NULL) {
            v64 = *(uint128_t *)((void *)v61 + 32);
            v65 = *(uint128_t *)((void *)v61 + 48);
        } else {
            v67 = (void *)v61 + 32;
            v64 = *(uint128_t *)v67;
            v65 = *(uint128_t *)((void *)v61 + 48);
            v68 = (void *)v66->f0x20_64;
            if (v68 != NULL) {
                v64 = v_fmin_x86_32x4(*(uint128_t *)(v68 + 48), v64);
                v65 = v_fmax_x86_32x4(*(uint128_t *)(v68 + 32), v65);
                *(uint128_t *)v67 = v64;
                *(uint128_t *)((void *)v61 + 48) = v65;
            }
        }
    }
    v69 = movemask32x4(v_fcmp_ole32x4(v64, v65));
    if ((~(uint8_t)v69 & 7) == 0) {
        v70 = v_fmul32x4(v_fsub32x4(v65, v64), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v71 = v_shuffle32x4(v_fmul32x4(v70, v70), 0, 0, 1, 2, 7);
        v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
        v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
        v74 = rsqrtps(v73);
        *(uint128_t *)((void *)v61 + 64) = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v64, v65), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v73) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v74, v74), v73), u128(0x3f0000003f000000, 0x3f0000003f000000)), v74, v74), v73), 0, 1, 2, 7);
        return 1;
    }
    return 0;
}

int8_t sub_1437ed330(struct s_1437ed330_0 *a1, void *a2, void *a3)
{
    struct s_1437ed330_32 *v1;
    void *v2, *v7;
    uint128_t v3, v4, v12, v15, v16, v17, v18, v19;
    uint32_t v5, v8, v13, v14;
    int32_t v6;
    int16_t v9;
    uint64_t v10;
    v256_t v11;
    uint8_t local_98[48];

    v1 = (struct s_1437ed330_32 *)VCALL(a1, 21)(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)a1->f0x20_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(uint128_t *)(v2 + 48);
    v4 = *(uint128_t *)(v2 + 64);
    v5 = v1->f0x1d4_32;
    if (v5 != 0) {
        v6 = v1->f0x1d8_32;
        v7 = (void *)v1->f0x0_64;
        v8 = 0;
        do {
            v9 = *(uint16_u *)(v7 + (int64_t)v6 * 96 + ((int64_t)(int32_t)v8 << 1) + 48);
            if (v9 == -1) {
                sub_144da5ae0(v1, local_98, v8);
            } else {
                v10 = (uint64_t)v7 + (uint64_t)(uint32_t)v6 * 48 + 48 + (int64_t)v9 * 48;
                v11 = *(v256_u *)v10;
                *(v256_u *)&local_98[16] = *(v256_u *)(v10 + 16);
                *(v256_u *)local_98 = v11;
            }
            v12 = *(uint128_t *)&local_98[16];
            v13 = v8 + 1;
            v3 = v_fmin_x86_32x4(v12, v3);
            v4 = v_fmax_x86_32x4(v12, v4);
            v8 = v13;
        } while (v8 < v5);
    }
    v14 = movemask32x4(v_fcmp_ole32x4(v3, v4));
    if ((~(uint8_t)v14 & 7) == 0) {
        *(uint128_t *)a2 = v3;
        *(uint128_t *)(a2 + 16) = v4;
        v15 = v_fmul32x4(v_fsub32x4(v4, v3), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = rsqrtps(v18);
        *(uint128_t *)a3 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v4, v3), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v18) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v18), 0, 1, 2, 7);
        return 1;
    }
    return 0;
}

uint128_t sub_1437ed4c0(struct s_1437ed4c0_0 *a1, struct s_1437ed4c0_1 *a2, void *a3, uint32_t a4)
{
    uint128_t v1, v2, v3, v9, v10, v11, v12, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36;
    uint32_t v4, v5;
    uint64_t v6, v13, v19;
    v256_t v7, v8, v14, v15, v20, v21;
    int32_t v16;
    void *v17;
    int16_t v18;
    uint8_t local_b8[48];

    if ((a2->f0x3e_8 & 1) != 0) {
        v1 = *(uint128_t *)a2;
        v2 = *(uint128_t *)((void *)a2 + 16);
        v3 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    } else {
        if ((a2->f0x3d_8 & 2) != 0) {
            v4 = a2->f0x38_32;
        } else {
            v5 = a2->f0x34_32;
            sub_14006e840(a1, local_b8, v5 != 0 ? v5 : a4);
            if (*(uint8_t *)local_b8 == 0) {
                v6 = a1->f0x0_64 + (uint64_t)a1->f0x1d8_32 * 48;
                v7 = *(v256_u *)v6;
                v8 = *(v256_u *)(v6 + 16);
                v9 = trunc128_256(v8);
                v10 = extract128_256(v8, 128);
                v11 = trunc128_256(v7);
                v12 = extract128_256(v7, 128);
                goto L_b10;
            }
            v4 = *(uint32_u *)&local_b8[4];
        }
        if (v4 == -1) {
            v13 = a1->f0x0_64 + (uint64_t)a1->f0x1d8_32 * 48;
            v14 = *(v256_u *)v13;
            v15 = *(v256_u *)(v13 + 16);
            v9 = trunc128_256(v15);
            v10 = extract128_256(v15, 128);
            v11 = trunc128_256(v14);
            v12 = extract128_256(v14, 128);
        } else {
            v16 = a1->f0x1d8_32;
            v17 = (void *)a1->f0x0_64;
            v18 = *(uint16_u *)(v17 + (int64_t)v16 * 96 + ((int64_t)(int32_t)v4 << 1) + 48);
            if (v18 == -1) {
                sub_144da5ae0(a1, local_b8, v4);
                goto L_b11;
            }
            v19 = (int64_t)v18 * 48 + ((uint64_t)v17 + (uint64_t)(uint32_t)v16 * 48);
            v20 = *(v256_u *)(v19 + 48);
            v21 = *(v256_u *)(v19 + 64);
            v9 = trunc128_256(v21);
            v10 = extract128_256(v21, 128);
            v11 = trunc128_256(v20);
            v12 = extract128_256(v20, 128);
        }
    L_b10:
        *(v256_u *)&local_b8[16] = concat256_128(v10, v9);
        *(v256_u *)local_b8 = concat256_128(v12, v11);
    L_b11:
        v3 = *(uint128_t *)&local_b8[32];
        v22 = *(uint128_t *)local_b8;
        v23 = *(uint32_u *)&local_b8[12];
        v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
        v25 = *(uint128_t *)a2;
        v26 = *(uint32_u *)local_b8;
        v27 = *(uint32_u *)&local_b8[4];
        v28 = *(uint32_u *)&local_b8[8];
        v29 = v_fmul32x4(v3, *(uint128_u *)((void *)a2 + 16));
        v30 = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
        v31 = v_fneg32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 7));
        v32 = v_fmuladd32x4(v31, v_shuffle32x4(v29, v29, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v29, v29, 2, 0, 5, 7), v30));
        v33 = v_fadd32x4(v32, v32);
        v34 = v25 ^ u128(0x8000000080000000, 0x8000000080000000);
        v35 = v_shuffle32x4(v34, v25, 0, 5, 2, 7);
        v36 = v_shuffle32x4(v34, v25, 4, 1, 2, 7);
        v1 = v_fmuladd32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_shuffle32x4(v36, v36, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_shuffle64x2(v25, v34, 1, 2), v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_shuffle32x4(v35, v35, 3, 2, 5, 4), v_fmul32x4(v25, v24))));
        v2 = v_fadd32x4(v_fmuladd32x4(v31, v_shuffle32x4(v33, v33, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v33, v33, 2, 0, 5, 7), v30)), v_fmuladd32x4(v24, v33, v_fadd32x4(v29, *(uint128_u *)&local_b8[16])));
    }
    *(uint128_t *)a3 = v1;
    *(uint128_t *)(a3 + 16) = v2;
    *(uint128_t *)(a3 + 32) = v3;
    return v3;
}
