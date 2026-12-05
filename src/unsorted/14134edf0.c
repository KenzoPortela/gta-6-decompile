#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14134edf0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004ce0.h"
#include "unsorted/14008deb0.h"
#include "unsorted/1400f6ac0.h"
#include "unsorted/1400f7ec0.h"
#include "unsorted/1401338a0.h"
#include "unsorted/140470af0.h"
#include "unsorted/1405eabb0.h"
#include "unsorted/1405eabc0.h"
#include "unsorted/1406edae0.h"
#include "unsorted/1408ac750.h"
#include "unsorted/1409d3ae0.h"
#include "unsorted/140a20460.h"
#include "unsorted/140c16880.h"
#include "unsorted/143e596a0.h"
#include "unsorted/143e5a0c0.h"
#include "unsorted/143e5ab20.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da3550.h"
#include "unsorted/144da3570.h"
#include "unsorted/144dd2150.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/1454de270.h"
#include "unsorted/145565710.h"
#include "unsorted/1455c7830.h"
#include "unsorted/145647140.h"

void sub_14134edf0(void)
{
    sub_14134ee00(); return;
}

void sub_14134ee00(void)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t v1, v5, v6, v11, v12, v25, v26, v27, v30, v32, v42, v43, v47, v48, v49, v50, v53, v54, v55,
        v56, v66, v69, v70, v73, v75, v76, v79, v89, v92, v94, v95, v105, v106, v109, v111, v112, v115,
        v116, v120, v123, v124, v127, v129, v130;
    struct s_14134ee00_32 *v2;
    uint128_t v3, v13, v15, v16, v17, v18, v33, v35, v36, v37, v64;
    uint32_t v4, v8, v9, v10, v24, v29, v34, v38, v39, v40, v41, v44, v51, v57, v58, v60, v61, v63, v68,
        v71, v77, v80, v82, v83, v85, v87, v88, v90, v97, v99, v100, v102, v104, v107, v113, v118, v122,
        v125, v131;
    void *v7, *v20, *v31, *v45, *v46, *v72, *v74, *v78, *v91, *v93, *v96, *v108, *v110, *v114, *v126,
        *v128, *v132, *v133;
    float v14, v19, v65;
    struct s_14134ee00_33 *v21;
    uint8_t v22, v28;
    struct s_14134ee00_34 *v23;
    int32_t v52, v67, v86, v103, v121;
    struct s_14134ee00_35 *v59;
    struct s_14134ee00_36 *v62;
    struct s_14134ee00_38 *v81;
    struct s_14134ee00_39 *v84;
    struct s_14134ee00_40 *v98;
    struct s_14134ee00_41 *v101;
    struct s_143e596a0_0 *v117;
    struct s_14134ee00_42 *v119;
    uint8_t local_128[16];
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[48];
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
    local_58 = xmm13;
    local_68 = xmm12;
    local_78 = xmm11;
    local_88 = xmm10;
    local_98 = xmm9;
    local_a8 = xmm8;
    local_b8 = xmm7;
    local_c8 = xmm6;
    v1 = sub_1409d3e70(0x39855c90, 0);
    v2 = *(ptr_u *)&g_1498f1478;
    v3 = *(uint128_t *)&g_1498d79d0;
    *(uint8_t *)&local_f8[44] = v1;
    v4 = v2->f0xc_32;
    __chkstk();
    v5 = (uint64_t)local_128 - (((uint64_t)v4 * 20 + 15) & 0xfffffffffffffff0);
    if (v4 == 0) {
        v6 = 0;
    } else {
        v7 = (void *)v2->f0x28_64;
        v8 = v2->f0x30_32;
        v6 = 0;
        for (;;) {
            if ((~*(uint32_u *)(v7 + ((uint64_t)((uint32_t)v6 & 0x1ffff) << 2)) & v8) == 0) break;
            v9 = (uint32_t)v6 + 1;
            if (v4 == v9) {
                *(uint32_u *)&g_1498d79fc = 0;
                v10 = 0;
                goto L_b28;
            }
            v6 = v9;
        }
    }
    if ((uint32_t)v6 != v4) {
        v10 = 0;
        do {
            v11 = v2->f0x8_32 * (uint32_t)v6;
            v12 = v2->f0x0_64 + v11;
            v13 = *(uint128_t *)(v12 + 1424);
            v14 = *(float_u *)(v12 + 1464);
            v15 = v_fsub32x4(v13, v3);
            v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = as_f32(rsqrtss((uint32_t)v18));
            if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v18)), 0, 32) & insert128(v18, as_u32(as_f32((uint32_t)v18) * f32_fma(f32_fma(-0.5f, as_f32((uint32_t)v18) * (v19 * v19), 0.5f), v19, v19)), 0, 32))) > v14) {
                v20 = (void *)(v12 + 20);
                *(uint8_t *)v20 = *(uint8_t *)v20 & 0x7f;
            }
            v21 = *(ptr_u *)(v12 + 1832);
            if (v21 != NULL && v21->f0x14_32 == 0) {
                if (v21->f0x1c_16 != 0xffff && v21->f0x1e_16 != 0xffff) {
                    v22 = v21->f0x0_8;
                    if ((v22 & 2) == 0) {
                        if ((uint8_t)sub_1455c7830((v11 & 0xffffffffffffff00) | v22, v21->f0x18_32) != 0) goto L_b11;
                    }
                    v23 = *(ptr_u *)&g_1498f1478;
                    v24 = v10 + 1;
                    v25 = v5 + (uint64_t)v10 * 20;
                    v26 = v25 + 16;
                    *(uint32_u *)v26 = 0;
                    v27 = v25 + 8;
                    *(uint64_u *)v27 = 0;
                    v28 = *(uint8_t *)&g_1498d7814 & *(uint8_t *)&local_f8[44];
                    v29 = (uint32_t)((v12 - v23->f0x0_64) / v23->f0x8_32) & 0x1ffff;
                    *(uint32_u *)v25 = (*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v29 << 2)) & 0xfffe0000) | v29;
                    v30 = *(uint64_u *)&g_14a94d9f0;
                    *(uint32_u *)(v25 + 4) = v18;
                    v31 = (void *)sub_144e3bfa0(v30);
                    local_118 = v13;
                    v32 = v5 - 16;
                    *(uint8_t *)v32 = v28;
                    v33 = sub_145565710(&local_118, v14, v31, 1, __unset(stack_28));
                    v34 = *(uint32_u *)&g_14ab56fa4;
                    *(uint32_u *)(v25 + 12) = v33;
                    if (v34 == 0) {
                        v10 = v24;
                    } else {
                        v35 = v_fsub32x4(v13, *(uint128_u *)&g_14ab56fb0);
                        local_108 = v13;
                        v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
                        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                        *(uint32_u *)v27 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                        *(uint8_t *)v32 = 0;
                        *(uint32_u *)v26 = (uint32_t)sub_145565710(&local_108, v14, &g_14ab56fd0, 0, __unset(stack_28));
                        v10 = v24;
                    }
                }
            }
        L_b11:
            v38 = v2->f0xc_32;
            v39 = v6 + 1;
            v40 = v38 > v39 ? v38 : v39;
            for (;;) {
                if (v40 - 1 == (uint32_t)v6) {
                    v6 = v40;
                    break;
                }
                v41 = (uint32_t)v6 + 1;
                if ((~*(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v41 & 0x1ffff) << 2)) & v2->f0x30_32) == 0) {
                    v6 = v41;
                    break;
                }
                v6 = v41;
            }
        } while ((uint32_t)v6 != v4);
        *(uint32_u *)&g_1498d79fc = 0;
        if (*(uint32_u *)&g_1498d79f8 < v10) {
            v42 = v10;
            v43 = sub_144d9c140(4, (v42 << 2) + (v42 << 4));
            v44 = *(uint32_u *)&g_1498d79fc;
            v45 = *(ptr_u *)&g_1498d7a00;
            if (v44 != 0) {
                v46 = NULL;
                do {
                    v47 = v43 + (uint64_t)v46;
                    if (v47 != 0) {
                        v48 = (uint64_t)v45 + 4 + (uint64_t)v46;
                        *(uint32_u *)v47 = *(uint32_u *)(v48 - 4);
                        *(uint128_u *)(v47 + 4) = *(uint128_u *)v48;
                    }
                    v46 = v46 + 20;
                } while (((uint64_t)v44 << 2) + ((uint64_t)v44 << 4) != (uint64_t)v46);
            }
            if (v45 != NULL) {
                sub_144d9c130(v45);
            }
            *(uint64_u *)&g_1498d7a00 = v43;
            *(uint32_u *)&g_1498d79f8 = v10;
        }
    } else {
        *(uint32_u *)&g_1498d79fc = 0;
        v10 = 0;
    }
