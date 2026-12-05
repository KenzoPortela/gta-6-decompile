#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417297d0.h"
#include "unsorted/140301860.h"

void sub_1417297d0(struct s_1417297d0_0 *a1, struct s_1417297d0_0 *a2, uint64_t a3)
{
    uint64_t v1, v9, v10, v14, v15, v19, v38, v41, v46, v47, v58, v60;
    struct s_1417297d0_0 *v2, *v5, *v8, *v26, *v27, *v28, *v29, *v33, *v35, *v36, *v51, *v64, *v65, *v67,
        *v68;
    void *v3, *v11, *v17, *v20, *v22, *v42, *v49, *v50, *v62, *v63;
    int64_t v4, v39, v40, v44, v45, v48, v53, v54, v55, v56, v57, v59, v61;
    uint32_t v6, v7, v12, v13, v16, v18, v21, v23, v24, v25, v30, v31, v32, v34, v43, v52, v66;
    bool v37;
    uint8_t local_58[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 513) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                v3 = (void *)a2 - 16;
                v4 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 4;
                v5 = (void *)a1 + ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 5 << 4);
                if (v4 < 41) {
                    v6 = v5->f0x0_32;
                    if (v6 < a1->f0x0_32) {
                        *(uint128_t *)local_58 = *(uint128_u *)v5;
                        *(uint128_u *)v5 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = *(uint128_t *)local_58;
                        v7 = v5->f0x0_32;
                    } else {
                        v7 = v6;
                    }
                    if (*(uint32_u *)v3 >= v7) {
                        v8 = v5;
                    } else {
                        *(uint128_t *)local_58 = *(uint128_u *)v3;
                        *(uint128_u *)v3 = *(uint128_u *)v5;
                        *(uint128_u *)v5 = *(uint128_t *)local_58;
                        if (v5->f0x0_32 >= a1->f0x0_32) {
                            v8 = v5;
                        } else {
                            *(uint128_t *)local_58 = *(uint128_u *)v5;
                            *(uint128_u *)v5 = *(uint128_u *)a1;
                            *(uint128_u *)a1 = *(uint128_t *)local_58;
                            v8 = v5;
                        }
                    }
                } else {
                    v9 = (uint64_t)(v4 + 1) >> 3;
                    v10 = v9 << 4;
                    v11 = (void *)a1 + v10;
                    v12 = *(uint32_u *)v11;
                    if (v12 < a1->f0x0_32) {
                        *(uint128_t *)local_58 = *(uint128_u *)v11;
                        *(uint128_u *)v11 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = *(uint128_t *)local_58;
                        v13 = *(uint32_u *)v11;
                    } else {
                        v13 = v12;
                    }
                    v14 = v9 << 5;
                    v15 = v14 + (uint64_t)a1;
                    if (*(uint32_u *)v15 < v13) {
                        *(uint128_t *)local_58 = *(uint128_u *)v15;
                        *(uint128_u *)v15 = *(uint128_u *)v11;
                        *(uint128_u *)v11 = *(uint128_t *)local_58;
                        if (*(uint32_u *)v11 < a1->f0x0_32) {
                            *(uint128_t *)local_58 = *(uint128_u *)v11;
                            *(uint128_u *)v11 = *(uint128_u *)a1;
                            *(uint128_u *)a1 = *(uint128_t *)local_58;
                        }
                    }
                    v16 = v5->f0x0_32;
                    v17 = (void *)v5 - v10;
                    if (v16 < *(uint32_u *)v17) {
                        *(uint128_t *)local_58 = *(uint128_u *)v5;
                        *(uint128_u *)v5 = *(uint128_u *)v17;
                        *(uint128_u *)v17 = *(uint128_t *)local_58;
                        v18 = v5->f0x0_32;
                    } else {
                        v18 = v16;
                    }
                    v19 = v10 + (uint64_t)v5;
                    if (*(uint32_u *)v19 < v18) {
                        *(uint128_t *)local_58 = *(uint128_u *)v19;
                        *(uint128_u *)v19 = *(uint128_u *)v5;
                        *(uint128_u *)v5 = *(uint128_t *)local_58;
                        if (v5->f0x0_32 < *(uint32_u *)v17) {
                            *(uint128_t *)local_58 = *(uint128_u *)v5;
                            *(uint128_u *)v5 = *(uint128_u *)v17;
                            *(uint128_u *)v17 = *(uint128_t *)local_58;
                        }
                    }
                    v20 = v3 + (-v9 << 4);
                    v21 = *(uint32_u *)v20;
                    v22 = v3 - v14;
                    if (v21 < *(uint32_u *)v22) {
                        *(uint128_t *)local_58 = *(uint128_u *)v20;
                        *(uint128_u *)v20 = *(uint128_u *)v22;
                        *(uint128_u *)v22 = *(uint128_t *)local_58;
                        v23 = *(uint32_u *)v20;
                    } else {
                        v23 = v21;
                    }
                    if (*(uint32_u *)v3 < v23) {
                        *(uint128_t *)local_58 = *(uint128_u *)v3;
                        *(uint128_u *)v3 = *(uint128_u *)v20;
                        *(uint128_u *)v20 = *(uint128_t *)local_58;
                        if (*(uint32_u *)v20 < *(uint32_u *)v22) {
                            *(uint128_t *)local_58 = *(uint128_u *)v20;
                            *(uint128_u *)v20 = *(uint128_u *)v22;
                            *(uint128_u *)v22 = *(uint128_t *)local_58;
                        }
                    }
                    v24 = v5->f0x0_32;
                    if (v24 < *(uint32_u *)v11) {
                        *(uint128_t *)local_58 = *(uint128_u *)v5;
                        *(uint128_u *)v5 = *(uint128_u *)v11;
                        *(uint128_u *)v11 = *(uint128_t *)local_58;
                        v25 = v5->f0x0_32;
                    } else {
                        v25 = v24;
                    }
                    if (*(uint32_u *)v20 < v25) {
                        *(uint128_t *)local_58 = *(uint128_u *)v20;
                        *(uint128_u *)v20 = *(uint128_u *)v5;
                        *(uint128_u *)v5 = *(uint128_t *)local_58;
                        if (v5->f0x0_32 >= *(uint32_u *)v11) {
                            v8 = v5;
                        } else {
                            *(uint128_t *)local_58 = *(uint128_u *)v5;
                            *(uint128_u *)v5 = *(uint128_u *)v11;
                            *(uint128_u *)v11 = *(uint128_t *)local_58;
                            v8 = v5;
                        }
                    } else {
                        v8 = v5;
                    }
                }
                while ((uint64_t)v8 > (uint64_t)a1) {
                    v26 = (void *)v8 - 16;
                    if (v8->f0x0_32 != v26->f0x0_32) break;
                    v8 = v26;
                }
                v27 = (void *)v5 + 16;
                while ((uint64_t)v27 < (uint64_t)a2) {
                    if (v8->f0x0_32 != v27->f0x0_32) break;
                    v27 = (void *)v27 + 16;
                }
                v28 = v27;
                v29 = v8;
                for (;;) {
                    if ((uint64_t)v27 < (uint64_t)a2) {
                        v30 = v8->f0x0_32;
                        v31 = v27->f0x0_32;
                        if (v30 >= v31) {
                            if (v30 > v31) goto L_141729957;
                            if (v27 != v28) {
                                *(uint128_t *)local_58 = *(uint128_u *)v28;
                                *(uint128_u *)v28 = *(uint128_u *)v27;
                                *(uint128_u *)v27 = *(uint128_t *)local_58;
                            }
                            v28 = (void *)v28 + 16;
                        }
                        v27 = (void *)v27 + 16;
                        continue;
                    }
                L_141729957:
                    if ((uint64_t)v29 > (uint64_t)a1) {
                        for (;;) {
                            v32 = v8->f0x0_32;
                            v33 = (void *)v29 - 16;
                            v34 = v33->f0x0_32;
                            if (v34 >= v32) {
                                if (v34 > v32) break;
                                v35 = (void *)v8 - 16;
                                if (v29 == v8) {
                                    v8 = v35;
                                } else {
                                    *(uint128_t *)local_58 = *(uint128_u *)v35;
                                    *(uint128_u *)v35 = *(uint128_u *)v33;
                                    *(uint128_u *)v33 = *(uint128_t *)local_58;
                                    v8 = v35;
                                }
                            }
                            if ((uint64_t)v33 <= (uint64_t)a1) {
                                v36 = v8;
                                goto L_b32;
                            }
                            v29 = v33;
                        }
                    }
                    v33 = v29;
                    v36 = v8;
                L_b32:
                    v37 = v27 != a2;
                    if (!v37 && v33 == a1) break;
                    if (v33 == a1) {
                        if (v28 != v27) {
                            *(uint128_t *)local_58 = *(uint128_u *)v36;
                            *(uint128_u *)v36 = *(uint128_u *)v28;
                            *(uint128_u *)v28 = *(uint128_t *)local_58;
                        }
                        *(uint128_t *)local_58 = *(uint128_u *)v36;
                        *(uint128_u *)v36 = *(uint128_u *)v27;
                        *(uint128_u *)v27 = *(uint128_t *)local_58;
                        v27 = (void *)v27 + 16;
                        v8 = (void *)v36 + 16;
                        v28 = (void *)v28 + 16;
                        v29 = a1;
                    } else {
                        v29 = (void *)v33 - 16;
                        if (v37) {
                            *(uint128_t *)local_58 = *(uint128_u *)v27;
                            *(uint128_u *)v27 = *(uint128_u *)v29;
                            *(uint128_u *)v29 = *(uint128_t *)local_58;
                            v27 = (void *)v27 + 16;
                            v8 = v36;
                        } else {
                            v8 = (void *)v36 - 16;
                            if (v33 != v36) {
                                *(uint128_t *)local_58 = *(uint128_u *)v29;
                                *(uint128_u *)v29 = *(uint128_u *)v8;
                                *(uint128_u *)v8 = *(uint128_t *)local_58;
                            }
                            *(uint128_t *)local_58 = *(uint128_u *)v8;
                            v28 = (void *)v28 - 16;
                            *(uint128_u *)v8 = *(uint128_u *)v28;
                            *(uint128_u *)v28 = *(uint128_t *)local_58;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v36 - (uint64_t)a1) < (int64_t)((uint64_t)v2 - (uint64_t)v28)) {
                    sub_1417297d0(a1, v36, a3);
                    v2 = a2;
                    a1 = v28;
                } else {
                    sub_1417297d0(v28, a2, a3);
                    v2 = v36;
                    a2 = v36;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 513) goto L_b49;
            } while (a3 != 0);
        }
        v38 = (v1 >> 4) - 1;
        v39 = v38 >> 1;
        v40 = v1 >> 5;
        for (;;) {
            v41 = v40 - 1;
            v42 = (void *)a1 + (v41 << 4);
            v43 = *(uint32_u *)v42;
            *(uint32_u *)&local_58[8] = *(uint32_u *)(v42 + 12);
            *(uint64_u *)local_58 = *(uint64_u *)(v42 + 4);
            if (v40 > v39) {
                v44 = v41;
            } else {
                v45 = v41;
                do {
                    v46 = v45 << 1;
                    v47 = v46 + 2;
                    v44 = v46 + 1;
                    if (*(uint32_u *)((void *)a1 + (v47 << 4)) >= *(uint32_u *)((void *)a1 + (v44 << 4))) {
                        v44 = v47;
                    }
                    *(uint128_u *)((void *)a1 + (v45 << 4)) = *(uint128_u *)((void *)a1 + (v44 << 4));
                    v45 = v44;
                } while (v45 < v39);
            }
            if (((uint8_t)v1 & 0x10) == 0 && v44 == v39) {
                *(uint128_u *)((void *)a1 + (v39 << 4)) = *(uint128_u *)((void *)a1 + (v38 << 4));
                v44 = v38;
            }
            if (v44 >= v40) {
                for (;;) {
                    v48 = (v44 - 1) >> 1;
                    v49 = (void *)a1 + (v48 << 4);
                    if (*(uint32_u *)v49 >= v43) break;
                    *(uint128_u *)((void *)a1 + (v44 << 4)) = *(uint128_u *)v49;
                    if (v48 < v40) {
                        v44 = v48;
                        goto continue_b77;
                    }
                    v44 = v48;
                }
            }
        continue_b77:
            v50 = (void *)a1 + (v44 << 4);
            *(uint32_u *)v50 = v43;
            *(uint64_u *)(v50 + 4) = *(uint64_u *)local_58;
            *(uint32_u *)(v50 + 12) = *(uint32_u *)&local_58[8];
            if (v40 > 1) {
                v40 = v41;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 17) {
            return;
        }
        do {
            v51 = (void *)a2 - 16;
            v52 = v51->f0x0_32;
            *(uint32_u *)&local_58[8] = *(uint32_u *)((void *)a2 - 4);
            *(uint64_u *)local_58 = *(uint64_u *)((void *)a2 - 12);
            *(uint128_u *)v51 = *(uint128_u *)a1;
            v53 = (uint64_t)v51 - (uint64_t)a1;
            v54 = (v53 >> 4) - 1;
            v55 = v54 >> 1;
            if (v55 < 1) {
                v56 = 0;
            } else {
                v57 = 0;
                do {
                    v58 = v57 << 1;
                    v59 = v58 + 2;
                    v56 = v58 + 1;
                    if (*(uint32_u *)((void *)a1 + (v59 << 4)) >= *(uint32_u *)((void *)a1 + (v56 << 4))) {
                        v56 = v59;
                    }
                    *(uint128_u *)((void *)a1 + (v57 << 4)) = *(uint128_u *)((void *)a1 + (v56 << 4));
                    v57 = v56;
                } while (v57 < v55);
            }
            if (((uint8_t)v53 & 0x10) == 0 && v56 == v55) {
                *(uint128_u *)((void *)a1 + (v55 << 4)) = *(uint128_u *)((void *)a1 + (v54 << 4));
                v56 = v54;
            }
            if (v56 < 1) goto continue_b95;
            for (;;) {
                v60 = v56 - 1;
                v61 = v60 >> 1;
                v62 = (void *)a1 + (v61 << 4);
                if (*(uint32_u *)v62 >= v52) break;
                *(uint128_u *)((void *)a1 + (v56 << 4)) = *(uint128_u *)v62;
                if (v60 <= 1) {
                    v56 = 0;
                    break;
                }
                v56 = v61;
            }
        continue_b95:
            v63 = (void *)a1 + (v56 << 4);
            *(uint32_u *)v63 = v52;
            *(uint64_u *)(v63 + 4) = *(uint64_u *)local_58;
            *(uint32_u *)(v63 + 12) = *(uint32_u *)&local_58[8];
            a2 = v51;
        } while (v53 > 16);
        return;
    }
L_b49:
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x10_32 == a2) {
        return;
    }
    v64 = a1;
    v65 = (void *)a1 + 16;
    for (;;) {
        v66 = v64->f0x10_32;
        *(uint32_u *)&local_58[8] = v65->f0xc_32;
        *(uint64_u *)local_58 = v65->f0x4_64;
        if (v66 < a1->f0x0_32) {
            sub_140301860(a1, v65, (void *)v64 + 32);
            v67 = a1;
        } else {
            if (v66 >= *(uint32_u *)((void *)v65 - 16)) {
                v67 = v65;
                goto continue_b54;
            }
            v68 = v65;
            for (;;) {
                v67 = (void *)v68 - 16;
                *(uint128_u *)v68 = *(uint128_u *)v67;
                if (v66 >= *(uint32_u *)((void *)v68 - 32)) break;
                v68 = v67;
            }
        }
    continue_b54:
        v67->f0x0_32 = v66;
        v67->f0x4_64 = *(uint64_u *)local_58;
        v67->f0xc_32 = *(uint32_u *)&local_58[8];
        if ((void *)&v65->f0x10_32 != a2) {
            v64 = v65;
            v65 = (void *)v65 + 16;
        } else {
            break;
        }
    }
    return;
}
