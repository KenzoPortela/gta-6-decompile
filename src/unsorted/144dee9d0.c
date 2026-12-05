#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144dee9d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14001a4e0.h"
#include "unsorted/14001a530.h"
#include "unsorted/140049600.h"
#include "unsorted/140052c00.h"
#include "unsorted/1403e4590.h"
#include "unsorted/1407d8c10.h"
#include "unsorted/1408ad090.h"
#include "unsorted/14156afd0.h"
#include "unsorted/143827820.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144defb90.h"
#include "unsorted/144defd30.h"
#include "unsorted/1455db8cc.h"

void sub_144dee9d0(struct s_144dee9d0_0 *a1, struct s_144dee9d0_1 *a2, float a3)
{
    uint64_t r9;
    uint64_t r10;
    int32_t v1, v9, v11, v21, v22, v24, v76, v77;
    uint128_t v2, v43, v46, v47, v48, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v68, v82, v83, v97, v98;
    struct s_144dee9d0_33 *v3;
    struct s_144dee9d0_34 *v4;
    float v5, v10, v42, v49, v63, v64, v65, v66, v69, v92, v101;
    bool v6, v96;
    struct s_144dee9d0_35 *v7;
    void *v8, *v16, *v25, *v26, *v27, *v28, *v29, *v32, *v40, *v44, *v67, *v78, *v79, *v81, *v89, *v90,
        *v91, *v94, *v95, *v99, *v100, *v102;
    struct s_144dee9d0_36 *v12;
    uint32_t v13, v14, v17, v18, v19, v20, v23, v30, v31, v35, v36, v39, v41, v45, v73, v74, v75, v103,
        v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119,
        v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132;
    struct s_144dee9d0_37 *v15;
    struct s_144dee9d0_39 *v33;
    uint16_t v34, v38;
    struct s_144dee9d0_40 *v37;
    uint64_t v70, v71, v80, v86, v88, v93;
    struct s_144dee9d0_41 *v72;
    v256_t v84, v85;
    struct s_144dee9d0_45 *v87;
    uint8_t local_1f8[80];
    uint8_t local_1a8[128];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f4[12];

    if ((uint8_t)sub_14001a4e0(a1) != 0) {
        if ((uint8_t)VCALL(a1, 5)(a1)   == 0) {
            if (a1->f0x54_32 == 0) {
                return;
            }
            r9 = __clobbered_r9;
            r10 = __clobbered_r10;
        } else {
            *(uint8_t *)local_1a8 = 0;
            VCALL(a1, 6)(a1, (void *)a1 + 80, local_1a8);
            a1->f0xe060_8 = 1;
            *(uint128_t *)((void *)a1 + 0xe070) = *(uint128_t *)&g_14a15dff0;
            a1->f0xe080_32 = *(uint8_t *)local_1a8 != 0 ? *(uint32_u *)&g_14abbef40 + 0x2710 : 0xffffffff;
            r9 = __clobbered_r9;
            r10 = __clobbered_r10;
        }
    }
    a1->f0xe088_32 = 0;
    v1 = a1->f0x54_32;
    *(uint32_u *)&local_1f8[36] = v1;
    if (v1 < 1) {
        return;
    }
    v2 = *(uint128_t *)&g_14a15dff0;
    v3 = (struct s_144dee9d0_33 *)sub_144defc40(a1->f0x18_32);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_144dee9d0_34 *)a1->f0x10_64;
    *(uint8_t *)&local_1f8[35] = 1;
    v5 = v4->f0x58_f32;
    v6 = v4->f0x54_f32 > 0.0f;
    if (!(v5 > 0.0f)) {
        if (!(v4->f0x50_f32 > 0.0f)) {
            *(uint8_t *)&local_1f8[35] = v6;
        }
    }
    v7 = (struct s_144dee9d0_35 *)v3->f0x8_64;
    v8 = (void *)v7->f0x18_64;
    if (v8 == NULL) {
        local_128 = 0;
    } else {
        VCALL(v8, 4)(v8, &local_128, v5);
        r9 = __clobbered_r9;
        r10 = __clobbered_r10;
    }
    v9 = *(uint32_u *)&local_1f8[36];
    v10 = v7->f0x88_f32;
    *(ptr_u *)&local_1a8[120] = (void *)a1 + 80;
    v11 = v9 / (int32_t)a1->f0xe084_32;
    *(uint32_u *)&local_1f8[48] = v11 > 1 ? v11 : 1;
    sub_144defd30(local_f4, (uint32_t)v9, 0);
    v12 = *(ptr_u *)&g_14a21b698;
    v13 = *(uint32_u *)&g_14a17e2d4;
    v14 = *(uint32_u *)&local_f4[8];
    v15 = (void *)a1 + 0xe08c;
    *(ptr_u *)&local_1f8[40] = a1;
    v16 = (void *)a1 + 96;
    *(ptr_u *)&local_1f8[72] = v15;
    v17 = v12->f0x10_32;
    *(uint32_u *)&local_1f8[52] = v13;
    *(uint32_u *)&local_1f8[64] = v14;
    v18 = *(uint32_u *)local_f4;
    v19 = *(uint32_u *)&local_f4[4];
    *(uint32_u *)&local_1f8[68] = v17;
    *(uint32_u *)&local_1f8[60] = v18;
    *(uint32_u *)&local_1f8[56] = v19;
    v20 = 0;
    for (;;) {
        v21 = *(uint32_u *)&local_1f8[56];
        v22 = (int32_t)(*(uint32_u *)&local_1f8[64] * v20 + *(uint32_u *)&local_1f8[60]) % v21;
        v23 = ((v22 >> 31) & v21) + v22;
        v24 = *(uint32_u *)&local_1f8[68];
        v25 = v16 + (uint64_t)v23 * 112;
        v26 = v25 + 76;
        *(uint32_u *)v26 = 0;
        *(uint32_u *)(v25 + 68) = 0;
        *(uint64_u *)(v25 + 88) = 0xffffffff00000000;
        v27 = v25 + 100;
        *(uint8_t *)v27 = 1;
        if (v24 >= 1) {
            v28 = v25 + 48;
            if (*(uint16_u *)v28 != 0xffff) {
                v29 = v25 + 52;
                if (*(uint16_u *)v29 != 0xffff) {
                    if (*(int32_u *)&g_147c809f4 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                        sub_1455db8cc(&g_147c809f4);
                        if (*(uint32_u *)&g_147c809f4 != -1) {
                            r9 = __clobbered_r9;
                            r10 = __clobbered_r10;
                            v15 = (struct s_144dee9d0_37 *)__clobbered_r8;
                        } else {
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0) {
                                v30 = *(uint32_u *)&g_147c809f0;
                            } else {
                                v30 = 0;
                            }
                            *(uint32_u *)&g_147c809f0 = v30 | 0x1fc0;
                            sub_1455db934(&g_147c809f4);
                            r9 = __clobbered_r9;
                            r10 = __clobbered_r10;
                            v15 = (struct s_144dee9d0_37 *)__clobbered_r8;
                        }
                    }
                    v31 = *(uint32_u *)v28;
                    v32 = *(ptr_u *)&g_14a9e88c0;
                    if ((uint16_t)v31 == 0xffff) {
                        v33 = NULL;
                    } else if ((uint16_t)v31 > 4799) {
                        v33 = NULL;
                    } else {
                        v15 = *(ptr_u *)(v32 + ((uint64_t)(uint16_t)v31 << 3) + 3120);
                        if (v15 == NULL) {
                            v33 = NULL;
                        } else {
                            v34 = v15->f0x8_16;
                            r10 = (r10 & 0xffffffffffffff00) | (uint8_t)(v15->f0x48_16 != 0);
                            if (v34 == 0) {
                                r9 = (uint32_t)r10;
                            } else {
                                r9 = (r9 & 0xffffffffffffff00) | 1;
                            }
                            v35 = v31 >> 16;
                            if (v35 >= v34) {
                                v33 = NULL;
                            } else if ((uint8_t)r9 == 0) {
                                v33 = NULL;
                            } else {
                                v33 = (struct s_144dee9d0_39 *)((uint64_t)v35 * 52 + v15->f0x0_64);
                            }
                        }
                    }
                    v36 = *(uint32_u *)v29;
                    if ((uint16_t)v36 == 0xffff || (uint16_t)v36 > 4799) goto L_b14;
                    v37 = *(ptr_u *)(v32 + ((uint64_t)(uint16_t)v36 << 3) + 3120);
                    if (v37 == NULL) goto L_b14;
                    v38 = v37->f0x8_16;
                    r9 = (r9 & 0xffffffffffffff00) | (uint8_t)(v37->f0x48_16 != 0);
                    if (v38 == 0) {
                        v15 = (struct s_144dee9d0_37 *)(uint64_t)(uint32_t)r9;
                    } else {
                        v15 = (struct s_144dee9d0_37 *)(((uint64_t)v15 & 0xffffffffffffff00) | 1);
                    }
                    v39 = v36 >> 16;
                    if (v39 >= v38 || (uint8_t)(uint64_t)v15 == 0 || v33 == NULL) goto L_b14;
                    v40 = (void *)v37->f0x0_64;
                    if (v40 == NULL) goto L_b14;
                    v41 = *(uint32_u *)&g_147c809f0;
                    if ((uint8_t)sub_144def740(v33->f0x30_32, v41) != 0) goto L_b14;
                    if ((uint8_t)sub_144def740(*(uint32_u *)(v40 + (uint64_t)v39 * 52 + 48), v41) != 0) goto L_b14;
                }
            }
        }
        if (*(uint32_u *)&local_1f8[52] != 0) {
            local_108 = *(uint128_t *)(v25 + 16);
            if ((uint8_t)sub_144def830(&local_108) != 0) {
                r9 = __clobbered_r9;
                r10 = __clobbered_r10;
                v15 = (struct s_144dee9d0_37 *)__clobbered_r8;
                goto L_b14;
            }
        }
        v42 = as_f32((uint32_t)sub_144def750(v25, a2->f0x0_64, a2->f0x8_32, *(uint32_u *)(g_1461683c0 + ((uint64_t)(*(uint8_t *)(v25 + 64) == 2) << 2))));
        if (v42 > 0.0f) {
            r9 = __clobbered_r9;
            r10 = __clobbered_r10;
            v15 = (struct s_144dee9d0_37 *)__clobbered_r8;
        } else {
            v43 = *(uint128_t *)(v25 + 16);
            if (*(uint8_t *)&local_1f8[35] != 0) {
                v44 = (void *)a2->f0x0_64;
                v45 = a2->f0x8_32;
                local_118 = v43;
                ((uint64_t (*)(FD_ANYARGS))sub_144def8b0)(*(uint64_u *)&local_1f8[40], &local_118, v44, v45,   &v46);
                if (!f32_lessgreater(as_f32((uint32_t)v46), 0.0f) && !f32_unordered(as_f32((uint32_t)v46), 0.0f)) {
                    r9 = __clobbered_r9;
                    r10 = __clobbered_r10;
                    v15 = (struct s_144dee9d0_37 *)__clobbered_r8;
                    goto L_b14;
                }
            }
            v47 = v_fsub32x4(v2, v43);
            v48 = v_fmul32x4(v47, v47);
            v49 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)));
            if (1600.0f > v49 || v49 > a3 * a3) {
                r9 = __clobbered_r9;
                r10 = __clobbered_r10;
                v15 = (struct s_144dee9d0_37 *)__clobbered_r8;
            } else {
                v50 = *(uint128_t *)(v25 + 32);
                v51 = v_fmul32x4(v50, v50);
                v52 = (uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                v53 = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
                v54 = rsqrtps(v53);
                v55 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v54, v54), v53), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54), v50);
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v55 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 3) != 0) {
                    r9 = __clobbered_r9;
                    r10 = __clobbered_r10;
                    v15 = (struct s_144dee9d0_37 *)__clobbered_r8;
                } else {
                    v56 = v_fsub32x4(local_128, v43);
                    v57 = v_fmul32x4(v56, v56);
                    v58 = (uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                    v59 = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
                    v60 = rsqrtps(v59);
                    v61 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v59), v_fmul32x4(v60, v56), v55), v55);
                    v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                    v63 = 1.0f / v10 * (v10 - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v59)) & as_u32(f32_fma(f32_fma(as_f32((uint32_t)v60) * as_f32((uint32_t)v60) * as_f32((uint32_t)v59), -0.5f, 0.5f), as_f32((uint32_t)v60), as_f32((uint32_t)v60)) * as_f32((uint32_t)v59))));
                    if (v63 > 1.0f) {
                        v64 = 1.0f;
                    } else {
                        v64 = v63;
                    }
                    v65 = f32_max_x86(as_f32((uint32_t)v62), 0.0f) * 5.0f + *(float_u *)(v25 + 56) + as_f32((uint32_t)v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)!(v63 < 0.0f), 0, 32), v_select32x4(insert128(0x3e800000, (uint32_t)-(int32_t)(0.25f <= v64), 0, 32), u128(0x40a0000040a00000, 0x40a0000040a00000), 0xc0a00000), 0xc0a00000));
                    *(float_u *)v26 = v65;
                    *(uint8_t *)v27 = 1;
                    if (!(v65 > 0.0f)) {
                        v66 = v65;
                    } else {
                        v67 = *(ptr_u *)&local_1f8[40];
                        v68 = VCALL(v67, 7)(v67, v25, a2, 0.25f);
                        v69 = as_f32((uint32_t)v68) + *(float_u *)v26;
                        *(float_u *)v26 = v69;
                        v66 = v69;
                    }
                    if ((int32_t)(as_u32(v66) & 0x7fffffff) > 2139095039) {
                        r9 = __clobbered_r9;
                        r10 = __clobbered_r10;
                        v15 = (struct s_144dee9d0_37 *)__clobbered_r8;
                    } else {
                        *(float_u *)(v25 + 72) = 1.0f - v42;
                        *(float_u *)(v25 + 80) = v42;
                        *(uint32_u *)(v25 + 84) = 0x3f800000;
                        v70 = *(uint64_u *)&g_146df5b88;
                        v71 = (uint64_t)(uint32_t)v70 * 0x5cdcfaa7 + (v70 >> 32);
                        *(uint64_u *)&g_146df5b88 = v71;
                        *(uint32_u *)(v25 + 96) = (uint32_t)v71 & 0x7fff;
                        if (v66 > 0.0f) {
                            v72 = *(ptr_u *)&local_1f8[40];
                            v73 = v72->f0xe088_32;
                            v74 = v73 + 1;
                            v72->f0xe088_32 = v74;
                            *(uint32_u *)((void *)v72 + ((uint64_t)v73 << 2) + 0xe08c) = v23;
                            if (v74 == v72->f0xe084_32) {
                                v75 = v74;
                                break;
                            }
                            v76 = v20 + *(uint32_u *)&local_1f8[48];
                            if (v76 < *(int32_u *)&local_1f8[36]) {
                                v20 = v76;
                                r9 = __clobbered_r9;
                                r10 = __clobbered_r10;
                                v15 = (struct s_144dee9d0_37 *)__clobbered_r8;
                                continue;
                            }
                            v75 = v74;
                            break;
                        }
                        r9 = __clobbered_r9;
                        r10 = __clobbered_r10;
                        v15 = (struct s_144dee9d0_37 *)__clobbered_r8;
                    }
                }
            }
        }
    L_b14:
        v77 = v20 + *(uint32_u *)&local_1f8[48];
        if (v77 >= *(int32_u *)&local_1f8[36]) {
            v75 = *(uint32_u *)(*(uint64_u *)&local_1f8[40] + 0xe088);
            break;
        }
        v20 = v77;
    }
    if ((int32_t)v75 <= 0) {
        return;
    }
    v78 = *(ptr_u *)&local_1f8[72];
    v79 = *(ptr_u *)&local_1a8[120];
    v80 = v75;
    v81 = v78 + ((uint64_t)(v75 < 30 ? v75 : 30) << 2);
    ((void (*)(FD_ANYARGS))sub_14001a530)(v78, v81, v78 + (v80 << 2), v79,   &v82,   &v83);
    v84 = concat256_128(v82, v83);
    v85 = v_eq32x8(v84, v84);
    *(v256_u *)&local_1a8[88] = v85;
    *(v256_u *)&local_1a8[64] = v85;
    *(v256_u *)&local_1a8[32] = v85;
    *(v256_u *)local_1a8 = v85;
    v86 = *(uint32_u *)v78;
    if (!(*(float_u *)(v16 + v86 * 112 + 76) > 0.0f)) {
        *(uint32_u *)(*(uint64_u *)&local_1f8[40] + 0xe088) = 0;
        return;
    }
    v87 = *(ptr_u *)&local_1f8[40];
    v88 = 0;
    for (;;) {
        *(uint32_u *)(local_1f8 + (v88 << 2) + 80) = v86;
        v89 = v16 + v86 * 112;
        v90 = v89 + 72;
        v91 = v89 + 80;
        v92 = *(float_u *)v91;
        *(float_u *)v90 = -1.0f + *(float_u *)v90;
        *(float_u *)v91 = v92 + *(float_u *)(v89 + 84);
        *(uint32_u *)(v89 + 76) = 0xc1200000;
        if (v75 != 1) {
            v93 = 0;
            for (;;) {
                v94 = v16 + (uint64_t)*(uint32_u *)((void *)v87 + (v93 << 2) + 0xe090) * 112;
                v95 = v94 + 76;
                if (!(*(float_u *)v95 > 0.0f)) break;
                v96 = *(uint8_t *)(v94 + 64) == 2;
                if (!((*(uint8_t *)(v89 + 64) != 2) ^ v96)) goto continue_b69;
                v97 = v_fsub32x4(*(uint128_t *)(v94 + 16), *(uint128_u *)(v89 + 16));
                v98 = v_fmul32x4(v97, v97);
                if (*(float_u *)(g_1461683c8 + ((uint64_t)v96 << 2)) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7)))) {
                    v99 = v94 + 80;
                    v100 = v94 + 72;
                    v101 = 1.0f + *(float_u *)v99;
                    *(float_u *)v100 = -1.0f + *(float_u *)v100;
                    *(float_u *)v99 = v101;
                    *(uint32_u *)v95 = 0xc1200000;
                }
            continue_b69:
                v93 = v93 + 1;
                if (v80 - 1 == v93) break;
            }
        }
        v102 = *(ptr_u *)&local_1f8[72];
        sub_14001a530(v102, v81, v102 + ((uint64_t)v87->f0xe088_32 << 2), v79);
        v86 = v87->f0xe08c_32;
        if (!(*(float_u *)(v16 + v86 * 112 + 76) > 0.0f)) break;
        if (v88 < 29) {
            v88 = v88 + 1;
        } else {
            break;
        }
    }
    v103 = *(uint32_u *)local_1a8;
    v87->f0xe088_32 = 0;
    if (v103 == -1) {
        return;
    }
    v87->f0xe088_32 = 1;
    v87->f0xe08c_32 = v103;
    v104 = *(uint32_u *)&local_1a8[4];
    if (v104 == -1) {
        return;
    }
    v87->f0xe088_32 = 2;
    v87->f0xe090_32 = v104;
    v105 = *(uint32_u *)&local_1a8[8];
    if (v105 == -1) {
        return;
    }
    v87->f0xe088_32 = 3;
    v87->f0xe094_32 = v105;
    v106 = *(uint32_u *)&local_1a8[12];
    if (v106 == -1) {
        return;
    }
    v87->f0xe088_32 = 4;
    v87->f0xe098_32 = v106;
    v107 = *(uint32_u *)&local_1a8[16];
    if (v107 == -1) {
        return;
    }
    v87->f0xe088_32 = 5;
    v87->f0xe09c_32 = v107;
    v108 = *(uint32_u *)&local_1a8[20];
    if (v108 == -1) {
        return;
    }
    v87->f0xe088_32 = 6;
    v87->f0xe0a0_32 = v108;
    v109 = *(uint32_u *)&local_1a8[24];
    if (v109 == -1) {
        return;
    }
    v87->f0xe088_32 = 7;
    v87->f0xe0a4_32 = v109;
    v110 = *(uint32_u *)&local_1a8[28];
    if (v110 == -1) {
        return;
    }
    v87->f0xe088_32 = 8;
    v87->f0xe0a8_32 = v110;
    v111 = *(uint32_u *)&local_1a8[32];
    if (v111 == -1) {
        return;
    }
    v87->f0xe088_32 = 9;
    v87->f0xe0ac_32 = v111;
    v112 = *(uint32_u *)&local_1a8[36];
    if (v112 == -1) {
        return;
    }
    v87->f0xe088_32 = 10;
    v87->f0xe0b0_32 = v112;
    v113 = *(uint32_u *)&local_1a8[40];
    if (v113 == -1) {
        return;
    }
    v87->f0xe088_32 = 11;
    v87->f0xe0b4_32 = v113;
    v114 = *(uint32_u *)&local_1a8[44];
    if (v114 == -1) {
        return;
    }
    v87->f0xe088_32 = 12;
    v87->f0xe0b8_32 = v114;
    v115 = *(uint32_u *)&local_1a8[48];
    if (v115 == -1) {
        return;
    }
    v87->f0xe088_32 = 13;
    v87->f0xe0bc_32 = v115;
    v116 = *(uint32_u *)&local_1a8[52];
    if (v116 == -1) {
        return;
    }
    v87->f0xe088_32 = 14;
    v87->f0xe0c0_32 = v116;
    v117 = *(uint32_u *)&local_1a8[56];
    if (v117 == -1) {
        return;
    }
    v87->f0xe088_32 = 15;
    v87->f0xe0c4_32 = v117;
    v118 = *(uint32_u *)&local_1a8[60];
    if (v118 == -1) {
        return;
    }
    v87->f0xe088_32 = 16;
    v87->f0xe0c8_32 = v118;
    v119 = *(uint32_u *)&local_1a8[64];
    if (v119 == -1) {
        return;
    }
    v87->f0xe088_32 = 17;
    v87->f0xe0cc_32 = v119;
    v120 = *(uint32_u *)&local_1a8[68];
    if (v120 == -1) {
        return;
    }
    v87->f0xe088_32 = 18;
    v87->f0xe0d0_32 = v120;
    v121 = *(uint32_u *)&local_1a8[72];
    if (v121 == -1) {
        return;
    }
    v87->f0xe088_32 = 19;
    v87->f0xe0d4_32 = v121;
    v122 = *(uint32_u *)&local_1a8[76];
    if (v122 == -1) {
        return;
    }
    v87->f0xe088_32 = 20;
    v87->f0xe0d8_32 = v122;
    v123 = *(uint32_u *)&local_1a8[80];
    if (v123 == -1) {
        return;
    }
    v87->f0xe088_32 = 21;
    v87->f0xe0dc_32 = v123;
    v124 = *(uint32_u *)&local_1a8[84];
    if (v124 == -1) {
        return;
    }
    v87->f0xe088_32 = 22;
    v87->f0xe0e0_32 = v124;
    v125 = *(uint32_u *)&local_1a8[88];
    if (v125 == -1) {
        return;
    }
    v87->f0xe088_32 = 23;
    v87->f0xe0e4_32 = v125;
    v126 = *(uint32_u *)&local_1a8[92];
    if (v126 == -1) {
        return;
    }
    v87->f0xe088_32 = 24;
    v87->f0xe0e8_32 = v126;
    v127 = *(uint32_u *)&local_1a8[96];
    if (v127 == -1) {
        return;
    }
    v87->f0xe088_32 = 25;
    v87->f0xe0ec_32 = v127;
    v128 = *(uint32_u *)&local_1a8[100];
    if (v128 == -1) {
        return;
    }
    v87->f0xe088_32 = 26;
    v87->f0xe0f0_32 = v128;
    v129 = *(uint32_u *)&local_1a8[104];
    if (v129 == -1) {
        return;
    }
    v87->f0xe088_32 = 27;
    v87->f0xe0f4_32 = v129;
    v130 = *(uint32_u *)&local_1a8[108];
    if (v130 == -1) {
        return;
    }
    v87->f0xe088_32 = 28;
    v87->f0xe0f8_32 = v130;
    v131 = *(uint32_u *)&local_1a8[112];
    if (v131 == -1) {
        return;
    }
    v87->f0xe088_32 = 29;
    v87->f0xe0fc_32 = v131;
    v132 = *(uint32_u *)&local_1a8[116];
    if (v132 == -1) {
        return;
    }
    v87->f0xe088_32 = 30;
    v87->f0xe100_32 = v132;
    return;
}

