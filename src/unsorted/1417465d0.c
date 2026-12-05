#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417465d0.h"
#include "unsorted/140301860.h"

void sub_1417465d0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v12, v14, v15, v19, v24, v33, v63, v66, v75, v81;
    void *v2, *v3, *v4, *v10, *v16, *v20, *v27, *v29, *v31, *v37, *v44, *v45, *v46, *v47, *v51, *v54,
        *v58, *v70, *v80, *v84, *v85, *v88, *v89;
    int64_t v5, v64, v65, v68, v69, v71, v74, v76, v77, v78, v79, v82;
    uint32_t v6, v7, v8, v9, v11, v13, v17, v18, v21, v22, v23, v25, v26, v28, v30, v32, v34, v35, v36,
        v38, v39, v40, v41, v42, v43, v48, v49, v50, v52, v53, v55, v56, v57, v59, v60, v61, v62, v67,
        v72, v73, v83, v86, v87;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 128) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                v3 = a2 - 4;
                v4 = a1 + ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3 << 2);
                v5 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 2;
                if (v5 < 41) {
                    v6 = *(uint32_u *)v4;
                    v7 = *(uint32_u *)a1;
                    if (v6 >= v7) {
                        v8 = v6;
                    } else {
                        *(uint32_u *)v4 = v7;
                        *(uint32_u *)a1 = v6;
                        v8 = *(uint32_u *)v4;
                    }
                    v9 = *(uint32_u *)v3;
                    if (v9 >= v8) {
                        v10 = v4;
                    } else {
                        *(uint32_u *)v3 = v8;
                        *(uint32_u *)v4 = v9;
                        v11 = *(uint32_u *)a1;
                        if (v9 >= v11) {
                            v10 = v4;
                        } else {
                            *(uint32_u *)v4 = v11;
                            *(uint32_u *)a1 = v9;
                            v10 = v4;
                        }
                    }
                } else {
                    v12 = v5 + 1;
                    v13 = *(uint32_u *)a1;
                    v14 = v12 >> 3;
                    v15 = v14 << 2;
                    v16 = a1 + v15;
                    v17 = *(uint32_u *)v16;
                    if (v17 >= v13) {
                        v18 = v17;
                    } else {
                        *(uint32_u *)v16 = v13;
                        *(uint32_u *)a1 = v17;
                        v18 = *(uint32_u *)v16;
                    }
                    v19 = v12 & 0xfffffffffffffff8;
                    v20 = a1 + v19;
                    v21 = *(uint32_u *)v20;
                    if (v21 < v18) {
                        *(uint32_u *)v20 = v18;
                        *(uint32_u *)v16 = v21;
                        v22 = *(uint32_u *)a1;
                        if (v21 < v22) {
                            *(uint32_u *)v16 = v22;
                            *(uint32_u *)a1 = v21;
                        }
                    }
                    v23 = *(uint32_u *)v4;
                    v24 = -v14;
                    v25 = *(uint32_u *)(v4 - v15);
                    if (v23 >= v25) {
                        v26 = v23;
                    } else {
                        *(uint32_u *)v4 = v25;
                        *(uint32_u *)(v4 + (v24 << 2)) = v23;
                        v26 = *(uint32_u *)v4;
                    }
                    v27 = v4 + v15;
                    v28 = *(uint32_u *)v27;
                    if (v28 < v26) {
                        *(uint32_u *)v27 = v26;
                        *(uint32_u *)v4 = v28;
                        v29 = v4 + (v24 << 2);
                        v30 = *(uint32_u *)v29;
                        if (v28 < v30) {
                            *(uint32_u *)v4 = v30;
                            *(uint32_u *)v29 = v28;
                        }
                    }
                    v31 = v3 + (v24 << 2);
                    v32 = *(uint32_u *)v31;
                    v33 = -(v14 << 1);
                    v34 = *(uint32_u *)(v3 - v19);
                    if (v32 >= v34) {
                        v35 = v32;
                    } else {
                        *(uint32_u *)v31 = v34;
                        *(uint32_u *)(v3 + (v33 << 2)) = v32;
                        v35 = *(uint32_u *)v31;
                    }
                    v36 = *(uint32_u *)v3;
                    if (v36 < v35) {
                        *(uint32_u *)v3 = v35;
                        *(uint32_u *)v31 = v36;
                        v37 = v3 + (v33 << 2);
                        v38 = *(uint32_u *)v37;
                        if (v36 < v38) {
                            *(uint32_u *)v31 = v38;
                            *(uint32_u *)v37 = v36;
                        }
                    }
                    v39 = *(uint32_u *)v4;
                    v40 = *(uint32_u *)v16;
                    if (v39 >= v40) {
                        v41 = v39;
                    } else {
                        *(uint32_u *)v4 = v40;
                        *(uint32_u *)v16 = v39;
                        v41 = *(uint32_u *)v4;
                    }
                    v42 = *(uint32_u *)v31;
                    if (v42 >= v41) {
                        v10 = v4;
                    } else {
                        *(uint32_u *)v31 = v41;
                        *(uint32_u *)v4 = v42;
                        v43 = *(uint32_u *)v16;
                        if (v42 >= v43) {
                            v10 = v4;
                        } else {
                            *(uint32_u *)v4 = v43;
                            *(uint32_u *)v16 = v42;
                            v10 = v4;
                        }
                    }
                }
                while ((uint64_t)v10 > (uint64_t)a1) {
                    v44 = v10 - 4;
                    if (*(uint32_u *)v10 != *(uint32_u *)v44) break;
                    v10 = v44;
                }
                v45 = v4 + 4;
                while ((uint64_t)v45 < (uint64_t)a2) {
                    if (*(uint32_u *)v10 != *(uint32_u *)v45) break;
                    v45 = v45 + 4;
                }
                v46 = v45;
                v47 = v10;
                for (;;) {
                    if ((uint64_t)v45 < (uint64_t)a2) {
                        v48 = *(uint32_u *)v10;
                        v49 = *(uint32_u *)v45;
                        if (v48 >= v49) {
                            if (v48 > v49) goto L_141746816;
                            if (v45 != v46) {
                                v50 = *(uint32_u *)v46;
                                *(uint32_u *)v46 = v49;
                                *(uint32_u *)v45 = v50;
                            }
                            v46 = v46 + 4;
                        }
                        v45 = v45 + 4;
                        continue;
                    }
                L_141746816:
                    if ((uint64_t)v47 <= (uint64_t)a1) {
                        v51 = v47;
                    } else {
                        do {
                            v52 = *(uint32_u *)v10;
                            v51 = v47 - 4;
                            v53 = *(uint32_u *)v51;
                            if (v53 >= v52) {
                                if (v53 > v52) {
                                    v51 = v47;
                                    goto L_b62;
                                }
                                v54 = v10 - 4;
                                if (v47 == v10) {
                                    v10 = v54;
                                } else {
                                    v55 = *(uint32_u *)v54;
                                    *(uint32_u *)v54 = v53;
                                    *(uint32_u *)v51 = v55;
                                    v10 = v54;
                                }
                            }
                            v47 = v51;
                        } while ((uint64_t)v47 > (uint64_t)a1);
                    }
                L_b62:
                    if (v45 == a2 && v51 == a1) break;
                    if (v51 == a1) {
                        v56 = *(uint32_u *)v10;
                        if (v46 == v45) {
                            v57 = v56;
                        } else {
                            *(uint32_u *)v10 = *(uint32_u *)v46;
                            *(uint32_u *)v46 = v56;
                            v57 = *(uint32_u *)v10;
                        }
                        *(uint32_u *)v10 = *(uint32_u *)v45;
                        *(uint32_u *)v45 = v57;
                        v45 = v45 + 4;
                        v10 = v10 + 4;
                        v46 = v46 + 4;
                        v47 = a1;
                    } else {
                        v47 = v51 - 4;
                        if (v45 == a2) {
                            v58 = v10 - 4;
                            v59 = *(uint32_u *)v58;
                            if (v51 == v10) {
                                v60 = v59;
                            } else {
                                v61 = *(uint32_u *)v47;
                                *(uint32_u *)v47 = v59;
                                *(uint32_u *)v58 = v61;
                                v60 = v61;
                            }
                            v46 = v46 - 4;
                            *(uint32_u *)v58 = *(uint32_u *)v46;
                            *(uint32_u *)v46 = v60;
                            v10 = v58;
                        } else {
                            v62 = *(uint32_u *)v45;
                            *(uint32_u *)v45 = *(uint32_u *)v47;
                            *(uint32_u *)v47 = v62;
                            v45 = v45 + 4;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v10 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v46)) {
                    sub_1417465d0(v46, a2, a3);
                    v2 = v10;
                    a2 = v10;
                } else {
                    sub_1417465d0(a1, v10, a3);
                    v2 = a2;
                    a1 = v46;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 129) goto L_b1;
            } while (a3 != 0);
        }
        v63 = (v1 >> 2) - 1;
        v64 = v63 >> 1;
        v65 = v1 >> 3;
        for (;;) {
            v66 = v65 - 1;
            v67 = *(uint32_u *)(a1 + (v65 << 2) - 4);
            if (v65 > v64) {
                v68 = v66;
            } else {
                v69 = v66;
                do {
                    v70 = a1 + (v69 << 3);
                    if (*(uint32_u *)(v70 + 8) < *(uint32_u *)(v70 + 4)) {
                        v68 = (v69 << 1) + 1;
                    } else {
                        v68 = (v69 << 1) + 2;
                    }
                    *(uint32_u *)(a1 + (v69 << 2)) = *(uint32_u *)(a1 + (v68 << 2));
                    v69 = v68;
                } while (v69 < v64);
            }
            if (((uint8_t)v1 & 4) == 0 && v68 == v64) {
                *(uint32_u *)(a1 + (v64 << 2)) = *(uint32_u *)(a1 + (v1 & 0xfffffffffffffffc) - 4);
                v68 = v63;
            }
            if (v68 >= v65) {
                for (;;) {
                    v71 = (v68 - 1) >> 1;
                    v72 = *(uint32_u *)(a1 + (v71 << 2));
                    if (v72 >= v67) break;
                    *(uint32_u *)(a1 + (v68 << 2)) = v72;
                    if (v71 < v65) {
                        v68 = v71;
                        break;
                    }
                    v68 = v71;
                }
            }
            *(uint32_u *)(a1 + (v68 << 2)) = v67;
            if (v65 > 1) {
                v65 = v66;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 5) {
            return;
        }
        for (;;) {
            a2 = a2 - 4;
            v73 = *(uint32_u *)a2;
            *(uint32_u *)a2 = *(uint32_u *)a1;
            v74 = (uint64_t)a2 - (uint64_t)a1;
            v75 = v74 >> 2;
            v76 = v75 - 1;
            v77 = v76 >> 1;
            if (v77 < 1) {
                v78 = 0;
            } else {
                v79 = 0;
                do {
                    v80 = a1 + (v79 << 3);
                    if (*(uint32_u *)(v80 + 8) < *(uint32_u *)(v80 + 4)) {
                        v78 = (v79 << 1) + 1;
                    } else {
                        v78 = (v79 << 1) + 2;
                    }
                    *(uint32_u *)(a1 + (v79 << 2)) = *(uint32_u *)(a1 + (v78 << 2));
                    v79 = v78;
                } while (v79 < v77);
            }
            if (((uint8_t)v74 & 4) == 0 && v78 == v77) {
                *(uint32_u *)(a1 + (v77 << 2)) = *(uint32_u *)(a1 + (v75 << 2) - 4);
                v78 = v76;
            }
            if (v78 < 1) goto continue_b109;
            for (;;) {
                v81 = v78 - 1;
                v82 = v81 >> 1;
                v83 = *(uint32_u *)(a1 + (v82 << 2));
                if (v83 >= v73) break;
                *(uint32_u *)(a1 + (v78 << 2)) = v83;
                if (v81 <= 1) {
                    v78 = 0;
                    break;
                }
                v78 = v82;
            }
        continue_b109:
            *(uint32_u *)(a1 + (v78 << 2)) = v73;
            if (v74 <= 4) {
                return;
            }
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v84 = a1 + 4;
    if (v84 == a2) {
        return;
    }
    v85 = a1;
    do {
        v86 = *(uint32_u *)(v85 + 4);
        if (v86 >= *(uint32_u *)a1) {
            v87 = *(uint32_u *)(v84 - 4);
            v88 = v84;
            for (;;) {
                if (v86 >= v87) break;
                *(uint32_u *)v88 = v87;
                v87 = *(uint32_u *)(v88 - 8);
                v88 = v88 - 4;
            }
        } else {
            sub_140301860(a1, v84, v85 + 8);
            v88 = a1;
        }
        *(uint32_u *)v88 = v86;
        v89 = v84 + 4;
        v85 = v84;
        v84 = v89;
    } while (v84 != a2);
    return;
}
