#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d4f830.h"
#include "unsorted/140301860.h"
#include "unsorted/141401460.h"

void sub_141d4f830(struct s_141d4f830_0 *a1, struct s_141d4f830_0 *a2, uint64_t a3)
{
    uint64_t v1, v8, v10, v12, v13, v16, v17, v18, v20, v22, v24, v27, v31, v33, v35, v39, v46, v51, v52,
        v53, v55, v56, v57, v58, v61, v62, v68, v70, v76, v81;
    struct s_141d4f830_0 *v2, *v4, *v9, *v11, *v40, *v41, *v42, *v43, *v47, *v50, *v54, *v79, *v80, *v82,
        *v83;
    void *v3, *v19, *v25, *v26, *v28, *v29, *v34, *v36, *v65, *v67, *v75, *v78;
    int64_t v5, v59, v60, v63, v64, v66, v69, v71, v72, v73, v74, v77;
    uint32_t v6, v7, v14, v15, v21, v23, v30, v32, v37, v38, v44, v45, v48, v49;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 256) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                v3 = (void *)a2 - 8;
                v4 = (void *)a1 + ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 4 << 3);
                v5 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 3;
                if (v5 < 41) {
                    v6 = v4->f0x0_32;
                    if (v6 >= a1->f0x0_32) {
                        v7 = v6;
                    } else {
                        v8 = v4->f0x0_64;
                        v4->f0x0_64 = a1->f0x0_64;
                        a1->f0x0_64 = v8;
                        v7 = v4->f0x0_32;
                    }
                    if (*(uint32_u *)v3 >= v7) {
                        v9 = v4;
                        goto L_b38;
                    }
                    v10 = *(uint64_u *)v3;
                    *(uint64_u *)v3 = v4->f0x0_64;
                    v4->f0x0_64 = v10;
                    if (a1->f0x0_32 <= (uint32_t)v10) {
                        v9 = v4;
                        goto L_b38;
                    }
                    v11 = a1;
                } else {
                    v12 = v5 + 1;
                    v13 = v12 & 0xfffffffffffffff8;
                    v11 = (void *)a1 + v13;
                    v14 = v11->f0x0_32;
                    if (v14 >= a1->f0x0_32) {
                        v15 = v14;
                    } else {
                        v16 = v11->f0x0_64;
                        v11->f0x0_64 = a1->f0x0_64;
                        a1->f0x0_64 = v16;
                        v15 = v11->f0x0_32;
                    }
                    v17 = v12 >> 3;
                    v18 = v17 << 4;
                    v19 = (void *)a1 + v18;
                    if (*(uint32_u *)v19 < v15) {
                        v20 = *(uint64_u *)v19;
                        *(uint64_u *)v19 = v11->f0x0_64;
                        v11->f0x0_64 = v20;
                        if (a1->f0x0_32 > (uint32_t)v20) {
                            v11->f0x0_64 = a1->f0x0_64;
                            a1->f0x0_64 = v20;
                        }
                    }
                    v21 = v4->f0x0_32;
                    v22 = -v17;
                    if (v21 >= *(uint32_u *)((void *)v4 - v13)) {
                        v23 = v21;
                    } else {
                        v24 = v4->f0x0_64;
                        v25 = (void *)v4 + (v22 << 3);
                        v4->f0x0_64 = *(uint64_u *)v25;
                        *(uint64_u *)v25 = v24;
                        v23 = v4->f0x0_32;
                    }
                    v26 = (void *)v4 + v13;
                    if (*(uint32_u *)v26 < v23) {
                        v27 = *(uint64_u *)v26;
                        *(uint64_u *)v26 = v4->f0x0_64;
                        v4->f0x0_64 = v27;
                        v28 = (void *)v4 + (v22 << 3);
                        if (*(uint32_u *)v28 > (uint32_t)v27) {
                            v4->f0x0_64 = *(uint64_u *)v28;
                            *(uint64_u *)v28 = v27;
                        }
                    }
                    v29 = v3 + (v22 << 3);
                    v30 = *(uint32_u *)v29;
                    v31 = -(v17 << 1);
                    if (v30 >= *(uint32_u *)(v3 - v18)) {
                        v32 = v30;
                    } else {
                        v33 = *(uint64_u *)v29;
                        v34 = v3 + (v31 << 3);
                        *(uint64_u *)v29 = *(uint64_u *)v34;
                        *(uint64_u *)v34 = v33;
                        v32 = *(uint32_u *)v29;
                    }
                    if (*(uint32_u *)v3 < v32) {
                        v35 = *(uint64_u *)v3;
                        *(uint64_u *)v3 = *(uint64_u *)v29;
                        *(uint64_u *)v29 = v35;
                        v36 = v3 + (v31 << 3);
                        if (*(uint32_u *)v36 > (uint32_t)v35) {
                            *(uint64_u *)v29 = *(uint64_u *)v36;
                            *(uint64_u *)v36 = v35;
                        }
                    }
                    v37 = v4->f0x0_32;
                    if (v37 >= v11->f0x0_32) {
                        v38 = v37;
                    } else {
                        v39 = v4->f0x0_64;
                        v4->f0x0_64 = v11->f0x0_64;
                        v11->f0x0_64 = v39;
                        v38 = v4->f0x0_32;
                    }
                    if (*(uint32_u *)v29 >= v38) {
                        v9 = v4;
                        goto L_b38;
                    }
                    v10 = *(uint64_u *)v29;
                    *(uint64_u *)v29 = v4->f0x0_64;
                    v4->f0x0_64 = v10;
                    if (v11->f0x0_32 <= (uint32_t)v10) {
                        v9 = v4;
                        goto L_b38;
                    }
                }
                v4->f0x0_64 = v11->f0x0_64;
                v11->f0x0_64 = v10;
                v9 = v4;
            L_b38:
                while ((uint64_t)v9 > (uint64_t)a1) {
                    v40 = (void *)v9 - 8;
                    if (v9->f0x0_32 != v40->f0x0_32) break;
                    v9 = v40;
                }
                v41 = (void *)v4 + 8;
                while ((uint64_t)v41 < (uint64_t)a2) {
                    if (v9->f0x0_32 != v41->f0x0_32) break;
                    v41 = (void *)v41 + 8;
                }
                v42 = v41;
                v43 = v9;
                for (;;) {
                    if ((uint64_t)v41 < (uint64_t)a2) {
                        v44 = v9->f0x0_32;
                        v45 = v41->f0x0_32;
                        if (v44 >= v45) {
                            if (v44 > v45) goto L_141d4fab2;
                            if (v41 != v42) {
                                v46 = v42->f0x0_64;
                                v42->f0x0_64 = v41->f0x0_64;
                                v41->f0x0_64 = v46;
                            }
                            v42 = (void *)v42 + 8;
                        }
                        v41 = (void *)v41 + 8;
                        continue;
                    }
                L_141d4fab2:
                    if ((uint64_t)v43 <= (uint64_t)a1) {
                        v47 = v43;
                    } else {
                        do {
                            v48 = v9->f0x0_32;
                            v47 = (void *)v43 - 8;
                            v49 = v47->f0x0_32;
                            if (v49 >= v48) {
                                if (v49 > v48) {
                                    v47 = v43;
                                    goto L_b61;
                                }
                                v50 = (void *)v9 - 8;
                                if (v43 == v9) {
                                    v9 = v50;
                                } else {
                                    v51 = v50->f0x0_64;
                                    v50->f0x0_64 = v47->f0x0_64;
                                    v47->f0x0_64 = v51;
                                    v9 = v50;
                                }
                            }
                            v43 = v47;
                        } while ((uint64_t)v43 > (uint64_t)a1);
                    }
                L_b61:
                    if (v41 == a2 && v47 == a1) break;
                    if (v47 == a1) {
                        if (v42 != v41) {
                            v52 = v9->f0x0_64;
                            v9->f0x0_64 = v42->f0x0_64;
                            v42->f0x0_64 = v52;
                        }
                        v53 = v9->f0x0_64;
                        v9->f0x0_64 = v41->f0x0_64;
                        v41->f0x0_64 = v53;
                        v41 = (void *)v41 + 8;
                        v9 = (void *)v9 + 8;
                        v42 = (void *)v42 + 8;
                        v43 = a1;
                    } else {
                        v43 = (void *)v47 - 8;
                        if (v41 == a2) {
                            v54 = (void *)v9 - 8;
                            v55 = v54->f0x0_64;
                            if (v47 != v9) {
                                v56 = v43->f0x0_64;
                                v43->f0x0_64 = v55;
                                v54->f0x0_64 = v56;
                                v55 = v56;
                            }
                            v42 = (void *)v42 - 8;
                            v54->f0x0_64 = v42->f0x0_64;
                            v42->f0x0_64 = v55;
                            v9 = v54;
                        } else {
                            v57 = v41->f0x0_64;
                            v41->f0x0_64 = v43->f0x0_64;
                            v43->f0x0_64 = v57;
                            v41 = (void *)v41 + 8;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v9 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v42)) {
                    sub_141d4f830(v42, a2, a3);
                    v2 = v9;
                    a2 = v9;
                } else {
                    sub_141d4f830(a1, v9, a3);
                    v2 = a2;
                    a1 = v42;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 257) goto L_b1;
            } while (a3 != 0);
        }
        v58 = (v1 >> 3) - 1;
        v59 = v58 >> 1;
        v60 = v1 >> 4;
        for (;;) {
            v61 = v60 - 1;
            v62 = *(uint64_u *)((void *)a1 + (v60 << 3) - 8);
            if (v60 > v59) {
                v63 = v61;
            } else {
                v64 = v61;
                do {
                    v65 = (void *)a1 + (v64 << 4);
                    if (*(uint32_u *)(v65 + 16) < *(uint32_u *)(v65 + 8)) {
                        v63 = (v64 << 1) + 1;
                    } else {
                        v63 = (v64 << 1) + 2;
                    }
                    *(uint64_u *)((void *)a1 + (v64 << 3)) = *(uint64_u *)((void *)a1 + (v63 << 3));
                    v64 = v63;
                } while (v64 < v59);
            }
            if (((uint8_t)v1 & 8) == 0 && v63 == v59) {
                *(uint64_u *)((void *)a1 + (v59 << 3)) = *(uint64_u *)((void *)a1 + (v1 & 0xfffffffffffffff8) - 8);
                v63 = v58;
            }
            if (v63 >= v60) {
                for (;;) {
                    v66 = (v63 - 1) >> 1;
                    v67 = (void *)a1 + (v66 << 3);
                    if (*(uint32_u *)v67 >= (uint32_t)v62) break;
                    *(uint64_u *)((void *)a1 + (v63 << 3)) = *(uint64_u *)v67;
                    if (v66 < v60) {
                        v63 = v66;
                        break;
                    }
                    v63 = v66;
                }
            }
            *(uint64_u *)((void *)a1 + (v63 << 3)) = v62;
            if (v60 > 1) {
                v60 = v61;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
            return;
        }
        for (;;) {
            a2 = (void *)a2 - 8;
            v68 = a2->f0x0_64;
            a2->f0x0_64 = a1->f0x0_64;
            v69 = (uint64_t)a2 - (uint64_t)a1;
            v70 = v69 >> 3;
            v71 = v70 - 1;
            v72 = v71 >> 1;
            if (v72 < 1) {
                v73 = 0;
            } else {
                v74 = 0;
                do {
                    v75 = (void *)a1 + (v74 << 4);
                    if (*(uint32_u *)(v75 + 16) < *(uint32_u *)(v75 + 8)) {
                        v73 = (v74 << 1) + 1;
                    } else {
                        v73 = (v74 << 1) + 2;
                    }
                    *(uint64_u *)((void *)a1 + (v74 << 3)) = *(uint64_u *)((void *)a1 + (v73 << 3));
                    v74 = v73;
                } while (v74 < v72);
            }
            if (((uint8_t)v69 & 8) == 0 && v73 == v72) {
                *(uint64_u *)((void *)a1 + (v72 << 3)) = *(uint64_u *)((void *)a1 + (v70 << 3) - 8);
                v73 = v71;
            }
            if (v73 < 1) goto continue_b108;
            for (;;) {
                v76 = v73 - 1;
                v77 = v76 >> 1;
                v78 = (void *)a1 + (v77 << 3);
                if (*(uint32_u *)v78 >= (uint32_t)v68) break;
                *(uint64_u *)((void *)a1 + (v73 << 3)) = *(uint64_u *)v78;
                if (v76 <= 1) {
                    v73 = 0;
                    break;
                }
                v73 = v77;
            }
        continue_b108:
            *(uint64_u *)((void *)a1 + (v73 << 3)) = v68;
            if (v69 <= 8) {
                return;
            }
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x8_64 == a2) {
        return;
    }
    v79 = a1;
    v80 = (void *)a1 + 8;
    for (;;) {
        v81 = v79->f0x8_64;
        if (a1->f0x0_32 <= (uint32_t)v81) {
            if (*(uint32_u *)((void *)v80 - 8) <= (uint32_t)v81) {
                v82 = v80;
            } else {
                v83 = v80;
                for (;;) {
                    v82 = (void *)v83 - 8;
                    v83->f0x0_64 = v82->f0x0_64;
                    if (*(uint32_u *)((void *)v83 - 16) > (uint32_t)v81) {
                        v83 = v82;
                    } else {
                        break;
                    }
                }
            }
        } else {
            sub_140301860(a1, v80, (void *)v79 + 16);
            v82 = a1;
        }
        v82->f0x0_64 = v81;
        if ((void *)&v80->f0x8_64 != a2) {
            v79 = v80;
            v80 = (void *)v80 + 8;
        } else {
            break;
        }
    }
    return;
}