int8_t sub_144def740(uint32_t a1, uint32_t a2)
{
    return (a1 & a2) != 0;
}

float sub_144def750(struct s_144def750_0 *a1, void *a2, uint32_t a3, float a4)
{
    uint32_t v1;
    uint128_t v2, v4, v5, v7, v8, v9, v10;
    uint8_t v3;
    uint64_t v6;

    if (a3 == 0) {
        v1 = 0;
    } else {
        v2 = *(uint128_t *)((void *)a1 + 16);
        v3 = a1->f0x40_8;
        v4 = (uint128_t)as_u32(a4 * a4);
        v5 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v1 = 0;
        v6 = 0;
        do {
            v7 = v_fsub32x4(*(uint128_t *)a2, v2);
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v10, v_shuffle32x4(v4, v4, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0 && (uint8_t)(v3 != 2) != (*(uint8_t *)(a2 + 44) & 4) >> 2) {
                v1 = as_u32(as_f32(v1) + 1.0f);
                if ((v_fcmp_uge32x4(v10, v5) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v5 = v10;
                } else {
                    a1->f0x58_32 = 0x3f800000;
                    a1->f0x5c_32 = v6;
                    v5 = v10;
                }
            }
            v6 = v6 + 1;
            a2 = a2 + 64;
        } while (a3 != v6);
    }
    a1->f0x44_32 = v1;
    return as_f32(v1);
}

uint64_t sub_144def830(void *a1)
{
    uint32_t v1;
    uint128_t v2;
    uint64_t v3, v5;
    struct s_144defb90_0 *v4;
    uint128_t local_48;

    v1 = *(uint32_u *)&g_14a17e2d4;
    if (v1 != 0) {
        v2 = *(uint128_t *)a1;
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(g_14a17e2d8 + (v3 << 3));
            local_48 = v2;
            v5 = sub_144defb90(v4, &local_48, 2);
            if ((((uint64_t)v1 - 1 == v3) | (uint8_t)v5) == 1) {
                return v5;
            }
            v3 = v3 + 1;
        }
    }
    return 0;
}

