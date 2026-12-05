#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14551ed90.h"
#include "unsorted/140301860.h"
#include "unsorted/1403d5620.h"

void sub_14551ed90(struct s_14551ed90_0 *a1, struct s_14551ed90_0 *a2, uint64_t a3)
{
    uint64_t v1, v6, v7, v11, v12, v13, v15, v17, v19, v22, v26, v28, v30, v34, v36, v38, v46, v51, v52,
        v53, v55, v56, v57, v58, v61, v62, v68, v70, v76, v81;
    struct s_14551ed90_0 *v2, *v4, *v8, *v35, *v40, *v41, *v42, *v43, *v48, *v50, *v54, *v79, *v80, *v82,
        *v83;
    void *v3, *v14, *v20, *v21, *v23, *v24, *v29, *v31, *v65, *v67, *v75, *v78;
    int64_t v5, v59, v60, v63, v64, v66, v69, v71, v72, v73, v74, v77;
    uint32_t v9, v10, v16, v18, v25, v27, v32, v33, v37, v39, v44, v45, v47, v49;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 256) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                v3 = (void *)a2 - 8;
                v4 = (void *)a1 + ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 4 << 3);
                v5 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 3;
                if (v5 > 40) {
                    v6 = v5 + 1;
                    v7 = v6 & 0xfffffffffffffff8;
                    v8 = (void *)a1 + v7;
                    v9 = v8->f0x0_32;
                    if (v9 >= a1->f0x0_32) {
                        v10 = v9;
                    } else {
                        v11 = v8->f0x0_64;
                        v8->f0x0_64 = a1->f0x0_64;
                        a1->f0x0_64 = v11;
                        v10 = v8->f0x0_32;
                    }
                    v12 = v6 >> 3;
                    v13 = v12 << 4;
                    v14 = (void *)a1 + v13;
                    if (*(uint32_u *)v14 < v10) {
                        v15 = *(uint64_u *)v14;
                        *(uint64_u *)v14 = v8->f0x0_64;
                        v8->f0x0_64 = v15;
                        if (a1->f0x0_32 > (uint32_t)v15) {
                            v8->f0x0_64 = a1->f0x0_64;
                            a1->f0x0_64 = v15;
                        }
                    }
                    v16 = v4->f0x0_32;
                    v17 = -v12;
                    if (v16 >= *(uint32_u *)((void *)v4 - v7)) {
                        v18 = v16;
                    } else {
                        v19 = v4->f0x0_64;
                        v20 = (void *)v4 + (v17 << 3);
                        v4->f0x0_64 = *(uint64_u *)v20;
                        *(uint64_u *)v20 = v19;
                        v18 = v4->f0x0_32;
                    }
                    v21 = (void *)v4 + v7;
                    if (*(uint32_u *)v21 < v18) {
                        v22 = *(uint64_u *)v21;
                        *(uint64_u *)v21 = v4->f0x0_64;
                        v4->f0x0_64 = v22;
                        v23 = (void *)v4 + (v17 << 3);
                        if (*(uint32_u *)v23 > (uint32_t)v22) {
                            v4->f0x0_64 = *(uint64_u *)v23;
                            *(uint64_u *)v23 = v22;
                        }
                    }
                    v24 = v3 + (v17 << 3);
                    v25 = *(uint32_u *)v24;
                    v26 = -(v12 << 1);
                    if (v25 >= *(uint32_u *)(v3 - v13)) {
                        v27 = v25;
                    } else {
                        v28 = *(uint64_u *)v24;
                        v29 = v3 + (v26 << 3);
                        *(uint64_u *)v24 = *(uint64_u *)v29;
                        *(uint64_u *)v29 = v28;
                        v27 = *(uint32_u *)v24;
                    }
                    if (*(uint32_u *)v3 < v27) {
                        v30 = *(uint64_u *)v3;
                        *(uint64_u *)v3 = *(uint64_u *)v24;
                        *(uint64_u *)v24 = v30;
                        v31 = v3 + (v26 << 3);
                        if (*(uint32_u *)v31 > (uint32_t)v30) {
                            *(uint64_u *)v24 = *(uint64_u *)v31;
                            *(uint64_u *)v31 = v30;
                        }
                    }
                    v32 = v4->f0x0_32;
                    if (v32 >= v8->f0x0_32) {
                        v33 = v32;
                    } else {
                        v34 = v4->f0x0_64;
                        v4->f0x0_64 = v8->f0x0_64;
                        v8->f0x0_64 = v34;
                        v33 = v4->f0x0_32;
                    }
                    if (*(uint32_u *)v24 >= v33) {
                        v35 = v4;
                        goto L_b16;
                    }
                    v36 = *(uint64_u *)v24;
                    *(uint64_u *)v24 = v4->f0x0_64;
                    v4->f0x0_64 = v36;
                    if (v8->f0x0_32 <= (uint32_t)v36) {
                        v35 = v4;
                        goto L_b16;
                    }
                } else {
                    v37 = v4->f0x0_32;
                    if (v37 < a1->f0x0_32) {
                        v38 = v4->f0x0_64;
                        v4->f0x0_64 = a1->f0x0_64;
                        a1->f0x0_64 = v38;
                        v39 = v4->f0x0_32;
                    } else {
                        v39 = v37;
                    }
                    if (*(uint32_u *)v3 >= v39) {
                        v35 = v4;
                        goto L_b16;
                    }
                    v36 = *(uint64_u *)v3;
                    *(uint64_u *)v3 = v4->f0x0_64;
                    v4->f0x0_64 = v36;
                    if (a1->f0x0_32 <= (uint32_t)v36) {
                        v35 = v4;
                        goto L_b16;
                    }
                    v8 = a1;
                }
                v4->f0x0_64 = v8->f0x0_64;
                v8->f0x0_64 = v36;
                v35 = v4;
            L_b16:
                while ((uint64_t)v35 > (uint64_t)a1) {
                    v40 = (void *)v35 - 8;
                    if (v35->f0x0_32 != v40->f0x0_32) break;
                    v35 = v40;
                }
                v41 = (void *)v4 + 8;
                while ((uint64_t)v41 < (uint64_t)a2) {
                    if (v35->f0x0_32 != v41->f0x0_32) break;
                    v41 = (void *)v41 + 8;
                }
                v42 = v41;
                v43 = v35;
                for (;;) {
                    if ((uint64_t)v41 < (uint64_t)a2) {
                        v44 = v35->f0x0_32;
                        v45 = v41->f0x0_32;
                        if (v44 >= v45) {
                            if (v44 > v45) goto L_14551eea2;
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
                L_14551eea2:
                    if ((uint64_t)v43 > (uint64_t)a1) {
                        for (;;) {
                            v47 = v35->f0x0_32;
                            v48 = (void *)v43 - 8;
                            v49 = v48->f0x0_32;
                            if (v49 >= v47) {
                                if (v49 > v47) break;
                                v50 = (void *)v35 - 8;
                                if (v43 == v35) {
                                    v35 = v50;
                                } else {
                                    v51 = v50->f0x0_64;
                                    v50->f0x0_64 = v48->f0x0_64;
                                    v48->f0x0_64 = v51;
                                    v35 = v50;
                                }
                            }
                            if ((uint64_t)v48 <= (uint64_t)a1) goto L_b34;
                            v43 = v48;
                        }
                    }
                    v48 = v43;
                L_b34:
                    if (v41 == a2 && v48 == a1) break;
                    if (v48 == a1) {
                        if (v42 != v41) {
                            v52 = v35->f0x0_64;
                            v35->f0x0_64 = v42->f0x0_64;
                            v42->f0x0_64 = v52;
                        }
                        v53 = v35->f0x0_64;
                        v35->f0x0_64 = v41->f0x0_64;
                        v41->f0x0_64 = v53;
                        v41 = (void *)v41 + 8;
                        v35 = (void *)v35 + 8;
                        v42 = (void *)v42 + 8;
                        v43 = a1;
                    } else {
                        v43 = (void *)v48 - 8;
                        if (v41 == a2) {
                            v54 = (void *)v35 - 8;
                            v55 = v54->f0x0_64;
                            if (v48 != v35) {
                                v56 = v43->f0x0_64;
                                v43->f0x0_64 = v55;
                                v54->f0x0_64 = v56;
                                v55 = v56;
                            }
                            v42 = (void *)v42 - 8;
                            v54->f0x0_64 = v42->f0x0_64;
                            v42->f0x0_64 = v55;
                            v35 = v54;
                        } else {
                            v57 = v41->f0x0_64;
                            v41->f0x0_64 = v43->f0x0_64;
                            v43->f0x0_64 = v57;
                            v41 = (void *)v41 + 8;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v35 - (uint64_t)a1) < (int64_t)((uint64_t)v2 - (uint64_t)v42)) {
                    sub_14551ed90(a1, v35, a3);
                    v2 = a2;
                    a1 = v42;
                } else {
                    sub_14551ed90(v42, a2, a3);
                    v2 = v35;
                    a2 = v35;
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
                        goto continue_b61;
                    }
                    v63 = v66;
                }
            }
        continue_b61:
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
        do {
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
            if (v73 < 1) goto continue_b105;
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
        continue_b105:
            *(uint64_u *)((void *)a1 + (v73 << 3)) = v68;
        } while (v69 > 8);
        return;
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
        if (a1->f0x0_32 > (uint32_t)v81) {
            sub_140301860(a1, v80, (void *)v79 + 16);
            v82 = a1;
        } else {
            if (*(uint32_u *)((void *)v80 - 8) <= (uint32_t)v81) {
                v82 = v80;
                goto continue_b6;
            }
            v83 = v80;
            for (;;) {
                v82 = (void *)v83 - 8;
                v83->f0x0_64 = v82->f0x0_64;
                if (*(uint32_u *)((void *)v83 - 16) <= (uint32_t)v81) break;
                v83 = v82;
            }
        }
    continue_b6:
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
