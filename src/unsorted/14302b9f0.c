#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14302b9f0.h"
#include "unsorted/14005c700.h"
#include "unsorted/140301860.h"
#include "unsorted/1418595c0.h"

void sub_14302b9f0(struct s_14302b9f0_0 *a1, struct s_14302b9f0_0 *a2, int64_t a3)
{
    uint64_t v1, v8, v9, v10, v12, v13, v16, v17, v18, v20, v22, v24, v27, v32, v34, v36, v40, v50, v55,
        v56, v57, v59, v60, v61, v62, v63, v64, v67, v72, v83, v88, v93, v101;
    struct s_14302b9f0_0 *v2, *v4, *v11, *v43, *v46, *v47, *v51, *v54, *v58, *v79, *v97, *v98, *v102,
        *v103;
    void *v3, *v19, *v25, *v26, *v28, *v29, *v30, *v35, *v37, *v68, *v73, *v76, *v78, *v89, *v95, *v96,
        *v104;
    int64_t v5, v65, v66, v70, v71, v75, v82, v84, v85, v86, v87, v94;
    uint32_t v6, v14, v21, v31, v38, v41, v42, v44, v45, v48, v49, v52, v53, v69, v74, v77, v80, v81,
        v90, v91, v92, v99, v100;
    uint128_t v7, v15, v23, v33, v39;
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
                v4 = (void *)a1 + ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 4 << 3);
                v5 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 3;
                if (v5 < 41) {
                    v6 = v4->f0x4_32;
                    if ((uint8_t)sub_141859a40(v6, a1->f0x4_32) == 0) {
                        v7 = v6;
                    } else {
                        v8 = v4->f0x0_64;
                        v4->f0x0_64 = a1->f0x0_64;
                        a1->f0x0_64 = v8;
                        v7 = v4->f0x4_32;
                    }
                    if ((uint8_t)sub_141859a40(*(uint32_u *)((void *)a2 - 4), v7) == 0) {
                        v2 = v4;
                        goto L_b40;
                    }
                    v9 = *(uint64_u *)v3;
                    *(uint64_u *)v3 = v4->f0x0_64;
                    v4->f0x0_64 = v9;
                    v10 = sub_141859a40((uint32_t)(v9 >> 32), a1->f0x4_32);
                    v11 = a1;
                } else {
                    v12 = v5 + 1;
                    v13 = v12 & 0xfffffffffffffff8;
                    v11 = (void *)a1 + v13;
                    v14 = v11->f0x4_32;
                    if ((uint8_t)sub_141859a40(v14, a1->f0x4_32) == 0) {
                        v15 = v14;
                    } else {
                        v16 = v11->f0x0_64;
                        v11->f0x0_64 = a1->f0x0_64;
                        a1->f0x0_64 = v16;
                        v15 = v11->f0x4_32;
                    }
                    v17 = v12 >> 3;
                    local_78 = (uint64_t)v11;
                    v18 = v17 << 4;
                    v19 = (void *)a1 + v18;
                    if ((uint8_t)sub_141859a40(*(uint32_u *)(v19 + 4), v15) != 0) {
                        v20 = *(uint64_u *)v19;
                        *(uint64_u *)v19 = v11->f0x0_64;
                        v11->f0x0_64 = v20;
                        if ((uint8_t)sub_141859a40((uint32_t)(v20 >> 32), a1->f0x4_32) != 0) {
                            v11->f0x0_64 = a1->f0x0_64;
                            a1->f0x0_64 = v20;
                        }
                    }
                    v21 = v4->f0x4_32;
                    v22 = -v17;
                    if ((uint8_t)sub_141859a40(v21, *(uint32_u *)((void *)v4 - v13 + 4)) == 0) {
                        v23 = v21;
                    } else {
                        v24 = v4->f0x0_64;
                        v25 = (void *)v4 + (v22 << 3);
                        v4->f0x0_64 = *(uint64_u *)v25;
                        *(uint64_u *)v25 = v24;
                        v23 = v4->f0x4_32;
                    }
                    v26 = (void *)v4 + v13;
                    if ((uint8_t)sub_141859a40(*(uint32_u *)(v26 + 4), v23) != 0) {
                        v27 = *(uint64_u *)v26;
                        *(uint64_u *)v26 = v4->f0x0_64;
                        v4->f0x0_64 = v27;
                        v28 = (void *)v4 + (v22 << 3);
                        if ((uint8_t)sub_141859a40((uint32_t)(v27 >> 32), *(uint32_u *)(v28 + 4)) != 0) {
                            v4->f0x0_64 = *(uint64_u *)v28;
                            *(uint64_u *)v28 = v27;
                        }
                    }
                    v29 = v3 + (v22 << 3);
                    v30 = v29 + 4;
                    v31 = *(uint32_u *)v30;
                    v32 = -(v17 << 1);
                    if ((uint8_t)sub_141859a40(v31, *(uint32_u *)(v3 - v18 + 4)) == 0) {
                        v33 = v31;
                    } else {
                        v34 = *(uint64_u *)v29;
                        v35 = v3 + (v32 << 3);
                        *(uint64_u *)v29 = *(uint64_u *)v35;
                        *(uint64_u *)v35 = v34;
                        v33 = *(uint32_u *)v30;
                    }
                    if ((uint8_t)sub_141859a40(*(uint32_u *)((void *)a2 - 4), v33) != 0) {
                        v36 = *(uint64_u *)v3;
                        *(uint64_u *)v3 = *(uint64_u *)v29;
                        *(uint64_u *)v29 = v36;
                        v37 = v3 + (v32 << 3);
                        if ((uint8_t)sub_141859a40((uint32_t)(v36 >> 32), *(uint32_u *)(v37 + 4)) != 0) {
                            *(uint64_u *)v29 = *(uint64_u *)v37;
                            *(uint64_u *)v37 = v36;
                        }
                    }
                    v38 = v4->f0x4_32;
                    if ((uint8_t)sub_141859a40(v38, v11->f0x4_32) == 0) {
                        v39 = v38;
                    } else {
                        v40 = v4->f0x0_64;
                        v4->f0x0_64 = v11->f0x0_64;
                        v11->f0x0_64 = v40;
                        v39 = v4->f0x4_32;
                    }
                    if ((uint8_t)sub_141859a40(*(uint32_u *)v30, v39) == 0) {
                        v2 = v4;
                        goto L_b40;
                    }
                    v9 = *(uint64_u *)v29;
                    *(uint64_u *)v29 = v4->f0x0_64;
                    v4->f0x0_64 = v9;
                    v10 = sub_141859a40((uint32_t)(v9 >> 32), v11->f0x4_32);
                }
                if ((uint8_t)v10 == 0) {
                    v2 = v4;
                } else {
                    v4->f0x0_64 = v11->f0x0_64;
                    v11->f0x0_64 = v9;
                    v2 = v4;
                }
            L_b40:
                while ((uint64_t)v2 > (uint64_t)a1) {
                    v41 = *(uint32_u *)((void *)v2 - 4);
                    v42 = v2->f0x4_32;
                    if ((uint8_t)sub_141859a40(v41, v42) != 0) break;
                    if ((uint8_t)sub_141859a40(v42, v41) != 0) break;
                    v2 = (void *)v2 - 8;
                }
                v43 = (void *)v4 + 8;
                while ((uint64_t)v43 < (uint64_t)a2) {
                    v44 = v43->f0x4_32;
                    v45 = v2->f0x4_32;
                    if ((uint8_t)sub_141859a40(v44, v45) != 0) break;
                    if ((uint8_t)sub_141859a40(v45, v44) != 0) break;
                    v43 = (void *)v43 + 8;
                }
                v46 = v43;
                v47 = v2;
                for (;;) {
                    if ((uint64_t)v43 < (uint64_t)a2) {
                        v48 = v2->f0x4_32;
                        v49 = v43->f0x4_32;
                        if ((uint8_t)sub_141859a40(v48, v49) == 0) {
                            if ((uint8_t)sub_141859a40(v49, v48) != 0) goto L_b55;
                            if (v43 != v46) {
                                v50 = v46->f0x0_64;
                                v46->f0x0_64 = v43->f0x0_64;
                                v43->f0x0_64 = v50;
                            }
                            v46 = (void *)v46 + 8;
                        }
                        v43 = (void *)v43 + 8;
                        continue;
                    }
                L_b55:
                    if ((uint64_t)v47 <= (uint64_t)a1) {
                        v51 = v47;
                    } else {
                        do {
                            v52 = v2->f0x4_32;
                            v51 = (void *)v47 - 8;
                            v53 = *(uint32_u *)((void *)v47 - 4);
                            if ((uint8_t)sub_141859a40(v53, v52) == 0) {
                                if ((uint8_t)sub_141859a40(v52, v53) != 0) {
                                    v51 = v47;
                                    goto L_b65;
                                }
                                v54 = (void *)v2 - 8;
                                if (v47 == v2) {
                                    v2 = v54;
                                } else {
                                    v55 = v54->f0x0_64;
                                    v54->f0x0_64 = v51->f0x0_64;
                                    v51->f0x0_64 = v55;
                                    v2 = v54;
                                }
                            }
                            v47 = v51;
                        } while ((uint64_t)v47 > (uint64_t)a1);
                    }
                L_b65:
                    if (v43 == a2 && v51 == a1) break;
                    if (v51 == a1) {
                        if (v46 != v43) {
                            v56 = v2->f0x0_64;
                            v2->f0x0_64 = v46->f0x0_64;
                            v46->f0x0_64 = v56;
                        }
                        v57 = v2->f0x0_64;
                        v2->f0x0_64 = v43->f0x0_64;
                        v43->f0x0_64 = v57;
                        v43 = (void *)v43 + 8;
                        v2 = (void *)v2 + 8;
                        v46 = (void *)v46 + 8;
                        v47 = a1;
                    } else {
                        v47 = (void *)v51 - 8;
                        if (v43 == a2) {
                            v58 = (void *)v2 - 8;
                            v59 = v58->f0x0_64;
                            if (v51 != v2) {
                                v60 = v47->f0x0_64;
                                v47->f0x0_64 = v59;
                                v58->f0x0_64 = v60;
                                v59 = v60;
                            }
                            v46 = (void *)v46 - 8;
                            v58->f0x0_64 = v46->f0x0_64;
                            v46->f0x0_64 = v59;
                            v2 = v58;
                        } else {
                            v61 = v43->f0x0_64;
                            v43->f0x0_64 = v47->f0x0_64;
                            v47->f0x0_64 = v61;
                            v43 = (void *)v43 + 8;
                        }
                    }
                }
                v62 = *(uint64_u *)local_88;
                a3 = (v62 >> 2) + (v62 >> 1);
                if ((int64_t)((uint64_t)v2 - (uint64_t)a1) >= (int64_t)(*(uint64_u *)local_80 - (uint64_t)v46)) {
                    sub_14302b9f0(v46, a2, a3);
                    a2 = v2;
                } else {
                    sub_14302b9f0(a1, v2, a3);
                    v2 = a2;
                    a1 = v46;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 257) goto L_b1;
            } while (a3 != 0);
        }
        v63 = v1 >> 3;
        v64 = v63 - 1;
        local_78 = v63;
        local_70 = v64;
        v65 = v64 >> 1;
        v66 = v1 >> 4;
        for (;;) {
            v67 = v66 - 1;
            v68 = (void *)a1 + (v66 << 3);
            v69 = *(uint32_u *)(v68 - 4);
            *(uint32_u *)local_80 = *(uint32_u *)(v68 - 8);
            *(uint32_u *)local_88 = v69;
            if (v66 > v65) {
                v70 = v67;
            } else {
                v71 = v67;
                do {
                    v72 = v71 << 1;
                    v73 = (void *)a1 + (v71 << 4);
                    if ((uint8_t)sub_141859a40(*(uint32_u *)(v73 + 20), *(uint32_u *)(v73 + 12)) != 0) {
                        v70 = v72 + 1;
                    } else {
                        v70 = v72 + 2;
                    }
                    *(uint64_u *)((void *)a1 + (v71 << 3)) = *(uint64_u *)((void *)a1 + (v70 << 3));
                    v71 = v70;
                } while (v71 < v65);
            }
            if (((uint8_t)v1 & 8) == 0 && v70 == v65) {
                *(uint64_u *)((void *)a1 + (v65 << 3)) = *(uint64_u *)((void *)a1 + (v1 & 0xfffffffffffffff8) - 8);
                v70 = v64;
            }
            if (v70 >= v66) {
                v74 = *(uint32_u *)local_88;
                for (;;) {
                    v75 = (v70 - 1) >> 1;
                    v76 = (void *)a1 + (v75 << 3);
                    if ((uint8_t)sub_141859a40(*(uint32_u *)(v76 + 4), v74) == 0) break;
                    *(uint64_u *)((void *)a1 + (v70 << 3)) = *(uint64_u *)v76;
                    if (v75 < v66) {
                        v70 = v75;
                        break;
                    }
                    v70 = v75;
                }
            }
            v77 = *(uint32_u *)local_88;
            v78 = (void *)a1 + (v70 << 3);
            *(uint32_u *)v78 = *(uint32_u *)local_80;
            *(uint32_u *)(v78 + 4) = v77;
            if (v66 > 1) {
                v66 = v67;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
            return;
        }
        for (;;) {
            v79 = (void *)a2 - 8;
            v80 = v79->f0x0_32;
            v81 = *(uint32_u *)((void *)a2 - 4);
            v79->f0x0_64 = a1->f0x0_64;
            *(uint32_u *)local_88 = v80;
            *(uint32_u *)local_80 = v81;
            v82 = (uint64_t)v79 - (uint64_t)a1;
            v83 = v82 >> 3;
            v84 = v83 - 1;
            v85 = v84 >> 1;
            if (v85 < 1) {
                v86 = 0;
            } else {
                v87 = 0;
                do {
                    v88 = v87 << 1;
                    v89 = (void *)a1 + (v87 << 4);
                    if ((uint8_t)sub_141859a40(*(uint32_u *)(v89 + 20), *(uint32_u *)(v89 + 12)) != 0) {
                        v86 = v88 + 1;
                    } else {
                        v86 = v88 + 2;
                    }
                    *(uint64_u *)((void *)a1 + (v87 << 3)) = *(uint64_u *)((void *)a1 + (v86 << 3));
                    v87 = v86;
                } while (v87 < v85);
            }
            if (((uint8_t)v82 & 8) == 0 && v86 == v85) {
                *(uint64_u *)((void *)a1 + (v85 << 3)) = *(uint64_u *)((void *)a1 + (v83 << 3) - 8);
                v86 = v84;
            }
            if (v86 < 1) {
                v90 = *(uint32_u *)local_88;
                v91 = *(uint32_u *)local_80;
            } else {
                v92 = *(uint32_u *)local_80;
                v90 = *(uint32_u *)local_88;
                for (;;) {
                    v93 = v86 - 1;
                    v94 = v93 >> 1;
                    v95 = (void *)a1 + (v94 << 3);
                    if ((uint8_t)sub_141859a40(*(uint32_u *)(v95 + 4), v92) == 0) {
                        v91 = v92;
                        break;
                    }
                    *(uint64_u *)((void *)a1 + (v86 << 3)) = *(uint64_u *)v95;
                    if (v93 <= 1) {
                        v86 = 0;
                        v91 = v92;
                        break;
                    }
                    v86 = v94;
                }
            }
            v96 = (void *)a1 + (v86 << 3);
            *(uint32_u *)v96 = v90;
            *(uint32_u *)(v96 + 4) = v91;
            if (v82 <= 8) {
                return;
            }
            a2 = v79;
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x8_32 == a2) {
        return;
    }
    v97 = (void *)a1 + 8;
    v98 = a1;
    for (;;) {
        v99 = v97->f0x4_32;
        v100 = v98->f0x8_32;
        if ((uint8_t)sub_141859a40(v99, a1->f0x4_32) == 0) {
            v101 = sub_141859a40(v99, *(uint32_u *)((void *)v97 - 4));
            v102 = v97;
            while ((uint8_t)v101 != 0) {
                v103 = (void *)v102 - 8;
                v102->f0x0_64 = v103->f0x0_64;
                v101 = sub_141859a40(v99, *(uint32_u *)((void *)v102 - 12));
                v102 = v103;
            }
            v102->f0x0_32 = v100;
            v104 = (void *)v102 + 4;
        } else {
            sub_140301860(a1, v97, (void *)v98 + 16);
            a1->f0x0_32 = v100;
            v104 = (void *)a1 + 4;
        }
        *(uint32_u *)v104 = v99;
        if ((void *)&v97->f0x8_32 != a2) {
            v98 = v97;
            v97 = (void *)v97 + 8;
        } else {
            break;
        }
    }
    return;
}
