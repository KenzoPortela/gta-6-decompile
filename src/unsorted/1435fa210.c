#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1435fa210.h"
#include "unsorted/1405d1570.h"
#include "unsorted/1422a48c0.h"
#include "unsorted/144d9a260.h"

void sub_1435fa210(uint64_t a1, struct s_1435fa920_0 *a2)
{
    sub_1435fa920(a2); return;
}

void sub_1435fa220(struct s_1435fa220_0 *a1)
{
    struct s_1435fa220_0 *v1;
    uint32_t v2, v5;
    void *v3, *v7, *v10, *v12, *v13, *v14, *v19;
    uint64_t v4, v8, v9, v11;
    uint16_t v6, v18;
    int32_t v15, v17;
    bool v16;

    if (a1->f0x10_16 != 0) {
        v1 = a1;
        v2 = 0;
        do {
            v3 = (void *)v1->f0x8_64;
            v4 = (uint64_t)v2 << 3;
            v5 = *(uint32_u *)(v3 + v4 + 4);
            a1->f0x18_8 = 0;
            v6 = a1->f0x28_16;
            v7 = (void *)a1->f0x20_64;
            if (v6 != a1->f0x2a_16) {
                v8 = v6;
                goto continue_b13;
            }
            v9 = (uint64_t)v6 << 3;
            v10 = (void *)sub_144d9c140(4, v9 + 128);
            if (v6 != 0) {
                v11 = 0;
                do {
                    v12 = v10 + v11;
                    if (v12 != NULL) {
                        *(uint64_u *)v12 = *(uint64_u *)(v7 + v11);
                    }
                    v11 = v11 + 8;
                } while (v9 != v11);
            }
            v13 = v10 + v9;
            if (v10 != NULL) {
                sub_1405d1570(v13 + 4);
            }
            sub_1405d1570(v13 + 12);
            sub_1405d1570(v13 + 20);
            sub_1405d1570(v13 + 28);
            sub_1405d1570(v13 + 36);
            sub_1405d1570(v13 + 44);
            sub_1405d1570(v13 + 52);
            sub_1405d1570(v13 + 60);
            sub_1405d1570(v13 + 68);
            sub_1405d1570(v13 + 76);
            sub_1405d1570(v13 + 84);
            sub_1405d1570(v13 + 92);
            sub_1405d1570(v13 + 100);
            sub_1405d1570(v13 + 108);
            sub_1405d1570(v13 + 116);
            sub_1405d1570(v13 + 124);
            if (v7 != NULL) {
                sub_144d9c130(v7);
            }
            a1->f0x2a_16 = v6 + 16;
            a1->f0x20_64 = (uint64_t)v10;
            v8 = a1->f0x28_16;
            v7 = v10;
            v3 = (void *)v1->f0x8_64;
        continue_b13:
            a1->f0x28_16 = v8 + 1;
            v14 = v7 + ((uint64_t)(uint16_t)v8 << 3);
            *(uint32_u *)v14 = v5;
            *(uint32_u *)(v14 + 4) = *(uint32_u *)(v3 + v4);
            v15 = v2 + 1;
            v16 = v15 >= v1->f0x10_16;
            v17 = v16 ? 0 : v15;
            v1 = v16 ? NULL : v1;
            v2 = v17;
        } while (((v1 != NULL) | (v2 != 0)) != 0);
    }
    if (a1->f0x18_8 == 0) {
        v18 = a1->f0x28_16;
        if (v18 != 0) {
            v19 = (void *)a1->f0x20_64;
            sub_1435fa3f0(v19, v19 + ((uint64_t)v18 << 3), v18);
        }
        a1->f0x18_8 = 1;
    }
    return;
}

