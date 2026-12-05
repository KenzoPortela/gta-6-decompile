#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141296f10.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140004b40.h"
#include "unsorted/140004ce0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002dab0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140037fc0.h"
#include "unsorted/14005b720.h"
#include "unsorted/1400716e0.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/1402e0b20.h"
#include "unsorted/1404a4970.h"
#include "unsorted/140735f40.h"
#include "unsorted/140736230.h"
#include "unsorted/140989c90.h"
#include "unsorted/140ae8490.h"
#include "unsorted/141297be0.h"
#include "unsorted/141298720.h"
#include "unsorted/1412e5060.h"
#include "unsorted/1413ad420.h"
#include "unsorted/1414b2d80.h"
#include "unsorted/144442b70.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145022fb0.h"
#include "unsorted/1450efd40.h"
#include "unsorted/1451d0390.h"
#include "unsorted/145315a90.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"
#include "unsorted/140076200.h"

void sub_141296f10(struct s_141296f10_0 *a1, struct s_141296f10_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1, v6, v8, v9, v25, v39, v61, v92, v104, v109, v110, v113, v114, v124;
    uint64_t v2, v7, v10, v23, v26, v28, v32, v35, v37, v40, v42, v50, v52, v53, v83, v85, v86, v87, v88,
        v90, v93, v95, v98, v99, v101, v106, v111, v112, v115, v126;
    struct s_141296f10_34 *v3;
    struct s_141296f10_36 *v4;
    uint16_t v5, v16, v19, v20, v24, v29, v48, v91;
    void *v11, *v17, *v18, *v22, *v27, *v34, *v38, *v41, *v44, *v49, *v55, *v59, *v64, *v67, *v72, *v84,
        *v94, *v103, *v105, *v107, *v116, *v118, *v123, *v125;
    struct s_141296f10_38 *v12, *v47;
    uint8_t v13, v31, v33, v51, v97, v117;
    struct s_141296f10_43 *v14;
    struct s_141296f10_47 *v15;
    struct s_141296f10_48 *v21;
    struct s_141296f10_49 *v30;
    struct s_141296f10_60 *v36;
    struct s_141296f10_39 *v43, *v45, *v54;
    struct s_141296f10_40 *v46;
    struct s_141296f10_41 *v56;
    struct s_141296f10_51 *v57;
    struct s_141296f10_52 *v58, *v65;
    struct s_141296f10_61 *v60;
    uint128_t v62, v63, v66, v69, v70, v71, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82;
    v256_t v68;
    struct s_141296f10_42 *v89;
    struct s_141296f10_53 *v96;
    struct s_141296f10_55 *v100;
    struct s_141296f10_56 *v102;
    struct s_141296f10_44 *v108;
    int64_t v119, v121;
    struct s_141296f10_57 *v120;
    struct s_141296f10_46 *v122;
    struct s_141296f10_35 *v127;
    struct s_1402d3700_0 *v128;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[16];
    uint8_t local_128[64];
    uint8_t local_e8[112];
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
    local_58 = xmm8;
    local_68 = xmm7;
    local_78 = xmm6;
    v1 = a1->f0x0_32;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) == (uint16_t)(v1 >> 16)) {
        v3 = ((struct s_14002cd70_0 *)(*(ptr_u *)v2));
        if (v3 != NULL) {
            v4 = (struct s_141296f10_36 *)v3->f0x38_64;
            *(ptr_u *)&local_e8[104] = a1;
            v5 = *(uint16_u *)(v4->f0xa8_64 + 80);
            v6 = (uint32_t)((uint64_t)v5 + 31) >> 5;
            __chkstk();
            v7 = (uint64_t)&local_1c8 - ((uint32_t)(((uint64_t)v6 << 2) + 15) & 0xfffffff0);
            *(uint64_u *)&local_128[56] = v5;
            *(uint64_u *)&local_e8[96] = v7;
            if (v5 != 0) {
                v8 = v6 << 2;
                if (v8 != 4) {
                    memset(((void *)(v7)), 0, v8);
                } else {
                    *(uint32_u *)v7 = 0;
                }
            }
            v9 = a2->f0x8_32;
            *(ptr_u *)&local_e8[72] = a2;
            if (v9 != 0) {
                *(uint64_u *)&local_e8[88] = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
                v10 = 0;
                for (;;) {
                    v11 = *(ptr_u *)&local_e8[96];
                    v12 = ((struct s_14002cd70_0 *)(*(ptr_u *)(a2->f0x0_64 + v10 * 40)));
                    v13 = v12->f0x156_8;
                    *(uint64_u *)&local_e8[80] = v12->f0x20_64;
                    if (v13 == 1) {
                        v14 = ((struct s_141296f10_43 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v15 = ((struct s_141296f10_47 *)(*(ptr_u *)&g_14abbf348));
                        v16 = v14->f0x13a4_16 | v14->f0x13a2_16;
                        v17 = ((char *)((void *)v15)) + 128;
                        if (v16 != 0) {
                            sub_140004b40(((struct s_140004b40_0 *)(v17)));
                            v15 = ((struct s_141296f10_47 *)(*(ptr_u *)&g_14abbf348));
                        }
                        v18 = (void *)v15->f0x70_64;
                        v19 = v12->f0x138_16;
                        v20 = v15->f0x78_32 - 1;
                        v15->f0x78_16 = v20;
                        v21 = ((struct s_14098d0c0_41 *)(*(ptr_u *)(((char *)(v18)) + ((uint64_t)v20 << 3))));
                        *(ptr_u *)(((char *)(v18)) + ((uint64_t)v19 << 3)) = v21;
                        v21->f0x138_16 = v19;
                        v12->f0x138_16 = 0xffff;
                        sub_1402e0ea0();
                        if (v16 == 0) {
                            v11 = *(ptr_u *)&local_e8[96];
                        } else {
                            sub_144d9dab0(((struct s_140004b40_0 *)(v17)));
                            v11 = *(ptr_u *)&local_e8[96];
                        }
                    }
                    v22 = *(ptr_u *)&local_e8[88];
                    *(uint32_u *)local_e8 = 0xffffffff;
                    *(uint8_t *)&local_e8[4] = 1;
                    if (*(uint16_u *)v22 == 0) {
                        v23 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                        v24 = *(uint16_u *)v23;
                        if (v24 != 0) {
                            v25 = v24;
                        } else {
                            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                            v25 = *(uint16_u *)v23;
                        }
                        v11 = *(ptr_u *)&local_e8[96];
                        *(uint16_u *)v23 = v25 + 1;
                        v26 = v12->f0x38_64;
                        *(uint64_u *)&local_e8[64] = v26;
                        if (v26 != 0) {
                            v27 = (void *)*(uint64_t __seg_gs *)0x58;
                            v28 = *(uint64_u *)v27 + 4842;
                            v29 = *(uint16_u *)v28;
                            v30 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v27)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v31 = v30->f0x8_8;
                            if (v29 != 0) {
                                v32 = *(uint64_u *)(*(uint64_u *)&local_e8[64] + 168);
                                if (v31 == 0) {
                                    v33 = 0;
                                    v34 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                                    v35 = 0;
                                    for (;;) {
                                        if (v33 == 0) {
                                            sub_1455db994();
                                            v36 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                            v33 = v36->f0x8_8;
                                        }
                                        if (*(uint64_u *)v34 == v32) break;
                                        v37 = *(uint16_u *)v28;
                                        v35 = v35 + 1;
                                        if (v35 >= v37) goto L_b109;
                                        v34 = ((char *)(v34)) + 16;
                                    }
                                } else {
                                    v38 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                                    v35 = 0;
                                    while (*(uint64_u *)v38 != v32) {
                                        v35 = v35 + 1;
                                        if (v29 == v35) {
                                            *(uint32_u *)local_e8 = v29;
                                            *(uint16_u *)v28 = v29 + 1;
                                            v39 = v29;
                                            goto L_b111;
                                        }
                                        v38 = ((char *)(v38)) + 16;
                                    }
                                }
                                *(uint32_u *)local_e8 = (uint16_t)v35;
                                v40 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v35 << 4) + 4856;
                                *(uint16_u *)v40 = *(uint16_u *)v40 + 1;
                                v11 = *(ptr_u *)&local_e8[96];
                                goto L_b15;
                            }
                            v37 = 0;
                            v33 = v31;
                        L_b109:
                            v39 = (uint16_t)v37;
                            *(uint16_u *)v28 = v37 + 1;
                            *(uint32_u *)local_e8 = (uint16_t)v37;
                            if (v33 == 0) {
                                sub_1455db994();
                            }
                        L_b111:
                            v41 = *(ptr_u *)(*(uint64_u *)&local_e8[64] + 168);
                            v42 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v39 << 4);
                            *(ptr_u *)(v42 + 4848) = v41;
                            *(uint16_u *)(v42 + 4856) = 1;
                            sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v41)) + 8)));
                            v11 = *(ptr_u *)&local_e8[96];
                        }
                    }
                L_b15:
                    *(ptr_u *)&local_e8[8] = v12;
                    v43 = (struct s_141296f10_39 *)v12->f0x38_64;
                    *(ptr_u *)&local_e8[16] = v43;
                    if (v43 == NULL) {
                        v44 = NULL;
                    } else {
                        v45 = v43;
                        for (;;) {
                            v46 = (struct s_141296f10_40 *)v45->f0x98_64;
                            if (v46 != NULL) {
                                v44 = (void *)v46->f0x80_64;
                                break;
                            }
                            v45 = (struct s_141296f10_39 *)v45->f0x88_64;
                            if (v45 == NULL) {
                                v44 = NULL;
                                break;
                            }
                        }
                        if (v12 == v44) goto L_b30;
                    }
                    v47 = v12;
                    for (;;) {
                        v48 = *(uint16_u *)(v47->f0x38_64 + 204);
                        v49 = ((char *)(v11)) + ((uint64_t)((uint32_t)v48 >> 5) << 2);
                        *(uint32_u *)v49 = *(uint32_u *)v49 | ((uint32_t)1 << ((uint8_t)v48 & 0x1f));
                        v50 = v3->f0x20_64;
                        v51 = v47->f0x156_8;
                        if (v50 != 0) {
                            if (v51 == 1) {
                                v47->f0x20_64 = v50;
                            } else {
                                VCALL(v47, 106)(v47, v11);
                                ((struct class_1466228f0 *)(*(uint64_u *)&g_14abbf348))->sub_141298720(v47, v50);
                                v52 = v7 - 32;
                                v11 = *(ptr_u *)&local_e8[96];
                                v7 = v52 + 32;
                            }
                        } else if (v51 == 1) {
                            ((struct class_1466228f0 *)(*(uint64_u *)&g_14abbf348))->sub_140ae8490(v47);
                            v53 = v7 - 32;
                            v11 = *(ptr_u *)&local_e8[96];
                            v7 = v53 + 32;
                        }
                        if (v43 == NULL) {
                            v47 = NULL;
                            v43 = NULL;
                        } else {
                            v54 = (struct s_141296f10_39 *)v43->f0xa0_64;
                            if (v54 != NULL) {
                                v47 = (struct s_141296f10_38 *)v54->f0x80_64;
                                v43 = v54;
                            } else {
                                v47 = NULL;
                            }
                        }
                        if (v47 == v44) break;
                    }
                L_b30:
                    sub_140735f40(((struct s_1400554e0_0 *)(local_e8)));
                    if ((v3->f0x1f_8 & 1) != 0) {
                        sub_1450f12d0(v12);
                    }
                    v55 = *(ptr_u *)&local_e8[80];
                    a2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&local_e8[72]));
                    if (v55 != NULL) {
                        sub_1412e5280(v55);
                    }
                    v10 = v10 + 1;
                    if (v10 >= a2->f0x8_32) break;
                }
            }
            local_1b8 = 0;
            sub_141297be0(v3, ((uint64_t)(&local_1b8)));
            *(uint8_t *)&local_e8[80] = v3->f0x156_8;
            v56 = ((struct s_141296f10_41 *)(*(ptr_u *)&local_e8[104]));
            if (v56->f0x10_8 != 0 && a2->f0x8_32 == 1) {
                v57 = (struct s_141296f10_51 *)v56->f0x8_64;
                if (*(uint8_t *)&local_e8[80] != 1 && v57->f0x156_8 == 1) {
                    *(ptr_u *)local_e8 = v57;
                    *(uint64_u *)&local_e8[8] = 0xffffffff00000000;
                    *(uint16_u *)&local_e8[16] = 7;
                    sub_140736230(v57, ((struct s_140003c30_33 *)(local_e8)), 0);
                }
                v58 = (struct s_141296f10_52 *)v3->f0x20_64;
                v59 = *(ptr_u *)&local_e8[104];
                if (v58 != NULL) {
                    if ((uint8_t)sub_1451d0390(v58, v3, *(uint64_u *)v59) != 0) {
                        if ((v57->f0x1a_8 & 0x20) != 0) {
                            v60 = (struct s_141296f10_61 *)v57->f0x38_64;
                            if ((v60->f0xce_8 & 0x40) == 0) {
                                v61 = v60->f0xc8_32;
                            } else {
                                v61 = 0;
                            }
                            v62 = v61;
                            v63 = v_shuffle32x4(v62, v62, 0, 0, 0, 0);
                        } else {
                            v63 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                        }
                        v64 = *(ptr_u *)&local_e8[104];
                        VCALL(v58, 37)(v58, &local_1a8, *(uint64_u *)v64, 0);
                        v65 = (struct s_141296f10_52 *)v3->f0x20_64;
                        v66 = v_fmul32x4(v_fmuladd32x4(v63, *(uint128_t *)(((char *)(v64)) + 32), *(uint128_u *)(((char *)(v64)) + 80)), local_1a8);
                        if (v65 == NULL) {
                            v67 = (void *)v3->f0x8_64;
                            VCALL(v67, 10)(v67, local_138);
                            v68 = *(v256_u *)(((char *)((void *)v3)) + 80);
                            *(v256_u *)&local_e8[16] = *(v256_u *)(((char *)((void *)v3)) + 96);
                            *(v256_u *)local_e8 = v68;
                            v69 = *(uint128_t *)(((char *)((void *)v3)) + 128);
                            v70 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v69, v69, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v71 = *(uint128_t *)local_138;
                            *(uint128_t *)&local_e8[48] = v_fmuladd32x4(v_shuffle64x2(v70, v70, 1, 3), 0x4200000042000000, v69);
                            local_158 = v71;
                            sub_145315a90(((struct s_140103c40_33 *)(local_e8)), ((struct s_140005a50_0 *)(&local_158)), local_128);
                        } else {
                            VCALL(v65, 3)(v65, local_128, *(uint64_u *)*(uint64_u *)&local_e8[104], 0);
                        }
                        v72 = *(ptr_u *)&local_e8[104];
                        VCALL(v58, 34)(v58, local_e8, *(uint64_u *)v72);
                        v73 = *(uint128_t *)local_e8;
                        v74 = v_fmul32x4(v63, *(uint128_u *)(((char *)(v72)) + 32));
                        v75 = *(uint128_t *)(((char *)(v72)) + 80);
                        v76 = v_fsub32x4(*(uint128_t *)(((char *)(v72)) + 64), v73);
                        v77 = v_fsub32x4(*(uint128_t *)(((char *)(v72)) + 112), v73);
                        v78 = v_fmul32x4(v_shuffle32x4(v77, v77, 1, 2, 4, 7), v_shuffle32x4(v75, v75, 2, 0, 5, 7));
                        v79 = v_fadd32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v77, v77, 2, 0, 5, 7)), v_shuffle32x4(v75, v75, 1, 2, 4, 7), v78), v_fmuladd32x4(v63, *(uint128_t *)(((char *)(v72)) + 48), *(uint128_u *)(((char *)(v72)) + 96))), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v76, v76, 2, 0, 5, 7)), v_shuffle32x4(v74, v74, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v74, v74, 2, 0, 5, 7), v_shuffle32x4(v76, v76, 1, 2, 4, 7))));
                        v80 = (uint32_t)v79;
                        v81 = v_shuffle32x4(v79, v79, 1, 1, 5, 5);
                        v82 = v_fmuladd32x4(v_shuffle32x4(v79, v79, 2, 2, 6, 6), *(uint128_u *)&local_128[32], v_fmuladd32x4(v81, *(uint128_u *)&local_128[16], v_fmul32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), *(uint128_u *)local_128)));
                        if ((v58->f0x26e_8 & 2) != 0) {
                            v83 = sub_145022fb0(v58, *(uint64_u *)*(uint64_u *)&local_e8[104]);
                            local_198 = v82;
                            local_188 = v66;
                            sub_1413ad420(v58, (uint8_t)v83, &local_188, &local_198);
                        } else {
                            local_178 = v66;
                            VCALL(v58, 7)(v58, &local_178, v81, v78);
                            local_168 = v82;
                            VCALL(v58, 8)(v58, &local_168);
                        }
                    }
                    v84 = *(ptr_u *)&local_e8[104];
                    if ((v58->f0x26e_8 & 2) != 0) {
                        sub_144443450(((struct s_140001550_33 *)(((char *)(v84)) + 128)), v58);
                    }
                }
            }
            v85 = *(uint64_u *)&local_128[56];
            if (v85 == 0) {
                v86 = 0;
                v87 = 0;
            } else {
                v88 = (uint32_t)((v85 << 3) + 15) & 0xfffffff0;
                __chkstk();
                v87 = v7 - v88;
                __chkstk();
                v86 = v87 - v88;
            }
            v89 = (struct s_141296f10_42 *)sub_1402c4ea0(v3);
            *(uint32_u *)local_e8 = 0xffffffff;
            *(uint8_t *)&local_e8[4] = 1;
            if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840) == 0) {
                v90 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                v91 = *(uint16_u *)v90;
                if (v91 != 0) {
                    v92 = v91;
                } else {
                    sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                    v92 = *(uint16_u *)v90;
                }
                *(uint16_u *)v90 = v92 + 1;
                v93 = v89->f0x38_64;
                *(uint64_u *)&local_e8[104] = v93;
                if (v93 != 0) {
                    v94 = (void *)*(uint64_t __seg_gs *)0x58;
                    v95 = *(uint64_u *)v94 + 4842;
                    *(uint64_u *)&local_e8[88] = v95;
                    v96 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v94)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v97 = v96->f0x8_8;
                    if (*(uint16_u *)v95 == 0) {
                        v98 = 0;
                    } else {
                        v99 = *(uint64_u *)(*(uint64_u *)&local_e8[104] + 168);
                        v100 = (struct s_141296f10_55 *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                        v101 = 0;
                        do {
                            if (v97 == 0) {
                                sub_1455db994();
                                v102 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                v97 = v102->f0x8_8;
                            }
                            if (v100->f0x0_64 == v99) {
                                v100->f0x8_16 = v100->f0x8_16 + 1;
                                *(uint32_u *)local_e8 = v101;
                                goto L_b39;
                            }
                            v101 = v101 + 1;
                            v98 = *(uint16_u *)*(uint64_u *)&local_e8[88];
                            v100 = ((struct s_140038110_0 *)(((char *)((void *)v100)) + 16));
                        } while (v101 < v98);
                    }
                    v103 = *(ptr_u *)&local_e8[88];
                    v104 = (uint16_t)v98;
                    *(uint32_u *)local_e8 = v104;
                    *(uint16_u *)v103 = v98 + 1;
                    if (v97 == 0) {
                        sub_1455db994();
                    }
                    v105 = *(ptr_u *)(*(uint64_u *)&local_e8[104] + 168);
                    v106 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v104 << 4);
                    *(ptr_u *)(v106 + 4848) = v105;
                    *(uint16_u *)(v106 + 4856) = 1;
                    sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v105)) + 8)));
                }
            }
        L_b39:
            *(ptr_u *)&local_e8[8] = v89;
            v107 = *(ptr_u *)&local_e8[96];
            v108 = (struct s_141296f10_44 *)v89->f0x38_64;
            *(ptr_u *)&local_e8[16] = v108;
            if (v108 == NULL) {
                v109 = 0xffffffff;
                v110 = 0xffffffff;
            } else {
                v111 = 0;
                v112 = 0;
                do {
                    v113 = v108->f0xcc_16;
                    if ((*(uint32_u *)(((char *)(v107)) + ((uint64_t)(v113 >> 5) << 2)) >> (v113 & 0x1f)) & 1) {
                        v114 = v112;
                        v115 = v87;
                        v112 = (uint32_t)(v112 + 1);
                    } else {
                        v114 = v111;
                        v115 = v86;
                        v111 = (uint32_t)(v111 + 1);
                    }
                    *(uint64_u *)(v115 + ((uint64_t)v114 << 3)) = v108->f0x80_64;
                    v108 = (struct s_141296f10_44 *)v108->f0xa0_64;
                } while (v108 != NULL);
                v109 = (uint32_t)v111 - 1;
                v110 = (uint32_t)v112 - 1;
            }
            sub_140735f40(((struct s_1400554e0_0 *)(local_e8)));
            v116 = *(ptr_u *)&local_e8[72];
            *(ptr_u *)local_e8 = v3;
            *(uint8_t *)local_138 = 3;
            *(uint64_u *)&local_e8[8] = 0xffffffff00000000;
            *(uint16_u *)&local_e8[16] = 6;
            v117 = v89->f0x156_8;
            v118 = *(ptr_u *)v116;
            if (v117 != *(uint8_t *)&local_e8[80]) {
                *(uint64_u *)local_128 = *(uint64_u *)v118;
                *(uint64_u *)&local_128[8] = 0xffffffff00000000;
                *(uint16_u *)&local_128[16] = 7;
                if ((int32_t)v109 >= 0) {
                    v119 = (uint64_t)v109 + 1;
                    for (;;) {
                        v120 = ((struct s_141296f10_46 *)(*(ptr_u *)(v86 + (v119 << 3) - 8)));
                        if (v120->f0x38_64 != 0 && v120->f0x156_8 == 1) {
                            VCALL(v120, 107)(v120, local_128);
                        }
                        if (v119 > 1) {
                            v119 = v119 - 1;
                        } else {
                            break;
                        }
                    }
                    v118 = *(ptr_u *)*(uint64_u *)&local_e8[72];
                }
            }
            if (v117 == *(uint8_t *)(*(uint64_u *)v118 + 342)) {
                return;
            }
            if ((int32_t)v110 < 0) {
                return;
            }
            v121 = (uint64_t)v110 + 1;
            for (;;) {
                v122 = ((struct s_141296f10_46 *)(*(ptr_u *)(v87 + (v121 << 3) - 8)));
                if (v122->f0x38_64 == 0) goto continue_b55;
                v123 = (void *)v122->f0x0_64;
                if (v122->f0x156_8 != 1) {
                    VTCALL(v123, 108)(v122, local_138);
                } else {
                    VTCALL(v123, 107)(v122, local_e8);
                }
            continue_b55:
                if (v121 > 1) {
                    v121 = v121 - 1;
                } else {
                    break;
                }
            }
            return;
        }
    }
    if (a1->f0x10_8 != 0) {
        local_1c8 = 0;
        sub_141297be0(((struct s_14002cd70_0 *)(*(uint64_u *)a2->f0x0_64)), ((uint64_t)(&local_1c8)));
        return;
    }
    v124 = a2->f0x8_32;
    if (v124 == 0) {
        return;
    }
    v125 = (void *)a2->f0x0_64;
    v126 = 0;
    for (;;) {
        v127 = ((struct s_14002cd70_0 *)(*(ptr_u *)(((char *)(v125)) + v126)));
        v128 = (struct s_1402d3700_0 *)v127->f0x20_64;
        if (v128 != NULL) {
            sub_1402d3700(v128);
            *(uint8_t *)local_e8 = 3;
            sub_1414b2d80(v127, local_e8, 0);
        }
        local_148 = 0;
        sub_141297be0(v127, ((uint64_t)(&local_148)));
        v126 = v126 + 40;
        if (((uint64_t)v124 << 3) + ((uint64_t)v124 << 5) == v126) {
            return;
        }
    }
}
