#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e0d870.h"
#include "unsorted/140301860.h"

void sub_141e0d870(struct s_141e0d870_0 *a1, void *a2, uint64_t a3)
{
    uint64_t rbp;
    uint64_t r11;
    uint64_t v1, v4, v5, v6, v9, v10, v11, v12, v16, v24, v26, v30, v34, v35, v38, v39, v40, v43, v45,
        v72;
    void *v2, *v7, *v14, *v15, *v17, *v28, *v29, *v31, *v32, *v36, *v42, *v46, *v48, *v52, *v55, *v58,
        *v61, *v62, *v65;
    int64_t v3, v13, v19, v20, v21, v22, v23, v25, v27, v33;
    uint8_t v8, v18, v37, v41, v44, v47, v49, v50, v51, v53, v54, v59, v60, v63, v64, v69;
    struct s_141e0d870_0 *v56, *v57, *v67, *v68, *v70, *v71;
    bool v66;
    uint8_t local_58[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 512) {
        v2 = a2;
        for (;;) {
            v3 = v1 >> 5;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 4) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = (void *)a1 + (v6 << 4);
                    v8 = *(uint8_t *)v7;
                    *(uint64_u *)&local_58[7] = *(uint64_u *)(v7 + 8);
                    *(uint64_u *)local_58 = *(uint64_u *)(v7 + 1);
                    if (v3 > (int64_t)v5) {
                        v9 = v6;
                    } else {
                        v10 = v6;
                        do {
                            v11 = v10 << 1;
                            v12 = v11 + 2;
                            v9 = v11 + 1;
                            if (*(uint8_t *)((void *)a1 + (v12 << 4)) >= *(uint8_t *)((void *)a1 + (v9 << 4))) {
                                v9 = v12;
                            }
                            *(uint128_u *)((void *)a1 + (v10 << 4)) = *(uint128_u *)((void *)a1 + (v9 << 4));
                            v10 = v9;
                        } while (v10 < v5);
                    }
                    if (((uint8_t)v1 & 0x10) == 0 && v9 == v5) {
                        *(uint128_u *)((void *)a1 + (v5 << 4)) = *(uint128_u *)((void *)a1 + (v4 << 4));
                        v9 = v4;
                    }
                    if ((int64_t)v9 >= v3) {
                        for (;;) {
                            v13 = (int64_t)(v9 - 1) >> 1;
                            v14 = (void *)a1 + (v13 << 4);
                            if (*(uint8_t *)v14 >= v8) break;
                            *(uint128_u *)((void *)a1 + (v9 << 4)) = *(uint128_u *)v14;
                            if (v13 < v3) {
                                v9 = v13;
                                goto continue_b66;
                            }
                            v9 = v13;
                        }
                    }
                continue_b66:
                    v15 = (void *)a1 + (v9 << 4);
                    *(uint8_t *)v15 = v8;
                    v16 = *(uint64_u *)&local_58[7];
                    *(uint64_u *)(v15 + 1) = *(uint64_u *)local_58;
                    *(uint64_u *)(v15 + 8) = v16;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 17) {
                    return;
                }
                do {
                    v17 = a2 - 16;
                    v18 = *(uint8_t *)v17;
                    *(uint64_u *)&local_58[7] = *(uint64_u *)(a2 - 8);
                    *(uint64_u *)local_58 = *(uint64_u *)(a2 - 15);
                    *(uint128_u *)v17 = *(uint128_u *)a1;
                    v19 = (uint64_t)v17 - (uint64_t)a1;
                    v20 = (v19 >> 4) - 1;
                    v21 = v20 >> 1;
                    if (v21 < 1) {
                        v22 = 0;
                    } else {
                        v23 = 0;
                        do {
                            v24 = v23 << 1;
                            v25 = v24 + 2;
                            v22 = v24 + 1;
                            if (*(uint8_t *)((void *)a1 + (v25 << 4)) >= *(uint8_t *)((void *)a1 + (v22 << 4))) {
                                v22 = v25;
                            }
                            *(uint128_u *)((void *)a1 + (v23 << 4)) = *(uint128_u *)((void *)a1 + (v22 << 4));
                            v23 = v22;
                        } while (v23 < v21);
                    }
                    if (((uint8_t)v19 & 0x10) == 0 && v22 == v21) {
                        *(uint128_u *)((void *)a1 + (v21 << 4)) = *(uint128_u *)((void *)a1 + (v20 << 4));
                        v22 = v20;
                    }
                    if (v22 < 1) goto continue_b104;
                    for (;;) {
                        v26 = v22 - 1;
                        v27 = v26 >> 1;
                        v28 = (void *)a1 + (v27 << 4);
                        if (*(uint8_t *)v28 >= v18) break;
                        *(uint128_u *)((void *)a1 + (v22 << 4)) = *(uint128_u *)v28;
                        if (v26 <= 1) {
                            v22 = 0;
                            break;
                        }
                        v22 = v27;
                    }
                continue_b104:
                    v29 = (void *)a1 + (v22 << 4);
                    *(uint8_t *)v29 = v18;
                    v30 = *(uint64_u *)&local_58[7];
                    *(uint64_u *)(v29 + 1) = *(uint64_u *)local_58;
                    *(uint64_u *)(v29 + 8) = v30;
                    a2 = v17;
                } while (v19 > 16);
                return;
            }
            v31 = a2 - 16;
            v32 = (void *)a1 + (v3 << 4);
            v33 = (int64_t)((uint64_t)v31 - (uint64_t)a1) >> 4;
            if (v33 > 40) {
                v34 = (uint64_t)(v33 + 1) >> 3;
                v35 = v34 << 4;
                v36 = (void *)a1 + v35;
                v37 = *(uint8_t *)v36;
                if (v37 >= a1->f0x0_8) {
                    v38 = (rbp & 0xffffffffffffff00) | v37;
                } else {
                    *(uint128_t *)local_58 = *(uint128_u *)v36;
                    *(uint128_u *)v36 = *(uint128_u *)a1;
                    *(uint128_u *)a1 = *(uint128_t *)local_58;
                    v38 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v36;
                }
                v39 = v34 << 5;
                v40 = v39 + (uint64_t)a1;
                if (*(uint8_t *)v40 < (uint8_t)v38) {
                    *(uint128_t *)local_58 = *(uint128_u *)v40;
                    *(uint128_u *)v40 = *(uint128_u *)v36;
                    *(uint128_u *)v36 = *(uint128_t *)local_58;
                    if (*(uint8_t *)v36 < a1->f0x0_8) {
                        *(uint128_t *)local_58 = *(uint128_u *)v36;
                        *(uint128_u *)v36 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = *(uint128_t *)local_58;
                    }
                }
                v41 = *(uint8_t *)v32;
                v42 = v32 - v35;
                if (v41 >= *(uint8_t *)v42) {
                    rbp = (v38 & 0xffffffffffffff00) | v41;
                } else {
                    *(uint128_t *)local_58 = *(uint128_u *)v32;
                    *(uint128_u *)v32 = *(uint128_u *)v42;
                    *(uint128_u *)v42 = *(uint128_t *)local_58;
                    rbp = (v38 & 0xffffffffffffff00) | *(uint8_t *)v32;
                }
                v43 = v35 + (uint64_t)v32;
                if (*(uint8_t *)v43 < (uint8_t)rbp) {
                    *(uint128_t *)local_58 = *(uint128_u *)v43;
                    *(uint128_u *)v43 = *(uint128_u *)v32;
                    *(uint128_u *)v32 = *(uint128_t *)local_58;
                    v44 = *(uint8_t *)v32;
                    rbp = (rbp & 0xffffffffffffff00) | v44;
                    if (v44 < *(uint8_t *)v42) {
                        *(uint128_t *)local_58 = *(uint128_u *)v32;
                        *(uint128_u *)v32 = *(uint128_u *)v42;
                        *(uint128_u *)v42 = *(uint128_t *)local_58;
                    }
                }
                v45 = -v34 << 4;
                v46 = v31 + v45;
                v47 = *(uint8_t *)v46;
                v48 = v31 - v39;
                if (v47 >= *(uint8_t *)v48) {
                    v49 = v47;
                } else {
                    *(uint128_t *)local_58 = *(uint128_u *)v46;
                    *(uint128_u *)v46 = *(uint128_u *)v48;
                    *(uint128_u *)v48 = *(uint128_t *)local_58;
                    v49 = *(uint8_t *)v46;
                }
                if (*(uint8_t *)v31 < v49) {
                    *(uint128_t *)local_58 = *(uint128_u *)v31;
                    *(uint128_u *)v31 = *(uint128_u *)v46;
                    *(uint128_u *)v46 = *(uint128_t *)local_58;
                    if (*(uint8_t *)v46 < *(uint8_t *)v48) {
                        *(uint128_t *)local_58 = *(uint128_u *)v46;
                        *(uint128_u *)v46 = *(uint128_u *)v48;
                        *(uint128_u *)v48 = *(uint128_t *)local_58;
                    }
                }
                v50 = *(uint8_t *)v32;
                if (v50 >= *(uint8_t *)v36) {
                    v51 = v50;
                } else {
                    *(uint128_t *)local_58 = *(uint128_u *)v32;
                    *(uint128_u *)v32 = *(uint128_u *)v36;
                    *(uint128_u *)v36 = *(uint128_t *)local_58;
                    v51 = *(uint8_t *)v32;
                }
                if (*(uint8_t *)v46 >= v51) {
                    v52 = v32;
                } else {
                    *(uint128_t *)local_58 = *(uint128_u *)v46;
                    *(uint128_u *)v46 = *(uint128_u *)v32;
                    *(uint128_u *)v32 = *(uint128_t *)local_58;
                    if (*(uint8_t *)v32 >= *(uint8_t *)v36) {
                        v52 = v32;
                    } else {
                        *(uint128_t *)local_58 = *(uint128_u *)v32;
                        *(uint128_u *)v32 = *(uint128_u *)v36;
                        *(uint128_u *)v36 = *(uint128_t *)local_58;
                        v52 = v32;
                    }
                }
            } else {
                v53 = *(uint8_t *)v32;
                if (v53 < a1->f0x0_8) {
                    *(uint128_t *)local_58 = *(uint128_u *)v32;
                    *(uint128_u *)v32 = *(uint128_u *)a1;
                    *(uint128_u *)a1 = *(uint128_t *)local_58;
                    v54 = *(uint8_t *)v32;
                } else {
                    v54 = v53;
                }
                if (*(uint8_t *)v31 >= v54) {
                    v52 = v32;
                } else {
                    *(uint128_t *)local_58 = *(uint128_u *)v31;
                    *(uint128_u *)v31 = *(uint128_u *)v32;
                    *(uint128_u *)v32 = *(uint128_t *)local_58;
                    if (*(uint8_t *)v32 < a1->f0x0_8) {
                        *(uint128_t *)local_58 = *(uint128_u *)v32;
                        *(uint128_u *)v32 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = *(uint128_t *)local_58;
                        v52 = v32;
                    } else {
                        v52 = v32;
                    }
                }
            }
            while ((uint64_t)v52 > (uint64_t)a1) {
                v55 = v52 - 16;
                if (*(uint8_t *)v52 != *(uint8_t *)v55) break;
                v52 = v55;
            }
            v56 = v32 + 16;
            while ((uint64_t)v56 < (uint64_t)a2) {
                if (*(uint8_t *)v52 != v56->f0x0_8) break;
                v56 = (void *)v56 + 16;
            }
            v57 = v56;
            v58 = v52;
            for (;;) {
                if ((uint64_t)v56 < (uint64_t)a2) {
                    v59 = *(uint8_t *)v52;
                    v60 = v56->f0x0_8;
                    if (v59 >= v60) {
                        if (v59 > v60) goto L_141e0d9f3;
                        if (v56 != v57) {
                            *(uint128_t *)local_58 = *(uint128_u *)v57;
                            *(uint128_u *)v57 = *(uint128_u *)v56;
                            *(uint128_u *)v56 = *(uint128_t *)local_58;
                        }
                        v57 = (void *)v57 + 16;
                    }
                    v56 = (void *)v56 + 16;
                    continue;
                }
            L_141e0d9f3:
                if ((uint64_t)v58 <= (uint64_t)a1) {
                    v61 = v58;
                    v62 = v52;
                } else {
                    do {
                        v63 = *(uint8_t *)v52;
                        rbp = (rbp & 0xffffffffffffff00) | v63;
                        v61 = v58 - 16;
                        v64 = *(uint8_t *)v61;
                        if (v64 >= v63) {
                            if (v64 > v63) {
                                v61 = v58;
                                v62 = v52;
                                goto L_b35;
                            }
                            v65 = v52 - 16;
                            if (v58 == v52) {
                                v52 = v65;
                            } else {
                                *(uint128_t *)local_58 = *(uint128_u *)v65;
                                *(uint128_u *)v65 = *(uint128_u *)v61;
                                *(uint128_u *)v61 = *(uint128_t *)local_58;
                                v52 = v65;
                            }
                        }
                        v58 = v61;
                    } while ((uint64_t)v58 > (uint64_t)a1);
                    v62 = v52;
                }
            L_b35:
                v66 = v56 != a2;
                if (!v66 && v61 == a1) break;
                if (v61 == a1) {
                    if (v57 != v56) {
                        *(uint128_t *)local_58 = *(uint128_u *)v62;
                        *(uint128_u *)v62 = *(uint128_u *)v57;
                        *(uint128_u *)v57 = *(uint128_t *)local_58;
                    }
                    *(uint128_t *)local_58 = *(uint128_u *)v62;
                    *(uint128_u *)v62 = *(uint128_u *)v56;
                    *(uint128_u *)v56 = *(uint128_t *)local_58;
                    v56 = (void *)v56 + 16;
                    v52 = v62 + 16;
                    v57 = (void *)v57 + 16;
                    v58 = v61;
                } else {
                    v58 = v61 - 16;
                    if (v66) {
                        *(uint128_t *)local_58 = *(uint128_u *)v56;
                        *(uint128_u *)v56 = *(uint128_u *)v58;
                        *(uint128_u *)v58 = *(uint128_t *)local_58;
                        v56 = (void *)v56 + 16;
                        v52 = v62;
                    } else {
                        v52 = v62 - 16;
                        if (v61 != v62) {
                            *(uint128_t *)local_58 = *(uint128_u *)v58;
                            *(uint128_u *)v58 = *(uint128_u *)v52;
                            *(uint128_u *)v52 = *(uint128_t *)local_58;
                        }
                        *(uint128_t *)local_58 = *(uint128_u *)v52;
                        v57 = (void *)v57 - 16;
                        *(uint128_u *)v52 = *(uint128_u *)v57;
                        *(uint128_u *)v57 = *(uint128_t *)local_58;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v62 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v57)) {
                sub_141e0d870(v57, a2, a3);
                v2 = v62;
                a2 = v62;
                v57 = a1;
            } else {
                sub_141e0d870(a1, v62, a3);
                v2 = a2;
                a1 = v57;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
            if ((int64_t)v1 < 513) {
                a1 = v57;
                break;
            }
            r11 = __clobbered_r11;
        }
    }
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x10_8 == a2) {
        return;
    }
    v67 = a1;
    v68 = (void *)a1 + 16;
    for (;;) {
        v69 = v67->f0x10_8;
        *(uint64_u *)&local_58[7] = v67->f0x18_64;
        *(uint64_u *)local_58 = v67->f0x11_64;
        if (v69 < a1->f0x0_8) {
            sub_140301860(a1, v68, (void *)v67 + 32);
            v70 = a1;
        } else if (v69 >= *(uint8_t *)((void *)v68 - 16)) {
            v70 = v68;
        } else {
            v71 = v68;
            for (;;) {
                v70 = (void *)v71 - 16;
                *(uint128_u *)v71 = *(uint128_u *)v70;
                if (v69 < *(uint8_t *)((void *)v71 - 32)) {
                    v71 = v70;
                } else {
                    break;
                }
            }
        }
        v70->f0x0_8 = v69;
        v72 = *(uint64_u *)&local_58[7];
        v70->f0x1_64 = *(uint64_u *)local_58;
        v70->f0x8_64 = v72;
        if ((void *)&v68->f0x10_8 == a2) {
            return;
        }
        v67 = v68;
        v68 = (void *)v68 + 16;
    }
}
