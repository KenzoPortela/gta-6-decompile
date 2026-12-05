#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412cec70.h"
#include "unsorted/140006180.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140140340.h"
#include "unsorted/140465670.h"
#include "unsorted/1404bb340.h"
#include "unsorted/140d2b690.h"
#include "unsorted/140e64d40.h"
#include "unsorted/1420047e0.h"
#include "unsorted/1431d2ad0.h"

void sub_1412cec70(void)
{
    uint32_t v1, v2, v4, v6, v7, v8, v14, v16, v17, v19, v21, v22, v23, v29, v31, v32, v34, v36, v37,
        v38, v44, v46, v47, v49, v51, v52, v53, v62, v63, v64, v66, v68, v69, v70, v79, v81, v83, v85,
        v93, v95, v97, v105, v107, v109, v117, v119, v121, v129, v131, v133;
    bool v3, v18, v33, v48, v65, v82, v87, v91, v94, v99, v103, v106, v111, v115, v118, v123, v127, v130,
        v135, v139;
    void *v5, *v20, *v35, *v50, *v57, *v58, *v60, *v67, *v74, *v75, *v77;
    uint64_t v9, v10, v15, v24, v25, v30, v39, v40, v45, v54, v55, v56, v71, v72, v73, v80, v92, v104,
        v116, v128;
    struct s_1412cec70_32 *v11;
    uint8_t v12, v27, v42, v59, v76;
    uint16_t v13, v28, v43, v61, v78;
    struct s_1412cec70_33 *v26;
    struct s_1412cec70_34 *v41;
    int64_t v84, v86, v88, v89, v90, v96, v98, v100, v101, v102, v108, v110, v112, v113, v114, v120, v122,
        v124, v125, v126, v132, v134, v136, v137, v138;
    uint64_t local_30;

    v1 = *(uint32_u *)&g_14800e2e0;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_14800e2e0;
            v3 = v1 == v2;
            *(uint32_u *)&g_14800e2e0 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_14800e360;
            v5 = *(ptr_u *)&g_14800e370;
            v6 = v4 << 4;
            if (v6 == 0) {
                v7 = 0;
            } else {
                v7 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 208 + (v7 & 0xf)))) break;
                    v8 = v7 + 1;
                    if (v6 == v8) {
                        v7 = v6;
                        break;
                    }
                    v7 = v8;
                }
            }
            v9 = (uint64_t)(v4 & 0xfffffff) * 208;
            v10 = (uint64_t)(v7 >> 4) * 208 + (v7 & 0xf) * 12;
            if (v10 != v9) {
                v11 = v5 + (v10 + 16);
                do {
                    v12 = v11->f0x9_8;
                    v11->f0x9_8 = v12 & 0xfe;
                    v13 = v11->f0xa_16;
                    if (((uint32_t)v13 & 0x7fff) != 0) {
                        v11->f0xa_16 = v13 - 1;
                        if (v13 == 1) {
                            v11->f0x9_8 = (v12 & 0xce) + 1;
                        }
                    }
                    if (v7 == v6) {
                        v14 = v6;
                        goto continue_b36;
                    }
                    v14 = v7 + 1;
                    for (;;) {
                        if (v14 >= v6) {
                            if (v14 == v6) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v14 >> 4) * 208 + (v14 & 0xf)))) goto continue_b36;
                        v14 = v14 + 1;
                    }
                    v14 = v6;
                continue_b36:
                    v15 = (uint64_t)(v14 >> 4) * 208 + (uint64_t)v5 + (uint64_t)(v14 & 0xf) * 12;
                    v11 = (struct s_1412cec70_32 *)(v15 + 16);
                    v7 = v14;
                } while (v15 != *(uint64_u *)&g_14800e370 + v9);
            }
            sub_140465670(&g_14800e2e0);
            v16 = *(uint32_u *)&g_14800e2f8;
            for (;;) {
                if ((v16 & 0x10000ff) == 0) {
                    v17 = *(uint32_u *)&g_14800e2f8;
                    v18 = v16 == v17;
                    *(uint32_u *)&g_14800e2f8 = v18 ? v16 | 0x1000000 : v17;
                    if (v16 != v17) {
                        v16 = v18 ? (uint64_t)v16 : (uint64_t)v17;
                        continue;
                    }
                    v19 = *(uint32_u *)&g_14800f080;
                    v20 = *(ptr_u *)&g_14800f090;
                    v21 = v19 << 4;
                    if (v21 == 0) {
                        v22 = 0;
                    } else {
                        v22 = 0;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v20 + (uint64_t)(v22 >> 4) * 272 + (v22 & 0xf)))) break;
                            v23 = v22 + 1;
                            if (v21 == v23) {
                                v22 = v21;
                                break;
                            }
                            v22 = v23;
                        }
                    }
                    v24 = (uint64_t)(v19 & 0xfffffff) * 272;
                    v25 = (uint64_t)(v22 >> 4) * 272 + (uint8_t)(v22 << 4);
                    if (v25 != v24) {
                        v26 = v20 + (v25 + 16);
                        do {
                            v27 = v26->f0xc_8;
                            v26->f0xc_8 = v27 & 0xfe;
                            v28 = v26->f0xe_16;
                            if (((uint32_t)v28 & 0x7fff) != 0) {
                                v26->f0xe_16 = v28 - 1;
                                if (v28 == 1) {
                                    v26->f0xc_8 = (v27 & 0xce) + 1;
                                }
                            }
                            if (v22 == v21) {
                                v29 = v21;
                                goto continue_b73;
                            }
                            v29 = v22 + 1;
                            for (;;) {
                                if (v29 >= v21) {
                                    if (v29 == v21) break;
                                } else if (!sub_overflow_s8(0, *(uint8_t *)(v20 + (uint64_t)(v29 >> 4) * 272 + (v29 & 0xf)))) goto continue_b73;
                                v29 = v29 + 1;
                            }
                            v29 = v21;
                        continue_b73:
                            v30 = ((v29 & 0xf) << 4) + ((uint64_t)(v29 >> 4) * 272 + (uint64_t)v20);
                            v26 = (struct s_1412cec70_33 *)(v30 + 16);
                            v22 = v29;
                        } while (v30 != *(uint64_u *)&g_14800f090 + v24);
                    }
                    sub_140465670(&g_14800e2f8);
                    v31 = *(uint32_u *)&g_14800e310;
                    for (;;) {
                        if ((v31 & 0x10000ff) == 0) {
                            v32 = *(uint32_u *)&g_14800e310;
                            v33 = v31 == v32;
                            *(uint32_u *)&g_14800e310 = v33 ? v31 | 0x1000000 : v32;
                            if (v31 != v32) {
                                v31 = v33 ? (uint64_t)v31 : (uint64_t)v32;
                                continue;
                            }
                            v34 = *(uint32_u *)&g_1480101a0;
                            v35 = *(ptr_u *)&g_1480101b0;
                            v36 = v34 << 4;
                            if (v36 == 0) {
                                v37 = 0;
                            } else {
                                v37 = 0;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v35 + (uint64_t)(v37 >> 4) * 400 + (v37 & 0xf)))) break;
                                    v38 = v37 + 1;
                                    if (v36 == v38) {
                                        v37 = v36;
                                        break;
                                    }
                                    v37 = v38;
                                }
                            }
                            v39 = (uint64_t)(v34 & 0xfffffff) * 400;
                            v40 = (uint64_t)(v37 >> 4) * 400 + (v37 & 0xf) * 24;
                            if (v40 != v39) {
                                v41 = v35 + (v40 + 16);
                                do {
                                    v42 = v41->f0x10_8;
                                    v41->f0x10_8 = v42 & 0xfe;
                                    v43 = v41->f0x12_16;
                                    if (((uint32_t)v43 & 0x7fff) != 0) {
                                        v41->f0x12_16 = v43 - 1;
                                        if (v43 == 1) {
                                            v41->f0x10_8 = (v42 & 0xce) + 1;
                                        }
                                    }
                                    if (v37 == v36) {
                                        v44 = v36;
                                        goto continue_b110;
                                    }
                                    v44 = v37 + 1;
                                    for (;;) {
                                        if (v44 >= v36) {
                                            if (v44 == v36) break;
                                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v35 + (uint64_t)(v44 >> 4) * 400 + (v44 & 0xf)))) goto continue_b110;
                                        v44 = v44 + 1;
                                    }
                                    v44 = v36;
                                continue_b110:
                                    v45 = (uint64_t)(v44 >> 4) * 400 + (uint64_t)v35 + (uint64_t)(v44 & 0xf) * 24;
                                    v41 = (struct s_1412cec70_34 *)(v45 + 16);
                                    v37 = v44;
                                } while (v45 != *(uint64_u *)&g_1480101b0 + v39);
                            }
                            sub_140465670(&g_14800e310);
                            v46 = *(uint32_u *)&g_14800e328;
                            for (;;) {
                                if ((v46 & 0x10000ff) == 0) {
                                    v47 = *(uint32_u *)&g_14800e328;
                                    v48 = v46 == v47;
                                    *(uint32_u *)&g_14800e328 = v48 ? v46 | 0x1000000 : v47;
                                    if (v46 != v47) {
                                        v46 = v48 ? (uint64_t)v46 : (uint64_t)v47;
                                        continue;
                                    }
                                    v49 = *(uint32_u *)&g_148010350;
                                    v50 = *(ptr_u *)&g_148010360;
                                    v51 = v49 << 4;
                                    if (v51 == 0) {
                                        v52 = 0;
                                    } else {
                                        v52 = 0;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v50 + (uint64_t)(v52 >> 4) * 784 + (v52 & 0xf)))) break;
                                            v53 = v52 + 1;
                                            if (v51 == v53) {
                                                v52 = v51;
                                                break;
                                            }
                                            v52 = v53;
                                        }
                                    }
                                    v54 = (uint64_t)(v49 & 0xfffffff) * 784;
                                    v55 = (uint64_t)(v52 >> 4) * 784 + (v52 & 0xf) * 48;
                                    if (v55 != v54) {
                                        v56 = v55 + 16;
                                        do {
                                            v57 = v50 + v56;
                                            v58 = v57 + 32;
                                            v59 = *(uint8_t *)v58;
                                            *(uint8_t *)v58 = v59 & 0xfe;
                                            v60 = v57 + 34;
                                            v61 = *(uint16_u *)v60;
                                            if (((uint32_t)v61 & 0x7fff) != 0) {
                                                *(uint16_u *)v60 = v61 - 1;
                                                if (v61 == 1) {
                                                    *(uint8_t *)v58 = (v59 & 0xce) + 1;
                                                }
                                            }
                                            if (v52 == v51) {
                                                v62 = v51;
                                                goto continue_b147;
                                            }
                                            v62 = v52 + 1;
                                            for (;;) {
                                                if (v62 >= v51) {
                                                    if (v62 == v51) break;
                                                } else if (!sub_overflow_s8(0, *(uint8_t *)(v50 + (uint64_t)(v62 >> 4) * 784 + (v62 & 0xf)))) goto continue_b147;
                                                v62 = v62 + 1;
                                            }
                                            v62 = v51;
                                        continue_b147:
                                            v56 = (uint64_t)(v62 >> 4) * 784 + (v62 & 0xf) * 48 + 16;
                                            v52 = v62;
                                        } while (v56 != v54 + 16);
                                    }
                                    sub_140465670(&g_14800e328);
                                    v63 = *(uint32_u *)&g_14800e340;
                                    for (;;) {
                                        if ((v63 & 0x10000ff) == 0) {
                                            v64 = *(uint32_u *)&g_14800e340;
                                            v65 = v63 == v64;
                                            *(uint32_u *)&g_14800e340 = v65 ? v63 | 0x1000000 : v64;
                                            if (v63 != v64) {
                                                v63 = v65 ? (uint64_t)v63 : (uint64_t)v64;
                                                continue;
                                            }
                                            v66 = *(uint32_u *)&g_148010990;
                                            v67 = *(ptr_u *)&g_1480109a0;
                                            v68 = v66 << 4;
                                            if (v68 == 0) {
                                                v69 = 0;
                                            } else {
                                                v69 = 0;
                                                for (;;) {
                                                    if (!sub_overflow_s8(0, *(uint8_t *)(v67 + (uint64_t)(v69 >> 4) * 464 + (v69 & 0xf)))) break;
                                                    v70 = v69 + 1;
                                                    if (v68 == v70) {
                                                        v69 = v68;
                                                        break;
                                                    }
                                                    v69 = v70;
                                                }
                                            }
                                            v71 = (uint64_t)(v66 & 0xfffffff) * 464;
                                            v72 = (uint64_t)(v69 >> 4) * 464 + (v69 & 0xf) * 28;
                                            if (v72 != v71) {
                                                v73 = v72 + 16;
                                                do {
                                                    v74 = v67 + v73;
                                                    v75 = v74 + 24;
                                                    v76 = *(uint8_t *)v75;
                                                    *(uint8_t *)v75 = v76 & 0xfe;
                                                    v77 = v74 + 26;
                                                    v78 = *(uint16_u *)v77;
                                                    if (((uint32_t)v78 & 0x7fff) != 0) {
                                                        *(uint16_u *)v77 = v78 - 1;
                                                        if (v78 == 1) {
                                                            *(uint8_t *)v75 = (v76 & 0xce) + 1;
                                                        }
                                                    }
                                                    if (v69 == v68) {
                                                        v79 = v68;
                                                        goto continue_b184;
                                                    }
                                                    v79 = v69 + 1;
                                                    for (;;) {
                                                        if (v79 >= v68) {
                                                            if (v79 == v68) break;
                                                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v67 + (uint64_t)(v79 >> 4) * 464 + (v79 & 0xf)))) goto continue_b184;
                                                        v79 = v79 + 1;
                                                    }
                                                    v79 = v68;
                                                continue_b184:
                                                    v73 = (uint64_t)(v79 >> 4) * 464 + (v79 & 0xf) * 28 + 16;
                                                    v69 = v79;
                                                } while (v73 != v71 + 16);
                                            }
                                            sub_140465670(&g_14800e340);
                                            sub_1420047e0();
                                            sub_1431da500(); return;
                                        }
                                        v80 = v63;
                                        v81 = *(uint32_u *)&g_14800e340;
                                        v82 = v63 == v81;
                                        *(uint32_u *)&g_14800e340 = v82 ? v63 + 0x10000 : v81;
                                        if (v63 != v81) {
                                            v63 = v82 ? v80 : (uint64_t)v81;
                                            continue;
                                        }
                                        v83 = ((uint32_t)*(uint64_u *)&g_14800e350 >> 7) & 0xffffff;
                                        v84 = *(uint64_u *)&g_14800e350;
                                        v85 = v83;
                                        while (v85 != 0) {
                                            if (v84 < 4294967296) {
                                                pause();
                                                v84 = *(uint64_u *)&g_14800e350;
                                            } else {
                                                v86 = *(uint64_u *)&g_14800e350;
                                                v87 = v84 == v86;
                                                *(uint64_u *)&g_14800e350 = v87 ? v84 + -4294967296 : v86;
                                                v88 = v87 ? v84 : v86;
                                                if (v84 == v88) goto L_b165;
                                                v84 = v88;
                                            }
                                            v85 = v85 - 1;
                                        }
                                        v89 = *(uint64_u *)&g_14800e350;
                                        do {
                                            local_30 = v89;
                                            for (; v89 <= 4294967295; v89 = local_30) {
                                                if ((uint8_t)sub_140006180(&g_14800e350, 1, &local_30) != 0) goto L_b165;
                                            }
                                            v90 = *(uint64_u *)&g_14800e350;
                                            v91 = v89 == v90;
                                            *(uint64_u *)&g_14800e350 = v91 ? v89 + -4294967296 : v90;
                                            v89 = v91 ? v89 : v90;
                                        } while (local_30 != (uint64_t)v89);
                                    L_b165:
                                        v63 = v80;
                                    }
                                } else {
                                    v92 = v46;
                                    v93 = *(uint32_u *)&g_14800e328;
                                    v94 = v46 == v93;
                                    *(uint32_u *)&g_14800e328 = v94 ? v46 + 0x10000 : v93;
                                    if (v46 != v93) {
                                        v46 = v94 ? v92 : (uint64_t)v93;
                                        continue;
                                    }
                                    v95 = ((uint32_t)*(uint64_u *)&g_14800e338 >> 7) & 0xffffff;
                                    v96 = *(uint64_u *)&g_14800e338;
                                    v97 = v95;
                                    while (v97 != 0) {
                                        if (v96 < 4294967296) {
                                            pause();
                                            v96 = *(uint64_u *)&g_14800e338;
                                        } else {
                                            v98 = *(uint64_u *)&g_14800e338;
                                            v99 = v96 == v98;
                                            *(uint64_u *)&g_14800e338 = v99 ? v96 + -4294967296 : v98;
                                            v100 = v99 ? v96 : v98;
                                            if (v96 == v100) goto L_b128;
                                            v96 = v100;
                                        }
                                        v97 = v97 - 1;
                                    }
                                    v101 = *(uint64_u *)&g_14800e338;
                                    do {
                                        local_30 = v101;
                                        for (; v101 <= 4294967295; v101 = local_30) {
                                            if ((uint8_t)sub_140006180(&g_14800e338, 1, &local_30) != 0) goto L_b128;
                                        }
                                        v102 = *(uint64_u *)&g_14800e338;
                                        v103 = v101 == v102;
                                        *(uint64_u *)&g_14800e338 = v103 ? v101 + -4294967296 : v102;
                                        v101 = v103 ? v101 : v102;
                                    } while (local_30 != (uint64_t)v101);
                                L_b128:
                                    v46 = v92;
                                }
                            }
                        } else {
                            v104 = v31;
                            v105 = *(uint32_u *)&g_14800e310;
                            v106 = v31 == v105;
                            *(uint32_u *)&g_14800e310 = v106 ? v31 + 0x10000 : v105;
                            if (v31 != v105) {
                                v31 = v106 ? v104 : (uint64_t)v105;
                                continue;
                            }
                            v107 = ((uint32_t)*(uint64_u *)&g_14800e320 >> 7) & 0xffffff;
                            v108 = *(uint64_u *)&g_14800e320;
                            v109 = v107;
                            while (v109 != 0) {
                                if (v108 < 4294967296) {
                                    pause();
                                    v108 = *(uint64_u *)&g_14800e320;
                                } else {
                                    v110 = *(uint64_u *)&g_14800e320;
                                    v111 = v108 == v110;
                                    *(uint64_u *)&g_14800e320 = v111 ? v108 + -4294967296 : v110;
                                    v112 = v111 ? v108 : v110;
                                    if (v108 == v112) goto L_b91;
                                    v108 = v112;
                                }
                                v109 = v109 - 1;
                            }
                            v113 = *(uint64_u *)&g_14800e320;
                            do {
                                local_30 = v113;
                                for (; v113 <= 4294967295; v113 = local_30) {
                                    if ((uint8_t)sub_140006180(&g_14800e320, 1, &local_30) != 0) goto L_b91;
                                }
                                v114 = *(uint64_u *)&g_14800e320;
                                v115 = v113 == v114;
                                *(uint64_u *)&g_14800e320 = v115 ? v113 + -4294967296 : v114;
                                v113 = v115 ? v113 : v114;
                            } while (local_30 != (uint64_t)v113);
                        L_b91:
                            v31 = v104;
                        }
                    }
                } else {
                    v116 = v16;
                    v117 = *(uint32_u *)&g_14800e2f8;
                    v118 = v16 == v117;
                    *(uint32_u *)&g_14800e2f8 = v118 ? v16 + 0x10000 : v117;
                    if (v16 != v117) {
                        v16 = v118 ? v116 : (uint64_t)v117;
                        continue;
                    }
                    v119 = ((uint32_t)*(uint64_u *)&g_14800e308 >> 7) & 0xffffff;
                    v120 = *(uint64_u *)&g_14800e308;
                    v121 = v119;
                    while (v121 != 0) {
                        if (v120 < 4294967296) {
                            pause();
                            v120 = *(uint64_u *)&g_14800e308;
                        } else {
                            v122 = *(uint64_u *)&g_14800e308;
                            v123 = v120 == v122;
                            *(uint64_u *)&g_14800e308 = v123 ? v120 + -4294967296 : v122;
                            v124 = v123 ? v120 : v122;
                            if (v120 == v124) goto L_b54;
                            v120 = v124;
                        }
                        v121 = v121 - 1;
                    }
                    v125 = *(uint64_u *)&g_14800e308;
                    do {
                        local_30 = v125;
                        for (; v125 <= 4294967295; v125 = local_30) {
                            if ((uint8_t)sub_140006180(&g_14800e308, 1, &local_30) != 0) goto L_b54;
                        }
                        v126 = *(uint64_u *)&g_14800e308;
                        v127 = v125 == v126;
                        *(uint64_u *)&g_14800e308 = v127 ? v125 + -4294967296 : v126;
                        v125 = v127 ? v125 : v126;
                    } while (local_30 != (uint64_t)v125);
                L_b54:
                    v16 = v116;
                }
            }
        } else {
            v128 = v1;
            v129 = *(uint32_u *)&g_14800e2e0;
            v130 = v1 == v129;
            *(uint32_u *)&g_14800e2e0 = v130 ? v1 + 0x10000 : v129;
            if (v1 != v129) {
                v1 = v130 ? v128 : (uint64_t)v129;
                continue;
            }
            v131 = ((uint32_t)*(uint64_u *)&g_14800e2f0 >> 7) & 0xffffff;
            v132 = *(uint64_u *)&g_14800e2f0;
            v133 = v131;
            while (v133 != 0) {
                if (v132 < 4294967296) {
                    pause();
                    v132 = *(uint64_u *)&g_14800e2f0;
                } else {
                    v134 = *(uint64_u *)&g_14800e2f0;
                    v135 = v132 == v134;
                    *(uint64_u *)&g_14800e2f0 = v135 ? v132 + -4294967296 : v134;
                    v136 = v135 ? v132 : v134;
                    if (v132 == v136) goto L_b17;
                    v132 = v136;
                }
                v133 = v133 - 1;
            }
            v137 = *(uint64_u *)&g_14800e2f0;
            do {
                local_30 = v137;
                for (; v137 <= 4294967295; v137 = local_30) {
                    if ((uint8_t)sub_140006180(&g_14800e2f0, 1, &local_30) != 0) goto L_b17;
                }
                v138 = *(uint64_u *)&g_14800e2f0;
                v139 = v137 == v138;
                *(uint64_u *)&g_14800e2f0 = v139 ? v137 + -4294967296 : v138;
                v137 = v139 ? v137 : v138;
            } while (local_30 != (uint64_t)v137);
        L_b17:
            v1 = v128;
        }
    }
}
