#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d75000.h"
#include "unsorted/140301860.h"

void sub_141d75000(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v15, v21, v33, v35, v36, v40, v45, v52;
    void *v2, *v10, *v20, *v24, *v25, *v31, *v37, *v41, *v48, *v50, *v54, *v58, *v65, *v66, *v67, *v68,
        *v72, *v75, *v79, *v84, *v85, *v87, *v89;
    int64_t v3, v5, v8, v9, v11, v14, v16, v17, v18, v19, v22, v26;
    uint32_t v7, v12, v13, v23, v27, v28, v29, v30, v32, v34, v38, v39, v42, v43, v44, v46, v47, v49,
        v51, v53, v55, v56, v57, v59, v60, v61, v62, v63, v64, v69, v70, v71, v73, v74, v76, v77, v78,
        v80, v81, v82, v83, v86, v88;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 129) {
        v2 = a2;
        for (;;) {
            v3 = v1 >> 3;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 2) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = *(uint32_u *)(a1 + (v3 << 2) - 4);
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = a1 + (v9 << 3);
                            if (*(uint32_u *)(v10 + 8) < *(uint32_u *)(v10 + 4)) {
                                v8 = (v9 << 1) + 1;
                            } else {
                                v8 = (v9 << 1) + 2;
                            }
                            *(uint32_u *)(a1 + (v9 << 2)) = *(uint32_u *)(a1 + (v8 << 2));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 4) == 0 && v8 == v5) {
                        *(uint32_u *)(a1 + (v5 << 2)) = *(uint32_u *)(a1 + (v1 & 0xfffffffffffffffc) - 4);
                        v8 = v4;
                    }
                    if (v8 >= v3) {
                        for (;;) {
                            v11 = (v8 - 1) >> 1;
                            v12 = *(uint32_u *)(a1 + (v11 << 2));
                            if (v12 >= v7) break;
                            *(uint32_u *)(a1 + (v8 << 2)) = v12;
                            if (v11 < v3) {
                                v8 = v11;
                                goto continue_b84;
                            }
                            v8 = v11;
                        }
                    }
                continue_b84:
                    *(uint32_u *)(a1 + (v8 << 2)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 5) {
                    return;
                }
                do {
                    a2 = a2 - 4;
                    v13 = *(uint32_u *)a2;
                    *(uint32_u *)a2 = *(uint32_u *)a1;
                    v14 = (uint64_t)a2 - (uint64_t)a1;
                    v15 = v14 >> 2;
                    v16 = v15 - 1;
                    v17 = v16 >> 1;
                    if (v17 < 1) {
                        v18 = 0;
                    } else {
                        v19 = 0;
                        do {
                            v20 = a1 + (v19 << 3);
                            if (*(uint32_u *)(v20 + 8) < *(uint32_u *)(v20 + 4)) {
                                v18 = (v19 << 1) + 1;
                            } else {
                                v18 = (v19 << 1) + 2;
                            }
                            *(uint32_u *)(a1 + (v19 << 2)) = *(uint32_u *)(a1 + (v18 << 2));
                            v19 = v18;
                        } while (v19 < v17);
                    }
                    if (((uint8_t)v14 & 4) == 0 && v18 == v17) {
                        *(uint32_u *)(a1 + (v17 << 2)) = *(uint32_u *)(a1 + (v15 << 2) - 4);
                        v18 = v16;
                    }
                    if (v18 < 1) goto continue_b107;
                    for (;;) {
                        v21 = v18 - 1;
                        v22 = v21 >> 1;
                        v23 = *(uint32_u *)(a1 + (v22 << 2));
                        if (v23 >= v13) break;
                        *(uint32_u *)(a1 + (v18 << 2)) = v23;
                        if (v21 <= 1) {
                            v18 = 0;
                            break;
                        }
                        v18 = v22;
                    }
                continue_b107:
                    *(uint32_u *)(a1 + (v18 << 2)) = v13;
                } while (v14 > 4);
                return;
            }
            v24 = a2 - 4;
            v25 = a1 + (v3 << 2);
            v26 = (int64_t)((uint64_t)v24 - (uint64_t)a1) >> 2;
            if (v26 < 41) {
                v27 = *(uint32_u *)a1;
                v28 = *(uint32_u *)v25;
                if (v28 >= v27) {
                    v29 = v28;
                } else {
                    *(uint32_u *)v25 = v27;
                    *(uint32_u *)a1 = v28;
                    v29 = *(uint32_u *)v25;
                }
                v30 = *(uint32_u *)v24;
                if (v30 >= v29) {
                    v31 = v25;
                } else {
                    *(uint32_u *)v24 = v29;
                    *(uint32_u *)v25 = v30;
                    v32 = *(uint32_u *)a1;
                    if (v30 >= v32) {
                        v31 = v25;
                    } else {
                        *(uint32_u *)v25 = v32;
                        *(uint32_u *)a1 = v30;
                        v31 = v25;
                    }
                }
            } else {
                v33 = v26 + 1;
                v34 = *(uint32_u *)a1;
                v35 = v33 >> 3;
                v36 = v35 << 2;
                v37 = a1 + v36;
                v38 = *(uint32_u *)v37;
                if (v38 >= v34) {
                    v39 = v38;
                } else {
                    *(uint32_u *)v37 = v34;
                    *(uint32_u *)a1 = v38;
                    v39 = *(uint32_u *)v37;
                }
                v40 = v33 & 0xfffffffffffffff8;
                v41 = a1 + v40;
                v42 = *(uint32_u *)v41;
                if (v42 < v39) {
                    *(uint32_u *)v41 = v39;
                    *(uint32_u *)v37 = v42;
                    v43 = *(uint32_u *)a1;
                    if (v42 < v43) {
                        *(uint32_u *)v37 = v43;
                        *(uint32_u *)a1 = v42;
                    }
                }
                v44 = *(uint32_u *)v25;
                v45 = -v35;
                v46 = *(uint32_u *)(v25 - v36);
                if (v44 >= v46) {
                    v47 = v44;
                } else {
                    *(uint32_u *)v25 = v46;
                    *(uint32_u *)(v25 + (v45 << 2)) = v44;
                    v47 = *(uint32_u *)v25;
                }
                v48 = v25 + v36;
                v49 = *(uint32_u *)v48;
                if (v49 < v47) {
                    *(uint32_u *)v48 = v47;
                    *(uint32_u *)v25 = v49;
                    v50 = v25 + (v45 << 2);
                    v51 = *(uint32_u *)v50;
                    if (v49 < v51) {
                        *(uint32_u *)v25 = v51;
                        *(uint32_u *)v50 = v49;
                    }
                }
                v52 = -(v35 << 1);
                v53 = *(uint32_u *)(v24 - v40);
                v54 = v24 + (v45 << 2);
                v55 = *(uint32_u *)v54;
                if (v55 >= v53) {
                    v56 = v55;
                } else {
                    *(uint32_u *)v54 = v53;
                    *(uint32_u *)(v24 + (v52 << 2)) = v55;
                    v56 = *(uint32_u *)v54;
                }
                v57 = *(uint32_u *)v24;
                if (v57 < v56) {
                    *(uint32_u *)v24 = v56;
                    *(uint32_u *)v54 = v57;
                    v58 = v24 + (v52 << 2);
                    v59 = *(uint32_u *)v58;
                    if (v57 < v59) {
                        *(uint32_u *)v54 = v59;
                        *(uint32_u *)v58 = v57;
                    }
                }
                v60 = *(uint32_u *)v37;
                v61 = *(uint32_u *)v25;
                if (v61 >= v60) {
                    v62 = v61;
                } else {
                    *(uint32_u *)v25 = v60;
                    *(uint32_u *)v37 = v61;
                    v62 = *(uint32_u *)v25;
                }
                v63 = *(uint32_u *)v54;
                if (v63 >= v62) {
                    v31 = v25;
                } else {
                    *(uint32_u *)v54 = v62;
                    *(uint32_u *)v25 = v63;
                    v64 = *(uint32_u *)v37;
                    if (v63 >= v64) {
                        v31 = v25;
                    } else {
                        *(uint32_u *)v25 = v64;
                        *(uint32_u *)v37 = v63;
                        v31 = v25;
                    }
                }
            }
            while ((uint64_t)v31 > (uint64_t)a1) {
                v65 = v31 - 4;
                if (*(uint32_u *)v31 != *(uint32_u *)v65) break;
                v31 = v65;
            }
            v66 = v25 + 4;
            while ((uint64_t)v66 < (uint64_t)a2) {
                if (*(uint32_u *)v31 != *(uint32_u *)v66) break;
                v66 = v66 + 4;
            }
            v67 = v66;
            v68 = v31;
            for (;;) {
                if ((uint64_t)v66 < (uint64_t)a2) {
                    v69 = *(uint32_u *)v66;
                    v70 = *(uint32_u *)v31;
                    if (v70 >= v69) {
                        if (v70 > v69) goto L_b29;
                        if (v66 != v67) {
                            v71 = *(uint32_u *)v67;
                            *(uint32_u *)v67 = v69;
                            *(uint32_u *)v66 = v71;
                        }
                        v67 = v67 + 4;
                    }
                    v66 = v66 + 4;
                    continue;
                }
            L_b29:
                if ((uint64_t)v68 <= (uint64_t)a1) {
                    v72 = v68;
                } else {
                    do {
                        v73 = *(uint32_u *)v31;
                        v72 = v68 - 4;
                        v74 = *(uint32_u *)v72;
                        if (v74 >= v73) {
                            if (v74 > v73) {
                                v72 = v68;
                                goto L_b36;
                            }
                            v75 = v31 - 4;
                            if (v68 == v31) {
                                v31 = v75;
                            } else {
                                v76 = *(uint32_u *)v75;
                                *(uint32_u *)v75 = v74;
                                *(uint32_u *)v72 = v76;
                                v31 = v75;
                            }
                        }
                        v68 = v72;
                    } while ((uint64_t)v68 > (uint64_t)a1);
                }
            L_b36:
                if (v66 == a2 && v72 == a1) break;
                if (v72 == a1) {
                    v77 = *(uint32_u *)v31;
                    if (v67 == v66) {
                        v78 = v77;
                    } else {
                        *(uint32_u *)v31 = *(uint32_u *)v67;
                        *(uint32_u *)v67 = v77;
                        v78 = *(uint32_u *)v31;
                    }
                    *(uint32_u *)v31 = *(uint32_u *)v66;
                    *(uint32_u *)v66 = v78;
                    v66 = v66 + 4;
                    v31 = v31 + 4;
                    v67 = v67 + 4;
                    v68 = v72;
                } else {
                    v68 = v72 - 4;
                    if (v66 == a2) {
                        v79 = v31 - 4;
                        v80 = *(uint32_u *)v79;
                        if (v72 == v31) {
                            v81 = v80;
                        } else {
                            v82 = *(uint32_u *)v68;
                            *(uint32_u *)v68 = v80;
                            *(uint32_u *)v79 = v82;
                            v81 = v82;
                        }
                        v67 = v67 - 4;
                        *(uint32_u *)v79 = *(uint32_u *)v67;
                        *(uint32_u *)v67 = v81;
                        v31 = v79;
                    } else {
                        v83 = *(uint32_u *)v66;
                        *(uint32_u *)v66 = *(uint32_u *)v68;
                        *(uint32_u *)v68 = v83;
                        v66 = v66 + 4;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v31 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v67)) {
                sub_141d75000(v67, a2, a3);
                v2 = v31;
                a2 = v31;
                v67 = a1;
            } else {
                sub_141d75000(a1, v31, a3);
                v2 = a2;
                a1 = v67;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
            if ((int64_t)v1 < 129) {
                a1 = v67;
                break;
            }
        }
    }
    if (a1 == a2) {
        return;
    }
    v84 = a1 + 4;
    if (v84 == a2) {
        return;
    }
    v85 = a1;
    for (;;) {
        v86 = *(uint32_u *)(v85 + 4);
        if (v86 < *(uint32_u *)a1) {
            sub_140301860(a1, v84, v85 + 8);
            v87 = a1;
        } else {
            v88 = *(uint32_u *)(v84 - 4);
            v87 = v84;
            for (;;) {
                if (v86 >= v88) break;
                *(uint32_u *)v87 = v88;
                v88 = *(uint32_u *)(v87 - 8);
                v87 = v87 - 4;
            }
        }
        *(uint32_u *)v87 = v86;
        v89 = v84 + 4;
        if (v89 == a2) {
            return;
        }
        v85 = v84;
        v84 = v89;
    }
}
