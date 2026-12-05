#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141969970.h"
#include "unsorted/140006180.h"
#include "unsorted/1402eaeb0.h"
#include "unsorted/14031f700.h"
#include "unsorted/14031f9f0.h"
#include "unsorted/140465670.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e3af50.h"
#include "unsorted/144f66800.h"
#include "unsorted/1450c0820.h"
#include "unsorted/14528f2e0.h"

void class_1461ae070::vf3()
{
    uint64_t v1;

    if (sub_144f66960(this->f0x18_64) == 0) {
        v1 = 3;
    } else {
        sub_1419699d0(this->f0x18_64);
        v1 = 1;
    }
    sub_1419699b0(((struct class_1461ade80 *)(this)), v1); return;
}

uint64_t sub_1419699b0(struct s_1419699b0_0 *a1, uint64_t a2)
{
    uint32_t v1;

    v1 = a1->f0x10_32;
    a1->f0x10_32 = a2;
    if ((uint32_t)a2 != 3 || v1 == 3) {
        return v1;
    }
    return VCALL(a1, 1)(a1, a2);
}

void sub_1419699d0(uint64_t a1)
{
    uint32_t v1, v2, v4, v7, v8, v11, v12, v13, v14, v16, v17, v18, v21, v23, v24, v25, v26, v29, v30,
        v31, v32, v33, v34, v35, v36, v38, v39, v40, v41, v42, v44, v45, v46, v49, v65, v66, v70, v71,
        v77, v79, v81, v89, v91, v93;
    bool v3, v19, v78, v83, v87, v90, v95, v99;
    void *v5, *v9, *v22, *v27, *v43, *v48, *v59, *v60, *v62, *v63, *v68, *v72, *v73, *v74;
    uint128_t v6, v10, v28, v69;
    uint64_t v15, v37, v47, v50, v51, v52, v53, v54, v55, v56, v57, v58, v61, v64, v67, v75, v76, v88;
    uint8_t v20;
    int64_t v80, v82, v84, v85, v86, v92, v94, v96, v97, v98;
    uint32_t local_9c;
    uint8_t local_98[40];
    uint64_t local_70;

    local_70 = a1;
    v1 = *(uint32_u *)&g_1498d4ae8;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_1498d4ae8;
            v3 = v1 == v2;
            *(uint32_u *)&g_1498d4ae8 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_1498d4ad8;
            if (v4 != 0) {
                v5 = *(ptr_u *)&g_1498d4ae0;
                v6 = (uint8_t)a1 & 0x7f;
                v7 = (uint32_t)a1 >> 7;
                for (;;) {
                    v8 = v7 & (v4 - 1);
                    v9 = ((char *)(v5)) + (uint64_t)v8 * 272;
                    v10 = *(uint128_t *)v9;
                    v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v11 != 0) {
                        v12 = (uint16_t)v11;
                        do {
                            v13 = ctz32(v12);
                            if (*(uint64_u *)(((char *)(v9)) + 16 + (v13 << 4)) != a1) goto continue_141969b49;
                            v14 = (v8 << 4) | v13;
                            if (v14 == -1) goto break_b26;
                            v15 = ((v13 & 0xf) << 4) + ((uint64_t)v5 + (uint64_t)(v14 >> 4) * 272) + 28;
                            *(uint32_u *)v15 = *(uint32_u *)v15 + 1;
                            sub_140465670(((struct s_14002cd70_36 *)(&g_1498d4ae8))); return;
                        continue_141969b49:
                            v16 = (v12 - 1) & v12;
                            v12 = v16;
                        } while (v12 != 0);
                    }
                    if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
                    v7 = v8 + 1;
                }
            }
        break_b26:
            sub_140465670(((struct s_14002cd70_36 *)(&g_1498d4ae8)));
            *(ptr_u *)local_98 = &local_70;
            local_9c = 0x80000000;
            *(uint32_u *)&local_98[8] = 1;
            sub_1402eaeb0(&local_9c, ((struct s_14001b020_1 *)(local_98)), 3, (__clobbered_r9 & 0xffffffffffffff00) | 6, 0);
            sub_14528f760(local_9c, 0.0);
            v17 = *(uint32_u *)&g_1498d4ae8;
            for (;;) {
                if ((v17 & 0x10000ff) == 0) {
                    v18 = *(uint32_u *)&g_1498d4ae8;
                    v19 = v17 == v18;
                    *(uint32_u *)&g_1498d4ae8 = v19 ? v17 | 0x1000000 : v18;
                    if (v17 != v18) {
                        v17 = v19 ? (uint64_t)v17 : (uint64_t)v18;
                        continue;
                    }
                    v20 = (uint8_t)a1 & 0x7f;
                    *(uint32_u *)&local_98[20] = (uint32_t)a1 >> 7;
                    *(uint32_u *)&local_98[16] = ((uint64_t)(uint32_t)a1 & 0xffffffffffffff00) | v20;
                    *(uint64_u *)&local_98[32] = a1;
                    for (;;) {
                        v21 = *(uint32_u *)&g_1498d4ad8;
                        v22 = *(ptr_u *)&g_1498d4ae0;
                        if (v21 == 0) {
                            v23 = 0;
                            v24 = 0;
                        } else {
                            v25 = *(uint32_u *)&local_98[20];
                            for (;;) {
                                v26 = v25 & (v21 - 1);
                                v27 = ((char *)(v22)) + (uint64_t)v26 * 272;
                                v28 = *(uint128_t *)v27;
                                v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16((uint128_t)v20, (uint128_t)v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v29 != 0) {
                                    v30 = (uint16_t)v29;
                                    do {
                                        v31 = ctz32(v30);
                                        if (*(uint64_u *)(((char *)(v27)) + 16 + (v31 << 4)) != a1) goto continue_141969d66;
                                        v32 = v21 << 4;
                                        v33 = v31 | (v26 << 4);
                                        if (v33 == v32) {
                                            v34 = v32;
                                        } else {
                                            v35 = v33;
                                            do {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v22)) + (uint64_t)(v35 >> 4) * 272 + (v35 & 0xf)))) {
                                                    v34 = v35;
                                                    goto L_b72;
                                                }
                                                v36 = v35 + 1;
                                                v35 = v36;
                                            } while (v32 != v35);
                                            v34 = v32;
                                        }
                                    L_b72:
                                        v37 = ((v34 & 0xf) << 4) + ((uint64_t)v22 + (uint64_t)(v34 >> 4) * 272) + 28;
                                        *(uint32_u *)v37 = *(uint32_u *)v37 + 1;
                                        goto break_b73;
                                    continue_141969d66:
                                        v38 = (v30 - 1) & v30;
                                        v30 = v38;
                                    } while (v30 != 0);
                                }
                                v39 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
                                if (v39 != 0) break;
                                v25 = v26 + 1;
                            }
                            v40 = *(uint32_u *)&g_1498d4adc;
                            if (v40 != v21 * 1392 / 100) {
                                v41 = ctz32(v39);
                                v42 = (v26 << 4) | v41;
                                *(uint8_t *)(((char *)(v27)) + v41) = *(uint32_u *)&local_98[16];
                                *(uint32_u *)&g_1498d4adc = *(uint32_u *)&g_1498d4adc + 1;
                                v43 = *(ptr_u *)&g_1498d4ae0;
                                v44 = *(uint32_u *)&g_1498d4ad8 << 4;
                                if (v42 == v44) {
                                    v45 = v42;
                                } else {
                                    v45 = v42;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v43)) + (uint64_t)(v45 >> 4) * 272 + (v45 & 0xf)))) break;
                                        v46 = v45 + 1;
                                        if (v44 == v46) {
                                            v45 = v44;
                                            break;
                                        }
                                        v45 = v46;
                                    }
                                }
                                v47 = ((v45 & 0xf) << 4) + ((uint64_t)v43 + (uint64_t)(v45 >> 4) * 272);
                                v48 = (void *)(v47 + 24);
                                *(uint64_u *)(v47 + 16) = a1;
                                *(uint32_u *)v48 = 0x80000000;
                                sub_1450c0820(v48, &local_9c);
                                *(uint32_u *)(v47 + 28) = 1;
                                break;
                            }
                            v23 = v40;
                            v24 = v21;
                        }
                        v49 = v23 << 1;
                        *(ptr_u *)&local_98[24] = v22;
                        v50 = mulhi_u64((uint64_t)(v49 < 17 ? 16 : v49) * 100 + 86, 0x2f149902f149903) - 1;
                        v51 = (v50 >> 1) | v50;
                        v52 = (v51 >> 2) | v51;
                        v53 = (v52 >> 4) | v52;
                        v54 = (v53 >> 8) | v53;
                        v55 = ((v54 >> 16) | v54) + 1;
                        v56 = (v55 >> 4) * 272;
                        v57 = sub_144d9c140(16, v56);
                        *(uint64_u *)&g_1498d4ae0 = v57;
                        *(uint32_u *)&g_1498d4ad8 = (uint32_t)(v55 >> 4);
                        v58 = 0;
                        do {
                            *(uint64_u *)(v57 + v58) = 0x8080808080808080;
                            *(uint64_u *)(((char *)((void *)(v57 + v58))) + 8) = 0x8080808080808080;
                            v58 = v58 + 272;
                        } while (v56 != v58);
                        if (v24 != 0) {
                            v59 = *(ptr_u *)&local_98[24];
                            v60 = v59;
                            do {
                                v61 = 0;
                                do {
                                    v62 = ((char *)(v60)) + v61;
                                    if (sub_overflow_s8(0, *(uint8_t *)v62)) goto continue_b62;
                                    v63 = *(ptr_u *)&g_1498d4ae0;
                                    v64 = (uint64_t)v60 + 16 + (v61 << 4);
                                    v65 = *(uint64_u *)v64;
                                    v66 = *(uint32_u *)&g_1498d4ad8 - 1;
                                    v67 = (v65 >> 7) & v66;
                                    for (;;) {
                                        v68 = ((char *)(v63)) + v67 * 272;
                                        v69 = *(uint128_t *)v68;
                                        v70 = movemask8x16(v_select8x16(v69, v_neg8x16(v69), v69) & v_ne8x16(v69, 0));
                                        if (v70 != 0) break;
                                        v67 = ((uint32_t)v67 + 1) & v66;
                                    }
                                    v71 = ctz32(v70);
                                    v72 = (void *)(v64 + 8);
                                    *(uint8_t *)(((char *)(v68)) + v71) = (uint8_t)v65 & 0x7f;
                                    v73 = ((char *)(v68)) + (v71 << 4);
                                    v74 = ((char *)(v73)) + 24;
                                    *(uint64_u *)(((char *)(v73)) + 16) = *(uint64_u *)v64;
                                    *(uint32_u *)v74 = 0x80000000;
                                    sub_1450c0820(v74, v72);
                                    *(uint32_u *)(((char *)(v73)) + 28) = *(uint32_u *)(v64 + 12);
                                    *(uint8_t *)v62 = 128;
                                    sub_144e3af50(v72);
                                continue_b62:
                                    v61 = v61 + 1;
                                } while (v61 != 16);
                                v60 = ((char *)(v60)) + 272;
                            } while ((uint64_t)v60 != (uint64_t)v24 * 272 + (uint64_t)v59);
                        }
                        v75 = *(uint64_u *)&local_98[24];
                        a1 = *(uint64_u *)&local_98[32];
                        if (v75 != 0) {
                            sub_144d9c130(v75);
                        }
                    }
                break_b73:
                    sub_140465670(((struct s_14002cd70_36 *)(&g_1498d4ae8)));
                    sub_144e3af50(&local_9c);
                    return;
                }
                v76 = v17;
                v77 = *(uint32_u *)&g_1498d4ae8;
                v78 = v17 == v77;
                *(uint32_u *)&g_1498d4ae8 = v78 ? v17 + 0x10000 : v77;
                if (v17 != v77) {
                    v17 = v78 ? v76 : (uint64_t)v77;
                    continue;
                }
                v79 = ((uint32_t)*(uint64_u *)&g_1498d4af8 >> 7) & 0xffffff;
                v80 = *(uint64_u *)&g_1498d4af8;
                v81 = v79;
                while (v81 != 0) {
                    if (v80 < 4294967296) {
                        pause();
                        v80 = *(uint64_u *)&g_1498d4af8;
                    } else {
                        v82 = *(uint64_u *)&g_1498d4af8;
                        v83 = v80 == v82;
                        *(uint64_u *)&g_1498d4af8 = v83 ? v80 + -4294967296 : v82;
                        v84 = v83 ? v80 : v82;
                        if (v80 == v84) goto L_b42;
                        v80 = v84;
                    }
                    v81 = v81 - 1;
                }
                v85 = *(uint64_u *)&g_1498d4af8;
                do {
                    *(uint64_u *)local_98 = v85;
                    for (; v85 <= 4294967295; v85 = *(uint64_u *)local_98) {
                        if ((uint8_t)sub_140006180(&g_1498d4af8, 1, local_98) != 0) goto L_b42;
                    }
                    v86 = *(uint64_u *)&g_1498d4af8;
                    v87 = v85 == v86;
                    *(uint64_u *)&g_1498d4af8 = v87 ? v85 + -4294967296 : v86;
                    v85 = v87 ? v85 : v86;
                } while (*(uint64_u *)local_98 != (uint64_t)v85);
            L_b42:
                v17 = v76;
            }
        } else {
            v88 = v1;
            v89 = *(uint32_u *)&g_1498d4ae8;
            v90 = v1 == v89;
            *(uint32_u *)&g_1498d4ae8 = v90 ? v1 + 0x10000 : v89;
            if (v1 != v89) {
                v1 = v90 ? v88 : (uint64_t)v89;
                continue;
            }
            v91 = ((uint32_t)*(uint64_u *)&g_1498d4af8 >> 7) & 0xffffff;
            v92 = *(uint64_u *)&g_1498d4af8;
            v93 = v91;
            while (v93 != 0) {
                if (v92 < 4294967296) {
                    pause();
                    v92 = *(uint64_u *)&g_1498d4af8;
                } else {
                    v94 = *(uint64_u *)&g_1498d4af8;
                    v95 = v92 == v94;
                    *(uint64_u *)&g_1498d4af8 = v95 ? v92 + -4294967296 : v94;
                    v96 = v95 ? v92 : v94;
                    if (v92 == v96) goto L_b16;
                    v92 = v96;
                }
                v93 = v93 - 1;
            }
            v97 = *(uint64_u *)&g_1498d4af8;
            do {
                *(uint64_u *)local_98 = v97;
                for (; v97 <= 4294967295; v97 = *(uint64_u *)local_98) {
                    if ((uint8_t)sub_140006180(&g_1498d4af8, 1, local_98) != 0) goto L_b16;
                }
                v98 = *(uint64_u *)&g_1498d4af8;
                v99 = v97 == v98;
                *(uint64_u *)&g_1498d4af8 = v99 ? v97 + -4294967296 : v98;
                v97 = v99 ? v97 : v98;
            } while (*(uint64_u *)local_98 != (uint64_t)v97);
        L_b16:
            v1 = v88;
        }
    }
}
