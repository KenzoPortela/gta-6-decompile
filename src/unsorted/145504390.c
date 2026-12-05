#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145504390.h"
#include "unsorted/140301860.h"
#include "unsorted/140fbc780.h"

void sub_145504390(struct s_145504390_0 *a1, struct s_145504390_0 *a2, uint64_t a3)
{
    uint64_t v1, v12, v13, v19, v20, v28, v63, v66, v68, v73, v74, v79, v87, v89, v97;
    struct s_145504390_0 *v2, *v5, *v9, *v45, *v46, *v47, *v52, *v54, *v56, *v78, *v93, *v94, *v98, *v99;
    void *v3, *v14, *v15, *v24, *v25, *v31, *v32, *v34, *v35, *v67, *v76, *v77, *v91, *v92;
    int64_t v4, v64, v65, v71, v72, v75, v82, v83, v84, v85, v86, v88, v90;
    uint32_t v6, v8, v16, v18, v23, v27, v33, v37, v40, v42, v48, v49, v51, v53, v69, v70, v80, v81, v95,
        v96;
    uint128_t v7, v10, v11, v17, v21, v22, v26, v29, v30, v36, v38, v39, v41, v43, v44, v50, v55, v58,
        v59, v60, v61, v62;
    bool v57;
    uint128_t local_68;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 513) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                v3 = (void *)a2 - 16;
                v4 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 4;
                v5 = (void *)a1 + ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 5 << 4);
                if (v4 < 41) {
                    v6 = v5->f0x8_32;
                    if (v6 < a1->f0x8_32) {
                        v7 = *(uint128_u *)v5;
                        local_68 = v7;
                        *(uint128_u *)v5 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = v7;
                        v8 = v5->f0x8_32;
                    } else {
                        v8 = v6;
                    }
                    if (*(uint32_u *)((void *)a2 - 8) >= v8) {
                        v9 = v5;
                    } else {
                        v10 = *(uint128_u *)v3;
                        local_68 = v10;
                        *(uint128_u *)v3 = *(uint128_u *)v5;
                        *(uint128_u *)v5 = v10;
                        if (v5->f0x8_32 >= a1->f0x8_32) {
                            v9 = v5;
                        } else {
                            v11 = *(uint128_u *)v5;
                            local_68 = v11;
                            *(uint128_u *)v5 = *(uint128_u *)a1;
                            *(uint128_u *)a1 = v11;
                            v9 = v5;
                        }
                    }
                } else {
                    v12 = (uint64_t)(v4 + 1) >> 3;
                    v13 = v12 << 4;
                    v14 = (void *)a1 + v13;
                    v15 = v14 + 8;
                    v16 = *(uint32_u *)v15;
                    if (v16 < a1->f0x8_32) {
                        v17 = *(uint128_u *)v14;
                        local_68 = v17;
                        *(uint128_u *)v14 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = v17;
                        v18 = *(uint32_u *)v15;
                    } else {
                        v18 = v16;
                    }
                    v19 = v12 << 5;
                    v20 = v19 + (uint64_t)a1;
                    if (*(uint32_u *)(v20 + 8) < v18) {
                        v21 = *(uint128_u *)v20;
                        local_68 = v21;
                        *(uint128_u *)v20 = *(uint128_u *)v14;
                        *(uint128_u *)v14 = v21;
                        if (*(uint32_u *)v15 < a1->f0x8_32) {
                            v22 = *(uint128_u *)v14;
                            local_68 = v22;
                            *(uint128_u *)v14 = *(uint128_u *)a1;
                            *(uint128_u *)a1 = v22;
                        }
                    }
                    v23 = v5->f0x8_32;
                    v24 = (void *)v5 - v13;
                    v25 = v24 + 8;
                    if (v23 < *(uint32_u *)v25) {
                        v26 = *(uint128_u *)v5;
                        local_68 = v26;
                        *(uint128_u *)v5 = *(uint128_u *)v24;
                        *(uint128_u *)v24 = v26;
                        v27 = v5->f0x8_32;
                    } else {
                        v27 = v23;
                    }
                    v28 = v13 + (uint64_t)v5;
                    if (*(uint32_u *)(v28 + 8) < v27) {
                        v29 = *(uint128_u *)v28;
                        local_68 = v29;
                        *(uint128_u *)v28 = *(uint128_u *)v5;
                        *(uint128_u *)v5 = v29;
                        if (v5->f0x8_32 < *(uint32_u *)v25) {
                            v30 = *(uint128_u *)v5;
                            local_68 = v30;
                            *(uint128_u *)v5 = *(uint128_u *)v24;
                            *(uint128_u *)v24 = v30;
                        }
                    }
                    v31 = v3 + (-v12 << 4);
                    v32 = v31 + 8;
                    v33 = *(uint32_u *)v32;
                    v34 = v3 - v19;
                    v35 = v34 + 8;
                    if (v33 < *(uint32_u *)v35) {
                        v36 = *(uint128_u *)v31;
                        local_68 = v36;
                        *(uint128_u *)v31 = *(uint128_u *)v34;
                        *(uint128_u *)v34 = v36;
                        v37 = *(uint32_u *)v32;
                    } else {
                        v37 = v33;
                    }
                    if (*(uint32_u *)((void *)a2 - 8) < v37) {
                        v38 = *(uint128_u *)v3;
                        local_68 = v38;
                        *(uint128_u *)v3 = *(uint128_u *)v31;
                        *(uint128_u *)v31 = v38;
                        if (*(uint32_u *)v32 < *(uint32_u *)v35) {
                            v39 = *(uint128_u *)v31;
                            local_68 = v39;
                            *(uint128_u *)v31 = *(uint128_u *)v34;
                            *(uint128_u *)v34 = v39;
                        }
                    }
                    v40 = v5->f0x8_32;
                    if (v40 < *(uint32_u *)v15) {
                        v41 = *(uint128_u *)v5;
                        local_68 = v41;
                        *(uint128_u *)v5 = *(uint128_u *)v14;
                        *(uint128_u *)v14 = v41;
                        v42 = v5->f0x8_32;
                    } else {
                        v42 = v40;
                    }
                    if (*(uint32_u *)v32 < v42) {
                        v43 = *(uint128_u *)v31;
                        local_68 = v43;
                        *(uint128_u *)v31 = *(uint128_u *)v5;
                        *(uint128_u *)v5 = v43;
                        if (v5->f0x8_32 >= *(uint32_u *)v15) {
                            v9 = v5;
                        } else {
                            v44 = *(uint128_u *)v5;
                            local_68 = v44;
                            *(uint128_u *)v5 = *(uint128_u *)v14;
                            *(uint128_u *)v14 = v44;
                            v9 = v5;
                        }
                    } else {
                        v9 = v5;
                    }
                }
                while ((uint64_t)v9 > (uint64_t)a1) {
                    if (v9->f0x8_32 != *(uint32_u *)((void *)v9 - 8)) break;
                    v9 = (void *)v9 - 16;
                }
                v45 = (void *)v5 + 16;
                while ((uint64_t)v45 < (uint64_t)a2) {
                    if (v9->f0x8_32 != v45->f0x8_32) break;
                    v45 = (void *)v45 + 16;
                }
                v46 = v45;
                v47 = v9;
                for (;;) {
                    if ((uint64_t)v45 < (uint64_t)a2) {
                        v48 = v9->f0x8_32;
                        v49 = v45->f0x8_32;
                        if (v48 >= v49) {
                            if (v48 > v49) goto L_1455044ec;
                            if (v45 != v46) {
                                v50 = *(uint128_u *)v46;
                                local_68 = v50;
                                *(uint128_u *)v46 = *(uint128_u *)v45;
                                *(uint128_u *)v45 = v50;
                            }
                            v46 = (void *)v46 + 16;
                        }
                        v45 = (void *)v45 + 16;
                        continue;
                    }
                L_1455044ec:
                    if ((uint64_t)v47 > (uint64_t)a1) {
                        for (;;) {
                            v51 = v9->f0x8_32;
                            v52 = (void *)v47 - 16;
                            v53 = *(uint32_u *)((void *)v47 - 8);
                            if (v53 >= v51) {
                                if (v53 > v51) break;
                                v54 = (void *)v9 - 16;
                                if (v47 == v9) {
                                    v9 = v54;
                                } else {
                                    v55 = *(uint128_u *)v54;
                                    local_68 = v55;
                                    *(uint128_u *)v54 = *(uint128_u *)v52;
                                    *(uint128_u *)v52 = v55;
                                    v9 = v54;
                                }
                            }
                            if ((uint64_t)v52 <= (uint64_t)a1) {
                                v56 = v9;
                                goto L_b30;
                            }
                            v47 = v52;
                        }
                    }
                    v52 = v47;
                    v56 = v9;
                L_b30:
                    v57 = v45 != a2;
                    if (!v57 && v52 == a1) break;
                    if (v52 == a1) {
                        if (v46 != v45) {
                            v58 = *(uint128_u *)v56;
                            *(uint128_u *)v56 = *(uint128_u *)v46;
                            *(uint128_u *)v46 = v58;
                        }
                        v59 = *(uint128_u *)v56;
                        local_68 = v59;
                        *(uint128_u *)v56 = *(uint128_u *)v45;
                        *(uint128_u *)v45 = v59;
                        v45 = (void *)v45 + 16;
                        v9 = (void *)v56 + 16;
                        v46 = (void *)v46 + 16;
                        v47 = a1;
                    } else {
                        v47 = (void *)v52 - 16;
                        if (v57) {
                            v60 = *(uint128_u *)v45;
                            local_68 = v60;
                            *(uint128_u *)v45 = *(uint128_u *)v47;
                            *(uint128_u *)v47 = v60;
                            v45 = (void *)v45 + 16;
                            v9 = v56;
                        } else {
                            v9 = (void *)v56 - 16;
                            if (v52 != v56) {
                                v61 = *(uint128_u *)v47;
                                *(uint128_u *)v47 = *(uint128_u *)v9;
                                *(uint128_u *)v9 = v61;
                            }
                            v62 = *(uint128_u *)v9;
                            local_68 = v62;
                            v46 = (void *)v46 - 16;
                            *(uint128_u *)v9 = *(uint128_u *)v46;
                            *(uint128_u *)v46 = v62;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v56 - (uint64_t)a1) < (int64_t)((uint64_t)v2 - (uint64_t)v46)) {
                    sub_145504390(a1, v56, a3);
                    v2 = a2;
                    a1 = v46;
                } else {
                    sub_145504390(v46, a2, a3);
                    v2 = v56;
                    a2 = v56;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 513) goto L_b51;
            } while (a3 != 0);
        }
        v63 = (v1 >> 4) - 1;
        v64 = v63 >> 1;
        v65 = v1 >> 5;
        for (;;) {
            v66 = v65 - 1;
            v67 = (void *)a1 + (v66 << 4);
            v68 = *(uint64_u *)v67;
            v69 = *(uint32_u *)(v67 + 8);
            v70 = *(uint32_u *)(v67 + 12);
            if (v65 > v64) {
                v71 = v66;
            } else {
                v72 = v66;
                do {
                    v73 = v72 << 1;
                    v74 = v73 + 2;
                    v71 = v73 + 1;
                    if (*(uint32_u *)((void *)a1 + (v74 << 4) + 8) >= *(uint32_u *)((void *)a1 + (v71 << 4) + 8)) {
                        v71 = v74;
                    }
                    *(uint128_u *)((void *)a1 + (v72 << 4)) = *(uint128_u *)((void *)a1 + (v71 << 4));
                    v72 = v71;
                } while (v72 < v64);
            }
            if (((uint8_t)v1 & 0x10) == 0 && v71 == v64) {
                *(uint128_u *)((void *)a1 + (v64 << 4)) = *(uint128_u *)((void *)a1 + (v63 << 4));
                v71 = v63;
            }
            if (v71 >= v65) {
                for (;;) {
                    v75 = (v71 - 1) >> 1;
                    v76 = (void *)a1 + (v75 << 4);
                    if (*(uint32_u *)(v76 + 8) >= v69) break;
                    *(uint128_u *)((void *)a1 + (v71 << 4)) = *(uint128_u *)v76;
                    if (v75 < v65) {
                        v71 = v75;
                        goto continue_b89;
                    }
                    v71 = v75;
                }
            }
        continue_b89:
            v77 = (void *)a1 + (v71 << 4);
            *(uint64_u *)v77 = v68;
            *(uint32_u *)(v77 + 8) = v69;
            *(uint32_u *)(v77 + 12) = v70;
            if (v65 > 1) {
                v65 = v66;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 17) {
            return;
        }
        do {
            v78 = (void *)a2 - 16;
            v79 = v78->f0x0_64;
            v80 = *(uint32_u *)((void *)a2 - 8);
            v81 = *(uint32_u *)((void *)a2 - 4);
            *(uint128_u *)v78 = *(uint128_u *)a1;
            v82 = (uint64_t)v78 - (uint64_t)a1;
            v83 = (v82 >> 4) - 1;
            v84 = v83 >> 1;
            if (v84 < 1) {
                v85 = 0;
            } else {
                v86 = 0;
                do {
                    v87 = v86 << 1;
                    v88 = v87 + 2;
                    v85 = v87 + 1;
                    if (*(uint32_u *)((void *)a1 + (v88 << 4) + 8) >= *(uint32_u *)((void *)a1 + (v85 << 4) + 8)) {
                        v85 = v88;
                    }
                    *(uint128_u *)((void *)a1 + (v86 << 4)) = *(uint128_u *)((void *)a1 + (v85 << 4));
                    v86 = v85;
                } while (v86 < v84);
            }
            if (((uint8_t)v82 & 0x10) == 0 && v85 == v84) {
                *(uint128_u *)((void *)a1 + (v84 << 4)) = *(uint128_u *)((void *)a1 + (v83 << 4));
                v85 = v83;
            }
            if (v85 < 1) goto continue_b106;
            for (;;) {
                v89 = v85 - 1;
                v90 = v89 >> 1;
                v91 = (void *)a1 + (v90 << 4);
                if (*(uint32_u *)(v91 + 8) >= v80) break;
                *(uint128_u *)((void *)a1 + (v85 << 4)) = *(uint128_u *)v91;
                if (v89 <= 1) {
                    v85 = 0;
                    break;
                }
                v85 = v90;
            }
        continue_b106:
            v92 = (void *)a1 + (v85 << 4);
            *(uint64_u *)v92 = v79;
            *(uint32_u *)(v92 + 8) = v80;
            *(uint32_u *)(v92 + 12) = v81;
            a2 = v78;
        } while (v82 > 16);
        return;
    }
L_b51:
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x10_64 == a2) {
        return;
    }
    v93 = a1;
    v94 = (void *)a1 + 16;
    for (;;) {
        v95 = v94->f0x8_32;
        v96 = v94->f0xc_32;
        v97 = v93->f0x10_64;
        if (v95 < a1->f0x8_32) {
            sub_140301860(a1, v94, (void *)v93 + 32);
            v98 = a1;
        } else {
            if (v95 >= *(uint32_u *)((void *)v94 - 8)) {
                v98 = v94;
                goto continue_b58;
            }
            v99 = v94;
            for (;;) {
                v98 = (void *)v99 - 16;
                *(uint128_u *)v99 = *(uint128_u *)v98;
                if (v95 < *(uint32_u *)((void *)v99 - 24)) {
                    v99 = v98;
                } else {
                    break;
                }
            }
        }
    continue_b58:
        v98->f0x0_64 = v97;
        v98->f0x8_32 = v95;
        v98->f0xc_32 = v96;
        if ((void *)&v94->f0x10_64 != a2) {
            v93 = v94;
            v94 = (void *)v94 + 16;
        } else {
            break;
        }
    }
    return;
}
