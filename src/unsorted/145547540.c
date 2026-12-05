#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145547540.h"
#include "unsorted/140003340.h"
#include "unsorted/140004b40.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001c8c0.h"
#include "unsorted/140051d40.h"
#include "unsorted/1400525e0.h"
#include "unsorted/140072420.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140140e40.h"
#include "unsorted/1401ea720.h"
#include "unsorted/1401ef860.h"
#include "unsorted/1402956d0.h"
#include "unsorted/14038d530.h"
#include "unsorted/140844220.h"
#include "unsorted/140a1b210.h"
#include "unsorted/141bf1770.h"
#include "unsorted/141bf17a0.h"
#include "unsorted/141bf17e0.h"
#include "unsorted/141bf1820.h"
#include "unsorted/141bf1870.h"
#include "unsorted/141bf18c0.h"
#include "unsorted/141bf1910.h"
#include "unsorted/141bf1960.h"
#include "unsorted/142b98300.h"
#include "unsorted/144372810.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144d9e2f0.h"
#include "unsorted/144d9fa40.h"
#include "unsorted/144da60a0.h"
#include "unsorted/144db7670.h"
#include "unsorted/144dd0bd0.h"
#include "unsorted/144f11ef0.h"
#include "unsorted/14534e170.h"
#include "unsorted/145647140.h"

void sub_145547540(struct s_145547540_0 *a1)
{
    struct s_145547540_33 *v1;
    void *v2;
    struct s_145547540_34 *v3;
    struct s_144d9e2f0_0 *v4;
    struct s_1401ef860_0 *v5;
    struct s_145547540_0 *v6, *v7, *v11, *v12;
    struct s_145547540_35 *v8;
    struct s_144d9e2f0_0 *v9;
    struct s_1401ef860_0 *v10;
    uint32_t local_a4;
    uint64_t local_a0;
    uint32_t local_94;
    uint8_t local_90[34];
    uint8_t local_68[34];

    sub_14534e1f0(a1);
    v1 = (struct s_145547540_33 *)sub_144f124c0(*(uint64_u *)(a1->f0xc0_64 + 8), 0);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1 + (uint64_t)v1->f0x78_32 * 48 + 128;
    sub_144da60a0(local_68, v2, 26, 0x6b1d95a2);
    if (*(uint8_t *)&local_68[33] == 0) {
        for (;;) {
            v3 = *(ptr_u *)&local_68[8];
            v4 = (struct s_144d9e2f0_0 *)v3->f0x28_64;
            *(uint64_u *)local_90 = 0;
            if (v3->f0xf_8 != 26) {
                v5 = NULL;
            } else {
                sub_140a1b410(v2, v3->f0x10_32, local_90);
                v5 = *(ptr_u *)local_90;
            }
            if ((uint8_t)sub_141bf1770(v4) != 0) {
                sub_142ba3940(v4, &local_94);
                v6 = (struct s_145547540_0 *)sub_142ba3980(local_94, v5);
                if (v6 != NULL) {
                    sub_14534e1f0(v6);
                    sub_145547730(v6, v5, v4);
                }
            } else {
                v7 = a1;
                sub_145547730(v7, v5, v4);
            }
            sub_144db7670(local_68);
            if (*(uint8_t *)&local_68[33] == 1) break;
        }
    }
    sub_144da60a0(local_90, v2, 26, 0x4b2c1559);
    if (*(uint8_t *)&local_90[33] != 0) {
        return;
    }
    for (;;) {
        v8 = *(ptr_u *)&local_90[8];
        v9 = (struct s_144d9e2f0_0 *)v8->f0x28_64;
        local_a0 = 0;
        if (v8->f0xf_8 != 26) {
            v10 = NULL;
        } else {
            sub_140a1b410(v2, v8->f0x10_32, &local_a0);
            v10 = (struct s_1401ef860_0 *)local_a0;
        }
        if ((uint8_t)sub_141bf1770(v9) == 0) {
            v11 = a1;
            sub_142ba3a50(v11, v10, v9);
        } else {
            sub_142ba3940(v9, &local_a4);
            v12 = (struct s_145547540_0 *)sub_142ba3980(local_a4, v10);
            if (v12 != NULL) {
                sub_14534e1f0(v12);
                sub_142ba3a50(v12, v10, v9);
            }
        }
        sub_144db7670(local_90);
        if (*(uint8_t *)&local_90[33] == 1) break;
    }
    return;
}

