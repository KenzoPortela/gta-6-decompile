#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453f6cb0.h"
#include "unsorted/14503ae80.h"

void sub_1453f6cb0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v6, v7, v8, v10, v11, v12, v13, v15, v16, v17, v19, v20, v21, v22, v23, v25, v27, v29,
        v30, v31, v32, v34, v35, v36, v37, v38, v43, v44, v45, v46, v48, v50, v51, v53, v54, v55, v56,
        v59, v60, v65, v66, v68, v74, v76, v79, v81;
    void *v2, *v3, *v4, *v9, *v14, *v18, *v24, *v26, *v28, *v33, *v39, *v40, *v41, *v42, *v47, *v49, *v52,
        *v63, *v73, *v77, *v78, *v80, *v82;
    int64_t v5, v57, v58, v61, v62, v64, v67, v69, v70, v71, v72, v75;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 256) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                v3 = a2 - 8;
                v4 = a1 + ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 4 << 3);
                v5 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 3;
                if (v5 < 41) {
                    v6 = *(uint64_u *)v4;
                    v7 = *(uint64_u *)a1;
                    if (v6 < v7) {
                        *(uint64_u *)v4 = v7;
                        *(uint64_u *)a1 = v6;
                        v6 = *(uint64_u *)v4;
                    }
                    v8 = *(uint64_u *)v3;
                    if (v8 >= v6) {
                        v9 = v4;
                    } else {
                        *(uint64_u *)v3 = v6;
                        *(uint64_u *)v4 = v8;
                        v10 = *(uint64_u *)a1;
                        if (v8 >= v10) {
                            v9 = v4;
                        } else {
                            *(uint64_u *)v4 = v10;
                            *(uint64_u *)a1 = v8;
                            v9 = v4;
                        }
                    }
                } else {
                    v11 = v5 + 1;
                    v12 = *(uint64_u *)a1;
                    v13 = v11 & 0xfffffffffffffff8;
                    v14 = a1 + v13;
                    v15 = *(uint64_u *)v14;
                    v16 = v11 >> 3;
                    if (v15 < v12) {
                        *(uint64_u *)v14 = v12;
                        *(uint64_u *)a1 = v15;
                        v15 = *(uint64_u *)v14;
                    }
                    v17 = v16 << 4;
                    v18 = a1 + v17;
                    v19 = *(uint64_u *)v18;
                    if (v19 < v15) {
                        *(uint64_u *)v18 = v15;
                        *(uint64_u *)v14 = v19;
                        v20 = *(uint64_u *)a1;
                        if (v19 < v20) {
                            *(uint64_u *)v14 = v20;
                            *(uint64_u *)a1 = v19;
                        }
                    }
                    v21 = *(uint64_u *)v4;
                    v22 = -v16;
                    v23 = *(uint64_u *)(v4 - v13);
                    if (v21 < v23) {
                        *(uint64_u *)v4 = v23;
                        *(uint64_u *)(v4 + (v22 << 3)) = v21;
                        v21 = *(uint64_u *)v4;
                    }
                    v24 = v4 + v13;
                    v25 = *(uint64_u *)v24;
                    if (v25 < v21) {
                        *(uint64_u *)v24 = v21;
                        *(uint64_u *)v4 = v25;
                        v26 = v4 + (v22 << 3);
                        v27 = *(uint64_u *)v26;
                        if (v25 < v27) {
                            *(uint64_u *)v4 = v27;
                            *(uint64_u *)v26 = v25;
                        }
                    }
                    v28 = v3 + (v22 << 3);
                    v29 = *(uint64_u *)v28;
                    v30 = -(v16 << 1);
                    v31 = *(uint64_u *)(v3 - v17);
                    if (v29 < v31) {
                        *(uint64_u *)v28 = v31;
                        *(uint64_u *)(v3 + (v30 << 3)) = v29;
                        v29 = *(uint64_u *)v28;
                    }
                    v32 = *(uint64_u *)v3;
                    if (v32 < v29) {
                        *(uint64_u *)v3 = v29;
                        *(uint64_u *)v28 = v32;
                        v33 = v3 + (v30 << 3);
                        v34 = *(uint64_u *)v33;
                        if (v32 < v34) {
                            *(uint64_u *)v28 = v34;
                            *(uint64_u *)v33 = v32;
                        }
                    }
                    v35 = *(uint64_u *)v4;
                    v36 = *(uint64_u *)v14;
                    if (v35 < v36) {
                        *(uint64_u *)v4 = v36;
                        *(uint64_u *)v14 = v35;
                        v35 = *(uint64_u *)v4;
                    }
                    v37 = *(uint64_u *)v28;
                    if (v37 >= v35) {
                        v9 = v4;
                    } else {
                        *(uint64_u *)v28 = v35;
                        *(uint64_u *)v4 = v37;
                        v38 = *(uint64_u *)v14;
                        if (v37 >= v38) {
                            v9 = v4;
                        } else {
                            *(uint64_u *)v4 = v38;
                            *(uint64_u *)v14 = v37;
                            v9 = v4;
                        }
                    }
                }
                while ((uint64_t)v9 > (uint64_t)a1) {
                    v39 = v9 - 8;
                    if (*(uint64_u *)v9 != *(uint64_u *)v39) break;
                    v9 = v39;
                }
                v40 = v4 + 8;
                while ((uint64_t)v40 < (uint64_t)a2) {
                    if (*(uint64_u *)v9 != *(uint64_u *)v40) break;
                    v40 = v40 + 8;
                }
                v41 = v40;
                v42 = v9;
                for (;;) {
                    if ((uint64_t)v40 < (uint64_t)a2) {
                        v43 = *(uint64_u *)v9;
                        v44 = *(uint64_u *)v40;
                        if (v43 >= v44) {
                            if (v43 > v44) goto L_1453f6ecb;
                            if (v40 != v41) {
                                v45 = *(uint64_u *)v41;
                                *(uint64_u *)v41 = v44;
                                *(uint64_u *)v40 = v45;
                            }
                            v41 = v41 + 8;
                        }
                        v40 = v40 + 8;
                        continue;
                    }
                L_1453f6ecb:
                    if ((uint64_t)v42 > (uint64_t)a1) {
                        for (;;) {
                            v46 = *(uint64_u *)v9;
                            v47 = v42 - 8;
                            v48 = *(uint64_u *)v47;
                            if (v48 >= v46) {
                                if (v48 > v46) break;
                                v49 = v9 - 8;
                                if (v42 == v9) {
                                    v9 = v49;
                                } else {
                                    v50 = *(uint64_u *)v49;
                                    *(uint64_u *)v49 = v48;
                                    *(uint64_u *)v47 = v50;
                                    v9 = v49;
                                }
                            }
                            if ((uint64_t)v47 <= (uint64_t)a1) goto L_b50;
                            v42 = v47;
                        }
                    }
                    v47 = v42;
                L_b50:
                    if (v40 == a2 && v47 == a1) break;
                    if (v47 == a1) {
                        v51 = *(uint64_u *)v9;
                        if (v41 != v40) {
                            *(uint64_u *)v9 = *(uint64_u *)v41;
                            *(uint64_u *)v41 = v51;
                            v51 = *(uint64_u *)v9;
                        }
                        *(uint64_u *)v9 = *(uint64_u *)v40;
                        *(uint64_u *)v40 = v51;
                        v40 = v40 + 8;
                        v9 = v9 + 8;
                        v41 = v41 + 8;
                        v42 = a1;
                    } else {
                        v42 = v47 - 8;
                        if (v40 == a2) {
                            v52 = v9 - 8;
                            v53 = *(uint64_u *)v52;
                            if (v47 != v9) {
                                v54 = *(uint64_u *)v42;
                                *(uint64_u *)v42 = v53;
                                *(uint64_u *)v52 = v54;
                                v53 = v54;
                            }
                            v41 = v41 - 8;
                            *(uint64_u *)v52 = *(uint64_u *)v41;
                            *(uint64_u *)v41 = v53;
                            v9 = v52;
                        } else {
                            v55 = *(uint64_u *)v40;
                            *(uint64_u *)v40 = *(uint64_u *)v42;
                            *(uint64_u *)v42 = v55;
                            v40 = v40 + 8;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v9 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v41)) {
                    sub_1453f6cb0(v41, a2, a3);
                    v2 = v9;
                    a2 = v9;
                } else {
                    sub_1453f6cb0(a1, v9, a3);
                    v2 = a2;
                    a1 = v41;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 257) goto L_b1;
            } while (a3 != 0);
        }
        v56 = (v1 >> 3) - 1;
        v57 = v56 >> 1;
        v58 = v1 >> 4;
        for (;;) {
            v59 = v58 - 1;
            v60 = *(uint64_u *)(a1 + (v58 << 3) - 8);
            if (v58 > v57) {
                v61 = v59;
            } else {
                v62 = v59;
                do {
                    v63 = a1 + (v62 << 4);
                    if (*(uint64_u *)(v63 + 16) < *(uint64_u *)(v63 + 8)) {
                        v61 = (v62 << 1) + 1;
                    } else {
                        v61 = (v62 << 1) + 2;
                    }
                    *(uint64_u *)(a1 + (v62 << 3)) = *(uint64_u *)(a1 + (v61 << 3));
                    v62 = v61;
                } while (v62 < v57);
            }
            if (((uint8_t)v1 & 8) == 0 && v61 == v57) {
                *(uint64_u *)(a1 + (v57 << 3)) = *(uint64_u *)(a1 + (v1 & 0xfffffffffffffff8) - 8);
                v61 = v56;
            }
            if (v61 >= v58) {
                for (;;) {
                    v64 = (v61 - 1) >> 1;
                    v65 = *(uint64_u *)(a1 + (v64 << 3));
                    if (v65 >= v60) break;
                    *(uint64_u *)(a1 + (v61 << 3)) = v65;
                    if (v64 < v58) {
                        v61 = v64;
                        goto continue_b90;
                    }
                    v61 = v64;
                }
            }
        continue_b90:
            *(uint64_u *)(a1 + (v61 << 3)) = v60;
            if (v58 > 1) {
                v58 = v59;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
            return;
        }
        do {
            a2 = a2 - 8;
            v66 = *(uint64_u *)a2;
            *(uint64_u *)a2 = *(uint64_u *)a1;
            v67 = (uint64_t)a2 - (uint64_t)a1;
            v68 = v67 >> 3;
            v69 = v68 - 1;
            v70 = v69 >> 1;
            if (v70 < 1) {
                v71 = 0;
            } else {
                v72 = 0;
                do {
                    v73 = a1 + (v72 << 4);
                    if (*(uint64_u *)(v73 + 16) < *(uint64_u *)(v73 + 8)) {
                        v71 = (v72 << 1) + 1;
                    } else {
                        v71 = (v72 << 1) + 2;
                    }
                    *(uint64_u *)(a1 + (v72 << 3)) = *(uint64_u *)(a1 + (v71 << 3));
                    v72 = v71;
                } while (v72 < v70);
            }
            if (((uint8_t)v67 & 8) == 0 && v71 == v70) {
                *(uint64_u *)(a1 + (v70 << 3)) = *(uint64_u *)(a1 + (v68 << 3) - 8);
                v71 = v69;
            }
            if (v71 < 1) goto continue_b108;
            for (;;) {
                v74 = v71 - 1;
                v75 = v74 >> 1;
                v76 = *(uint64_u *)(a1 + (v75 << 3));
                if (v76 >= v66) break;
                *(uint64_u *)(a1 + (v71 << 3)) = v76;
                if (v74 <= 1) {
                    v71 = 0;
                    break;
                }
                v71 = v75;
            }
        continue_b108:
            *(uint64_u *)(a1 + (v71 << 3)) = v66;
        } while (v67 > 8);
        return;
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v77 = a1 + 8;
    if (v77 == a2) {
        return;
    }
    v78 = a1;
    do {
        v79 = *(uint64_u *)(v78 + 8);
        if (v79 < *(uint64_u *)a1) {
            sub_14503ae80(a1, v77, v78 + 16);
            v80 = a1;
        } else {
            v81 = *(uint64_u *)(v77 - 8);
            if (v79 >= v81) {
                v80 = v77;
                goto continue_b8;
            }
            v80 = v77;
            do {
                *(uint64_u *)v80 = v81;
                v81 = *(uint64_u *)(v80 - 16);
                v80 = v80 - 8;
            } while (v79 < v81);
        }
    continue_b8:
        *(uint64_u *)v80 = v79;
        v82 = v77 + 8;
        v78 = v77;
        v77 = v82;
    } while (v77 != a2);
    return;
}
