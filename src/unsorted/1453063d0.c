#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453063d0.h"
#include "unsorted/140096520.h"
#include "unsorted/14503ae80.h"
#include "unsorted/1458d61b0.h"

int32_t sub_1453063d0(struct s_1453063d0_0 *a1)
{
    int32_t v1;
    void *v2, *v7, *v9, *v10;
    uint64_t v3, v4, v6, v8, v11, v12;
    uint32_t v5, v13, v14, v15;

    v1 = a1->f0x4_32;
    if (v1 <= 0) {
        return v1;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = a1->f0x4_32;
    sub_1453064a0(v2, v2 + (v3 << 3), v3);
    v4 = a1->f0x8_64;
    v5 = a1->f0x4_32;
    v6 = (uint64_t)v5 << 3;
    v7 = (void *)(v4 + v6);
    if (v5 != 0) {
        v8 = 8;
        while (v6 != v8) {
            v9 = (void *)(v4 + v8);
            v10 = v9 - 8;
            v11 = *(uint64_u *)v10;
            v8 = v8 + 8;
            if (v11 == *(uint64_u *)v9) {
                if ((uint64_t)v9 + 8 != (uint64_t)v7) {
                    do {
                        v12 = *(uint64_u *)(v4 + v8);
                        if (v11 != v12) {
                            v10 = v10 + 8;
                            *(uint64_u *)v10 = v12;
                        }
                        v8 = v8 + 8;
                        v11 = v12;
                    } while (v6 != v8);
                    v4 = a1->f0x8_64;
                }
                v7 = v10 + 8;
                break;
            }
        }
    }
    v13 = (uint32_t)(((uint64_t)v7 - v4) >> 3);
    if (a1->f0x4_32 < v13) {
        if (a1->f0x0_32 < v13) {
            sub_1458d61b0(a1, v13);
        }
    } else {
        v14 = a1->f0x4_32;
        if (v14 <= v13) {
            v15 = v14;
            a1->f0x4_32 = v13;
            return v15;
        }
    }
    v15 = a1->f0x4_32;
    a1->f0x4_32 = v13;
    return v15;
}

void sub_1453064a0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v7, v12, v13, v15, v21, v23, v27, v28, v29, v31, v32, v33, v34, v36, v37, v38,
        v40, v41, v42, v43, v44, v46, v48, v50, v51, v52, v53, v55, v56, v57, v58, v59, v64, v66, v68,
        v70, v71, v72, v73, v74, v75, v76, v79, v81;
    void *v2, *v10, *v20, *v24, *v25, *v30, *v35, *v39, *v45, *v47, *v49, *v54, *v60, *v61, *v62, *v63,
        *v65, *v67, *v69, *v77, *v78, *v80, *v82;
    int64_t v3, v5, v8, v9, v11, v14, v16, v17, v18, v19, v22, v26;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        v2 = a2;
        for (;;) {
            v3 = v1 >> 4;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = *(uint64_u *)(a1 + (v3 << 3) - 8);
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = a1 + (v9 << 4);
                            if (*(uint64_u *)(v10 + 16) < *(uint64_u *)(v10 + 8)) {
                                v8 = (v9 << 1) + 1;
                            } else {
                                v8 = (v9 << 1) + 2;
                            }
                            *(uint64_u *)(a1 + (v9 << 3)) = *(uint64_u *)(a1 + (v8 << 3));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v8 == v5) {
                        *(uint64_u *)(a1 + (v5 << 3)) = *(uint64_u *)(a1 + (v1 & 0xfffffffffffffff8) - 8);
                        v8 = v4;
                    }
                    if (v8 >= v3) {
                        for (;;) {
                            v11 = (v8 - 1) >> 1;
                            v12 = *(uint64_u *)(a1 + (v11 << 3));
                            if (v12 >= v7) break;
                            *(uint64_u *)(a1 + (v8 << 3)) = v12;
                            if (v11 < v3) {
                                v8 = v11;
                                goto continue_b93;
                            }
                            v8 = v11;
                        }
                    }
                continue_b93:
                    *(uint64_u *)(a1 + (v8 << 3)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                do {
                    a2 = a2 - 8;
                    v13 = *(uint64_u *)a2;
                    *(uint64_u *)a2 = *(uint64_u *)a1;
                    v14 = (uint64_t)a2 - (uint64_t)a1;
                    v15 = v14 >> 3;
                    v16 = v15 - 1;
                    v17 = v16 >> 1;
                    if (v17 < 1) {
                        v18 = 0;
                    } else {
                        v19 = 0;
                        do {
                            v20 = a1 + (v19 << 4);
                            if (*(uint64_u *)(v20 + 16) < *(uint64_u *)(v20 + 8)) {
                                v18 = (v19 << 1) + 1;
                            } else {
                                v18 = (v19 << 1) + 2;
                            }
                            *(uint64_u *)(a1 + (v19 << 3)) = *(uint64_u *)(a1 + (v18 << 3));
                            v19 = v18;
                        } while (v19 < v17);
                    }
                    if (((uint8_t)v14 & 8) == 0 && v18 == v17) {
                        *(uint64_u *)(a1 + (v17 << 3)) = *(uint64_u *)(a1 + (v15 << 3) - 8);
                        v18 = v16;
                    }
                    if (v18 < 1) goto continue_b111;
                    for (;;) {
                        v21 = v18 - 1;
                        v22 = v21 >> 1;
                        v23 = *(uint64_u *)(a1 + (v22 << 3));
                        if (v23 >= v13) break;
                        *(uint64_u *)(a1 + (v18 << 3)) = v23;
                        if (v21 <= 1) {
                            v18 = 0;
                            break;
                        }
                        v18 = v22;
                    }
                continue_b111:
                    *(uint64_u *)(a1 + (v18 << 3)) = v13;
                } while (v14 > 8);
                return;
            }
            v24 = a2 - 8;
            v25 = a1 + (v3 << 3);
            v26 = (int64_t)((uint64_t)v24 - (uint64_t)a1) >> 3;
            if (v26 < 41) {
                v27 = *(uint64_u *)v25;
                v28 = *(uint64_u *)a1;
                if (v27 < v28) {
                    *(uint64_u *)v25 = v28;
                    *(uint64_u *)a1 = v27;
                    v27 = *(uint64_u *)v25;
                }
                v29 = *(uint64_u *)v24;
                if (v29 >= v27) {
                    v30 = v25;
                } else {
                    *(uint64_u *)v24 = v27;
                    *(uint64_u *)v25 = v29;
                    v31 = *(uint64_u *)a1;
                    if (v29 >= v31) {
                        v30 = v25;
                    } else {
                        *(uint64_u *)v25 = v31;
                        *(uint64_u *)a1 = v29;
                        v30 = v25;
                    }
                }
            } else {
                v32 = v26 + 1;
                v33 = *(uint64_u *)a1;
                v34 = v32 & 0xfffffffffffffff8;
                v35 = a1 + v34;
                v36 = *(uint64_u *)v35;
                v37 = v32 >> 3;
                if (v36 < v33) {
                    *(uint64_u *)v35 = v33;
                    *(uint64_u *)a1 = v36;
                    v36 = *(uint64_u *)v35;
                }
                v38 = v37 << 4;
                v39 = a1 + v38;
                v40 = *(uint64_u *)v39;
                if (v40 < v36) {
                    *(uint64_u *)v39 = v36;
                    *(uint64_u *)v35 = v40;
                    v41 = *(uint64_u *)a1;
                    if (v40 < v41) {
                        *(uint64_u *)v35 = v41;
                        *(uint64_u *)a1 = v40;
                    }
                }
                v42 = *(uint64_u *)v25;
                v43 = -v37;
                v44 = *(uint64_u *)(v25 - v34);
                if (v42 < v44) {
                    *(uint64_u *)v25 = v44;
                    *(uint64_u *)(v25 + (v43 << 3)) = v42;
                    v42 = *(uint64_u *)v25;
                }
                v45 = v25 + v34;
                v46 = *(uint64_u *)v45;
                if (v46 < v42) {
                    *(uint64_u *)v45 = v42;
                    *(uint64_u *)v25 = v46;
                    v47 = v25 + (v43 << 3);
                    v48 = *(uint64_u *)v47;
                    if (v46 < v48) {
                        *(uint64_u *)v25 = v48;
                        *(uint64_u *)v47 = v46;
                    }
                }
                v49 = v24 + (v43 << 3);
                v50 = *(uint64_u *)v49;
                v51 = -(v37 << 1);
                v52 = *(uint64_u *)(v24 - v38);
                if (v50 < v52) {
                    *(uint64_u *)v49 = v52;
                    *(uint64_u *)(v24 + (v51 << 3)) = v50;
                    v50 = *(uint64_u *)v49;
                }
                v53 = *(uint64_u *)v24;
                if (v53 < v50) {
                    *(uint64_u *)v24 = v50;
                    *(uint64_u *)v49 = v53;
                    v54 = v24 + (v51 << 3);
                    v55 = *(uint64_u *)v54;
                    if (v53 < v55) {
                        *(uint64_u *)v49 = v55;
                        *(uint64_u *)v54 = v53;
                    }
                }
                v56 = *(uint64_u *)v25;
                v57 = *(uint64_u *)v35;
                if (v56 < v57) {
                    *(uint64_u *)v25 = v57;
                    *(uint64_u *)v35 = v56;
                    v56 = *(uint64_u *)v25;
                }
                v58 = *(uint64_u *)v49;
                if (v58 >= v56) {
                    v30 = v25;
                } else {
                    *(uint64_u *)v49 = v56;
                    *(uint64_u *)v25 = v58;
                    v59 = *(uint64_u *)v35;
                    if (v58 >= v59) {
                        v30 = v25;
                    } else {
                        *(uint64_u *)v25 = v59;
                        *(uint64_u *)v35 = v58;
                        v30 = v25;
                    }
                }
            }
            while ((uint64_t)v30 > (uint64_t)a1) {
                v60 = v30 - 8;
                if (*(uint64_u *)v30 != *(uint64_u *)v60) break;
                v30 = v60;
            }
            v61 = v25 + 8;
            while ((uint64_t)v61 < (uint64_t)a2) {
                if (*(uint64_u *)v30 != *(uint64_u *)v61) break;
                v61 = v61 + 8;
            }
            v62 = v30;
            v63 = v61;
            for (;;) {
                if ((uint64_t)v61 >= (uint64_t)a2) {
                    for (;;) {
                    L_b34:
                        if ((uint64_t)v62 > (uint64_t)a1) {
                            for (;;) {
                                v64 = *(uint64_u *)v30;
                                v65 = v62 - 8;
                                v66 = *(uint64_u *)v65;
                                if (v66 >= v64) {
                                    if (v66 > v64) break;
                                    v67 = v30 - 8;
                                    if (v62 == v30) {
                                        v30 = v67;
                                    } else {
                                        v68 = *(uint64_u *)v67;
                                        *(uint64_u *)v67 = v66;
                                        *(uint64_u *)v65 = v68;
                                        v30 = v67;
                                    }
                                }
                                if ((uint64_t)v65 <= (uint64_t)a1) {
                                    v69 = v30;
                                    goto L_b42;
                                }
                                v62 = v65;
                            }
                        }
                        v65 = v62;
                        v69 = v30;
                    L_b42:
                        if (v61 == a2 && v65 == a1) {
                            a3 = (a3 >> 2) + (a3 >> 1);
                            if ((int64_t)((uint64_t)v69 - (uint64_t)a1) < (int64_t)((uint64_t)v2 - (uint64_t)v63)) {
                                sub_1453064a0(a1, v69, a3);
                                v2 = a2;
                                a1 = v63;
                            } else {
                                sub_1453064a0(v63, a2, a3);
                                v2 = v69;
                                a2 = v69;
                                v63 = a1;
                            }
                            v1 = (uint64_t)v2 - (uint64_t)a1;
                            if ((int64_t)v1 >= 257) goto break_145306791;
                            a1 = v63;
                            goto break_b65;
                        }
                        if (v65 == a1) {
                            v70 = *(uint64_u *)v69;
                            if (v63 != v61) {
                                *(uint64_u *)v69 = *(uint64_u *)v63;
                                *(uint64_u *)v63 = v70;
                                v70 = *(uint64_u *)v69;
                            }
                            *(uint64_u *)v69 = *(uint64_u *)v61;
                            *(uint64_u *)v61 = v70;
                            v30 = v69 + 8;
                            v61 = v61 + 8;
                            v62 = a1;
                            v63 = v63 + 8;
                        } else {
                            v62 = v65 - 8;
                            if (v61 == a2) {
                                v30 = v69 - 8;
                                v71 = *(uint64_u *)v30;
                                if (v65 != v69) {
                                    v72 = *(uint64_u *)v62;
                                    *(uint64_u *)v62 = v71;
                                    *(uint64_u *)v30 = v72;
                                    v71 = v72;
                                }
                                v63 = v63 - 8;
                                *(uint64_u *)v30 = *(uint64_u *)v63;
                                *(uint64_u *)v63 = v71;
                                if ((uint64_t)v61 < (uint64_t)a2) break;
                                continue;
                            }
                            v73 = *(uint64_u *)v61;
                            *(uint64_u *)v61 = *(uint64_u *)v62;
                            *(uint64_u *)v62 = v73;
                            v30 = v69;
                            v61 = v61 + 8;
                        }
                        if ((uint64_t)v61 < (uint64_t)a2) break;
                    }
                }
                v74 = *(uint64_u *)v30;
                v75 = *(uint64_u *)v61;
                if (v74 < v75) goto continue_b30;
                if (v74 > v75) goto L_b34;
                if (v61 != v63) {
                    v76 = *(uint64_u *)v63;
                    *(uint64_u *)v63 = v75;
                    *(uint64_u *)v61 = v76;
                }
                v63 = v63 + 8;
            continue_b30:
                v61 = v61 + 8;
            }
        break_145306791:;
        }
    }
break_b65:
    if (a1 == a2) {
        return;
    }
    v77 = a1 + 8;
    if (v77 == a2) {
        return;
    }
    v78 = a1;
    for (;;) {
        v79 = *(uint64_u *)(v78 + 8);
        if (v79 < *(uint64_u *)a1) {
            sub_14503ae80(a1, v77, v78 + 16);
            v80 = a1;
        } else {
            v81 = *(uint64_u *)(v77 - 8);
            if (v79 >= v81) {
                v80 = v77;
                goto continue_b69;
            }
            v80 = v77;
            do {
                *(uint64_u *)v80 = v81;
                v81 = *(uint64_u *)(v80 - 16);
                v80 = v80 - 8;
            } while (v79 < v81);
        }
    continue_b69:
        *(uint64_u *)v80 = v79;
        v82 = v77 + 8;
        if (v82 == a2) {
            return;
        }
        v78 = v77;
        v77 = v82;
    }
}