void sub_145547730(struct s_141bf1960_0 *a1, struct s_141bf1960_3 *a2, struct s_144d9e2f0_0 *a3)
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
    struct s_140004b40_0 *v1;
    uint64_t v2, v8, v9, v30, v31, v40, v42, v43, v44, v45, v46, v47, v48, v49, v50, v53, v56, v59, v63,
        v65, v66, v69, v70, v74, v78, v82, v87, v88, v102, v103, v106, v107;
    uint32_t v3, v10, v11, v13, v15, v16, v17, v18, v21, v22, v23, v24, v25, v27, v28, v29, v32, v33,
        v34, v35, v36, v37, v38, v39, v41, v57, v58, v62, v68, v71, v76, v79, v100, v104, v105;
    struct s_145547730_32 *v4;
    uint128_t v5, v20, v61;
    int64_t v6;
    struct s_145547730_33 *v7;
    uint8_t v12, v26, v77, v83, v90, v91, v92, v93, v94, v95, v96;
    void *v14, *v19, *v51, *v52, *v54, *v55, *v60, *v64, *v72, *v73, *v75, *v89, *v101;
    struct s_145547730_34 *v67;
    struct s_1401ef860_0 *v80;
    struct s_145547730_37 *v81;
    struct s_145547730_38 *v84;
    struct s_145547730_39 *v85;
    struct s_145547730_42 *v86;
    struct s_145547730_43 *v97;
    struct s_142ba42e0_0 *v98;
    struct class_1463d1380 *v99;
    uint8_t local_428[384];
    uint8_t local_2a8[384];
    uint8_t local_128[16];
    uint8_t local_118[29];
    uint8_t local_f8[16];
    uint8_t local_e4[20];
    uint8_t local_d0[16];
    uint8_t local_c0[72];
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
    v1 = (void *)a1 + 232;
    sub_140004b40(v1);
    sub_141bf17e0(a3, local_e4);
    v2 = sub_141bf1820(a3);
    v3 = *(uint32_u *)local_e4;
    *(ptr_u *)&local_e4[12] = a1;
    v4 = (struct s_145547730_32 *)sub_141bf1960(a1, (uint32_t)v2, v3, a2);
    ((void (*)(FD_ANYARGS))sub_141bf17a0)(a3,   &v5);
    v6 = sub_141bf1910(a3);
    *(ptr_u *)&local_c0[32] = a3;
    v7 = (struct s_145547730_33 *)sub_141bf1870(a3);
    *(ptr_u *)&local_c0[56] = v1;
    *(uint32_u *)&local_c0[68] = v6;
    if (v7 != NULL) {
        v8 = v7->f0x8_64;
        v9 = v8 != 1 ? v8 + (uint64_t)v7 + 8 : 0;
        v10 = v7->f0x4_32 & 0x7fffffff;
        if (v10 != 0) {
            *(uint64_u *)&local_e4[4] = v9 + ((uint64_t)v10 << 2);
            for (;;) {
                v11 = *(uint32_u *)v9;
                *(uint64_u *)&local_c0[40] = v9;
                v12 = (uint8_t)v11 & 0x7f;
                *(uint32_u *)&local_c0[48] = v11 >> 7;
                *(uint32_u *)&local_c0[52] = ((uint64_t)v11 & 0xffffffffffffff00) | v12;
                for (;;) {
                    v13 = v4->f0x10_32;
                    v14 = (void *)v4->f0x18_64;
                    if (v13 == 0) {
                        v15 = 0;
                        v16 = 0;
                    } else {
                        v17 = *(uint32_u *)&local_c0[48];
                        for (;;) {
                            v18 = v17 & (v13 - 1);
                            v19 = v14 + (uint64_t)v18 * 208;
                            v20 = *(uint128_t *)v19;
                            v21 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v12, (uint128_t)v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v20));
                            if (v21 != 0) {
                                v22 = (uint16_t)v21;
                                do {
                                    v23 = ctz32(v22);
                                    if (*(uint32_u *)(v19 + 16 + (uint64_t)v23 * 12) != v11) goto continue_1455478a2;
                                    v24 = v13 << 4;
                                    v25 = v23 | (v18 << 4);
                                    if (v25 != v24) {
                                        v1 = *(ptr_u *)&local_c0[56];
                                        v26 = *(uint32_u *)&local_c0[68];
                                        v27 = v25;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v14 + (uint64_t)(v27 >> 4) * 208 + (v27 & 0xf)))) {
                                                v28 = v27;
                                                goto L_b29;
                                            }
                                            v29 = v27 + 1;
                                            v27 = v29;
                                        } while (v24 != v27);
                                        v28 = v24;
                                    } else {
                                        v28 = v24;
                                        v26 = *(uint32_u *)&local_c0[68];
                                        v1 = *(ptr_u *)&local_c0[56];
                                    }
                                L_b29:
                                    v30 = v28 >> 4;
                                    v31 = v28 & 0xf;
                                    goto break_b30;
                                continue_1455478a2:
                                    v32 = (v22 - 1) & v22;
                                    v22 = v32;
                                } while (v22 != 0);
                            }
                            v33 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
                            if (v33 != 0) break;
                            v17 = v18 + 1;
                        }
                        v34 = v4->f0x14_32;
                        if (v34 != v13 * 1392 / 100) {
                            v35 = ctz32(v33);
                            *(uint8_t *)(v19 + v35) = *(uint32_u *)&local_c0[52];
                            v4->f0x14_32 = v4->f0x14_32 + 1;
                            v14 = (void *)v4->f0x18_64;
                            v36 = (v18 << 4) | v35;
                            v37 = v4->f0x10_32 << 4;
                            if (v36 == v37) {
                                v38 = v36;
                            } else {
                                v38 = v36;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v14 + (uint64_t)(v38 >> 4) * 208 + (v38 & 0xf)))) break;
                                    v39 = v38 + 1;
                                    if (v37 == v39) {
                                        v38 = v37;
                                        break;
                                    }
                                    v38 = v39;
                                }
                            }
                            v31 = v38 & 0xf;
                            v1 = *(ptr_u *)&local_c0[56];
                            v30 = v38 >> 4;
                            v40 = v30 * 208 + (uint64_t)v14 + v31 * 12;
                            *(uint32_u *)(v40 + 16) = v11;
                            v26 = *(uint32_u *)&local_c0[68];
                            *(uint32_u *)(v40 + 20) = 0x3f800000;
                            *(uint8_t *)(v40 + 24) = 0;
                            break;
                        }
                        v15 = v34;
                        v16 = v13;
                    }
                    v41 = v15 << 1;
                    *(ptr_u *)&local_c0[24] = v14;
                    v42 = mulhi_u64((uint64_t)(v41 < 17 ? 16 : v41) * 100 + 86, 0x2f149902f149903) - 1;
                    v43 = (v42 >> 1) | v42;
                    v44 = (v43 >> 2) | v43;
                    v45 = (v44 >> 4) | v44;
                    v46 = (v45 >> 8) | v45;
                    v47 = ((v46 >> 16) | v46) + 1;
                    v48 = (v47 >> 4) * 208;
                    v49 = sub_144d9c140(16, v48);
                    v4->f0x18_64 = v49;
                    v4->f0x10_32 = (uint32_t)(v47 >> 4);
                    v50 = 0;
                    do {
                        *(uint64_u *)(v49 + v50) = 0x8080808080808080;
                        *(uint64_u *)((void *)(v49 + v50) + 8) = 0x8080808080808080;
                        v50 = v50 + 208;
                    } while (v48 != v50);
                    if (v16 != 0) {
                        v51 = *(ptr_u *)&local_c0[24];
                        v52 = v51;
                        do {
                            v53 = 0;
                            do {
                                v54 = v52 + v53;
                                if (sub_overflow_s8(0, *(uint8_t *)v54)) goto continue_b22;
                                v55 = (void *)v4->f0x18_64;
                                v56 = (uint64_t)v52 + 16 + v53 * 12;
                                v57 = *(uint32_u *)v56;
                                v58 = v4->f0x10_32 - 1;
                                v59 = (v57 >> 7) & v58;
                                for (;;) {
                                    v60 = v55 + v59 * 208;
                                    v61 = *(uint128_t *)v60;
                                    v62 = movemask8x16(v_select8x16(v61, v_neg8x16(v61), v61) & v_ne8x16(v61, 0));
                                    if (v62 != 0) break;
                                    v59 = ((uint32_t)v59 + 1) & v58;
                                }
                                v63 = ctz32(v62);
                                *(uint8_t *)(v60 + v63) = (uint8_t)v57 & 0x7f;
                                v64 = v60 + v63 * 12;
                                *(uint32_u *)(v64 + 24) = *(uint32_u *)(v56 + 8);
                                *(uint64_u *)(v64 + 16) = *(uint64_u *)v56;
                                *(uint8_t *)v54 = 128;
                            continue_b22:
                                v53 = v53 + 1;
                            } while (v53 != 16);
                            v52 = v52 + 208;
                        } while ((uint64_t)v52 != (uint64_t)v16 * 208 + (uint64_t)v51);
                    }
                    v65 = *(uint64_u *)&local_c0[24];
                    if (v65 != 0) {
                        sub_144d9c130(v65);
                    }
                }
            break_b30:
                v9 = *(uint64_u *)&local_c0[40] + 4;
                v66 = v30 * 208 + (uint64_t)v14 + v31 * 12;
                *(uint32_u *)(v66 + 20) = v5;
                *(uint8_t *)(v66 + 24) = v26;
                if (v9 == *(uint64_u *)&local_e4[4]) break;
            }
        }
    }
    v67 = (struct s_145547730_34 *)sub_141bf18c0(*(uint64_u *)&local_c0[32]);
    if (v67 == NULL) {
        sub_144d9dab0(v1);
        return;
    }
    v68 = v67->f0x4_32 & 0x7fffffff;
    if (v68 == 0) {
        sub_144d9dab0(v1);
        return;
    }
    v69 = v67->f0x8_64;
    v70 = (uint64_t)v68 << 2;
    *(ptr_u *)&local_d0[8] = local_c0;
    *(uint64_u *)local_d0 = 3;
    sub_142ba4060(local_d0, v68);
    memcpy(*(uint64_u *)&local_d0[8], v69 != 1 ? v69 + (uint64_t)v67 + 8 : 0, v70);
    *(uint32_u *)&local_d0[4] = v68;
    *(uint32_u *)&local_c0[16] = 0;
    v71 = v4->f0x24_32;
    if (v71 == 0) {
        v72 = *(ptr_u *)&local_d0[8];
    } else {
        v73 = (void *)v4->f0x28_64;
        v72 = *(ptr_u *)&local_d0[8];
        v74 = 0;
        for (;;) {
            v75 = v73 + v74;
            if ((uint8_t)sub_1443728d0(v68, v72, *(uint32_u *)(v75 + 4), *(uint64_u *)(v75 + 8)) != 0) goto L_b82;
            v74 = v74 + 48;
            if (((uint64_t)v71 << 4) + ((uint64_t)v71 << 5) == v74) break;
        }
    }
    *(ptr_u *)&local_128[8] = local_118;
    *(uint64_u *)local_128 = 3;
    sub_142ba4060(local_128, v68);
    memcpy(*(uint64_u *)&local_128[8], v72, v70);
    v76 = *(uint32_u *)&local_c0[16];
    *(uint32_u *)&local_128[4] = v68;
    *(uint32_u *)&local_118[16] = v76;
    v77 = *(uint32_u *)&local_c0[68];
    *(uint32_u *)&local_118[24] = v5;
    *(uint8_t *)&local_118[28] = v77;
    sub_142ba40d0((void *)v4 + 32, local_128);
    *(uint32_u *)&local_128[4] = 0;
    v78 = *(uint64_u *)&local_128[8];
    if (((v78 == 0) | ((uint64_t)local_118 == v78)) == 0) {
        sub_144d9c130(v78);
    }
    if ((uint8_t)sub_141bf1770(*(uint64_u *)&local_c0[32]) != 0) {
        v79 = v4->f0x4_32;
        v80 = (struct s_1401ef860_0 *)v4->f0x8_64;
        v81 = *(ptr_u *)*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_e4[12] + 192) + 8);
        v82 = VCALL(v81, 36)(v81);
        if (v82 != 0) {
            v83 = *(uint8_t *)(v82 + *(uint8_t *)&g_14abc3b60 + 192);
            if (v83 != 255) {
                v84 = *(ptr_u *)(v82 + ((uint64_t)v83 << 3) + 16);
                if (v84 != NULL) {
                    v85 = (struct s_145547730_39 *)sub_142ba0f40(v79, 0, v84->f0x20_64, v80);
                    if (v85 != NULL) {
                        v86 = (struct s_145547730_42 *)sub_144dd0bd0(*(uint32_u *)(*(uint64_u *)(v85->f0x8_64 + 24) + 40));
                        if (v86 != NULL) {
                            if (v81->f0x30_8 == 3 && v86->f0x30_8 == 3) {
                                v87 = sub_144d9fa40(v86->f0x9c_32);
                                if (v87 != 0) {
                                    v88 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d80 << 1) * 3;
                                    v89 = (void *)(v87 + v88);
                                    v90 = *(uint8_t *)(v89 + 24);
                                    if (v90 != 30) {
                                        v91 = v90;
                                    } else {
                                        v92 = *(uint8_t *)(v89 + 25);
                                        if (v92 != 30) {
                                            v91 = v92;
                                        } else {
                                            v93 = *(uint8_t *)(v89 + 26);
                                            if (v93 != 30) {
                                                v91 = v93;
                                            } else {
                                                v94 = *(uint8_t *)(v89 + 27);
                                                if (v94 != 30) {
                                                    v91 = v94;
                                                } else {
                                                    v95 = *(uint8_t *)(v89 + 28);
                                                    if (v95 != 30) {
                                                        v91 = v95;
                                                    } else {
                                                        v96 = *(uint8_t *)(v89 + 29);
                                                        if (v96 == 30) goto L_b82;
                                                        v91 = v96;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    v97 = *(ptr_u *)(v87 + ((uint64_t)v91 << 3) + 160);
                                    if (v97 != NULL) {
                                        v98 = (struct s_142ba42e0_0 *)v97->f0xd8_64;
                                        if (v98 != NULL) {
                                            __chkstk();
                                            v99 = *(ptr_u *)&g_14ab7ef10;
                                            *(ptr_u *)&local_128[8] = local_2a8;
                                            *(uint64_u *)local_128 = 96;
                                            v99->vt->vf31(v99, local_128, v86, local_d0);
                                            v100 = *(uint32_u *)&local_128[4];
                                            if (v100 != 0) {
                                                __chkstk();
                                                v101 = *(ptr_u *)&local_128[8];
                                                *(ptr_u *)&local_f8[8] = local_428;
                                                *(uint32_u *)local_f8 = 96;
                                                v102 = 0;
                                                v103 = 1;
                                                v104 = 0;
                                                do {
                                                    v105 = *(uint32_u *)(v101 + (v102 << 2));
                                                    if (v105 == 0) goto continue_b80;
                                                    v106 = v103;
                                                    while (v106 < v100) {
                                                        if (v105 == *(uint32_u *)(v101 + (v106 << 2))) goto continue_b80;
                                                        v106 = v106 + 1;
                                                    }
                                                    *(uint32_u *)(local_428 + ((uint64_t)v104 << 2)) = v105;
                                                    v104 = v104 + 1;
                                                continue_b80:
                                                    v102 = v102 + 1;
                                                    v103 = v103 + 1;
                                                } while (v102 < v100);
                                                *(uint32_u *)&local_f8[4] = v104;
                                                sub_142ba42e0(v98, local_d0, local_f8);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_b82:
    *(uint32_u *)&local_d0[4] = 0;
    v107 = *(uint64_u *)&local_d0[8];
    if (((v107 == 0) | ((uint64_t)local_c0 == v107)) == 0) {
        sub_144d9c130(v107);
    }
    v1 = *(ptr_u *)&local_c0[56];
    sub_144d9dab0(v1);
    return;
}
