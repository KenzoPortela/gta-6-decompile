#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413c5a70.h"
#include "unsorted/140001000.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1401338a0.h"
#include "unsorted/1401ad270.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/140341340.h"
#include "unsorted/1403e4590.h"
#include "unsorted/140439a60.h"
#include "unsorted/14047ee80.h"
#include "unsorted/1405cbca0.h"
#include "unsorted/14060c7d0.h"
#include "unsorted/140613120.h"
#include "unsorted/14076cd50.h"
#include "unsorted/140901c60.h"
#include "unsorted/1409c7a60.h"
#include "unsorted/140c29de0.h"
#include "unsorted/140c29e20.h"
#include "unsorted/140ea1df0.h"
#include "unsorted/140eda8b0.h"
#include "unsorted/141088f70.h"
#include "unsorted/1411595e0.h"
#include "unsorted/1413395e0.h"
#include "unsorted/142d04030.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e37130.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144e72170.h"
#include "unsorted/144e92640.h"
#include "unsorted/144f048e0.h"
#include "unsorted/144f136d0.h"
#include "unsorted/14501bbd0.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1451289a0.h"
#include "unsorted/145155df0.h"
#include "unsorted/145226dc0.h"
#include "unsorted/145238ab0.h"
#include "unsorted/14527f5c0.h"
#include "unsorted/14529f340.h"
#include "unsorted/1453f7240.h"
#include "unsorted/1454198e0.h"

