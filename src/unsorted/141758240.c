#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141758240.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400fe9c0.h"
#include "unsorted/1404ab5a0.h"
#include "unsorted/1404ab900.h"
#include "unsorted/1407951a0.h"
#include "unsorted/141046140.h"
#include "unsorted/141046670.h"
#include "unsorted/144e99350.h"
#include "unsorted/1452b43a0.h"
#include "unsorted/1452b8740.h"
#include "unsorted/14552eb50.h"
#include "unsorted/1455350b0.h"

void sub_141758240(struct s_141758240_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v10, *v21, *v30;
    uint32_t v2, v9, v15, v17, v18, v19, v26, v27, v28;
    struct s_141758240_32 *v3;
    uint64_t v4, v6, v8, v16, v20, v29;
    uint128_t v5, v7, v12, v13;
    struct s_141758240_34 *v11;
    struct s_141758240_33 *v14;
    int32_t v22, v23;
    struct s_1452b65c0_0 *v24;
    int64_t v25;
    uint32_t local_bc;
    uint8_t local_b8[16];
    uint32_t local_9c;
    uint128_t local_98;

    if ((a3 & 0x18000) == 0x10000) {
        sub_1404acd30(a2);
        v1 = (void *)a1 + ((int64_t)(int32_t)a1->f0x8f4_32 << 6);
        sub_1452b65c0(v1, &local_9c);
        v2 = local_9c;
        v3 = (struct s_141758240_32 *)sub_1452b66e0(v2);
        if (v3 != NULL) {
            v4 = *(uint64_u *)(v1 + 16);
            v5 = *(uint128_t *)v1;
            sub_144e99350(a1, local_b8);
            if (v3->f0x4_32 == 0) {
                v6 = 0xffffffff;
            } else {
                v7 = v_fsub32x4(*(uint128_t *)local_b8, v5);
                v8 = 0;
                do {
                    v9 = *(uint32_u *)(v3->f0x8_64 + (v8 << 2));
                    v10 = (void *)sub_1452b6800(v9);
                    if (v10 == NULL) {
                        v11 = (struct s_141758240_34 *)sub_1452b6870(v9);
                        if (v11 == NULL) {
                            v12 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                        } else {
                            v12 = *(uint128_t *)v11->f0xc28_64;
                        }
                    } else {
                        VCALL(v10, 138)(v10, &local_98, 0);
                        v12 = local_98;
                    }
                    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v12, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff))) & 7) != 0) goto continue_b25;
                    v13 = v_fmul32x4(v_fsub32x4(v12, v5), (uint128_t)v4);
                    if (f32_fma(as_f32((uint32_t)v4), as_f32((uint32_t)v7), as_f32((uint32_t)v_shuffle32x4(v7, v7, 1, 1, 3, 3)) * as_f32((uint32_t)v_shuffle32x4((uint128_t)v4, (uint128_t)v4, 1, 1, 3, 3))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)))) {
                        v6 = (uint32_t)v8;
                        goto L_b9;
                    }
                continue_b25:
                    v8 = v8 + 1;
                } while (v8 < v3->f0x4_32);
                v6 = 0xffffffff;
            }
        } else {
            v6 = 0xffffffff;
        }
    L_b9:
        sub_1404ab900(a3, v2, v6);
    } else {
        if (((uint8_t)a1->f0xca0_32 & 0x40) != 0) {
            v14 = (struct s_141758240_33 *)sub_1404ab5a0(a2);
            if (v14 != NULL) {
                v15 = v14->f0x4_32;
                if (v15 != 0) {
                    v16 = 0;
                    for (;;) {
                        sub_141046670(local_b8, a2, *(uint32_u *)((void *)v14 + v16 + 8));
                        v17 = *(uint32_u *)local_b8;
                        v18 = v17 & 0x7fff;
                        if (v18 != 0x7fff) {
                            if (sub_1452b6870(v17) == 0) break;
                            v19 = *(uint32_u *)&g_14a15aab4;
                            if (v19 == *(uint32_u *)&g_14a15aab0) {
                                sub_1455350b0(&g_14a15aab0, (v19 > 1 ? v19 >> 1 : 1) + v19);
                                v20 = *(uint32_u *)&g_14a15aab4;
                            } else {
                                v20 = v19;
                            }
                            v21 = *(ptr_u *)&g_14a15aab8;
                            *(uint32_u *)&g_14a15aab4 = v20 + 1;
                            *(uint32_u *)(v21 + ((uint64_t)(uint32_t)v20 << 2)) = v18;
                            break;
                        }
                        v16 = v16 + 4;
                        if ((uint64_t)v15 << 2 == v16) break;
                    }
                }
            }
        }
        sub_1417585a0(a2, a3);
    }
    v22 = a1->f0x8f4_32;
    v23 = (v22 > 2 ? v22 : 2) - 2;
    if (v22 < v23) {
        return;
    }
    v24 = (void *)a1 + ((uint64_t)(uint32_t)v22 << 6);
    v25 = (uint64_t)(uint32_t)v22 + 1;
    for (;;) {
        sub_1452b65c0(v24, &local_bc);
        sub_141046670(local_b8, a3, local_bc);
        v26 = *(uint32_u *)local_b8;
        v27 = v26 & 0x7fff;
        if (v27 != 0x7fff) break;
        v25 = v25 - 1;
        if (v25 <= (int64_t)(uint64_t)(uint32_t)v23) {
            return;
        }
        v24 = (void *)v24 - 64;
    }
    if (sub_1452b6870(v26) != 0) {
        v28 = *(uint32_u *)&g_14a15aab4;
        if (v28 == *(uint32_u *)&g_14a15aab0) {
            sub_1455350b0(&g_14a15aab0, (v28 > 1 ? v28 >> 1 : 1) + v28);
            v29 = *(uint32_u *)&g_14a15aab4;
        } else {
            v29 = v28;
        }
        v30 = *(ptr_u *)&g_14a15aab8;
        *(uint32_u *)&g_14a15aab4 = v29 + 1;
        *(uint32_u *)(v30 + ((uint64_t)(uint32_t)v29 << 2)) = v27;
    }
    return;
}