L_b28:
    v49 = sub_1405eabb0();
    v50 = sub_1405eabc0();
    v51 = *(uint32_u *)&g_14a4ac9cc;
    v52 = (uint32_t)sub_1408ac850(20, 0, 1, 0) + (uint32_t)v50 + v51;
    *(uint32_u *)&local_f8[44] = (int32_t)v49 < v52 ? (uint32_t)v49 : (uint32_t)v52;
    sub_144da3570(local_128);
    v53 = sub_144da3550(*(uint64_u *)&local_128[8]);
    v54 = v10;
    if ((uint8_t)v53 != 0 || *(uint8_t *)&g_1498d7814 != 0) {
        v55 = v5 + v54 * 20;
        sub_143e596a0(v5, v55, v54);
        if (v10 != 0) {
            *(uint64_u *)&local_f8[32] = v54;
            v56 = v5;
            v57 = 0;
            for (;;) {
                if (6.0f > *(float_u *)(v56 + 12)) break;
                v58 = *(uint32_u *)v56;
                if (v58 != 0x1ffff) {
                    v59 = *(ptr_u *)&g_1498f1478;
                    v60 = v58 & 0x1ffff;
                    v61 = *(uint32_u *)(v59->f0x28_64 + ((uint64_t)v60 << 2));
                    if ((v58 ^ v61) > 0x1ffff) {
                        v62 = NULL;
                    } else {
                        v63 = v59->f0x30_32;
                        if ((v61 & v63) != v63) {
                            v62 = NULL;
                        } else {
                            v62 = (struct s_14134ee00_36 *)(v60 * v59->f0x8_32 + v59->f0x0_64);
                        }
                    }
                } else {
                    v62 = NULL;
                }
                v64 = v62->f0x5b8_32;
                *(uint128_t *)local_f8 = *(uint128_t *)((void *)v62 + 1424);
                v65 = as_f32((uint32_t)sub_144dd2290(*(uint32_u *)(v62->f0x728_64 + 16), local_f8, v64));
                v66 = v56 + 4;
                if (!(v65 * v65 > *(float_u *)v66)) goto continue_b45;
                v67 = v62->f0x2d8_32 + v57;
                if (v67 > *(int32_u *)&local_f8[44]) break;
                v68 = *(uint32_u *)&g_1498d79fc;
                if (v68 == *(uint32_u *)&g_1498d79f8) {
                    v69 = (v68 < 2 ? 1 : v68 >> 1) + v68;
                    *(uint64_u *)&local_f8[24] = v69;
                    v70 = sub_144d9c140(4, (v69 << 2) + (v69 << 4));
                    v71 = *(uint32_u *)&g_1498d79fc;
                    v72 = *(ptr_u *)&g_1498d7a00;
                    if (v71 != 0) {
                        v73 = 0;
                        do {
                            v74 = (void *)(v70 + v73);
                            if (v74 != NULL) {
                                v75 = (uint64_t)v72 + 4 + v73;
                                *(uint32_u *)v74 = *(uint32_u *)(v75 - 4);
                                *(uint128_u *)(v74 + 4) = *(uint128_u *)v75;
                            }
                            v73 = v73 + 20;
                        } while (((uint64_t)v71 << 2) + ((uint64_t)v71 << 4) != v73);
                    }
                    if (v72 == NULL) {
                        v76 = v71;
                    } else {
                        sub_144d9c130(v72);
                        v76 = *(uint32_u *)&g_1498d79fc;
                    }
                    v77 = *(uint64_u *)&local_f8[24];
                    *(uint64_u *)&g_1498d7a00 = v70;
                    *(uint32_u *)&g_1498d79f8 = v77;
                } else {
                    v76 = v68;
                    v70 = *(uint64_u *)&g_1498d7a00;
                }
                *(uint32_u *)&g_1498d79fc = v76 + 1;
                if (v70 != 0) {
                    v78 = (void *)(v70 + (uint64_t)(uint32_t)v76 * 20);
                    *(uint32_u *)v78 = *(uint32_u *)v56;
                    *(uint128_u *)(v78 + 4) = *(uint128_u *)v66;
                }
                v62->f0x10_64 = v62->f0x10_64 | 0x8000000000;
                v57 = v67;
            continue_b45:
                v56 = v56 + 20;
                if (v56 == v55) break;
            }
            sub_143e5a0c0(v5, v55, *(uint64_u *)&local_f8[32]);
            v79 = v5;
            for (;;) {
                if (6.0f > *(float_u *)(v79 + 16)) break;
                v80 = *(uint32_u *)v79;
                if (v80 != 0x1ffff) {
                    v81 = *(ptr_u *)&g_1498f1478;
                    v82 = v80 & 0x1ffff;
                    v83 = *(uint32_u *)(v81->f0x28_64 + ((uint64_t)v82 << 2));
                    if ((v80 ^ v83) > 0x1ffff) {
                        v84 = NULL;
                    } else {
                        v85 = v81->f0x30_32;
                        if ((v83 & v85) != v85) {
                            v84 = NULL;
                        } else {
                            v84 = (struct s_14134ee00_39 *)(v82 * v81->f0x8_32 + v81->f0x0_64);
                        }
                    }
                } else {
                    v84 = NULL;
                }
                if ((v84->f0x10_64 & 0x8000000000) != 0) goto continue_b70;
                v86 = v84->f0x2d8_32 + v57;
                if (v86 > *(int32_u *)&local_f8[44]) break;
                v87 = *(uint32_u *)&g_1498d79fc;
                if (v87 == *(uint32_u *)&g_1498d79f8) {
                    v88 = (v87 < 2 ? 1 : v87 >> 1) + v87;
                    v89 = sub_144d9c140(4, ((uint64_t)v88 << 2) + ((uint64_t)v88 << 4));
                    v90 = *(uint32_u *)&g_1498d79fc;
                    v91 = *(ptr_u *)&g_1498d7a00;
                    if (v90 != 0) {
                        v92 = 0;
                        do {
                            v93 = (void *)(v89 + v92);
                            if (v93 != NULL) {
                                v94 = (uint64_t)v91 + 4 + v92;
                                *(uint32_u *)v93 = *(uint32_u *)(v94 - 4);
                                *(uint128_u *)(v93 + 4) = *(uint128_u *)v94;
                            }
                            v92 = v92 + 20;
                        } while (((uint64_t)v90 << 2) + ((uint64_t)v90 << 4) != v92);
                    }
                    if (v91 == NULL) {
                        v95 = v90;
                    } else {
                        sub_144d9c130(v91);
                        v95 = *(uint32_u *)&g_1498d79fc;
                    }
                    *(uint64_u *)&g_1498d7a00 = v89;
                    *(uint32_u *)&g_1498d79f8 = v88;
                } else {
                    v95 = v87;
                    v89 = *(uint64_u *)&g_1498d7a00;
                }
                *(uint32_u *)&g_1498d79fc = v95 + 1;
                if (v89 != 0) {
                    v96 = (void *)(v89 + (uint64_t)(uint32_t)v95 * 20);
                    *(uint32_u *)v96 = *(uint32_u *)v79;
                    *(uint128_u *)(v96 + 4) = *(uint128_u *)(v79 + 4);
                }
                v84->f0x10_64 = v84->f0x10_64 | 0x8000000000;
                v57 = v86;
            continue_b70:
                v79 = v79 + 20;
                if (v79 == v55) break;
            }
            sub_143e5ab20(v5, v55, *(uint64_u *)&local_f8[32]);
            do {
                if (*(float_u *)(v5 + 16) >= 6.0f) goto continue_b95;
                v97 = *(uint32_u *)v5;
                if (v97 != 0x1ffff) {
                    v98 = *(ptr_u *)&g_1498f1478;
                    v99 = v97 & 0x1ffff;
                    v100 = *(uint32_u *)(v98->f0x28_64 + ((uint64_t)v99 << 2));
                    if ((v97 ^ v100) > 0x1ffff) {
                        v101 = NULL;
                    } else {
                        v102 = v98->f0x30_32;
                        if ((v100 & v102) != v102) {
                            v101 = NULL;
                        } else {
                            v101 = (struct s_14134ee00_41 *)(v99 * v98->f0x8_32 + v98->f0x0_64);
                        }
                    }
                } else {
                    v101 = NULL;
                }
                if ((v101->f0x10_64 & 0x8000000000) != 0) goto continue_b95;
                v103 = v57 + v101->f0x2d8_32;
                if (v103 > *(int32_u *)&local_f8[44]) {
                    return;
                }
                v104 = *(uint32_u *)&g_1498d79fc;
                if (v104 == *(uint32_u *)&g_1498d79f8) {
                    v105 = (v104 < 2 ? 1 : v104 >> 1) + v104;
                    *(uint64_u *)&local_f8[32] = v105;
                    v106 = sub_144d9c140(4, (v105 << 2) + (v105 << 4));
                    v107 = *(uint32_u *)&g_1498d79fc;
                    v108 = *(ptr_u *)&g_1498d7a00;
                    if (v107 != 0) {
                        v109 = 0;
                        do {
                            v110 = (void *)(v106 + v109);
                            if (v110 != NULL) {
                                v111 = (uint64_t)v108 + 4 + v109;
                                *(uint32_u *)v110 = *(uint32_u *)(v111 - 4);
                                *(uint128_u *)(v110 + 4) = *(uint128_u *)v111;
                            }
                            v109 = v109 + 20;
                        } while (((uint64_t)v107 << 2) + ((uint64_t)v107 << 4) != v109);
                    }
                    if (v108 == NULL) {
                        v112 = v107;
                    } else {
                        sub_144d9c130(v108);
                        v112 = *(uint32_u *)&g_1498d79fc;
                    }
                    v113 = *(uint64_u *)&local_f8[32];
                    *(uint64_u *)&g_1498d7a00 = v106;
                    *(uint32_u *)&g_1498d79f8 = v113;
                } else {
                    v112 = v104;
                    v106 = *(uint64_u *)&g_1498d7a00;
                }
                *(uint32_u *)&g_1498d79fc = v112 + 1;
                if (v106 != 0) {
                    v114 = (void *)(v106 + (uint64_t)(uint32_t)v112 * 20);
                    *(uint32_u *)v114 = *(uint32_u *)v5;
                    *(uint128_u *)(v114 + 4) = *(uint128_u *)(v5 + 4);
                }
                v101->f0x10_64 = v101->f0x10_64 | 0x8000000000;
                v57 = v103;
            continue_b95:
                v5 = v5 + 20;
            } while (v5 != v55);
            return;
        }
        sub_143e5a0c0(v5, v55, v54);
        sub_143e5ab20(v5, v55, v54);
    } else {
        v115 = v5 + v54 * 20;
        sub_1454de270(v5, v115, v54);
        if (v10 == 0) {
            v116 = *(uint32_u *)&g_1498d79fc;
            v117 = *(ptr_u *)&g_1498d7a00;
            sub_143e596a0(v117, (void *)v117 + v116 * 20, v116);
            return;
        }
        v118 = 0;
        do {
            v119 = *(ptr_u *)&g_1498f1478;
            v120 = v119->f0x0_64 + (*(uint32_u *)v5 & 0x1ffff) * v119->f0x8_32;
            v121 = v118 + *(uint32_u *)(v120 + 728);
            if (v121 > *(int32_u *)&local_f8[44]) {
                v116 = *(uint32_u *)&g_1498d79fc;
                v117 = *(ptr_u *)&g_1498d7a00;
                sub_143e596a0(v117, (void *)v117 + v116 * 20, v116);
                return;
            }
            v122 = *(uint32_u *)&g_1498d79fc;
            if (v122 == *(uint32_u *)&g_1498d79f8) {
                v123 = (v122 < 2 ? 1 : v122 >> 1) + v122;
                *(uint64_u *)&local_f8[32] = v123;
                v124 = sub_144d9c140(4, (v123 << 2) + (v123 << 4));
                v125 = *(uint32_u *)&g_1498d79fc;
                v126 = *(ptr_u *)&g_1498d7a00;
                if (v125 != 0) {
                    v127 = 0;
                    do {
                        v128 = (void *)(v124 + v127);
                        if (v128 != NULL) {
                            v129 = (uint64_t)v126 + 4 + v127;
                            *(uint32_u *)v128 = *(uint32_u *)(v129 - 4);
                            *(uint128_u *)(v128 + 4) = *(uint128_u *)v129;
                        }
                        v127 = v127 + 20;
                    } while (((uint64_t)v125 << 2) + ((uint64_t)v125 << 4) != v127);
                }
                if (v126 == NULL) {
                    v130 = v125;
                } else {
                    sub_144d9c130(v126);
                    v130 = *(uint32_u *)&g_1498d79fc;
                }
                v131 = *(uint64_u *)&local_f8[32];
                *(uint64_u *)&g_1498d7a00 = v124;
                *(uint32_u *)&g_1498d79f8 = v131;
            } else {
                v130 = v122;
                v124 = *(uint64_u *)&g_1498d7a00;
            }
            *(uint32_u *)&g_1498d79fc = v130 + 1;
            if (v124 != 0) {
                v132 = (void *)(v124 + (uint64_t)(uint32_t)v130 * 20);
                *(uint32_u *)v132 = *(uint32_u *)v5;
                *(uint128_u *)(v132 + 4) = *(uint128_u *)(v5 + 4);
            }
            v133 = (void *)(v120 + 16);
            *(uint64_u *)v133 = *(uint64_u *)v133 | 0x8000000000;
            v5 = v5 + 20;
            v118 = v121;
        } while (v5 != v115);
        v116 = *(uint32_u *)&g_1498d79fc;
        v117 = *(ptr_u *)&g_1498d7a00;
        sub_143e596a0(v117, (void *)v117 + v116 * 20, v116);
    }
    return;
}