uint64_t sub_144def8b0(struct s_144def8b0_0 *a1, void *a2, void *a3, uint32_t a4)
{
    uint64_t rax;
    struct s_144def8b0_32 *v1;
    uint128_t v2, v17, v18, v32, v33, v37, v38;
    float v3, v4, v11, v19, v35;
    uint8_t v5, v7, v8, v20, v34;
    uint64_t v6, v12, v21, v29, v30, v36;
    uint32_t v9, v13, v14, v15, v22, v23, v24, v25, v26, v27;
    struct s_144def8b0_33 *v10;
    void *v16, *v28, *v31;
    uint32_t local_dc;
    uint8_t local_d8[32];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (struct s_144def8b0_32 *)a1->f0x10_64;
    local_dc = a4;
    v2 = *(uint128_t *)a2;
    v3 = v1->f0x50_f32;
    v4 = v1->f0x54_f32;
    v5 = !(v3 > 0.0f);
    v6 = (rax & 0xffffffffffffff00) | v5;
    v7 = !(v4 > 0.0f);
    v8 = v7;
    if ((v5 & v7) == 0) {
        v9 = a1->f0xe164_32;
        if (v9 != 0) {
            v10 = *(ptr_u *)&g_14abbe8c8;
            v11 = v4 * v4;
            *(uint64_u *)&local_d8[16] = a1->f0xe168_64;
            if (v3 > 0.0f) {
                *(ptr_u *)&local_d8[24] = a3;
                v12 = 0;
                do {
                    v6 = *(uint64_u *)&local_d8[16];
                    v13 = *(uint32_u *)(v6 + (v12 << 2));
                    if (v13 == 0x1ffff) goto continue_b25;
                    v14 = v13 & 0x1ffff;
                    v15 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v14 << 2));
                    if ((~v15 & v10->f0x30_32) != 0 || (v15 & 0x7fe0000) != (v13 & 0xfffe0000)) {
                        v6 = v14;
                        goto continue_b25;
                    }
                    v16 = (void *)v10->f0x0_64;
                    if (v16 == NULL) {
                        v6 = v14;
                        goto continue_b25;
                    }
                    v6 = v14 * v10->f0x8_32;
                    local_98 = *(uint128_t *)(v16 + v6 + 112);
                    sub_144dc3790(&local_98, local_d8);
                    v17 = v_fsub32x4(*(uint128_t *)local_d8, v2);
                    v18 = v_fmul32x4(v17, v17);
                    v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
                    if (v3 * v3 > v19) {
                        return v6;
                    }
                    v20 = v11 > v19;
                    v8 = v8 | v20;
                    a3 = *(ptr_u *)&local_d8[24];
                    v6 = (v6 & 0xffffffffffffff00) | v20;
                continue_b25:
                    v12 = v12 + 1;
                } while (v12 < v9);
            } else {
                v21 = 0;
                do {
                    v6 = *(uint64_u *)&local_d8[16];
                    v22 = *(uint32_u *)(v6 + (v21 << 2));
                    if (v22 == 0x1ffff) goto continue_b10;
                    v23 = v22 & 0xfffe0000;
                    v24 = v22 & 0x1ffff;
                    v25 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v24 << 2));
                    v26 = ~v25 & v10->f0x30_32;
                    v27 = v25 & 0x7fe0000;
                    if (v26 != 0 || v27 != v23) {
                        if (((v26 == 0) & (v27 == v23)) != 1) {
                            v6 = v24;
                            goto continue_b10;
                        }
                        v28 = (void *)v10->f0x0_64;
                        if (v28 == NULL) {
                            v6 = v24;
                            goto continue_b10;
                        }
                        v29 = v24 * v10->f0x8_32;
                        local_a8 = *(uint128_t *)(v28 + v29 + 112);
                        v30 = (uint64_t)&local_a8;
                    } else {
                        v31 = (void *)v10->f0x0_64;
                        if (v31 == NULL) {
                            v6 = v24;
                            goto continue_b10;
                        }
                        v29 = v24 * v10->f0x8_32;
                        local_b8 = *(uint128_t *)(v31 + v29 + 112);
                        v30 = (uint64_t)&local_b8;
                    }
                    sub_144dc3790(v30, local_d8);
                    v32 = v_fsub32x4(*(uint128_t *)local_d8, v2);
                    v33 = v_fmul32x4(v32, v32);
                    v34 = v11 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)));
                    v8 = v8 | v34;
                    v6 = (v29 & 0xffffffffffffff00) | v34;
                continue_b10:
                    v21 = v21 + 1;
                } while (v21 < v9);
            }
            if ((v8 & 1) == 0) {
                return v6;
            }
        }
    }
    v35 = v1->f0x58_f32;
    if (!(v35 > 0.0f) || local_dc == 0) {
        return v6;
    }
    v6 = (uint64_t)local_dc << 6;
    v36 = 0;
    do {
        v37 = v_fsub32x4(*(uint128_t *)(a3 + v36), v2);
        v38 = v_fmul32x4(v37, v37);
        if (v35 * v35 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)))) {
            return v6;
        }
        v36 = v36 + 64;
    } while (v6 != v36);
    return v6;
}