void sub_1417585a0(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v6, v9, v10, v13, v14, v15, v16, v17, v20, v21, v23, v24, v25, v26, v28,
        v29, v32, v33, v34, v35, v36, v39, v44, v46, v47, v50, v51, v52, v53, v54, v56, v57, v60, v61,
        v64, v65, v66, v67, v69, v70, v73, v74, v75, v76, v77, v81, v86, v89, v90, v91, v93, v94, v97,
        v98, v99, v100, v101, v102, v104, v107, v108, v109, v110, v111, v112, v113, v114;
    void *v5, *v11, *v22, *v30, *v40, *v42, *v45, *v48, *v62, *v71, *v80, *v82, *v84, *v87, *v88, *v95,
        *v103, *v105;
    uint128_t v7, v8, v12, v27, v31, v49, v68, v72, v92, v96, v106;
    uint64_t v18, v38, v41, v43, v55, v58, v59, v79, v83, v85;
    struct s_1417585a0_32 *v19;
    bool v37, v63, v78;
    uint8_t local_d8[64];
    uint8_t local_98[64];

    v1 = *(uint32_u *)&g_14a02e300;
    if (v1 == 0) {
        return;
    }
    if ((~a1 & 0x7fff) == 0) {
        return;
    }
    v2 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = *(ptr_u *)&g_14a02e308;
    v6 = v4 >> 7;
    v7 = (uint8_t)v4 & 0x7f;
    v8 = v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v9 = v6;
    for (;;) {
        v10 = v9 & (v1 - 1);
        v11 = v5 + (uint64_t)v10 * 272;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v8));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                v16 = *(uint32_u *)(v11 + 16 + (v15 << 4));
                if (v16 != a1 || (v16 & 0x7fff) == 0x7fff) goto continue_141758c20;
                v17 = (v10 << 4) | v15;
                if (v17 == -1) {
                    return;
                }
                v18 = ((v15 & 0xf) << 4) + ((uint64_t)v5 + (uint64_t)(v17 >> 4) * 272);
                *(uint32_u *)&local_d8[48] = *(uint32_u *)(v18 + 28);
                *(uint64_u *)&local_d8[40] = *(uint64_u *)(v18 + 20);
                sub_1404ad220(a1);
                v19 = (struct s_1417585a0_32 *)sub_14552eb50(a2);
                v19->f0x8_32 = *(uint32_u *)&local_d8[48];
                v19->f0x0_64 = *(uint64_u *)&local_d8[40];
                v20 = *(uint32_u *)&g_14a02e310;
                if (v20 == 0) {
                    v21 = 0xffffffff;
                    v22 = *(ptr_u *)&g_14a02e318;
                } else {
                    v23 = v19->f0x0_32;
                    v22 = *(ptr_u *)&g_14a02e318;
                    if (((uint8_t)v23 & 1) != 0) {
                        v24 = ((v23 >> 16) ^ v23) * 0x85ebca6b;
                        v25 = ((v24 >> 13) ^ v24) * 0xc2b2ae35;
                        v26 = (v25 >> 16) ^ v25;
                        v27 = (uint8_t)v26 & 0x7f;
                        v28 = v26 >> 7;
                        for (;;) {
                            v29 = v28 & (v20 - 1);
                            v30 = v22 + (uint64_t)v29 * 1168;
                            v31 = *(uint128_t *)v30;
                            v32 = movemask8x16(v_eq8x16(v31, v_shuffle8x16(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v32 != 0) {
                                v33 = (uint16_t)v32;
                                for (;;) {
                                    v34 = ctz32(v33);
                                    v35 = *(uint32_u *)(v30 + 16 + (uint64_t)v34 * 72);
                                    if (v35 == v23 && (v35 & 1) != 0) {
                                        v21 = v34 | (v29 << 4);
                                        goto break_b11;
                                    }
                                    v36 = (v33 - 1) & v33;
                                    if (v36 == 0) break;
                                    v33 = v36;
                                }
                            }
                            if (movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0)) != 0) {
                                v21 = 0xffffffff;
                                break;
                            }
                            v28 = v29 + 1;
                        }
                    } else {
                        v21 = 0xffffffff;
                    }
                }
            break_b11:
                v37 = v21 == -1;
                v38 = v37 ? 0 : (v37 ? 0 : (uint64_t)(v21 >> 4) * 1168 + (uint64_t)v22 + (uint64_t)(v21 & 0xf) * 72 + 16) + 8;
                v39 = *(uint32_u *)(v38 + 4);
                v40 = *(ptr_u *)(v38 + 8);
                if (v39 == 0) {
                    v41 = 0xffffffff;
                } else {
                    v42 = v40;
                    v43 = (uint64_t)v39 << 2;
                    do {
                        if (*(uint32_u *)v42 == a1) {
                            v41 = (((uint64_t)v42 - (uint64_t)v40) >> 2) & 0xffffffff;
                            goto L_b15;
                        }
                        v42 = v42 + 4;
                        v43 = v43 - 4;
                    } while (v43 != 0);
                    v41 = 0xffffffff;
                }
            L_b15:
                *(uint32_u *)(v40 + (v41 << 2)) = a2;
                v44 = *(uint32_u *)&g_14a02e320;
                if (v44 == 0) {
                    return;
                }
                v45 = *(ptr_u *)&g_14a02e328;
                v46 = v6;
                for (;;) {
                    v47 = v46 & (v44 - 1);
                    v48 = v45 + (uint64_t)v47 * 1232;
                    v49 = *(uint128_t *)v48;
                    v50 = movemask8x16(v_eq8x16(v49, v8));
                    if (v50 != 0) {
                        v51 = (uint16_t)v50;
                        for (;;) {
                            v52 = ctz32(v51);
                            v53 = *(uint32_u *)(v48 + 16 + (uint64_t)v52 * 76);
                            if (v53 == a1 && (v53 & 0x7fff) != 0x7fff) {
                                v54 = (v47 << 4) | v52;
                                if (v54 == -1) {
                                    return;
                                }
                                *(uint64_u *)&local_d8[56] = 16;
                                v55 = (uint64_t)(v52 & 0xf) * 76 + ((uint64_t)v45 + (uint64_t)(v54 >> 4) * 1232);
                                v56 = *(uint32_u *)(v55 + 24);
                                if (v56 == 0) {
                                    v57 = v44;
                                } else {
                                    v58 = (uint64_t)v56 << 2;
                                    if (v56 > 16) {
                                        *(uint32_u *)&local_d8[56] = v56;
                                    }
                                    memcpy(local_98, v55 + 28, v58);
                                    *(uint32_u *)&local_d8[60] = v56;
                                    v59 = (uint64_t)local_98;
                                    for (;;) {
                                        v60 = *(uint32_u *)v59;
                                        v61 = *(uint32_u *)&g_14a02e310;
                                        v62 = *(ptr_u *)&g_14a02e318;
                                        v63 = v61 == 0;
                                        if (v63 || ((uint8_t)v60 & 1) == 0) {
                                            v64 = 0xffffffff;
                                        } else {
                                            v65 = ((v60 >> 16) ^ v60) * 0x85ebca6b;
                                            v66 = ((v65 >> 13) ^ v65) * 0xc2b2ae35;
                                            v67 = (v66 >> 16) ^ v66;
                                            v68 = (uint8_t)v67 & 0x7f;
                                            v69 = v67 >> 7;
                                            for (;;) {
                                                v70 = v69 & (v61 - 1);
                                                v71 = v62 + (uint64_t)v70 * 1168;
                                                v72 = *(uint128_t *)v71;
                                                v73 = movemask8x16(v_eq8x16(v72, v_shuffle8x16(v68, v68, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                if (v73 != 0) {
                                                    v74 = (uint16_t)v73;
                                                    for (;;) {
                                                        v75 = ctz32(v74);
                                                        v76 = *(uint32_u *)(v71 + 16 + (uint64_t)v75 * 72);
                                                        if (v76 == v60 && (v76 & 1) != 0) {
                                                            v64 = v75 | (v70 << 4);
                                                            goto break_b29;
                                                        }
                                                        v77 = (v74 - 1) & v74;
                                                        if (v77 == 0) break;
                                                        v74 = v77;
                                                    }
                                                }
                                                if (movemask8x16(v_select8x16(v72, v_neg8x16(v72), v72) & v_ne8x16(v72, 0)) != 0) {
                                                    v64 = 0xffffffff;
                                                    break;
                                                }
                                                v69 = v70 + 1;
                                            }
                                        }
                                    break_b29:
                                        v78 = v64 == -1;
                                        v79 = v78 ? 0 : (v78 ? 0 : (uint64_t)(v64 >> 4) * 1168 + (uint64_t)v62 + (uint64_t)(v64 & 0xf) * 72 + 16) + 8;
                                        v80 = (void *)(v79 + 4);
                                        v81 = *(uint32_u *)v80;
                                        if (v81 != 0) {
                                            v82 = *(ptr_u *)(v79 + 8);
                                            v83 = (uint64_t)v81 << 2;
                                            v84 = v82;
                                            v85 = v83;
                                            for (;;) {
                                                if (*(uint32_u *)v84 == a1) {
                                                    v86 = ((uint64_t)v84 - (uint64_t)v82) >> 2;
                                                    break;
                                                }
                                                if (v85 == 4) {
                                                    v86 = 0xffffffff;
                                                    break;
                                                }
                                                v84 = v84 + 4;
                                                v85 = v85 - 4;
                                            }
                                            if (v81 != 1) {
                                                v87 = v82 + ((uint64_t)v86 << 2);
                                                v88 = v87 + 4;
                                                memmove(v87, v88, v82 + v83 - (uint64_t)v88);
                                                *(uint32_u *)v80 = *(uint32_u *)v80 - 1;
                                                goto L_b36;
                                            }
                                        }
                                        if (!v63 && ((uint8_t)v60 & 1) != 0) {
                                            v89 = ((v60 >> 16) ^ v60) * 0x85ebca6b;
                                            v90 = ((v89 >> 13) ^ v89) * 0xc2b2ae35;
                                            v91 = (v90 >> 16) ^ v90;
                                            v92 = (uint8_t)v91 & 0x7f;
                                            v93 = v91 >> 7;
                                            for (;;) {
                                                v94 = v93 & (v61 - 1);
                                                v95 = v62 + (uint64_t)v94 * 1168;
                                                v96 = *(uint128_t *)v95;
                                                v97 = movemask8x16(v_eq8x16(v96, v_shuffle8x16(v92, v92, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                if (v97 != 0) {
                                                    v98 = (uint16_t)v97;
                                                    for (;;) {
                                                        v99 = ctz32(v98);
                                                        v100 = *(uint32_u *)(v95 + 16 + (uint64_t)v99 * 72);
                                                        if (v100 == v60 && (v100 & 1) != 0) {
                                                            v101 = v99 | (v94 << 4);
                                                            if (v101 == -1) goto L_b36;
                                                            sub_1452b8740(v101);
                                                            goto L_b36;
                                                        }
                                                        v102 = (v98 - 1) & v98;
                                                        if (v102 == 0) break;
                                                        v98 = v102;
                                                    }
                                                }
                                                if (movemask8x16(v_select8x16(v96, v_neg8x16(v96), v96) & v_ne8x16(v96, 0)) != 0) break;
                                                v93 = v94 + 1;
                                            }
                                        }
                                    L_b36:
                                        v59 = v59 + 4;
                                        if (v59 == (uint64_t)local_d8 + v58 + 64) break;
                                    }
                                    v57 = *(uint32_u *)&g_14a02e320;
                                }
                                if (v57 == 0) {
                                    return;
                                }
                                v103 = *(ptr_u *)&g_14a02e328;
                                for (;;) {
                                    v104 = v6 & (v57 - 1);
                                    v105 = v103 + (uint64_t)v104 * 1232;
                                    v106 = *(uint128_t *)v105;
                                    v107 = movemask8x16(v_eq8x16(v106, v8));
                                    if (v107 != 0) {
                                        v108 = (uint16_t)v107;
                                        for (;;) {
                                            v109 = ctz32(v108);
                                            v110 = *(uint32_u *)(v105 + 16 + (uint64_t)v109 * 76);
                                            if (v110 == a1 && (v110 & 0x7fff) != 0x7fff) {
                                                v111 = v109 | (v104 << 4);
                                                if (v111 == -1) {
                                                    return;
                                                }
                                                sub_1404aca80(v111);
                                                return;
                                            }
                                            v112 = (v108 - 1) & v108;
                                            if (v112 == 0) break;
                                            v108 = v112;
                                        }
                                    }
                                    if (movemask8x16(v_select8x16(v106, v_neg8x16(v106), v106) & v_ne8x16(v106, 0)) != 0) {
                                        return;
                                    }
                                    v6 = v104 + 1;
                                }
                            }
                            v113 = (v51 - 1) & v51;
                            if (v113 == 0) break;
                            v51 = v113;
                        }
                    }
                    if (movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0)) != 0) {
                        return;
                    }
                    v46 = v47 + 1;
                }
            continue_141758c20:
                v114 = (v14 - 1) & v14;
                v14 = v114;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return;
}