void sub_1435fa3f0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v8, v10, v12, v13, v16, v17, v18, v20, v22, v24, v27, v31, v33, v35, v39, v46, v51, v52,
        v53, v55, v56, v57, v58, v61, v62, v68, v70, v76, v81, v82;
    void *v2, *v3, *v4, *v9, *v11, *v19, *v25, *v26, *v28, *v29, *v34, *v36, *v40, *v41, *v42, *v43, *v47,
        *v50, *v54, *v65, *v67, *v75, *v78, *v79, *v80, *v83, *v84;
    int64_t v5, v59, v60, v63, v64, v66, v69, v71, v72, v73, v74, v77;
    int32_t v6, v7, v14, v15, v21, v23, v30, v32, v37, v38, v44, v45, v48, v49;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 256) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                v3 = a2 - 8;
                v4 = a1 + ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 4 << 3);
                v5 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 3;
                if (v5 < 41) {
                    v6 = *(uint32_u *)v4;
                    if (v6 >= *(int32_u *)a1) {
                        v7 = v6;
                    } else {
                        v8 = *(uint64_u *)v4;
                        *(uint64_u *)v4 = *(uint64_u *)a1;
                        *(uint64_u *)a1 = v8;
                        v7 = *(uint32_u *)v4;
                    }
                    if (*(int32_u *)v3 >= v7) {
                        v9 = v4;
                        goto L_b38;
                    }
                    v10 = *(uint64_u *)v3;
                    *(uint64_u *)v3 = *(uint64_u *)v4;
                    *(uint64_u *)v4 = v10;
                    if (*(int32_u *)a1 <= (int32_t)v10) {
                        v9 = v4;
                        goto L_b38;
                    }
                    v11 = a1;
                } else {
                    v12 = v5 + 1;
                    v13 = v12 & 0xfffffffffffffff8;
                    v11 = a1 + v13;
                    v14 = *(uint32_u *)v11;
                    if (v14 >= *(int32_u *)a1) {
                        v15 = v14;
                    } else {
                        v16 = *(uint64_u *)v11;
                        *(uint64_u *)v11 = *(uint64_u *)a1;
                        *(uint64_u *)a1 = v16;
                        v15 = *(uint32_u *)v11;
                    }
                    v17 = v12 >> 3;
                    v18 = v17 << 4;
                    v19 = a1 + v18;
                    if (*(int32_u *)v19 < v15) {
                        v20 = *(uint64_u *)v19;
                        *(uint64_u *)v19 = *(uint64_u *)v11;
                        *(uint64_u *)v11 = v20;
                        if (*(int32_u *)a1 > (int32_t)v20) {
                            *(uint64_u *)v11 = *(uint64_u *)a1;
                            *(uint64_u *)a1 = v20;
                        }
                    }
                    v21 = *(uint32_u *)v4;
                    v22 = -v17;
                    if (v21 >= *(int32_u *)(v4 - v13)) {
                        v23 = v21;
                    } else {
                        v24 = *(uint64_u *)v4;
                        v25 = v4 + (v22 << 3);
                        *(uint64_u *)v4 = *(uint64_u *)v25;
                        *(uint64_u *)v25 = v24;
                        v23 = *(uint32_u *)v4;
                    }
                    v26 = v4 + v13;
                    if (*(int32_u *)v26 < v23) {
                        v27 = *(uint64_u *)v26;
                        *(uint64_u *)v26 = *(uint64_u *)v4;
                        *(uint64_u *)v4 = v27;
                        v28 = v4 + (v22 << 3);
                        if (*(int32_u *)v28 > (int32_t)v27) {
                            *(uint64_u *)v4 = *(uint64_u *)v28;
                            *(uint64_u *)v28 = v27;
                        }
                    }
                    v29 = v3 + (v22 << 3);
                    v30 = *(uint32_u *)v29;
                    v31 = -(v17 << 1);
                    if (v30 >= *(int32_u *)(v3 - v18)) {
                        v32 = v30;
                    } else {
                        v33 = *(uint64_u *)v29;
                        v34 = v3 + (v31 << 3);
                        *(uint64_u *)v29 = *(uint64_u *)v34;
                        *(uint64_u *)v34 = v33;
                        v32 = *(uint32_u *)v29;
                    }
                    if (*(int32_u *)v3 < v32) {
                        v35 = *(uint64_u *)v3;
                        *(uint64_u *)v3 = *(uint64_u *)v29;
                        *(uint64_u *)v29 = v35;
                        v36 = v3 + (v31 << 3);
                        if (*(int32_u *)v36 > (int32_t)v35) {
                            *(uint64_u *)v29 = *(uint64_u *)v36;
                            *(uint64_u *)v36 = v35;
                        }
                    }
                    v37 = *(uint32_u *)v4;
                    if (v37 >= *(int32_u *)v11) {
                        v38 = v37;
                    } else {
                        v39 = *(uint64_u *)v4;
                        *(uint64_u *)v4 = *(uint64_u *)v11;
                        *(uint64_u *)v11 = v39;
                        v38 = *(uint32_u *)v4;
                    }
                    if (*(int32_u *)v29 >= v38) {
                        v9 = v4;
                        goto L_b38;
                    }
                    v10 = *(uint64_u *)v29;
                    *(uint64_u *)v29 = *(uint64_u *)v4;
                    *(uint64_u *)v4 = v10;
                    if (*(int32_u *)v11 <= (int32_t)v10) {
                        v9 = v4;
                        goto L_b38;
                    }
                }
                *(uint64_u *)v4 = *(uint64_u *)v11;
                *(uint64_u *)v11 = v10;
                v9 = v4;
            L_b38:
                while ((uint64_t)v9 > (uint64_t)a1) {
                    v40 = v9 - 8;
                    if (*(uint32_u *)v9 != *(uint32_u *)v40) break;
                    v9 = v40;
                }
                v41 = v4 + 8;
                while ((uint64_t)v41 < (uint64_t)a2) {
                    if (*(uint32_u *)v9 != *(uint32_u *)v41) break;
                    v41 = v41 + 8;
                }
                v42 = v41;
                v43 = v9;
                for (;;) {
                    if ((uint64_t)v41 < (uint64_t)a2) {
                        v44 = *(uint32_u *)v9;
                        v45 = *(uint32_u *)v41;
                        if (v44 >= v45) {
                            if (v44 > v45) goto L_1435fa675;
                            if (v41 != v42) {
                                v46 = *(uint64_u *)v42;
                                *(uint64_u *)v42 = *(uint64_u *)v41;
                                *(uint64_u *)v41 = v46;
                            }
                            v42 = v42 + 8;
                        }
                        v41 = v41 + 8;
                        continue;
                    }
                L_1435fa675:
                    if ((uint64_t)v43 <= (uint64_t)a1) {
                        v47 = v43;
                    } else {
                        do {
                            v48 = *(uint32_u *)v9;
                            v47 = v43 - 8;
                            v49 = *(uint32_u *)v47;
                            if (v49 >= v48) {
                                if (v49 > v48) {
                                    v47 = v43;
                                    goto L_b61;
                                }
                                v50 = v9 - 8;
                                if (v43 == v9) {
                                    v9 = v50;
                                } else {
                                    v51 = *(uint64_u *)v50;
                                    *(uint64_u *)v50 = *(uint64_u *)v47;
                                    *(uint64_u *)v47 = v51;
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
                            v52 = *(uint64_u *)v9;
                            *(uint64_u *)v9 = *(uint64_u *)v42;
                            *(uint64_u *)v42 = v52;
                        }
                        v53 = *(uint64_u *)v9;
                        *(uint64_u *)v9 = *(uint64_u *)v41;
                        *(uint64_u *)v41 = v53;
                        v41 = v41 + 8;
                        v9 = v9 + 8;
                        v42 = v42 + 8;
                        v43 = a1;
                    } else {
                        v43 = v47 - 8;
                        if (v41 == a2) {
                            v54 = v9 - 8;
                            v55 = *(uint64_u *)v54;
                            if (v47 != v9) {
                                v56 = *(uint64_u *)v43;
                                *(uint64_u *)v43 = v55;
                                *(uint64_u *)v54 = v56;
                                v55 = v56;
                            }
                            v42 = v42 - 8;
                            *(uint64_u *)v54 = *(uint64_u *)v42;
                            *(uint64_u *)v42 = v55;
                            v9 = v54;
                        } else {
                            v57 = *(uint64_u *)v41;
                            *(uint64_u *)v41 = *(uint64_u *)v43;
                            *(uint64_u *)v43 = v57;
                            v41 = v41 + 8;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v9 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v42)) {
                    sub_1435fa3f0(v42, a2, a3);
                    v2 = v9;
                    a2 = v9;
                } else {
                    sub_1435fa3f0(a1, v9, a3);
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
            v62 = *(uint64_u *)(a1 + (v60 << 3) - 8);
            if (v60 > v59) {
                v63 = v61;
            } else {
                v64 = v61;
                do {
                    v65 = a1 + (v64 << 4);
                    if (*(int32_u *)(v65 + 16) < *(int32_u *)(v65 + 8)) {
                        v63 = (v64 << 1) + 1;
                    } else {
                        v63 = (v64 << 1) + 2;
                    }
                    *(uint64_u *)(a1 + (v64 << 3)) = *(uint64_u *)(a1 + (v63 << 3));
                    v64 = v63;
                } while (v64 < v59);
            }
            if (((uint8_t)v1 & 8) == 0 && v63 == v59) {
                *(uint64_u *)(a1 + (v59 << 3)) = *(uint64_u *)(a1 + (v1 & 0xfffffffffffffff8) - 8);
                v63 = v58;
            }
            if (v63 >= v60) {
                for (;;) {
                    v66 = (v63 - 1) >> 1;
                    v67 = a1 + (v66 << 3);
                    if (*(int32_u *)v67 >= (int32_t)v62) break;
                    *(uint64_u *)(a1 + (v63 << 3)) = *(uint64_u *)v67;
                    if (v66 < v60) {
                        v63 = v66;
                        break;
                    }
                    v63 = v66;
                }
            }
            *(uint64_u *)(a1 + (v63 << 3)) = v62;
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
            a2 = a2 - 8;
            v68 = *(uint64_u *)a2;
            *(uint64_u *)a2 = *(uint64_u *)a1;
            v69 = (uint64_t)a2 - (uint64_t)a1;
            v70 = v69 >> 3;
            v71 = v70 - 1;
            v72 = v71 >> 1;
            if (v72 < 1) {
                v73 = 0;
            } else {
                v74 = 0;
                do {
                    v75 = a1 + (v74 << 4);
                    if (*(int32_u *)(v75 + 16) < *(int32_u *)(v75 + 8)) {
                        v73 = (v74 << 1) + 1;
                    } else {
                        v73 = (v74 << 1) + 2;
                    }
                    *(uint64_u *)(a1 + (v74 << 3)) = *(uint64_u *)(a1 + (v73 << 3));
                    v74 = v73;
                } while (v74 < v72);
            }
            if (((uint8_t)v69 & 8) == 0 && v73 == v72) {
                *(uint64_u *)(a1 + (v72 << 3)) = *(uint64_u *)(a1 + (v70 << 3) - 8);
                v73 = v71;
            }
            if (v73 < 1) goto continue_b108;
            for (;;) {
                v76 = v73 - 1;
                v77 = v76 >> 1;
                v78 = a1 + (v77 << 3);
                if (*(int32_u *)v78 >= (int32_t)v68) break;
                *(uint64_u *)(a1 + (v73 << 3)) = *(uint64_u *)v78;
                if (v76 <= 1) {
                    v73 = 0;
                    break;
                }
                v73 = v77;
            }
        continue_b108:
            *(uint64_u *)(a1 + (v73 << 3)) = v68;
            if (v69 <= 8) {
                return;
            }
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v79 = a1 + 8;
    if (v79 == a2) {
        return;
    }
    v80 = v79;
    v81 = 0;
    do {
        v82 = *(uint64_u *)v80;
        if (*(int32_u *)a1 <= (int32_t)v82) {
            if (*(int32_u *)(v80 - 8) <= (int32_t)v82) {
                v83 = v80;
            } else {
                v84 = v80;
                for (;;) {
                    v83 = v84 - 8;
                    *(uint64_u *)v84 = *(uint64_u *)v83;
                    if (*(int32_u *)(v84 - 16) > (int32_t)v82) {
                        v84 = v83;
                    } else {
                        break;
                    }
                }
            }
        } else {
            memmove(v79, a1, (v81 << 3) + 8);
            v83 = a1;
        }
        v80 = v80 + 8;
        *(uint64_u *)v83 = v82;
        v81 = v81 + 1;
    } while (v80 != a2);
    return;
}

void sub_1435fa920(struct s_1435fa920_0 *a1)
{
    uint64_t v1, v2;

    if (a1->f0x2a_16 != 0) {
        v1 = a1->f0x20_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a1->f0x12_16 != 0) {
        v2 = a1->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
