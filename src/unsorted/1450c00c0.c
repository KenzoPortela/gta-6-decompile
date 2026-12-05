#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1450c00c0.h"
#include "unsorted/140006180.h"
#include "unsorted/14054bd00.h"
#include "unsorted/141ed0060.h"
#include "unsorted/1421b61e0.h"
#include "unsorted/144e3af50.h"
#include "unsorted/144fd09e0.h"
#include "unsorted/1450c0820.h"

void sub_1450c00c0(void)
{
    int64_t rcx;
    uint64_t r8;
    uint16_t v1, v2, v5, v7, v9;
    void *v3, *v6, *v42, *v52, *v70, *v82, *v83, *v89, *v90;
    uint32_t v4, v8, v10, v12, v19, v20, v26, v28, v30, v33, v34, v41, v43, v44, v46, v48, v50, v51, v54,
        v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v67, v72, v73, v77, v78, v79, v80, v85,
        v87, v91, v94, v95, v96, v98, v99, v100, v101, v103, v104, v109, v110;
    uint64_t v11, v13, v14, v15, v18, v21, v22, v23, v24, v27, v66, v68, v69, v74, v75, v76, v81, v86,
        v88, v92, v93, v108;
    bool v16, v25, v29, v31, v36, v40, v47, v97, v102, v107, v111, v114;
    int64_t v17, v32, v35, v37, v38, v39, v105, v106, v112, v113;
    uint8_t v45;
    uint128_t v49, v53, v71, v84;
    uint8_t local_50[16];

    for (;;) {
        v1 = *(uint16_u *)&g_1498cc682;
        if (v1 == 0xffff) {
            v2 = *(uint16_u *)&g_1498cc680;
            *(uint16_u *)&g_1498cc680 = 0xffff;
            if (v2 == 0xffff) {
                return;
            }
            v3 = *(ptr_u *)&g_1498cc688;
            v4 = ((uint64_t)rcx & 0xffffffffffff0000) | v2;
            v5 = 0xffff;
            for (;;) {
                v6 = v3 + ((uint64_t)(uint16_t)v4 << 1);
                v7 = *(uint16_u *)v6;
                *(uint16_u *)v6 = v5;
                if (v7 != 0xffff) {
                    v5 = v4;
                    v4 = v7;
                } else {
                    break;
                }
            }
            *(uint16_u *)&g_1498cc682 = v4;
            v8 = *(uint32_u *)&g_1498cc67c;
            v9 = *(uint16_u *)v6;
            v10 = (uint16_t)v4 * v8;
            v11 = *(uint64_u *)&g_1498cc670 + v10;
            v12 = *(uint32_u *)v11;
            v13 = (uint64_t)(uint16_t)(v10 / v8) << 32;
            v14 = *(uint64_u *)&g_1498cc668;
            for (;;) {
                *(uint16_u *)v11 = (uint16_t)(v14 >> 32);
                v15 = *(uint64_u *)&g_1498cc668;
                v16 = v14 == v15;
                *(uint64_u *)&g_1498cc668 = v16 ? (uint32_t)(v14 + 1) | v13 | ((v14 & 0xffff000000000000) + 0x1000000000000) : v15;
                if (v16) {
                    v17 = 0x100000000;
                    v18 = 0xffffffff00000000;
                    break;
                }
                v14 = v16 ? v14 : v15;
            }
        } else {
            v19 = *(uint32_u *)&g_1498cc67c;
            v20 = v19 * v1;
            v9 = *(uint16_u *)(*(uint64_u *)&g_1498cc688 + ((uint64_t)v1 << 1));
            v21 = *(uint64_u *)&g_1498cc670 + v20;
            v12 = *(uint32_u *)v21;
            v22 = (uint64_t)(uint16_t)(v20 / v19) << 32;
            v23 = *(uint64_u *)&g_1498cc668;
            for (;;) {
                *(uint16_u *)v21 = (uint16_t)(v23 >> 32);
                v24 = *(uint64_u *)&g_1498cc668;
                v25 = v23 == v24;
                *(uint64_u *)&g_1498cc668 = v25 ? (uint32_t)(v23 + 1) | v22 | ((v23 & 0xffff000000000000) + 0x1000000000000) : v24;
                if (v23 != v24) {
                    v23 = v25 ? v23 : v24;
                } else {
                    break;
                }
            }
            v17 = 0x100000000;
            v18 = 0xffffffff00000000;
        }
        *(uint16_u *)&g_1498cc682 = v9;
        v26 = *(uint32_u *)&g_14abce0d8;
        for (;;) {
        continue_b11:
            v27 = v26;
            if ((v26 & 0x10000ff) == 0) {
                v28 = *(uint32_u *)&g_14abce0d8;
                v29 = v26 == v28;
                *(uint32_u *)&g_14abce0d8 = v29 ? v26 | 0x1000000 : v28;
                if (v29) break;
                v26 = v29 ? v27 : (uint64_t)v28;
            } else {
                v30 = *(uint32_u *)&g_14abce0d8;
                v31 = v26 == v30;
                *(uint32_u *)&g_14abce0d8 = v31 ? v26 + 0x10000 : v30;
                if (v26 != v30) {
                    v26 = v31 ? v27 : (uint64_t)v30;
                    continue;
                }
                v32 = *(uint64_u *)&g_14abce0e8;
                v33 = ((uint32_t)*(uint64_u *)&g_14abce0e8 >> 7) & 0xffffff;
                v34 = v33;
                while (v34 != 0) {
                    if (v32 < v17) {
                        pause();
                        v32 = *(uint64_u *)&g_14abce0e8;
                    } else {
                        v35 = *(uint64_u *)&g_14abce0e8;
                        v36 = v32 == v35;
                        *(uint64_u *)&g_14abce0e8 = v36 ? v32 + v18 : (uint64_t)v35;
                        v37 = v36 ? v32 : v35;
                        if (v32 == v37) {
                            v26 = v27;
                            goto continue_b11;
                        }
                        v32 = v37;
                    }
                    v34 = v34 - 1;
                }
                v38 = *(uint64_u *)&g_14abce0e8;
                do {
                    *(uint64_u *)local_50 = v38;
                    for (; v38 < v17; v38 = *(uint64_u *)local_50) {
                        if ((uint8_t)sub_140006180(&g_14abce0e8, 1, local_50) != 0) {
                            v26 = v27;
                            goto continue_b11;
                        }
                    }
                    v39 = *(uint64_u *)&g_14abce0e8;
                    v40 = v38 == v39;
                    *(uint64_u *)&g_14abce0e8 = v40 ? v38 + v18 : (uint64_t)v39;
                    v38 = v40 ? v38 : v39;
                } while (*(uint64_u *)local_50 != (uint64_t)v38);
                v26 = v27;
            }
        }
        v41 = *(uint32_u *)&g_14abce0f0;
        v42 = *(ptr_u *)&g_14abce0f8;
        if (v41 == 0) {
            v43 = v41 << 4;
            v44 = v43;
            v45 = 0;
        } else {
            v46 = v12 & 0xfffffff;
            v47 = v46 == 0xfffffff;
            v48 = v47 ? 0xffffffff : v46;
            v49 = (uint8_t)v48 & 0x7f;
            v50 = v48 >> 7;
            for (;;) {
                v51 = v50 & (v41 - 1);
                v52 = v42 + (uint64_t)v51 * 144;
                v53 = *(uint128_t *)v52;
                v54 = movemask8x16(v_eq8x16(v53, v_shuffle8x16(v49, v49, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v54 != 0) {
                    v55 = (uint16_t)v54;
                    for (;;) {
                        v56 = ctz32(v55);
                        v57 = *(uint32_u *)(v52 + ((uint64_t)v56 << 3) + 16) & 0xfffffff;
                        if ((uint8_t)(v57 != 0xfffffff ? (uint32_t)((v46 == v57) & (v46 != 0xfffffff)) : (uint32_t)v47) != 0) {
                            v58 = v56 | (v51 << 4);
                            if (v58 == -1) {
                                v43 = v41 << 4;
                                v44 = v43;
                                v45 = 0;
                                goto L_b40;
                            }
                            v59 = v41 << 4;
                            if (v58 == v59) {
                                v43 = v58;
                                v44 = v58;
                                v45 = 0;
                                goto L_b40;
                            }
                            v43 = v58;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v42 + (uint64_t)(v43 >> 4) * 144 + (v43 & 0xf)))) {
                                    v44 = v59;
                                    v45 = 0;
                                    goto L_b40;
                                }
                                v60 = v43 + 1;
                                if (v59 == v60) {
                                    v43 = v59;
                                    v44 = v59;
                                    v45 = 0;
                                    goto L_b40;
                                }
                                v43 = v60;
                            }
                        }
                        v61 = (v55 - 1) & v55;
                        if (v61 == 0) break;
                        v55 = v61;
                    }
                }
                if (movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0)) != 0) break;
                v50 = v51 + 1;
            }
            v43 = v41 << 4;
            v44 = v43;
            v45 = 0;
        }
    L_b40:
        r8 = (uint64_t)(v43 >> 4) * 144 + ((uint64_t)(v43 & 0xf) << 3);
        if (r8 != (uint64_t)(v41 << 4) * 9) {
            if (v43 != v44) {
                do {
                    if (sub_overflow_s8(v45, *(uint8_t *)(v42 + (uint64_t)(v43 >> 4) * 144 + (v43 & 0xf)))) goto continue_1450c0553;
                    v62 = v43;
                    v63 = v62 >> 4;
                    v64 = v63;
                    v65 = v62 & 0xf;
                    v66 = v41;
                    goto L_b43;
                continue_1450c0553:
                    v67 = v43 + 1;
                    v43 = v67;
                } while (v44 != v43);
                v63 = v44 >> 4;
                v64 = v63;
                v65 = v44 & 0xf;
                v66 = v41;
            } else {
                v63 = v44 >> 4;
                v64 = v63;
                v65 = v44 & 0xf;
                v66 = v41;
            }
            for (;;) {
            L_b43:
                v68 = v63;
                v69 = v68 * 144;
                v70 = v42 + v69;
                v71 = *(uint128_t *)v70;
                v72 = movemask8x16(v_select8x16(v71, v_neg8x16(v71), v71) & v_ne8x16(v71, 0));
                v73 = v72 == 0 ? 16 : ctz32(v72);
                if (v63 != v64) {
                    *(uint32_u *)&local_50[12] = v65;
                    if (v73 == 0) {
                        v65 = *(uint32_u *)&local_50[12];
                        break;
                    }
                    v74 = 0;
                    do {
                        v75 = v74 << 3;
                        v76 = (uint64_t)v70 + 16 + v75;
                        v77 = *(uint32_u *)v76 & 0xfffffff;
                        if (v77 == 0xfffffff) {
                            v78 = 0x1ffffff;
                        } else {
                            v78 = v77 >> 7;
                        }
                        v79 = v78 & (uint32_t)(v66 - 1);
                        if (v63 < v79) {
                            v80 = v66;
                        } else {
                            v80 = 0;
                        }
                        if ((v64 < v79 ? (uint32_t)v66 : 0) + (v64 - v79) <= v63 - v79 + v80) {
                            v81 = *(uint32_u *)&local_50[12];
                            v82 = v42 + (uint64_t)v64 * 144;
                            *(uint8_t *)(v82 + v81) = *(uint8_t *)(v70 + v74);
                            v83 = v82 + (v81 << 3);
                            *(uint32_u *)(v83 + 16) = *(uint32_u *)(v70 + v75 + 16);
                            sub_1450c0820(v83 + 20, v76 + 4);
                            v42 = *(ptr_u *)&g_14abce0f8;
                            v70 = v42 + v69;
                            v84 = *(uint128_t *)v70;
                            v85 = movemask8x16(v_select8x16(v84, v_neg8x16(v84), v84) & v_ne8x16(v84, 0));
                            v86 = v85 == 0 ? 16 : ctz32(v85);
                            goto L_b54;
                        }
                        v74 = v74 + 1;
                    } while (v73 != v74);
                    v86 = v73;
                    v65 = *(uint32_u *)&local_50[12];
                    goto L_b56;
                }
                v86 = v73;
                v74 = v65;
            L_b54:
                v87 = v86 - 1;
                if (v87 == (uint32_t)v74) {
                    v64 = v68;
                    v65 = v74;
                } else {
                    v88 = (uint32_t)v74;
                    v89 = v70 + ((uint64_t)v87 << 3);
                    *(uint8_t *)(v70 + v88) = *(uint8_t *)(v70 + v87);
                    v90 = v70 + (v88 << 3);
                    *(uint32_u *)(v90 + 16) = *(uint32_u *)(v89 + 16);
                    sub_1450c0820(v90 + 20, v89 + 20);
                    v42 = *(ptr_u *)&g_14abce0f8;
                    v64 = v68;
                    v65 = v87;
                }
            L_b56:
                if ((uint32_t)v86 != 16) break;
                v91 = *(uint32_u *)&g_14abce0f0;
                v63 = (v63 + 1) & (v91 - 1);
                v66 = v91;
            }
            v92 = (uint64_t)v64 * 144 + (uint64_t)v42;
            v93 = v65;
            *(uint8_t *)(v93 + v92) = 128;
            sub_144e3af50(v92 + (v93 << 3) + 20);
            *(uint32_u *)&g_14abce0f4 = *(uint32_u *)&g_14abce0f4 - 1;
            r8 = __clobbered_r8;
        }
        v94 = *(uint32_u *)&g_14abce0d8;
        for (;;) {
            v95 = v94 & 0xfeffffff;
            v96 = *(uint32_u *)&g_14abce0d8;
            v97 = v94 == v96;
            *(uint32_u *)&g_14abce0d8 = v97 ? v95 : v96;
            v98 = v97 ? (uint64_t)v94 : (uint64_t)v96;
            if (v94 != v96) {
                v94 = v98;
            } else {
                break;
            }
        }
        if ((v98 & 0xff0000) == 0) {
            if ((v98 & 0xff00) == 0) {
                rcx = v95;
                continue;
            }
            v99 = *(uint32_u *)&g_14abce0d8;
            for (;;) {
                v100 = v99 & 0xffff00ff;
                v101 = *(uint32_u *)&g_14abce0d8;
                v102 = v99 == v101;
                *(uint32_u *)&g_14abce0d8 = v102 ? v100 : v101;
                v103 = v102 ? (uint64_t)v99 : (uint64_t)v101;
                if (v99 != v101) {
                    v99 = v103;
                } else {
                    break;
                }
            }
            v104 = (v103 >> 8) & 0xff;
            if (v104 == 0) {
                rcx = v100;
                continue;
            }
            v105 = *(uint64_u *)&g_14abce0e0;
            *(uint64_u *)local_50 = v105;
            for (;;) {
                if (v105 < 0) {
                    if ((uint8_t)sub_1400062d0(&g_14abce0e0, v104, local_50) != 0) {
                        rcx = __clobbered_rcx;
                        r8 = __clobbered_r8;
                        break;
                    }
                    v105 = *(uint64_u *)local_50;
                    r8 = __clobbered_r8;
                } else {
                    rcx = v105 + ((uint64_t)v104 << 32);
                    v106 = *(uint64_u *)&g_14abce0e0;
                    v107 = v105 == v106;
                    *(uint64_u *)&g_14abce0e0 = v107 ? rcx : v106;
                    v105 = v107 ? v105 : v106;
                    if (*(uint64_u *)local_50 == (uint64_t)v105) break;
                    *(uint64_u *)local_50 = v105;
                }
            }
        } else {
            v108 = v98 & 0xfeffffff;
            rcx = v95;
            do {
                if (((uint32_t)v108 & 0xff0000) == 0) break;
                v109 = v108 - 0x10000;
                v110 = *(uint32_u *)&g_14abce0d8;
                v111 = (uint32_t)v108 == v110;
                *(uint32_u *)&g_14abce0d8 = v111 ? v109 : v110;
                if ((uint32_t)v108 != v110) {
                    v108 = v111 ? (uint64_t)(uint32_t)v108 : (uint64_t)v110;
                    rcx = v109;
                } else {
                    v112 = *(uint64_u *)&g_14abce0e8;
                    for (;;) {
                        *(uint64_u *)local_50 = v112;
                        for (;;) {
                            if (v112 > -1) {
                                rcx = v112 + 4294967296;
                                v113 = *(uint64_u *)&g_14abce0e8;
                                v114 = v112 == v113;
                                *(uint64_u *)&g_14abce0e8 = v114 ? rcx : v113;
                                v112 = v114 ? v112 : v113;
                                if (*(uint64_u *)local_50 == (uint64_t)v112) goto break_b68;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(&g_14abce0e8, 1, local_50) != 0) {
                                rcx = __clobbered_rcx;
                                r8 = __clobbered_r8;
                                goto break_b68;
                            }
                            v112 = *(uint64_u *)local_50;
                            r8 = __clobbered_r8;
                        }
                    }
                }
            break_b68:;
            } while (!v111);
        }
    }
}
