#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442cada0.h"
#include "unsorted/14005c700.h"
#include "unsorted/140301860.h"
#include "unsorted/141309940.h"

void sub_1442cada0(struct s_1442cada0_0 *a1)
{
    struct s_1442cadc0_0 *v1;
    int64_t v2;

    v1 = (struct s_1442cadc0_0 *)a1->f0x0_64;
    v2 = a1->f0x8_16;
    sub_1442cadc0(v1, (void *)v1 + (v2 << 3), v2); return;
}

void sub_1442cadc0(struct s_1442cadc0_0 *a1, struct s_1442cadc0_0 *a2, int64_t a3)
{
    uint64_t v1, v4, v9, v10, v11, v13, v14, v17, v18, v19, v21, v23, v25, v28, v32, v34, v36, v40, v51,
        v56, v57, v58, v60, v61, v62, v63, v64, v65, v68, v73, v84, v89, v94, v102;
    struct s_1442cadc0_0 *v2, *v5, *v12, *v41, *v44, *v47, *v48, *v52, *v55, *v59, *v80, *v98, *v99, *v103,
        *v104;
    void *v3, *v20, *v26, *v27, *v29, *v30, *v35, *v37, *v69, *v74, *v77, *v79, *v90, *v96, *v97;
    int64_t v6, v66, v67, v71, v72, v76, v83, v85, v86, v87, v88, v95;
    uint32_t v7, v15, v22, v31, v38, v42, v43, v45, v46, v49, v50, v53, v54, v70, v75, v78, v81, v82,
        v91, v92, v93, v100, v101;
    uint128_t v8, v16, v24, v33, v39;
    uint8_t local_88[8];
    uint8_t local_80[8];
    uint64_t local_78;
    uint64_t local_70;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 256) {
        if (a3 >= 1) {
            v2 = a2;
            do {
                *(uint64_u *)local_88 = a3;
                v3 = (void *)a2 - 8;
                *(ptr_u *)local_80 = v2;
                v4 = (int64_t)((uint64_t)a2 - (uint64_t)a1) >> 4;
                v5 = (void *)a1 + (v4 << 3);
                v6 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 3;
                if (v6 < 41) {
                    v7 = v5->f0x0_32;
                    if ((uint8_t)sub_14130b590(v7, a1->f0x0_32) == 0) {
                        v8 = v7;
                    } else {
                        v9 = v5->f0x0_64;
                        v5->f0x0_64 = a1->f0x0_64;
                        a1->f0x0_64 = v9;
                        v8 = v5->f0x0_32;
                    }
                    if ((uint8_t)sub_14130b590(*(uint32_u *)v3, v8) == 0) {
                        v2 = v5;
                        goto L_b40;
                    }
                    v10 = *(uint64_u *)v3;
                    *(uint64_u *)v3 = v5->f0x0_64;
                    v5->f0x0_64 = v10;
                    v11 = sub_14130b590((uint32_t)v10, a1->f0x0_32);
                    v12 = a1;
                } else {
                    v13 = v6 + 1;
                    v14 = v13 & 0xfffffffffffffff8;
                    v12 = (void *)a1 + v14;
                    v15 = v12->f0x0_32;
                    if ((uint8_t)sub_14130b590(v15, a1->f0x0_32) == 0) {
                        v16 = v15;
                    } else {
                        v17 = v12->f0x0_64;
                        v12->f0x0_64 = a1->f0x0_64;
                        a1->f0x0_64 = v17;
                        v16 = v12->f0x0_32;
                    }
                    v18 = v13 >> 3;
                    local_78 = (uint64_t)v12;
                    v19 = v18 << 4;
                    v20 = (void *)a1 + v19;
                    if ((uint8_t)sub_14130b590(*(uint32_u *)v20, v16) != 0) {
                        v21 = *(uint64_u *)v20;
                        *(uint64_u *)v20 = v12->f0x0_64;
                        v12->f0x0_64 = v21;
                        if ((uint8_t)sub_14130b590((uint32_t)v21, a1->f0x0_32) != 0) {
                            v12->f0x0_64 = a1->f0x0_64;
                            a1->f0x0_64 = v21;
                        }
                    }
                    v22 = v5->f0x0_32;
                    local_70 = v4;
                    v23 = -v18;
                    if ((uint8_t)sub_14130b590(v22, *(uint32_u *)((void *)v5 - v14)) == 0) {
                        v24 = v22;
                    } else {
                        v25 = v5->f0x0_64;
                        v26 = (void *)v5 + (v23 << 3);
                        v5->f0x0_64 = *(uint64_u *)v26;
                        *(uint64_u *)v26 = v25;
                        v24 = v5->f0x0_32;
                    }
                    v27 = (void *)v5 + v14;
                    if ((uint8_t)sub_14130b590(*(uint32_u *)v27, v24) != 0) {
                        v28 = *(uint64_u *)v27;
                        *(uint64_u *)v27 = v5->f0x0_64;
                        v5->f0x0_64 = v28;
                        v29 = (void *)v5 + (v23 << 3);
                        if ((uint8_t)sub_14130b590((uint32_t)v28, *(uint32_u *)v29) != 0) {
                            v5->f0x0_64 = *(uint64_u *)v29;
                            *(uint64_u *)v29 = v28;
                        }
                    }
                    v30 = v3 + (v23 << 3);
                    v31 = *(uint32_u *)v30;
                    v32 = -(v18 << 1);
                    if ((uint8_t)sub_14130b590(v31, *(uint32_u *)(v3 - v19)) == 0) {
                        v33 = v31;
                    } else {
                        v34 = *(uint64_u *)v30;
                        v35 = v3 + (v32 << 3);
                        *(uint64_u *)v30 = *(uint64_u *)v35;
                        *(uint64_u *)v35 = v34;
                        v33 = *(uint32_u *)v30;
                    }
                    if ((uint8_t)sub_14130b590(*(uint32_u *)v3, v33) != 0) {
                        v36 = *(uint64_u *)v3;
                        *(uint64_u *)v3 = *(uint64_u *)v30;
                        *(uint64_u *)v30 = v36;
                        v37 = v3 + (v32 << 3);
                        if ((uint8_t)sub_14130b590((uint32_t)v36, *(uint32_u *)v37) != 0) {
                            *(uint64_u *)v30 = *(uint64_u *)v37;
                            *(uint64_u *)v37 = v36;
                        }
                    }
                    v38 = v5->f0x0_32;
                    if ((uint8_t)sub_14130b590(v38, v12->f0x0_32) == 0) {
                        v39 = v38;
                    } else {
                        v40 = v5->f0x0_64;
                        v5->f0x0_64 = v12->f0x0_64;
                        v12->f0x0_64 = v40;
                        v39 = v5->f0x0_32;
                    }
                    if ((uint8_t)sub_14130b590(*(uint32_u *)v30, v39) == 0) {
                        v2 = v5;
                        goto L_b40;
                    }
                    v10 = *(uint64_u *)v30;
                    *(uint64_u *)v30 = v5->f0x0_64;
                    v5->f0x0_64 = v10;
                    v11 = sub_14130b590((uint32_t)v10, v12->f0x0_32);
                }
                if ((uint8_t)v11 == 0) {
                    v2 = v5;
                } else {
                    v5->f0x0_64 = v12->f0x0_64;
                    v12->f0x0_64 = v10;
                    v2 = v5;
                }
            L_b40:
                while ((uint64_t)v2 > (uint64_t)a1) {
                    v41 = (void *)v2 - 8;
                    v42 = v41->f0x0_32;
                    v43 = v2->f0x0_32;
                    if ((uint8_t)sub_14130b590(v42, v43) != 0) break;
                    if ((uint8_t)sub_14130b590(v43, v42) != 0) break;
                    v2 = v41;
                }
                v44 = (void *)v5 + 8;
                while ((uint64_t)v44 < (uint64_t)a2) {
                    v45 = v44->f0x0_32;
                    v46 = v2->f0x0_32;
                    if ((uint8_t)sub_14130b590(v45, v46) != 0) break;
                    if ((uint8_t)sub_14130b590(v46, v45) != 0) break;
                    v44 = (void *)v44 + 8;
                }
                v47 = v44;
                v48 = v2;
                for (;;) {
                    if ((uint64_t)v44 < (uint64_t)a2) {
                        v49 = v2->f0x0_32;
                        v50 = v44->f0x0_32;
                        if ((uint8_t)sub_14130b590(v49, v50) == 0) {
                            if ((uint8_t)sub_14130b590(v50, v49) != 0) goto L_b55;
                            if (v44 != v47) {
                                v51 = v47->f0x0_64;
                                v47->f0x0_64 = v44->f0x0_64;
                                v44->f0x0_64 = v51;
                            }
                            v47 = (void *)v47 + 8;
                        }
                        v44 = (void *)v44 + 8;
                        continue;
                    }
                L_b55:
                    if ((uint64_t)v48 <= (uint64_t)a1) {
                        v52 = v48;
                    } else {
                        do {
                            v53 = v2->f0x0_32;
                            v52 = (void *)v48 - 8;
                            v54 = v52->f0x0_32;
                            if ((uint8_t)sub_14130b590(v54, v53) == 0) {
                                if ((uint8_t)sub_14130b590(v53, v54) != 0) {
                                    v52 = v48;
                                    goto L_b65;
                                }
                                v55 = (void *)v2 - 8;
                                if (v48 == v2) {
                                    v2 = v55;
                                } else {
                                    v56 = v55->f0x0_64;
                                    v55->f0x0_64 = v52->f0x0_64;
                                    v52->f0x0_64 = v56;
                                    v2 = v55;
                                }
                            }
                            v48 = v52;
                        } while ((uint64_t)v48 > (uint64_t)a1);
                    }
                L_b65:
                    if (v44 == a2 && v52 == a1) break;
                    if (v52 == a1) {
                        if (v47 != v44) {
                            v57 = v2->f0x0_64;
                            v2->f0x0_64 = v47->f0x0_64;
                            v47->f0x0_64 = v57;
                        }
                        v58 = v2->f0x0_64;
                        v2->f0x0_64 = v44->f0x0_64;
                        v44->f0x0_64 = v58;
                        v44 = (void *)v44 + 8;
                        v2 = (void *)v2 + 8;
                        v47 = (void *)v47 + 8;
                        v48 = a1;
                    } else {
                        v48 = (void *)v52 - 8;
                        if (v44 == a2) {
                            v59 = (void *)v2 - 8;
                            v60 = v59->f0x0_64;
                            if (v52 != v2) {
                                v61 = v48->f0x0_64;
                                v48->f0x0_64 = v60;
                                v59->f0x0_64 = v61;
                                v60 = v61;
                            }
                            v47 = (void *)v47 - 8;
                            v59->f0x0_64 = v47->f0x0_64;
                            v47->f0x0_64 = v60;
                            v2 = v59;
                        } else {
                            v62 = v44->f0x0_64;
                            v44->f0x0_64 = v48->f0x0_64;
                            v48->f0x0_64 = v62;
                            v44 = (void *)v44 + 8;
                        }
                    }
                }
                v63 = *(uint64_u *)local_88;
                a3 = (v63 >> 2) + (v63 >> 1);
                if ((int64_t)((uint64_t)v2 - (uint64_t)a1) >= (int64_t)(*(uint64_u *)local_80 - (uint64_t)v47)) {
                    sub_1442cadc0(v47, a2, a3);
                    a2 = v2;
                } else {
                    sub_1442cadc0(a1, v2, a3);
                    v2 = a2;
                    a1 = v47;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 257) goto L_b1;
            } while (a3 != 0);
        }
        v64 = v1 >> 3;
        v65 = v64 - 1;
        local_78 = v64;
        local_70 = v65;
        v66 = v65 >> 1;
        v67 = v1 >> 4;
        for (;;) {
            v68 = v67 - 1;
            v69 = (void *)a1 + (v67 << 3);
            v70 = *(uint32_u *)(v69 - 4);
            *(uint32_u *)local_88 = *(uint32_u *)(v69 - 8);
            *(uint32_u *)local_80 = v70;
            if (v67 > v66) {
                v71 = v68;
            } else {
                v72 = v68;
                do {
                    v73 = v72 << 1;
                    v74 = (void *)a1 + (v72 << 4);
                    if ((uint8_t)sub_14130b590(*(uint32_u *)(v74 + 16), *(uint32_u *)(v74 + 8)) != 0) {
                        v71 = v73 + 1;
                    } else {
                        v71 = v73 + 2;
                    }
                    *(uint64_u *)((void *)a1 + (v72 << 3)) = *(uint64_u *)((void *)a1 + (v71 << 3));
                    v72 = v71;
                } while (v72 < v66);
            }
            if (((uint8_t)v1 & 8) == 0 && v71 == v66) {
                *(uint64_u *)((void *)a1 + (v66 << 3)) = *(uint64_u *)((void *)a1 + (v1 & 0xfffffffffffffff8) - 8);
                v71 = v65;
            }
            if (v71 >= v67) {
                v75 = *(uint32_u *)local_88;
                for (;;) {
                    v76 = (v71 - 1) >> 1;
                    v77 = (void *)a1 + (v76 << 3);
                    if ((uint8_t)sub_14130b590(*(uint32_u *)v77, v75) == 0) break;
                    *(uint64_u *)((void *)a1 + (v71 << 3)) = *(uint64_u *)v77;
                    if (v76 < v67) {
                        v71 = v76;
                        break;
                    }
                    v71 = v76;
                }
            }
            v78 = *(uint32_u *)local_80;
            v79 = (void *)a1 + (v71 << 3);
            *(uint32_u *)v79 = *(uint32_u *)local_88;
            *(uint32_u *)(v79 + 4) = v78;
            if (v67 > 1) {
                v67 = v68;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
            return;
        }
        for (;;) {
            v80 = (void *)a2 - 8;
            v81 = v80->f0x0_32;
            v82 = *(uint32_u *)((void *)a2 - 4);
            v80->f0x0_64 = a1->f0x0_64;
            *(uint32_u *)local_88 = v81;
            *(uint32_u *)local_80 = v82;
            v83 = (uint64_t)v80 - (uint64_t)a1;
            v84 = v83 >> 3;
            v85 = v84 - 1;
            v86 = v85 >> 1;
            if (v86 < 1) {
                v87 = 0;
            } else {
                v88 = 0;
                do {
                    v89 = v88 << 1;
                    v90 = (void *)a1 + (v88 << 4);
                    if ((uint8_t)sub_14130b590(*(uint32_u *)(v90 + 16), *(uint32_u *)(v90 + 8)) != 0) {
                        v87 = v89 + 1;
                    } else {
                        v87 = v89 + 2;
                    }
                    *(uint64_u *)((void *)a1 + (v88 << 3)) = *(uint64_u *)((void *)a1 + (v87 << 3));
                    v88 = v87;
                } while (v88 < v86);
            }
            if (((uint8_t)v83 & 8) == 0 && v87 == v86) {
                *(uint64_u *)((void *)a1 + (v86 << 3)) = *(uint64_u *)((void *)a1 + (v84 << 3) - 8);
                v87 = v85;
            }
            if (v87 < 1) {
                v91 = *(uint32_u *)local_88;
                v92 = *(uint32_u *)local_80;
            } else {
                v93 = *(uint32_u *)local_88;
                v92 = *(uint32_u *)local_80;
                for (;;) {
                    v94 = v87 - 1;
                    v95 = v94 >> 1;
                    v96 = (void *)a1 + (v95 << 3);
                    if ((uint8_t)sub_14130b590(*(uint32_u *)v96, v93) == 0) {
                        v91 = v93;
                        break;
                    }
                    *(uint64_u *)((void *)a1 + (v87 << 3)) = *(uint64_u *)v96;
                    if (v94 <= 1) {
                        v91 = v93;
                        v87 = 0;
                        break;
                    }
                    v87 = v95;
                }
            }
            v97 = (void *)a1 + (v87 << 3);
            *(uint32_u *)v97 = v91;
            *(uint32_u *)(v97 + 4) = v92;
            if (v83 <= 8) {
                return;
            }
            a2 = v80;
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x8_32 == a2) {
        return;
    }
    v98 = a1;
    v99 = (void *)a1 + 8;
    for (;;) {
        v100 = v98->f0x8_32;
        v101 = v99->f0x4_32;
        if ((uint8_t)sub_14130b590(v100, a1->f0x0_32) == 0) {
            v102 = sub_14130b590(v100, *(uint32_u *)((void *)v99 - 8));
            v103 = v99;
            while ((uint8_t)v102 != 0) {
                v104 = (void *)v103 - 8;
                v103->f0x0_64 = v104->f0x0_64;
                v102 = sub_14130b590(v100, *(uint32_u *)((void *)v103 - 16));
                v103 = v104;
            }
            v103->f0x0_32 = v100;
        } else {
            sub_140301860(a1, v99, (void *)v98 + 16);
            a1->f0x0_32 = v100;
            v103 = a1;
        }
        v103->f0x4_32 = v101;
        if ((void *)&v99->f0x8_32 != a2) {
            v98 = v99;
            v99 = (void *)v99 + 8;
        } else {
            break;
        }
    }
    return;
}
