#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d6ca10.h"
#include "unsorted/140301860.h"

void sub_142d6ca10(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v14, v16, v17, v20, v25, v34, v63, v66, v75, v81;
    void *v2, *v3, *v4, *v10, *v13, *v21, *v28, *v30, *v32, *v38, *v44, *v45, *v46, *v47, *v51, *v54,
        *v58, *v70, *v80, *v84, *v85, *v88, *v89;
    int64_t v5, v64, v65, v68, v69, v71, v74, v76, v77, v78, v79, v82;
    int32_t v6, v7, v8, v9, v11, v12, v15, v18, v19, v22, v23, v24, v26, v27, v29, v31, v33, v35, v36,
        v37, v39, v40, v41, v42, v43, v48, v49, v52, v53, v67, v72, v73, v83, v86, v87;
    uint32_t v50, v55, v56, v57, v59, v60, v61, v62;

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
                    if (v6 <= v7) {
                        v8 = v6;
                    } else {
                        *(uint32_u *)v4 = v7;
                        *(uint32_u *)a1 = v6;
                        v8 = *(uint32_u *)v4;
                    }
                    v9 = *(uint32_u *)v3;
                    if (v9 <= v8) {
                        v10 = v4;
                        goto L_b39;
                    }
                    *(uint32_u *)v3 = v8;
                    *(uint32_u *)v4 = v9;
                    v11 = v9;
                    v12 = *(uint32_u *)a1;
                    v13 = a1;
                } else {
                    v14 = v5 + 1;
                    v15 = *(uint32_u *)a1;
                    v16 = v14 >> 3;
                    v17 = v16 << 2;
                    v13 = a1 + v17;
                    v18 = *(uint32_u *)v13;
                    if (v18 <= v15) {
                        v19 = v18;
                    } else {
                        *(uint32_u *)v13 = v15;
                        *(uint32_u *)a1 = v18;
                        v19 = *(uint32_u *)v13;
                    }
                    v20 = v14 & 0xfffffffffffffff8;
                    v21 = a1 + v20;
                    v22 = *(uint32_u *)v21;
                    if (v22 > v19) {
                        *(uint32_u *)v21 = v19;
                        *(uint32_u *)v13 = v22;
                        v23 = *(uint32_u *)a1;
                        if (v22 > v23) {
                            *(uint32_u *)v13 = v23;
                            *(uint32_u *)a1 = v22;
                        }
                    }
                    v24 = *(uint32_u *)v4;
                    v25 = -v16;
                    v26 = *(uint32_u *)(v4 - v17);
                    if (v24 <= v26) {
                        v27 = v24;
                    } else {
                        *(uint32_u *)v4 = v26;
                        *(uint32_u *)(v4 + (v25 << 2)) = v24;
                        v27 = *(uint32_u *)v4;
                    }
                    v28 = v4 + v17;
                    v29 = *(uint32_u *)v28;
                    if (v29 > v27) {
                        *(uint32_u *)v28 = v27;
                        *(uint32_u *)v4 = v29;
                        v30 = v4 + (v25 << 2);
                        v31 = *(uint32_u *)v30;
                        if (v29 > v31) {
                            *(uint32_u *)v4 = v31;
                            *(uint32_u *)v30 = v29;
                        }
                    }
                    v32 = v3 + (v25 << 2);
                    v33 = *(uint32_u *)v32;
                    v34 = -(v16 << 1);
                    v35 = *(uint32_u *)(v3 - v20);
                    if (v33 <= v35) {
                        v36 = v33;
                    } else {
                        *(uint32_u *)v32 = v35;
                        *(uint32_u *)(v3 + (v34 << 2)) = v33;
                        v36 = *(uint32_u *)v32;
                    }
                    v37 = *(uint32_u *)v3;
                    if (v37 > v36) {
                        *(uint32_u *)v3 = v36;
                        *(uint32_u *)v32 = v37;
                        v38 = v3 + (v34 << 2);
                        v39 = *(uint32_u *)v38;
                        if (v37 > v39) {
                            *(uint32_u *)v32 = v39;
                            *(uint32_u *)v38 = v37;
                        }
                    }
                    v40 = *(uint32_u *)v4;
                    v41 = *(uint32_u *)v13;
                    if (v40 <= v41) {
                        v42 = v40;
                    } else {
                        *(uint32_u *)v4 = v41;
                        *(uint32_u *)v13 = v40;
                        v42 = *(uint32_u *)v4;
                    }
                    v43 = *(uint32_u *)v32;
                    if (v43 <= v42) {
                        v10 = v4;
                        goto L_b39;
                    }
                    *(uint32_u *)v32 = v42;
                    *(uint32_u *)v4 = v43;
                    v11 = v43;
                    v12 = *(uint32_u *)v13;
                }
                if (v11 <= v12) {
                    v10 = v4;
                } else {
                    *(uint32_u *)v4 = v12;
                    *(uint32_u *)v13 = v11;
                    v10 = v4;
                }
            L_b39:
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
                        if (v48 <= v49) {
                            if (v48 < v49) goto L_142d6cc49;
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
                L_142d6cc49:
                    if ((uint64_t)v47 <= (uint64_t)a1) {
                        v51 = v47;
                    } else {
                        do {
                            v52 = *(uint32_u *)v10;
                            v51 = v47 - 4;
                            v53 = *(uint32_u *)v51;
                            if (v53 <= v52) {
                                if (v53 < v52) {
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
                    sub_142d6ca10(v46, a2, a3);
                    v2 = v10;
                    a2 = v10;
                } else {
                    sub_142d6ca10(a1, v10, a3);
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
                    if (*(int32_u *)(v70 + 8) > *(int32_u *)(v70 + 4)) {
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
                    if (v72 <= v67) break;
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
                    if (*(int32_u *)(v80 + 8) > *(int32_u *)(v80 + 4)) {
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
                if (v83 <= v73) break;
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
        if (v86 <= *(int32_u *)a1) {
            v87 = *(uint32_u *)(v84 - 4);
            v88 = v84;
            for (;;) {
                if (v86 <= v87) break;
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
