#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14258cb10.h"
#include "unsorted/1400f9050.h"
#include "unsorted/14503ae80.h"

void sub_14258cb10(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v15, v21, v34, v36, v39, v42, v46, v55, v77, v83, v84, v86, v87, v88;
    void *v2, *v10, *v20, *v24, *v25, *v32, *v37, *v43, *v51, *v53, *v57, *v62, *v70, *v71, *v72, *v73,
        *v78, *v82, *v85, *v89, *v90, *v95, *v96;
    int64_t v3, v5, v8, v9, v11, v14, v16, v17, v18, v19, v22, v26;
    struct s_14258cb10_43 *v7;
    struct s_14258cb10_46 *v12;
    struct s_14258cb10_32 *v13, *v27, *v28, *v31, *v33, *v35, *v38, *v44, *v45, *v58, *v61, *v74, *v79,
        *v91, *v94;
    struct s_14258cb10_49 *v23;
    uint32_t v29, v30, v40, v41, v49, v50, v59, v60, v66, v67, v75, v76, v80, v81, v92, v93;
    struct s_14258cb10_33 *v47;
    struct s_14258cb10_34 *v48, *v52;
    struct s_14258cb10_35 *v54;
    struct s_14258cb10_36 *v56;
    struct s_14258cb10_37 *v63;
    struct s_14258cb10_38 *v64;
    struct s_14258cb10_39 *v65;
    struct s_14258cb10_40 *v68;
    struct s_14258cb10_41 *v69;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        v2 = a2;
        do {
            v3 = v1 >> 4;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = *(ptr_u *)(a1 + (v3 << 3) - 8);
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = a1 + (v9 << 4);
                            if (*(uint32_u *)(*(uint64_u *)(v10 + 16) + 144) > *(uint32_u *)(*(uint64_u *)(v10 + 8) + 144)) {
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
                            v12 = *(ptr_u *)(a1 + (v11 << 3));
                            if (v12->f0x90_32 <= v7->f0x90_32) break;
                            *(ptr_u *)(a1 + (v8 << 3)) = v12;
                            if (v11 < v3) {
                                v8 = v11;
                                break;
                            }
                            v8 = v11;
                        }
                    }
                    *(ptr_u *)(a1 + (v8 << 3)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                for (;;) {
                    a2 = a2 - 8;
                    v13 = *(ptr_u *)a2;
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
                            if (*(uint32_u *)(*(uint64_u *)(v20 + 16) + 144) > *(uint32_u *)(*(uint64_u *)(v20 + 8) + 144)) {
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
                    if (v18 < 1) goto continue_b108;
                    for (;;) {
                        v21 = v18 - 1;
                        v22 = v21 >> 1;
                        v23 = *(ptr_u *)(a1 + (v22 << 3));
                        if (v23->f0x90_32 <= v13->f0x90_32) break;
                        *(ptr_u *)(a1 + (v18 << 3)) = v23;
                        if (v21 <= 1) {
                            v18 = 0;
                            break;
                        }
                        v18 = v22;
                    }
                continue_b108:
                    *(ptr_u *)(a1 + (v18 << 3)) = v13;
                    if (v14 <= 8) {
                        return;
                    }
                }
            }
            v24 = a2 - 8;
            v25 = a1 + (v3 << 3);
            v26 = (int64_t)((uint64_t)v24 - (uint64_t)a1) >> 3;
            if (v26 < 41) {
                v27 = *(ptr_u *)v25;
                v28 = *(ptr_u *)a1;
                v29 = v27->f0x90_32;
                if (v29 <= v28->f0x90_32) {
                    v30 = v29;
                } else {
                    *(ptr_u *)v25 = v28;
                    *(ptr_u *)a1 = v27;
                    v27 = *(ptr_u *)v25;
                    v30 = v27->f0x90_32;
                }
                v31 = *(ptr_u *)v24;
                if (v31->f0x90_32 <= v30) {
                    v32 = v25;
                } else {
                    *(ptr_u *)v24 = v27;
                    *(ptr_u *)v25 = v31;
                    v33 = *(ptr_u *)a1;
                    if (v31->f0x90_32 <= v33->f0x90_32) {
                        v32 = v25;
                    } else {
                        *(ptr_u *)v25 = v33;
                        *(ptr_u *)a1 = v31;
                        v32 = v25;
                    }
                }
            } else {
                v34 = v26 + 1;
                v35 = *(ptr_u *)a1;
                v36 = v34 & 0xfffffffffffffff8;
                v37 = a1 + v36;
                v38 = *(ptr_u *)v37;
                v39 = v34 >> 3;
                v40 = v38->f0x90_32;
                if (v40 <= v35->f0x90_32) {
                    v41 = v40;
                } else {
                    *(ptr_u *)v37 = v35;
                    *(ptr_u *)a1 = v38;
                    v38 = *(ptr_u *)v37;
                    v41 = v38->f0x90_32;
                }
                v42 = v39 << 4;
                v43 = a1 + v42;
                v44 = *(ptr_u *)v43;
                if (v44->f0x90_32 > v41) {
                    *(ptr_u *)v43 = v38;
                    *(ptr_u *)v37 = v44;
                    v45 = *(ptr_u *)a1;
                    if (v44->f0x90_32 > v45->f0x90_32) {
                        *(ptr_u *)v37 = v45;
                        *(ptr_u *)a1 = v44;
                    }
                }
                v46 = -v39;
                v47 = *(ptr_u *)(v25 - v36);
                v48 = *(ptr_u *)v25;
                v49 = v48->f0x90_32;
                if (v49 <= v47->f0x90_32) {
                    v50 = v49;
                } else {
                    *(ptr_u *)v25 = v47;
                    *(ptr_u *)(v25 + (v46 << 3)) = v48;
                    v48 = *(ptr_u *)v25;
                    v50 = v48->f0x90_32;
                }
                v51 = v25 + v36;
                v52 = *(ptr_u *)v51;
                if (v52->f0x90_32 > v50) {
                    *(ptr_u *)v51 = v48;
                    *(ptr_u *)v25 = v52;
                    v53 = v25 + (v46 << 3);
                    v54 = *(ptr_u *)v53;
                    if (v52->f0x90_32 > v54->f0x90_32) {
                        *(ptr_u *)v25 = v54;
                        *(ptr_u *)v53 = v52;
                    }
                }
                v55 = -(v39 << 1);
                v56 = *(ptr_u *)(v24 - v42);
                v57 = v24 + (v46 << 3);
                v58 = *(ptr_u *)v57;
                v59 = v58->f0x90_32;
                if (v59 <= v56->f0x90_32) {
                    v60 = v59;
                } else {
                    *(ptr_u *)v57 = v56;
                    *(ptr_u *)(v24 + (v55 << 3)) = v58;
                    v58 = *(ptr_u *)v57;
                    v60 = v58->f0x90_32;
                }
                v61 = *(ptr_u *)v24;
                if (v61->f0x90_32 > v60) {
                    *(ptr_u *)v24 = v58;
                    *(ptr_u *)v57 = v61;
                    v62 = v24 + (v55 << 3);
                    v63 = *(ptr_u *)v62;
                    if (v61->f0x90_32 > v63->f0x90_32) {
                        *(ptr_u *)v57 = v63;
                        *(ptr_u *)v62 = v61;
                    }
                }
                v64 = *(ptr_u *)v25;
                v65 = *(ptr_u *)v37;
                v66 = v64->f0x90_32;
                if (v66 <= v65->f0x90_32) {
                    v67 = v66;
                } else {
                    *(ptr_u *)v25 = v65;
                    *(ptr_u *)v37 = v64;
                    v64 = *(ptr_u *)v25;
                    v67 = v64->f0x90_32;
                }
                v68 = *(ptr_u *)v57;
                if (v68->f0x90_32 <= v67) {
                    v32 = v25;
                } else {
                    *(ptr_u *)v57 = v64;
                    *(ptr_u *)v25 = v68;
                    v69 = *(ptr_u *)v37;
                    if (v68->f0x90_32 <= v69->f0x90_32) {
                        v32 = v25;
                    } else {
                        *(ptr_u *)v25 = v69;
                        *(ptr_u *)v37 = v68;
                        v32 = v25;
                    }
                }
            }
            while ((uint64_t)v32 > (uint64_t)a1) {
                v70 = v32 - 8;
                if (*(uint32_u *)(*(uint64_u *)v32 + 144) != *(uint32_u *)(*(uint64_u *)v70 + 144)) break;
                v32 = v70;
            }
            v71 = v25 + 8;
            while ((uint64_t)v71 < (uint64_t)a2) {
                if (*(uint32_u *)(*(uint64_u *)v32 + 144) != *(uint32_u *)(*(uint64_u *)v71 + 144)) break;
                v71 = v71 + 8;
            }
            v72 = v71;
            v73 = v32;
            for (;;) {
                if ((uint64_t)v71 < (uint64_t)a2) {
                    v74 = *(ptr_u *)v71;
                    v75 = *(uint32_u *)(*(uint64_u *)v32 + 144);
                    v76 = v74->f0x90_32;
                    if (v75 <= v76) {
                        if (v75 < v76) goto L_b42;
                        if (v71 != v72) {
                            v77 = *(uint64_u *)v72;
                            *(ptr_u *)v72 = v74;
                            *(uint64_u *)v71 = v77;
                        }
                        v72 = v72 + 8;
                    }
                    v71 = v71 + 8;
                    continue;
                }
            L_b42:
                if ((uint64_t)v73 <= (uint64_t)a1) {
                    v78 = v73;
                } else {
                    do {
                        v78 = v73 - 8;
                        v79 = *(ptr_u *)v78;
                        v80 = *(uint32_u *)(*(uint64_u *)v32 + 144);
                        v81 = v79->f0x90_32;
                        if (v81 <= v80) {
                            if (v81 < v80) {
                                v78 = v73;
                                goto L_b52;
                            }
                            v82 = v32 - 8;
                            if (v73 == v32) {
                                v32 = v82;
                            } else {
                                v83 = *(uint64_u *)v82;
                                *(ptr_u *)v82 = v79;
                                *(uint64_u *)v78 = v83;
                                v32 = v82;
                            }
                        }
                        v73 = v78;
                    } while ((uint64_t)v73 > (uint64_t)a1);
                }
            L_b52:
                if (v71 == a2 && v78 == a1) break;
                if (v78 == a1) {
                    v84 = *(uint64_u *)v32;
                    if (v72 != v71) {
                        *(uint64_u *)v32 = *(uint64_u *)v72;
                        *(uint64_u *)v72 = v84;
                        v84 = *(uint64_u *)v32;
                    }
                    *(uint64_u *)v32 = *(uint64_u *)v71;
                    *(uint64_u *)v71 = v84;
                    v71 = v71 + 8;
                    v32 = v32 + 8;
                    v72 = v72 + 8;
                    v73 = v78;
                } else {
                    v73 = v78 - 8;
                    if (v71 == a2) {
                        v85 = v32 - 8;
                        v86 = *(uint64_u *)v85;
                        if (v78 != v32) {
                            v87 = *(uint64_u *)v73;
                            *(uint64_u *)v73 = v86;
                            *(uint64_u *)v85 = v87;
                            v86 = v87;
                        }
                        v72 = v72 - 8;
                        *(uint64_u *)v85 = *(uint64_u *)v72;
                        *(uint64_u *)v72 = v86;
                        v32 = v85;
                    } else {
                        v88 = *(uint64_u *)v71;
                        *(uint64_u *)v71 = *(uint64_u *)v73;
                        *(uint64_u *)v73 = v88;
                        v71 = v71 + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v32 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v72)) {
                sub_14258cb10(v72, a2, a3);
                v2 = v32;
                a2 = v32;
                v72 = a1;
            } else {
                sub_14258cb10(a1, v32, a3);
                v2 = a2;
                a1 = v72;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v72;
    }
    if (a1 == a2) {
        return;
    }
    v89 = a1 + 8;
    if (v89 == a2) {
        return;
    }
    v90 = a1;
    do {
        v91 = *(ptr_u *)(v90 + 8);
        v92 = v91->f0x90_32;
        if (v92 <= *(uint32_u *)(*(uint64_u *)a1 + 144)) {
            v93 = v92;
            v94 = *(ptr_u *)(v89 - 8);
            v95 = v89;
            while (v93 > v94->f0x90_32) {
                *(ptr_u *)v95 = v94;
                v93 = v91->f0x90_32;
                v94 = *(ptr_u *)(v95 - 16);
                v95 = v95 - 8;
            }
        } else {
            sub_14503ae80(a1, v89, v90 + 16);
            v95 = a1;
        }
        *(ptr_u *)v95 = v91;
        v96 = v89 + 8;
        v90 = v89;
        v89 = v96;
    } while (v89 != a2);
    return;
}