uint64_t sub_1413c5a70(struct class_146660100 *a1, struct s_1413c5a70_1 *a2, struct s_1413c5a70_2 *a3, struct s_1413c5a70_3 *a4)
{
    float v1, v8, v9, v15, v16, v22, v28, v82, v118, v119;
    uint64_t v2, v24, v48, v52, v57, v59, v66, v68, v69, v71, v75, v77, v90, v94, v98, v108;
    void *v3, *v55, *v65, *v67, *v92, *v93, *v113;
    uint32_t v4, v17, v20, v46, v53, v54, v56, v58, v61, v63, v64, v72, v73, v74, v79, v86, v88, v91,
        v95, v97, v100, v101, v102;
    uint128_t v5, v6, v7, v12, v13, v14, v21, v25, v26, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v76, v81, v83, v84, v103, v105, v106, v107, v109, v110, v111, v112, v114,
        v115, v116, v117, v120;
    struct s_144e40a00_0 *v10;
    struct class_146660100 *v11;
    struct s_14529f360_0 *v18;
    struct s_1413c5a70_43 *v19;
    struct class_146660100 *v23;
    struct s_1413c5a70_47 *v27;
    struct class_146660100 *v29;
    struct s_1413c5a70_48 *v30;
    struct s_144e40a00_0 *v31;
    uint8_t v47, v51;
    struct s_1413c5a70_40 *v49;
    struct s_1413c5a70_32 *v50;
    struct s_1413c5a70_33 *v60;
    struct s_1413c5a70_44 *v62;
    bool v70;
    struct s_1413c5a70_42 *v78;
    struct s_1413c5a70_36 *v80;
    struct s_1413c5a70_39 *v85;
    struct s_1413c5a70_37 *v87;
    int32_t v89, v96;
    struct s_1413c5a70_49 *v99;
    struct s_1413c5a70_38 *v104;
    struct s_1413c5a70_46 *v121;
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148[32];
    uint8_t local_128[32];
    uint8_t local_108[16];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = a1->f0x8e4_f32;
    local_150 = (uint64_t)a1;
    if (v1 > 0.0f) {
        a2->f0x0_f32 = v1;
        a2->f0x8_64 = 0x500000000;
        sub_1409c7a60(a2, v1);
        a2->f0x4_32 = 0x3f000000;
        v2 = 0x500000000;
    } else {
        v3 = (void *)a3 + 112;
        local_f8 = *(uint128_t *)v3;
        sub_144dc3790(&local_f8, &local_d8);
        sub_141159b80(a4, &local_e8);
        v4 = a3->f0x9c_32;
        v5 = v_fsub32x4(local_e8, local_d8);
        v6 = v_fmul32x4(v5, v5);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = as_f32(rsqrtss((uint32_t)v7));
        v9 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v7)), 0, 32) & insert128(v7, as_u32(f32_fma(f32_fma(-0.5f, v8 * v8 * as_f32((uint32_t)v7), 0.5f), v8, v8) * as_f32((uint32_t)v7)), 0, 32)));
        if ((uint8_t)sub_144da28f0(v4) != 0) {
            v10 = (struct s_144e40a00_0 *)sub_1450bb780(v4);
            *(uint64_u *)local_148 = 0x3f00000000000000;
            *(uint64_u *)&local_148[8] = 0;
            if (v10 == NULL) {
                *(uint128_t *)local_128 = 0;
            } else {
                sub_144e40a00(v10, local_128);
            }
            v11 = (struct class_146660100 *)local_150;
            if ((uint8_t)sub_1451565c0(v11->f0x980_32, v11->f0x998_32) == 0) {
                v12 = *(uint128_t *)local_128;
                v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
                v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
                v16 = as_f32(rsqrtss(as_u32(v15)));
                *(uint32_u *)local_148 = (uint32_t)-(int32_t)(1.1754944e-38f <= v15) & as_u32(f32_fma(f32_fma(v16 * v16 * v15, -0.5f, 0.5f), v16, v16) * v15);
                *(uint32_u *)&local_148[4] = 0x3f000000;
                *(uint32_u *)&local_148[12] = 5;
                v17 = 2;
                *(uint32_u *)&local_148[8] = v17;
            } else {
                v18 = (struct s_14529f360_0 *)sub_144dd79f0(a3->f0x9c_32);
                if (v18 != NULL) {
                    v19 = (struct s_1413c5a70_43 *)sub_140922090(v18, local_150 + 2368);
                    *(uint64_u *)local_148 = v19->f0x0_64;
                    *(uint32_u *)&local_148[12] = v19->f0xc_32;
                    v20 = v19->f0x8_32;
                    *(uint32_u *)&local_148[8] = v20;
                }
            }
            v21 = sub_1451289a0(local_148, a3, 2);
            if (*(uint8_t *)(local_150 + 940) != 1) {
                v22 = 1.1920929e-7f;
            } else {
                v23 = (struct class_146660100 *)local_150;
                v22 = f32_fma((float)(int32_t)(v23->f0x3a8_32 + v23->f0x3a4_32 - *(uint32_u *)&g_14abbef40), 0.001f, 1.1920929e-7f);
            }
            sub_140c29de0(local_108, a3->f0x9c_32);
            v24 = sub_140c29e20(*(uint32_u *)local_108);
            if (v24 == 0) {
                v25 = 0;
                v26 = 0;
            } else {
                v27 = *(ptr_u *)v24;
                if (v27 == NULL) {
                    v25 = 0x3fc00000;
                    v26 = 0x40400000;
                } else {
                    v25 = v27->f0x80_32;
                    v26 = v27->f0x84_32;
                }
            }
            if ((uint32_t)sub_1454198e0(local_148, a3) > 3) {
                v28 = v9;
                v21 = v26;
            } else {
                v29 = (struct class_146660100 *)local_150;
                v30 = (struct s_1413c5a70_48 *)sub_1413397d0(v29->f0x1a0_32, v29->f0x1f0_8);
                if (v30 == NULL) {
                    v28 = v9;
                } else {
                    v31 = (struct s_144e40a00_0 *)sub_1450bb780(v30->f0x9c_32);
                    if (v31 == NULL) {
                        v32 = 0;
                    } else {
                        sub_144e40a00(v31, local_108);
                        v32 = *(uint128_t *)local_108;
                    }
                    v33 = *(uint128_t *)((void *)a3 + 80);
                    v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
                    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                    v37 = rsqrtps(v36);
                    v38 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
                    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                    v41 = rsqrtps(v40);
                    v42 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41);
                    v43 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v42, v_fmul32x4(v33, v32)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37)), 0, 0, 1, 2, 7);
                    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                    v28 = f32_fma(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v40)) & as_u32(as_f32((uint32_t)v42) * as_f32((uint32_t)v40))), v22 * as_f32((uint32_t)v_select32x4(insert128(v45, (uint32_t)-(int32_t)(as_f32((uint32_t)v45) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v45, (uint32_t)-(int32_t)(as_f32((uint32_t)v45) == 0.0f), 0, 32) & 0x3f800000)), v9);
                }
            }
            if (v28 / as_f32((uint32_t)v21) > v22) {
                v21 = insert128(v21, as_u32(f32_max_x86(as_f32((uint32_t)v21), v28 / (v22 * 0.8f))), 0, 32);
            }
            a2->f0x0_32 = v_select32x4(insert128(v21, (uint32_t)-(int32_t)(as_f32((uint32_t)v21) < as_f32((uint32_t)v25)), 0, 32), v25, insert128(v26, as_u32(f32_min_x86(as_f32((uint32_t)v26), as_f32((uint32_t)v21))), 0, 32));
            a2->f0xc_32 = 5;
            a2->f0x4_64 = 0x23f000000;
            v2 = 0x23f000000;
        } else {
            v46 = a4->f0x60_32;
            v47 = 1;
            v48 = (uint64_t)v46 & 0x1ffff;
            if (v48 != 0x1ffff) {
                v49 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v46 >> 17) & 0x1f) << 3));
                if (v49 == NULL) {
                    v50 = NULL;
                    v51 = 1;
                    v52 = 0;
                } else {
                    v53 = *(uint32_u *)(v49->f0x28_64 + (v48 << 2));
                    if (((v53 >> 17) & 0x3ff) == v46 >> 22) {
                        v54 = v49->f0x30_32;
                        if ((v53 & v54) == v54) {
                            v55 = (void *)v49->f0x0_64;
                            if (v55 != NULL) {
                                v50 = v55 + (uint32_t)v48 * v49->f0x8_32;
                                if (*(uint8_t *)((void *)v50 + 48) == 3) {
                                    v52 = sub_141088f70(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8), v50);
                                    v47 = 0;
                                    v51 = 0;
                                    goto L_b5;
                                }
                                v50 = NULL;
                                v51 = 0;
                                v52 = 0;
                                goto L_b5;
                            }
                        }
                    }
                    v52 = 0;
                    v50 = NULL;
                    v51 = 1;
                }
            } else {
                v50 = NULL;
                v51 = 1;
                v52 = 0;
            }
        L_b5:
            v56 = *(uint32_u *)(local_150 + 1344);
            if (v56 != 0xdd676155 && v56 != 0x5891fda9) {
                if (v56 == 0x933ccbb) {
                    v57 = *(uint64_u *)&g_14a954e50;
                    v2 = *(uint64_u *)&g_14a954e58;
                    goto L_b48;
                }
                if ((uint32_t)v52 >= 5) {
                    if (7.5f > v9) {
                        v57 = *(uint64_u *)&g_14a954e40;
                        v2 = *(uint64_u *)&g_14a954e48;
                        goto L_b48;
                    }
                }
            }
            v58 = a3->f0x9c_32;
            v59 = sub_144e238f0(v58);
            local_158 = (uint64_t)a2;
            if ((uint8_t)v59 == 0) {
                v60 = (struct s_1413c5a70_33 *)sub_145226dc0(v58);
                if (v60 != NULL) {
                    v61 = v60->f0x664_32;
                    if (v61 != 0x1ffff) {
                        v62 = *(ptr_u *)&g_14abb6918;
                        v63 = v61 & 0x1ffff;
                        v64 = *(uint32_u *)(v62->f0x28_64 + ((uint64_t)v63 << 2));
                        if ((~v64 & v62->f0x30_32) == 0 && (v64 & 0x7fe0000) == (v61 & 0xfffe0000)) {
                            v65 = (void *)v62->f0x0_64;
                            if (v65 != NULL) {
                                v66 = sub_144da10f0(*(uint32_u *)(v65 + v63 * v62->f0x8_32 + 156));
                                if (v66 != 0) {
                                    v67 = (void *)(v66 + 288);
                                    v68 = sub_144e92640(v67, 40);
                                    v69 = sub_144e92640(v67, 133);
                                    a2 = (struct s_1413c5a70_1 *)local_158;
                                    if (((uint32_t)v69 & (uint32_t)v68) != -1) {
                                        *(uint8_t *)(sub_144e371c0(v58) + 98) = 1;
                                        v57 = *(uint64_u *)&g_14a954e50;
                                        v2 = *(uint64_u *)&g_14a954e58;
                                        goto L_b48;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            v70 = v47 != 0;
            if (v70) {
                v71 = 0;
                v72 = 0;
            } else {
                v72 = (uint32_t)sub_1413c66f0(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8), v50);
                v71 = sub_14060e480(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8), v50);
            }
            if ((uint32_t)v71 > 8000 || (uint8_t)v72 != 0 || (*(uint32_u *)(local_150 + 304) & 0x800000) == 0) {
                v73 = a3->f0x9c_32;
                if ((uint8_t)sub_144e72530(v73) == 0) {
                    *(uint32_u *)&local_148[28] = v72;
                    if ((uint8_t)sub_1413c67b0(v73, 0) != 0) {
                        v74 = a3->f0x9c_32;
                        v75 = sub_144e63d10(v74);
                        if (v75 == 0) {
                            v76 = 0;
                        } else {
                            v76 = *(uint128_t *)(v75 + 1568);
                        }
                        if ((uint8_t)!(0.0f > as_f32((uint32_t)v_shuffle64x2(v76, v76, 1, 2))) == (uint8_t)sub_1413c67b0(v74, 2)) {
                            v77 = *(uint64_u *)&g_14a94ff78;
                            v78 = (struct s_1413c5a70_42 *)local_158;
                            v2 = *(uint64_u *)&g_14a94ff80;
                            goto L_b54;
                        }
                    }
                    v79 = a3->f0x9c_32;
                    v80 = (struct s_1413c5a70_36 *)sub_144d9f7c0(v79);
                    if (v80 == NULL) {
                        v77 = *(uint64_u *)&g_14a954e40;
                        v78 = (struct s_1413c5a70_42 *)local_158;
                        v2 = *(uint64_u *)&g_14a954e48;
                    } else {
                        v81 = cosf(v80->f0xf30_32);
                        if (v51 == 0) {
                            v82 = as_f32((uint32_t)v81) * v80->f0xf04_f32;
                            if (v70) {
                                v83 = 0x3f800000;
                                v84 = 0x3f800000;
                                v85 = (struct s_1413c5a70_39 *)local_158;
                            } else {
                                v86 = v50->f0x9c_32;
                                v87 = (struct s_1413c5a70_37 *)sub_144da10f0(v86);
                                if (v87 != NULL) {
                                    v88 = (uint32_t)sub_144e92640((void *)v87 + 288, 137);
                                    if (v88 != -1) {
                                        v89 = v87->f0x1a4_32;
                                        if (v89 < 1) {
                                            v90 = 0;
                                        } else {
                                            v91 = v88 & 0xffff0000;
                                            v92 = (void *)v87 + 428;
                                            v93 = v92;
                                            v94 = 0;
                                            for (;;) {
                                                if ((*(uint32_u *)(v93 - 4) ^ v91) > 255) goto continue_1413c62e0;
                                                v95 = *(uint32_u *)v93;
                                                if ((v95 & 0x7fffffff) != 0x4210d548) goto continue_1413c62e0;
                                                v96 = v95;
                                            L_b112:
                                                if (v96 < 0) {
                                                    v90 = 0;
                                                    break;
                                                }
                                                v97 = *(uint32_u *)((void *)v87 + 424 + (v94 << 4) + 8);
                                                v98 = (uint64_t)v97 & 0x1ffff;
                                                if (v98 == 0x1ffff) {
                                                    v90 = 0;
                                                    break;
                                                }
                                                v99 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v97 >> 17) & 0x1f) << 3));
                                                if (v99 == NULL) {
                                                    v90 = 0;
                                                    break;
                                                }
                                                v100 = v99->f0x30_32;
                                                v101 = *(uint32_u *)(v99->f0x28_64 + (v98 << 2));
                                                v90 = (((v97 >> 22) ^ ((v101 >> 17) & 0x3ff)) | ((v101 & v100) ^ v100)) == 0 ? v99->f0x8_32 * (uint32_t)v98 + v99->f0x0_64 : 0;
                                                break;
                                            continue_1413c62e0:
                                                v94 = v94 + 1;
                                                if ((uint64_t)v89 != v94) {
                                                    v93 = v93 + 16;
                                                } else {
                                                    v94 = 0;
                                                    for (;;) {
                                                        if ((*(uint32_u *)(v92 - 4) ^ v91) <= 255) {
                                                            v102 = *(uint32_u *)v92;
                                                            if ((v102 & 0x7fffffff) == 0x6f175677) {
                                                                v96 = v102;
                                                                goto L_b112;
                                                            }
                                                        }
                                                        v94 = v94 + 1;
                                                        if ((uint64_t)v89 == v94) {
                                                            v90 = 0;
                                                            goto break_b115;
                                                        }
                                                        v92 = v92 + 16;
                                                    }
                                                }
                                            }
                                        }
                                    break_b115:
                                        if (v90 == (uint64_t)a3) {
                                            v85 = (struct s_1413c5a70_39 *)local_158;
                                            v103 = v_select32x4(insert128(v81, (uint32_t)-(int32_t)(v82 < 1.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x40400000, as_u32(f32_min_x86(3.0f, v82)), 0, 32));
                                            goto L_b34;
                                        }
                                    }
                                }
                                v104 = (struct s_1413c5a70_38 *)sub_144d9f7c0(v86);
                                if (v104 == NULL) {
                                    v105 = 0;
                                    v83 = 0x3f800000;
                                    v85 = (struct s_1413c5a70_39 *)local_158;
                                    v84 = insert128(v105, as_u32(as_f32((uint32_t)v105) + 1.0f), 0, 32);
                                } else {
                                    v106 = cosf(v104->f0xf30_32);
                                    v107 = insert128(v106, as_u32(as_f32((uint32_t)v106) * v104->f0xf04_f32), 0, 32);
                                    if ((uint8_t)sub_144f14c70(v80->f0x14_32, 1) != 0) {
                                        v83 = 0x3f800000;
                                        v85 = (struct s_1413c5a70_39 *)local_158;
                                        v84 = insert128(v107, as_u32(as_f32((uint32_t)v107) + 1.0f), 0, 32);
                                    } else {
                                        sub_140c29de0(local_148, v79);
                                        v108 = sub_140c29e20(*(uint32_u *)local_148);
                                        v85 = (struct s_1413c5a70_39 *)local_158;
                                        if (v108 == 0) {
                                            v83 = 0x3f800000;
                                        } else {
                                            v109 = sub_1413c6710(a3, a4);
                                            sub_140eda8b0(local_148, a3, a4, insert128(v109, as_u32(as_f32((uint32_t)v109) + 0.5f), 0, 32), 0);
                                            v110 = *(uint128_t *)v3;
                                            v111 = *(uint128_t *)local_148;
                                            *(uint128_t *)&local_128[16] = v_sub16x8(v111, v110);
                                            v112 = v_shuffle32x4(v_fsub32x4(v111, v110), *(uint128_u *)&local_128[16], 0, 1, 2, 7);
                                            v113 = *(ptr_u *)v108;
                                            v114 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v112, v112, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                            v115 = v_fmuladd32x4(v_shuffle64x2(v114, v114, 1, 3), 0x4200000042000000, v112);
                                            v116 = v_shuffle32x4(v_fmul32x4(v115, v115), 0, 0, 1, 2, 7);
                                            v117 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
                                            if (v113 == NULL) {
                                                v118 = 10.0f;
                                            } else {
                                                v118 = *(float_u *)v113;
                                            }
                                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7))) > v118 * v118)) {
                                                v83 = 0x3f800000;
                                            } else if ((uint8_t)sub_14527f5c0(a3, 0, 0, 1) != 0) {
                                                v83 = 0x40400000;
                                            } else {
                                                v83 = 0x40000000;
                                            }
                                        }
                                        if (*(int8_t *)(local_150 + 306) < 0) {
                                            if (*(uint8_t *)&local_148[28] == 0) {
                                                v85 = (struct s_1413c5a70_39 *)local_158;
                                                v84 = insert128(v107, as_u32(as_f32((uint32_t)v107) + 1.0f), 0, 32);
                                            } else if (!(v9 > *(float_u *)(local_150 + 2292) + 1.5f)) {
                                                v85 = (struct s_1413c5a70_39 *)local_158;
                                                v84 = insert128(v107, as_u32(as_f32((uint32_t)v107) + 1.0f), 0, 32);
                                            } else {
                                                v83 = insert128(v83, as_u32(f32_max_x86(as_f32((uint32_t)v83), 2.0f)), 0, 32);
                                                v85 = (struct s_1413c5a70_39 *)local_158;
                                                v84 = insert128(v107, as_u32(as_f32((uint32_t)v107) + 1.0f), 0, 32);
                                            }
                                        } else {
                                            v84 = insert128(v107, as_u32(as_f32((uint32_t)v107) + 1.0f), 0, 32);
                                        }
                                    }
                                }
                            }
                            if (!(v9 > 7.85f)) {
                                v103 = insert128(v81, as_u32(f32_max_x86(v82, as_f32((uint32_t)v_select32x4(insert128(v84, (uint32_t)-(int32_t)(as_f32((uint32_t)v84) < as_f32((uint32_t)v83)), 0, 32), v83, insert128(0x40400000, as_u32(f32_min_x86(3.0f, as_f32((uint32_t)v84))), 0, 32))))), 0, 32);
                            } else {
                                v119 = as_f32((uint32_t)v83) + 1.0f;
                                v120 = v_select32x4(insert128(v83, (uint32_t)-(int32_t)(v119 < 1.5f), 0, 32), u128(0x3fc000003fc00000, 0x3fc000003fc00000), insert128(0x40400000, as_u32(f32_min_x86(3.0f, v119)), 0, 32));
                                v103 = insert128(v81, as_u32(f32_max_x86(v82, as_f32((uint32_t)v_select32x4(insert128(v84, (uint32_t)-(int32_t)(as_f32((uint32_t)v84) < as_f32((uint32_t)v120)), 0, 32), v120, insert128(0x40400000, as_u32(f32_min_x86(3.0f, as_f32((uint32_t)v84))), 0, 32))))), 0, 32);
                            }
                        L_b34:
                            v85->f0x0_32 = v103;
                            v85->f0x8_64 = 0x500000000;
                            sub_1409c7a60(v85, v103);
                            v85->f0x4_32 = 0x3f000000;
                            return 0x500000000;
                        }
                        v77 = *(uint64_u *)&g_14a954e40;
                        v78 = (struct s_1413c5a70_42 *)local_158;
                        v2 = *(uint64_u *)&g_14a954e48;
                    }
                L_b54:
                    v78->f0x0_64 = v77;
                    v78->f0x8_64 = v2;
                    return v2;
                }
                v121 = (struct s_1413c5a70_46 *)sub_1401338a0(v73);
                if (v121 != NULL) {
                    return sub_142d04870(v121->f0x128_64, v121->f0x14c_32, a2);
                }
                v57 = *(uint64_u *)&g_14a94ff78;
                v2 = *(uint64_u *)&g_14a94ff80;
            } else {
                v57 = *(uint64_u *)&g_14a954e40;
                v2 = *(uint64_u *)&g_14a954e48;
            }
        L_b48:
            a2->f0x0_64 = v57;
            a2->f0x8_64 = v2;
        }
    }
    return v2;
}

