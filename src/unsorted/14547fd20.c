#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14547fd20.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/14000a040.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/14011bb20.h"
#include "unsorted/1401f1610.h"
#include "unsorted/140424110.h"
#include "unsorted/140784ab0.h"
#include "unsorted/140784fa0.h"
#include "unsorted/140785000.h"
#include "unsorted/1407b21f0.h"
#include "unsorted/140b7ab20.h"
#include "unsorted/140b7abb0.h"
#include "unsorted/140b7ac40.h"
#include "unsorted/140b7b250.h"
#include "unsorted/140b7b430.h"
#include "unsorted/140b7b470.h"
#include "unsorted/140ce4b20.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144f474e0.h"
#include "unsorted/144f47580.h"
#include "unsorted/144f7b090.h"
#include "unsorted/145155df0.h"
#include "unsorted/145311e80.h"
#include "unsorted/1453c2790.h"
#include "unsorted/14541e760.h"

uint64_t sub_14547fd20(struct s_14547fd20_0 *a1, struct s_14547fd20_1 *a2, uint32_t a3, uint8_t a4)
{
    uint64_t rsi;
    uint32_t v1, v12, v39, v46, v48, v53, v61, v62, v64, v65, v67, v73, v74, v79, v81, v84, v92, v93,
        v95, v96, v102, v103, v105, v109, v117, v118, v119, v125, v128, v130, v141;
    struct s_14547fd20_32 *v2;
    struct s_14547fd20_33 *v3;
    uint64_t v4, v6, v7, v11, v47, v49, v52, v56, v58, v60, v76, v91, v98, v134;
    struct s_14547fd20_34 *v5;
    float v8, v10, v31, v32, v34, v37, v40, v41, v50, v51, v66, v68, v71, v78, v89, v90, v110, v113, v114,
        v115, v121, v122, v123, v124, v126, v129, v131, v132, v133, v135, v136, v137, v138, v139, v143,
        v144, v147, v148, v150, v152, v153, v154, v156;
    void *v9, *v75, *v80, *v97, *v101;
    uint128_t v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v33, v35, v36, v38, v43, v69, v70, v85, v86, v87, v88, v108, v111, v112, v116, v140, v145, v146,
        v149, v151;
    uint8_t v42, v63, v83, v106, v120, v127, v142;
    struct s_14547fd20_35 *v44;
    struct s_14547fd20_36 *v45;
    uint16_t v54, v57, v59;
    struct s_14547fd20_37 *v55;
    struct s_14547fd20_38 *v72;
    int32_t v77, v99;
    struct s_140784fa0_1 *v82;
    struct s_14547fd20_39 *v94;
    struct s_14547fd20_40 *v100;
    struct s_140784fa0_1 *v104;
    struct s_14547fd20_41 *v107;
    bool v155;
    uint128_t local_278;
    uint8_t local_25d;
    uint32_t local_25c;
    uint32_t local_258;
    uint32_t local_254;
    uint64_t local_250;
    uint64_t local_248;
    uint8_t local_23c[4];
    uint32_t local_238;
    uint32_t local_234;
    uint32_t local_230;
    uint8_t local_22c[8];
    uint8_t local_224[8];
    uint8_t local_21c[48];
    uint8_t local_1ec[28];
    uint8_t local_1cc[52];
    uint8_t local_198[92];
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a2->f0x9c_32;
    local_254 = a3;
    local_248 = (uint64_t)a2;
    v2 = (struct s_14547fd20_32 *)sub_144dd79f0(v1);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (struct s_14547fd20_33 *)v2->f0x11e8_64;
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    class_1461bf888__ctor_5((struct class_1461bf888 *)local_198);
    v4 = sub_145156580(v3->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v3->f0x2760_8, *(uint32_u *)&local_198[64], *(uint32_u *)&local_198[88]);
    if ((uint8_t)v4 == 0) {
        return v4;
    }
    v5 = (struct s_14547fd20_34 *)sub_144da10f0(v1);
    if (v5 != NULL) {
        if (sub_144f3ea40(v5->f0x650_64, 1) != 0) {
            v2 = (struct s_14547fd20_32 *)sub_140b7ab20(a1, 0);
            a1->f0x8f8_64 = 0x3f8000003f800000;
            return (uint64_t)v2;
        }
    }
    v6 = sub_144f47580(v1, 1, 0);
    if ((uint8_t)v6 != 0) {
        return v6;
    }
    v7 = sub_144f474e0(v1, 1);
    if ((uint8_t)v7 != 0) {
        return v7;
    }
    v8 = v3->f0x2b70_f32;
    v9 = (void *)v3 + 704;
    *(ptr_u *)&local_1ec[4] = v9;
    if ((uint8_t)sub_140b7abb0(v9, local_1ec) != 0) {
        v10 = *(float_u *)local_1ec;
        v11 = (rsi & 0xffffffffffffff00) | (uint8_t)(v8 > v10);
        v12 = v3->f0x498_32;
        v13 = (uint128_t)as_u32(f32_min_x86(v8, v10));
    } else {
        v11 = 0;
        v12 = 0xbf800000;
        v13 = (uint128_t)as_u32(v8);
    }
    if (((a1->f0x9a9_8 ^ 1) | a4) != 1) {
        v14 = 0;
    } else {
        v15 = *(uint128_t *)((void *)v3 + 144);
        v16 = (uint8_t)v11;
        v17 = v_select32x4(v_shl32x4(v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), 0x3ee666663e666666, 0x3eb333333e19999a);
        v18 = (uint32_t)v_fcmp_ole32x4(0, v15) & (uint32_t)v_fcmp_olt32x4(v15, 0x3f800000);
        v19 = v3->f0x3c4_32;
        v20 = (uint8_t)local_254;
        v21 = v_select32x4(v_shl32x4(v_shuffle8x16(v20, v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), v_fadd32x4(v17, 0x3e4ccccd3dcccccd), v17);
        v22 = v_select32x4(v_shl32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), 31), v_fadd32x4(v21, u128(0x3f3333333eb33333, 0x3f3333333eb33333)), v21);
        v23 = v3->f0x4ad_8;
        v24 = v_select32x4(v_shl32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), 31), v_fadd32x4(v22, u128(0x3f3333333eb33333, 0x3f3333333eb33333)), v22);
        v25 = a4;
        v26 = v_select32x4(v_shl32x4(v_shuffle8x16(v25, v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), v_fadd32x4(v24, 0x400000003f800000), v24);
        v14 = v_select32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fadd32x4(v26, u128(0x3f4000003f400000, 0x3f4000003f400000)), v26);
    }
    if (2.1f > v3->f0x2890_f32 + v3->f0x2880_f32) {
        local_f8 = *(uint128_t *)(local_248 + 112);
        sub_144dc3790(&local_f8, local_198);
        v27 = *(uint128_t *)((void *)v3 + 0x27a0);
        v28 = v_fsub32x4(v27, *(uint128_u *)local_198);
        v29 = v_fsub32x4(*(uint128_t *)((void *)v3 + 5712), v27);
        v30 = sub_144f7b090(v28, v_shuffle32x4(v28, v28, 1, 1, 3, 3));
        v31 = as_f32((uint32_t)sub_144f7b090(v29, v_shuffle32x4(v29, v29, 1, 1, 3, 3))) - as_f32((uint32_t)v30);
        v32 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v31), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v33 = fmodf(v32 + v31, 6.2831855f);
        v34 = as_f32((uint32_t)v33) - v32;
        v35 = v_select32x4(insert128(v33, (uint32_t)-(int32_t)(v34 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v33, as_u32(v34), 0, 32));
        v36 = v35 ^ u128(0x8000000080000000, 0x8000000080000000);
        v37 = f32_max_x86(as_f32((uint32_t)v36), as_f32((uint32_t)v35));
        if (v37 > 0.43f) {
            v38 = (uint32_t)sub_14541e760(insert128(v36, as_u32(v37), 0, 32), 0.43f, 0.95f, 0.75f, 0x3fa00000, 0);
            v14 = v_fadd32x4(v14, v_shuffle32x4(v38, v38, 0, 0, 0, 0));
        }
    }
    v39 = v2->f0x338_32;
    *(uint32_u *)&local_21c[44] = v12;
    local_238 = as_u32(v8);
    *(uint32_u *)local_23c = v11;
    if (v39 == -1 || v2->f0x358_32 == -1 || v2->f0x441_8 != 1 || !(10.0f > v3->f0x2810_f32)) {
        v40 = as_f32((uint32_t)v13);
    } else {
        if ((uint8_t)sub_140b7b430(*(uint64_u *)&local_1ec[4], local_198) == 0) {
            v40 = as_f32((uint32_t)v13);
        } else {
            v41 = *(float_u *)local_198;
            v11 = !(as_f32((uint32_t)v13) > v41) ? (uint32_t)(uint8_t)v11 : 1;
            v40 = f32_min_x86(as_f32((uint32_t)v13), v41);
        }
        *(uint32_u *)local_23c = v11;
    }
    v42 = (uint8_t)sub_145480dc0(local_248);
    a1->f0x900_8 = v42;
    local_25d = v42;
    v43 = v_shuffle32x4(v14, v14, 1, 1, 3, 3);
    *(uint64_u *)&local_21c[20] = 0;
    local_250 = (uint64_t)a1;
    *(ptr_u *)&local_21c[12] = v2;
    *(ptr_u *)&local_21c[4] = v3;
    *(uint128_t *)&local_1cc[36] = v13;
    *(uint128_t *)&local_1cc[4] = v14;
    v44 = (struct s_14547fd20_35 *)a1->f0x478_64;
    v45 = (struct s_14547fd20_36 *)a1->f0x3d0_64;
    *(uint128_t *)&local_1cc[20] = v43;
    v46 = v44->f0x18_32;
    *(ptr_u *)&local_21c[28] = v45;
    *(ptr_u *)&local_1ec[12] = (void *)v45 + 32;
    local_258 = v46 + 1;
    v47 = 0;
    v48 = (v11 & 0xffffffffffffff00) | 1;
    v49 = 0;
    v50 = as_f32((uint32_t)v43);
    v51 = as_f32((uint32_t)v14);
    v52 = 0;
    for (;;) {
        local_230 = v47;
        sub_140784ab0(a1, local_21c, v47);
        v53 = *(uint32_u *)local_21c;
        local_25c = v53;
        if (v53 == 0) goto continue_b41;
        v54 = *(uint16_u *)&g_1499fd258;
        if (v54 != 0) {
            v55 = *(ptr_u *)&g_1499fd250;
            v56 = v54;
            do {
                if (v55->f0x0_32 == local_25c) goto L_b20;
                v55 = (void *)v55 + 64;
                v56 = v56 - 1;
            } while (v56 != 0);
        }
        v57 = *(uint16_u *)&g_1499fd268;
        if (v57 != 0) {
            v55 = *(ptr_u *)&g_1499fd260;
            v58 = v57;
            do {
                if (v55->f0x0_32 == local_25c) goto L_b20;
                v55 = (void *)v55 + 64;
                v58 = v58 - 1;
            } while (v58 != 0);
        }
        v59 = *(uint16_u *)&g_1499fd278;
        if (v59 != 0) {
            v55 = *(ptr_u *)&g_1499fd270;
            v60 = v59;
            do {
                if (v55->f0x0_32 == local_25c) goto L_b20;
                v55 = (void *)v55 + 64;
                v60 = v60 - 1;
            } while (v60 != 0);
        }
        if (((uint8_t)v49 & 1) == 0) {
            v61 = 0;
        } else {
            v62 = 0;
            v63 = v62;
            break;
        L_b20:
            if (((uint8_t)v48 & 1) == 0) {
                if (((uint8_t)v49 & 1) != 0) {
                    v64 = 0;
                    v63 = v64;
                    break;
                }
                v65 = 0;
            } else {
                v65 = (v49 & 0xffffffffffffff00) | ((uint8_t)v49 | v55->f0x2c_8);
            }
            v66 = v55->f0x28_f32;
            v61 = v65;
            v50 = v66 + v50;
            v51 = v51 + v66;
        }
        v67 = v45->f0xe80_32;
        local_234 = v48;
        *(uint64_u *)&local_1ec[20] = v52;
        *(uint32_u *)&local_21c[40] = v61;
        if (v67 == 0x1ffff) {
            v68 = 0.0f;
            v69 = 0;
            v70 = 0;
            v71 = 0.0f;
        } else {
            v72 = *(ptr_u *)&g_14abb6918;
            v73 = v67 & 0x1ffff;
            v74 = *(uint32_u *)(v72->f0x28_64 + ((uint64_t)v73 << 2));
            if ((~v74 & v72->f0x30_32) != 0) {
                v68 = 0.0f;
                v69 = 0;
                v70 = 0;
                v71 = 0.0f;
            } else if ((v74 & 0x7fe0000) != (v67 & 0xfffe0000)) {
                v68 = 0.0f;
                v69 = 0;
                v70 = 0;
                v71 = 0.0f;
            } else {
                v75 = (void *)v72->f0x0_64;
                if (v75 != NULL) {
                    v76 = v73 * v72->f0x8_32;
                    v77 = (uint32_t)sub_1453c3690(*(uint64_u *)&local_1ec[12], 19);
                    if (v77 < 1) {
                        if (v77 == 0) {
                            v68 = 0.0f;
                            v69 = 0;
                            v70 = 0;
                            v71 = 0.0f;
                            goto L_b27;
                        }
                        v78 = 0.0f;
                        v71 = 0.0f;
                        v69 = 0;
                        v68 = 0.0f;
                        v70 = 0;
                    } else {
                        v79 = v77 - 1;
                        *(float_u *)local_224 = v50;
                        v80 = v75 + v76;
                        *(uint32_u *)&local_224[4] = 0;
                        *(uint32_u *)&local_21c[36] = v79;
                        v81 = a1->f0x4b8_32;
                        local_278 = 0;
                        v82 = (struct s_140784fa0_1 *)local_248;
                        v83 = local_254;
                        sub_140b7ac40(local_198, v80, v82, local_25c, v81, 0x3f800000, local_224, 0, v79, local_258, v83, 0, __unset(stack_68), __unset(stack_70), 0);
                        *(float_u *)local_22c = v51;
                        *(uint32_u *)&local_22c[4] = 0;
                        v69 = *(uint128_t *)local_198;
                        v84 = a1->f0x4b8_32;
                        local_278 = 0;
                        sub_140b7ac40(local_198, v80, v82, local_25c, v84, 0, local_22c, 0, *(uint32_u *)&local_21c[36], local_258, v83, 0, __unset(stack_68), __unset(stack_70), 0);
                        v85 = *(uint128_t *)local_198;
                        v86 = v_shuffle32x4(v85, v69, 0, 4, -1, -1);
                        v87 = v86 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v88 = v_fcmp_olt32x4(v86, v87);
                        if (((uint8_t)(v88 >> 32) & 1) != 0) {
                            v68 = as_f32((uint32_t)v_shuffle32x4(v87, v87, 1, 1, 7, 7));
                        } else {
                            v68 = 0.0f;
                        }
                        if (((uint8_t)v88 & 1) != 0) {
                            v71 = as_f32((uint32_t)v87);
                        } else {
                            v71 = 0.0f;
                        }
                        v78 = as_f32((uint32_t)v85);
                        v70 = v_fmax_x86_32x4(v_fmax_x86_32x4(v87, v86), 0);
                    }
                    if (0.0f > v78) {
                        v89 = as_f32(as_u32(v78) ^ 0x80000000);
                        if (v89 > v71) {
                            v71 = v89;
                        }
                    }
                    if (0.0f > as_f32((uint32_t)v69)) {
                        v90 = as_f32((uint32_t)v69 ^ 0x80000000);
                        if (v90 > v68) {
                            v68 = v90;
                        }
                        v45 = *(ptr_u *)&local_21c[28];
                        v3 = *(ptr_u *)&local_21c[4];
                        v2 = *(ptr_u *)&local_21c[12];
                    }
                } else {
                    v68 = 0.0f;
                    v69 = 0;
                    v70 = 0;
                    v71 = 0.0f;
                }
            }
        }
    L_b27:
        v91 = 3648;
        v92 = 18;
        do {
            v93 = *(uint32_u *)((void *)v45 + v91 - 128);
            if (v93 == 0x1ffff) goto continue_b32;
            v94 = *(ptr_u *)&g_14abb6918;
            v95 = v93 & 0x1ffff;
            v96 = *(uint32_u *)(v94->f0x28_64 + ((uint64_t)v95 << 2));
            if ((~v96 & v94->f0x30_32) != 0 || (v96 & 0x7fe0000) != (v93 & 0xfffe0000)) goto continue_b32;
            v97 = (void *)v94->f0x0_64;
            if (v97 == NULL) goto continue_b32;
            v98 = v95 * v94->f0x8_32;
            v99 = (uint32_t)sub_1453c3690(*(uint64_u *)&local_1ec[12], v92);
            if (v99 < 1) goto continue_b32;
            v100 = (struct s_14547fd20_40 *)local_250;
            v101 = v97 + v98;
            *(float_u *)local_224 = v50;
            *(uint32_u *)&local_224[4] = 0;
            v102 = v99 - 1;
            v103 = v100->f0x4b8_32;
            local_278 = 0;
            v104 = (struct s_140784fa0_1 *)local_248;
            v105 = local_258;
            v106 = local_254;
            sub_140b7ac40(local_198, v101, v104, local_25c, v103, 0x3f800000, local_224, 0, v102, v105, v106, 0, __unset(stack_68), __unset(stack_70), 0);
            v107 = (struct s_14547fd20_41 *)local_250;
            v108 = *(uint128_t *)local_198;
            *(float_u *)local_22c = v51;
            *(uint32_u *)&local_22c[4] = 0;
            v109 = v107->f0x4b8_32;
            local_278 = 0;
            sub_140b7ac40(local_198, v101, v104, local_25c, v109, 0, local_22c, 0, v102, v105, v106, 0, __unset(stack_68), __unset(stack_70), 0);
            if (0.0f > as_f32((uint32_t)v108)) {
                v110 = as_f32((uint32_t)v108 ^ 0x80000000);
                if (v110 > v68) {
                    v68 = v110;
                }
            }
            v111 = *(uint128_t *)local_198;
            v2 = *(ptr_u *)&local_21c[12];
            v3 = *(ptr_u *)&local_21c[4];
            v45 = *(ptr_u *)&local_21c[28];
            v112 = v_shuffle32x4(v_fsub32x4(v111, v69), v_fsub32x4(v108, v69), 0, 4, -1, -1);
            v70 = v_fmax_x86_32x4(v_fmax_x86_32x4(v112 ^ u128(0x8000000080000000, 0x8000000080000000), v112), v70);
            if (!(0.0f > as_f32((uint32_t)v111))) goto continue_b32;
            v113 = as_f32((uint32_t)v111 ^ 0x80000000);
            if (v113 > v71) {
                v71 = v113;
            }
        continue_b32:
            v91 = v91 - 192;
            v92 = v92 - 1;
        } while (v91 != 0);
        v114 = v68 + as_f32((uint32_t)v_shuffle32x4(v70, v70, 1, 1, 3, 3));
        if (!(v114 > 0.0f) || !(v40 > v114)) {
            v115 = as_f32((uint32_t)v70) + v71;
            v116 = insert128(v70, as_u32(v115), 0, 32);
            a1 = (struct s_14547fd20_0 *)local_250;
            if (!(v115 > 0.0f) || !(v40 > v115)) {
                v117 = *(uint128_t *)&local_1cc[20];
                v118 = *(uint128_t *)&local_1cc[4];
                v52 = *(uint64_u *)&local_1ec[20];
                v49 = *(uint32_u *)&local_21c[40];
                v119 = v_fcmp_olt32x4(0, v116) & v_fcmp_olt32x4(v116, *(uint128_t *)&local_1cc[36]);
                *(uint64_u *)&local_21c[20] = ((uint64_t)v119 & 0xffffffffffffff00) | ((uint8_t)v119 | *(uint8_t *)&local_21c[20]);
                v50 = as_f32(v117);
                v51 = as_f32(v118);
                goto continue_b41;
            }
            sub_140b7ab20(a1, local_230);
            if (*(uint8_t *)local_23c != 0) {
                v115 = f32_fma(v50, 0.5f, v115);
            }
            v120 = local_25d;
            if (!(v114 > v115)) {
                v121 = 0.0f;
            } else {
                v122 = v114 - v115;
                if (v122 != 0.0f) {
                    v123 = v40 - v115;
                    if (v123 != 0.0f) {
                        v124 = v123 / v122;
                        v121 = as_f32((uint32_t)~(int32_t)-(int32_t)(v124 < 0.0f) & as_u32(f32_min_x86(1.0f, v124)));
                    } else {
                        v121 = 0.0f;
                    }
                } else {
                    v121 = 0.0f;
                }
            }
            v125 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
            a1->f0x8fc_f32 = v121;
            if (v120 == 0) {
                v63 = v125;
                break;
            }
            v126 = v121 * 0.8f;
        } else {
            a1 = (struct s_14547fd20_0 *)local_250;
            sub_140b7ab20(a1, local_230);
            v127 = local_25d;
            if (v127 != 0) {
                v128 = 0x3f4ccccd;
            } else {
                v128 = 0x3f800000;
            }
            v129 = as_f32(local_238);
            v130 = local_234;
            a1->f0x8fc_32 = v128;
            v125 = ((uint64_t)v130 & 0xffffffffffffff00) | 1;
            if (((v127 | ~(uint8_t)v130 | !(v129 > 4.5f)) & 1) != 0) {
                v63 = v125;
                break;
            }
            v131 = v40 + -2.5f;
            if (v131 != 0.0f) {
                v132 = v131 * 0.22222222f;
                v133 = as_f32((uint32_t)~(int32_t)-(int32_t)(v132 < 0.0f) & as_u32(f32_min_x86(1.0f, v132)));
            } else {
                v133 = 0.0f;
            }
            v126 = v133 + 1.0f;
        }
        a1->f0x8fc_f32 = v126;
        v63 = v125;
        break;
    continue_b41:
        if (((uint8_t)v52 & 1) != 0) {
            v63 = 0;
            break;
        }
        v47 = 1;
        v48 = 0;
        v52 = (v52 & 0xffffffffffffff00) | 1;
    }
    v134 = sub_140b7b250(*(uint64_u *)&local_1ec[4], 0.2f);
    v135 = *(float_u *)&local_21c[44];
    if ((uint8_t)v134 != 0 && v135 >= 0.0f) {
        v136 = a1->f0x8fc_f32;
        if (1.0f >= v136) {
            if (v135 != 0.0f) {
                v137 = v135 * 0.1f;
                v138 = as_f32((uint32_t)~(int32_t)-(int32_t)(v137 < 0.0f) & as_u32(f32_min_x86(1.0f, v137)));
            } else {
                v138 = 0.0f;
            }
            a1->f0x8fc_f32 = f32_min_x86(v138, v136);
        }
    }
    if (v3->f0x160_8 == 1) {
        v139 = v3->f0x2a94_f32;
        if (0.25f > v139 || v139 > 0.75f) {
            *(uint32_u *)(local_250 + 2300) = 0;
        }
        v3 = *(ptr_u *)&local_21c[4];
        a1 = (struct s_14547fd20_0 *)local_250;
        v2 = *(ptr_u *)&local_21c[12];
        if (v3->f0x161_8 == 1) {
            sub_140b7ab20(a1, 1);
        }
    }
    if ((v2->f0x11_8 & 1) != 0) {
        a1->f0x8fc_32 = 0;
    }
    v2 = (struct s_14547fd20_32 *)sub_145311e80((void *)v3 + 8880);
    if ((uint8_t)(uint64_t)v2 != 0) {
        v140 = *(uint128_t *)((void *)v3 + 9024);
        v141 = movemask32x4(v_fcmp_oeq32x4(v140, 0));
        v142 = ~(uint8_t)v141;
        v2 = (struct s_14547fd20_32 *)(((uint64_t)v141 & 0xffffffffffffff00) | v142);
        if ((v142 & 7) != 0 && v3->f0x2311_8 == 0) {
            v143 = a1->f0x8fc_f32;
            if (1.0f >= v143) {
                v144 = v3->f0x2318_f32;
                if (1.0f > v144) {
                    local_108 = *(uint128_t *)(local_248 + 112);
                    sub_144dc3790(&local_108, local_198);
                    v145 = v_fsub32x4(*(uint128_t *)local_198, v140);
                    v146 = v_fmul32x4(v145, v145);
                    v147 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v146, v146, 0, 2, 4, 6), v_shuffle32x4(v146, v146, 1, 3, 5, 7)));
                    v148 = as_f32(rsqrtss(as_u32(v147)));
                    v149 = ((float (*)(FD_ANYARGS))sub_14541e760)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v147), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v148 * v148 * v147, -0.5f, 0.5f), v148, v148) * v147), 0, 32), 0.0f, 9.0f, v144, 0x3f800000, 0,   &v2);
                    a1->f0x8fc_f32 = f32_min_x86(v143, as_f32((uint32_t)v149));
                }
            }
        }
    }
    if (v63 == 0) {
        if ((*(uint8_t *)&local_21c[20] & 1) != 0) {
            sub_1407b2540(a1, local_1cc);
            sub_140b7b470(local_198, *(uint32_u *)local_1cc);
            v2 = (struct s_14547fd20_32 *)sub_140b7ab20(a1, *(uint32_u *)local_198 != 0);
            a1->f0x8fc_32 = 0;
        } else {
            v2 = (struct s_14547fd20_32 *)sub_140b7ab20(a1, 2);
        }
    }
    v150 = a1->f0x8f8_f32;
    v151 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v135), v_select32x4((uint128_t)(uint32_t)-(int32_t)(v135 < 5.0f), u128(0x3fc000003fc00000, 0x3fc000003fc00000), 0x3f400000), 0x3f400000);
    v152 = a1->f0x8fc_f32;
    v153 = *(float_u *)&g_14abbef4c;
    if (v152 > v150) {
        v154 = f32_fma(v153, as_f32((uint32_t)v151), v150);
        v155 = !(v154 > v152);
    } else {
        if (!(v150 > v152)) goto L_145480509;
        v154 = f32_fma(-v153, as_f32((uint32_t)v151), v150);
        v155 = !(v152 > v154);
    }
    a1->f0x8f8_f32 = v154;
    if (!v155) {
        a1->f0x8f8_f32 = v152;
    }
L_145480509:
    a1->f0x960_64 = 0;
    if (v3->f0x110_8 == 1) {
        v156 = as_f32((uint32_t)*(uint128_t *)((void *)v3 + 144));
    } else {
        v156 = -1.0f;
    }
    if (v156 >= 0.0f && 6.0f > v156) {
        a1->f0x964_32 = 0x3e99999a;
    }
    return (uint64_t)v2;
}

int8_t sub_145480dc0(struct s_145480dc0_0 *a1)
{
    struct s_145480dc0_32 *v1;
    struct s_145480dc0_33 *v2;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_145480dc0_32 *)sub_144dd79f0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x338_32 != -1 && v1->f0x358_32 != -1 && (v1->f0x441_8 != 0 || v1->f0x446_8 == 1)) {
        v2 = (struct s_145480dc0_33 *)v1->f0x11e8_64;
        if (v2 != NULL) {
            if (5.0f > v2->f0x2810_f32) {
                return 1;
            }
        }
    }
    return 0;
}
