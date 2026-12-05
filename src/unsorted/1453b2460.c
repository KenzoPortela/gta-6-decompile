#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453b2460.h"
#include "unsorted/14503ae80.h"

void sub_1453b2460(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v15, v21, v33, v35, v36, v40, v45, v52;
    void *v2, *v10, *v20, *v24, *v25, *v31, *v37, *v41, *v48, *v50, *v54, *v58, *v65, *v66, *v67, *v68,
        *v70, *v72, *v74, *v84, *v85, *v87, *v91;
    int64_t v3, v5, v8, v9, v11, v14, v16, v17, v18, v19, v22, v26;
    int32_t v7, v12, v13, v23, v27, v28, v29, v30, v32, v34, v38, v39, v42, v43, v44, v46, v47, v49, v51,
        v53, v55, v56, v57, v59, v60, v61, v62, v63, v64, v69, v71, v81, v82, v86, v88, v89, v90;
    uint32_t v73, v75, v76, v77, v78, v79, v80, v83;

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
                            if (*(int32_u *)(v10 + 8) > *(int32_u *)(v10 + 4)) {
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
                            if (v12 <= v7) break;
                            *(uint32_u *)(a1 + (v8 << 2)) = v12;
                            if (v11 < v3) {
                                v8 = v11;
                                goto continue_b91;
                            }
                            v8 = v11;
                        }
                    }
                continue_b91:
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
                            if (*(int32_u *)(v20 + 8) > *(int32_u *)(v20 + 4)) {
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
                    if (v18 < 1) goto continue_b109;
                    for (;;) {
                        v21 = v18 - 1;
                        v22 = v21 >> 1;
                        v23 = *(uint32_u *)(a1 + (v22 << 2));
                        if (v23 <= v13) break;
                        *(uint32_u *)(a1 + (v18 << 2)) = v23;
                        if (v21 <= 1) {
                            v18 = 0;
                            break;
                        }
                        v18 = v22;
                    }
                continue_b109:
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
                if (v28 > v27) {
                    *(uint32_u *)v25 = v27;
                    *(uint32_u *)a1 = v28;
                    v29 = *(uint32_u *)v25;
                } else {
                    v29 = v28;
                }
                v30 = *(uint32_u *)v24;
                if (v30 <= v29) {
                    v31 = v25;
                } else {
                    *(uint32_u *)v24 = v29;
                    *(uint32_u *)v25 = v30;
                    v32 = *(uint32_u *)a1;
                    if (v30 <= v32) {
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
                if (v38 <= v34) {
                    v39 = v38;
                } else {
                    *(uint32_u *)v37 = v34;
                    *(uint32_u *)a1 = v38;
                    v39 = *(uint32_u *)v37;
                }
                v40 = v33 & 0xfffffffffffffff8;
                v41 = a1 + v40;
                v42 = *(uint32_u *)v41;
                if (v42 > v39) {
                    *(uint32_u *)v41 = v39;
                    *(uint32_u *)v37 = v42;
                    v43 = *(uint32_u *)a1;
                    if (v42 > v43) {
                        *(uint32_u *)v37 = v43;
                        *(uint32_u *)a1 = v42;
                    }
                }
                v44 = *(uint32_u *)v25;
                v45 = -v35;
                v46 = *(uint32_u *)(v25 - v36);
                if (v44 <= v46) {
                    v47 = v44;
                } else {
                    *(uint32_u *)v25 = v46;
                    *(uint32_u *)(v25 + (v45 << 2)) = v44;
                    v47 = *(uint32_u *)v25;
                }
                v48 = v25 + v36;
                v49 = *(uint32_u *)v48;
                if (v49 > v47) {
                    *(uint32_u *)v48 = v47;
                    *(uint32_u *)v25 = v49;
                    v50 = v25 + (v45 << 2);
                    v51 = *(uint32_u *)v50;
                    if (v49 > v51) {
                        *(uint32_u *)v25 = v51;
                        *(uint32_u *)v50 = v49;
                    }
                }
                v52 = -(v35 << 1);
                v53 = *(uint32_u *)(v24 - v40);
                v54 = v24 + (v45 << 2);
                v55 = *(uint32_u *)v54;
                if (v55 <= v53) {
                    v56 = v55;
                } else {
                    *(uint32_u *)v54 = v53;
                    *(uint32_u *)(v24 + (v52 << 2)) = v55;
                    v56 = *(uint32_u *)v54;
                }
                v57 = *(uint32_u *)v24;
                if (v57 > v56) {
                    *(uint32_u *)v24 = v56;
                    *(uint32_u *)v54 = v57;
                    v58 = v24 + (v52 << 2);
                    v59 = *(uint32_u *)v58;
                    if (v57 > v59) {
                        *(uint32_u *)v54 = v59;
                        *(uint32_u *)v58 = v57;
                    }
                }
                v60 = *(uint32_u *)v37;
                v61 = *(uint32_u *)v25;
                if (v61 <= v60) {
                    v62 = v61;
                } else {
                    *(uint32_u *)v25 = v60;
                    *(uint32_u *)v37 = v61;
                    v62 = *(uint32_u *)v25;
                }
                v63 = *(uint32_u *)v54;
                if (v63 <= v62) {
                    v31 = v25;
                } else {
                    *(uint32_u *)v54 = v62;
                    *(uint32_u *)v25 = v63;
                    v64 = *(uint32_u *)v37;
                    if (v63 <= v64) {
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
            v67 = v31;
            v68 = v66;
            for (;;) {
            continue_b31:
                if ((uint64_t)v66 >= (uint64_t)a2) {
                    for (;;) {
                    L_b34:
                        if ((uint64_t)v67 > (uint64_t)a1) {
                            for (;;) {
                                v69 = *(uint32_u *)v31;
                                v70 = v67 - 4;
                                v71 = *(uint32_u *)v70;
                                if (v71 <= v69) {
                                    if (v71 < v69) break;
                                    v72 = v31 - 4;
                                    if (v67 == v31) {
                                        v31 = v72;
                                    } else {
                                        v73 = *(uint32_u *)v72;
                                        *(uint32_u *)v72 = v71;
                                        *(uint32_u *)v70 = v73;
                                        v31 = v72;
                                    }
                                }
                                if ((uint64_t)v70 <= (uint64_t)a1) {
                                    v74 = v31;
                                    goto L_b42;
                                }
                                v67 = v70;
                            }
                        }
                        v70 = v67;
                        v74 = v31;
                    L_b42:
                        if (v66 == a2 && v70 == a1) {
                            a3 = (a3 >> 2) + (a3 >> 1);
                            if ((int64_t)((uint64_t)v74 - (uint64_t)a1) < (int64_t)((uint64_t)v2 - (uint64_t)v68)) {
                                sub_1453b2460(a1, v74, a3);
                                v2 = a2;
                                a1 = v68;
                            } else {
                                sub_1453b2460(v68, a2, a3);
                                v2 = v74;
                                a2 = v74;
                                v68 = a1;
                            }
                            v1 = (uint64_t)v2 - (uint64_t)a1;
                            if ((int64_t)v1 >= 129) goto break_1453b2727;
                            a1 = v68;
                            goto break_b63;
                        }
                        if (v70 == a1) {
                            v75 = *(uint32_u *)v74;
                            if (v68 == v66) {
                                v76 = v75;
                            } else {
                                *(uint32_u *)v74 = *(uint32_u *)v68;
                                *(uint32_u *)v68 = v75;
                                v76 = *(uint32_u *)v74;
                            }
                            *(uint32_u *)v74 = *(uint32_u *)v66;
                            *(uint32_u *)v66 = v76;
                            v66 = v66 + 4;
                            v31 = v74 + 4;
                            v67 = a1;
                            v68 = v68 + 4;
                            goto continue_b31;
                        }
                        v67 = v70 - 4;
                        if (v66 == a2) {
                            v31 = v74 - 4;
                            v77 = *(uint32_u *)v31;
                            if (v70 == v74) {
                                v78 = v77;
                            } else {
                                v79 = *(uint32_u *)v67;
                                *(uint32_u *)v67 = v77;
                                *(uint32_u *)v31 = v79;
                                v78 = v79;
                            }
                            v68 = v68 - 4;
                            *(uint32_u *)v31 = *(uint32_u *)v68;
                            *(uint32_u *)v68 = v78;
                            goto continue_b31;
                        }
                        v80 = *(uint32_u *)v66;
                        *(uint32_u *)v66 = *(uint32_u *)v67;
                        *(uint32_u *)v67 = v80;
                        v66 = v66 + 4;
                        if ((uint64_t)v66 < (uint64_t)a2) {
                            v31 = v74;
                            break;
                        }
                        v31 = v74;
                    }
                }
                v81 = *(uint32_u *)v66;
                v82 = *(uint32_u *)v31;
                if (v82 <= v81) {
                    if (v82 < v81) goto L_b34;
                    if (v66 != v68) {
                        v83 = *(uint32_u *)v68;
                        *(uint32_u *)v68 = v81;
                        *(uint32_u *)v66 = v83;
                    }
                    v68 = v68 + 4;
                }
                v66 = v66 + 4;
            }
        break_1453b2727:;
        }
    }
break_b63:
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
        if (v86 > *(int32_u *)a1) {
            sub_14503ae80(a1, v84, v85 + 8);
            v87 = a1;
        } else {
            v88 = *(uint32_u *)(v84 - 4);
            if (v86 <= v88) {
                v87 = v84;
                goto continue_b67;
            }
            v89 = v88;
            v87 = v84;
            do {
                *(uint32_u *)v87 = v89;
                v90 = *(uint32_u *)(v87 - 8);
                v87 = v87 - 4;
                v89 = v90;
            } while (v86 > v89);
        }
    continue_b67:
        *(uint32_u *)v87 = v86;
        v91 = v84 + 4;
        if (v91 == a2) {
            return;
        }
        v85 = v84;
        v84 = v91;
    }
}