int8_t sub_1413c66f0(struct s_1453f7240_0 *a1, void *a2)
{
    struct s_1413c66f0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1413c66f0_32 *)sub_1453f7240(a1, a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0xe0_8;
    }
    return v2;
}

float sub_1413c6710(void *a1, struct s_1413c6710_1 *a2)
{
    uint32_t v1;
    uint128_t v2, v3, v4, v5;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if ((uint8_t)sub_14501bbd0(a2->f0x60_32, a2->f0xb0_8) == 0) {
        v1 = 0;
    } else {
        local_48 = *(uint128_t *)(a1 + 112);
        sub_144dc3790(&local_48, &local_28);
        sub_141159b80(a2, &local_38);
        v2 = v_fsub32x4(local_38, local_28);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        if (!(1225.0f > as_f32((uint32_t)v5))) {
            v1 = 0x3f800000;
        } else {
            v1 = as_u32(as_f32((uint32_t)v5) * 0.00081632653f);
        }
    }
    return as_f32(v1);
}

uint64_t sub_1413c67b0(uint32_t a1, uint8_t a2)
{
    struct s_1413c67b0_32 *v1, *v4;
    uint32_t v2, v5, v6, v8;
    uint8_t v3;
    void *v7;
    uint16_t v9;

    v1 = (struct s_1413c67b0_32 *)sub_145238d70(a1);
    if (v1 != NULL) {
        v2 = v1->f0x64_32;
        if (v2 == -1) {
            v3 = 0;
            return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v1 & v3);
        }
        if (v1->f0x68_32 == 0xffff) {
            v3 = 0;
            return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v1 & v3);
        }
        v4 = (struct s_1413c67b0_32 *)sub_144f0eb80(v2, 0);
        if (v4 == NULL) {
            v1 = v4;
            v3 = 0;
            return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v1 & v3);
        }
        v5 = v1->f0x68_32;
        if (v5 >= v4->f0xc4_32) {
            v1 = v4;
            v3 = 0;
            return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v1 & v3);
        }
        v6 = v5 / 372;
        v7 = *(ptr_u *)(*(uint64_u *)(v4->f0x98_64 + 16) + (v6 << 4));
        if (v7 == NULL) {
            v4 = (struct s_1413c67b0_32 *)(uint64_t)v6;
            v1 = v4;
            v3 = 0;
            return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v1 & v3);
        }
        v8 = *(uint32_u *)(v7 + (uint64_t)(v5 % 372) * 44 + 36);
        if (!((v8 >> 17) & 1)) {
            v4 = (struct s_1413c67b0_32 *)(uint64_t)v8;
            v1 = v4;
            v3 = 0;
            return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v1 & v3);
        }
        if (a2 == 0) {
            v1 = (struct s_1413c67b0_32 *)(((uint64_t)v8 & 0xffffffffffffff00) | 1);
            v3 = 1;
            return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v1 & v3);
        }
        if (a2 != 2) {
            v9 = 274;
        } else {
            v9 = 275;
        }
        v1 = (struct s_1413c67b0_32 *)(uint64_t)(lshr32(v8, (uint8_t)v9) & (shl32(1, (uint8_t)(v9 >> 8)) - 1));
        v3 = 1;
        return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v1 & v3);
    }
    return 0;
}
